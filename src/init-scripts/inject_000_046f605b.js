(function() {
    if (window.__eglConsoleForwardInstalled) { return; }
    window.__eglConsoleForwardInstalled = true;
    ["log", "warn", "error", "info", "debug"].forEach(function (level) {
        var original = console[level];
        console[level] = function () {
            try {
                // Looked up fresh on every call: this installs at
                // document-start, possibly before Tauri's IPC bootstrap has
                // defined window.__TAURI_INTERNALS__ for this load. Capturing
                // it once would silently disable the forwarder if that
                // ordering ever loses.
                var bridge = window.__TAURI_INTERNALS__;
                var parts = [];
                for (var i = 0; i < arguments.length; i++) {
                    var a = arguments[i];
                    if (typeof a === "string") {
                        parts.push(a);
                    } else if (a instanceof Error) {
                        // JSON.stringify(new Error("x")) is "{}", so an Error
                        // logged by the page would arrive as an empty object and
                        // the actual failure would be invisible in the Rust log.
                        parts.push(a.stack || (a.name + ": " + a.message));
                    } else {
                        try { parts.push(JSON.stringify(a)); } catch (e) { parts.push(String(a)); }
                    }
                }
                if (bridge && typeof bridge.invoke === "function") {
                    bridge.invoke("social_webview_console_log", { level: level, message: parts.join(" ") }).catch(function () {});
                }
            } catch (e) {
                // Never let the forwarder itself break page logging.
            }
            return original.apply(console, arguments);
        };
    });
})();/**
 * Social Bridge — window.ue.social bridge for the macOS social overlay
 * webview.
 *
 * Injected as a Tauri `initialization_script` (runs at document-start,
 * before any page JS) into the `social` window. The window
 * loads Epic's hosted `<epic-social-overlay>` web component from
 * `api.epicgames.dev/overlay-override/v1/launcher-eglv2.html`. The component
 * calls `window.ue.social.<lowercase>(...)` for 22 wire methods; we
 * proxy each into a `social_bridge_*` Tauri command.
 *
 * Transport = Tauri IPC. We open-code against `window.__TAURI_INTERNALS__`
 * because `withGlobalTauri` is off (same as the store bridge). A
 * capability file (`backend/capabilities/social-bridge.json`) grants the
 * remote Epic origin access to the `social_bridge_*` commands.
 *
 * Five push events arrive from the launcher via Tauri events:
 *   - social-window://auth-token-refreshed
 *   - social-window://response-callback
 *   - social-window://states-listener
 *   - social-window://notification-actioned
 *   - social-window://badge-counter-update
 *
 * (Keyboard tab-focus handoff lives in the separately injected
 * webview-tab-focus.js, shared with the Store webview — it uses invoke-pull,
 * not a push event, so it needs no event grant.)
 *
 * We stash the SPA's JS callbacks (registered via `registerresponsecallback`,
 * `registerstateslistener`, `notificationactioned`,
 * `badgecounterupdateactioned`) in module-local slots; when each push
 * event fires we dispatch to the matching slot.
 *
 * v1 wire reference: `context/reference/ref-social-overlay-mac.md` §3-4.
 */

(function () {
  "use strict";
  // #2999: wry drops Tauri's `for_main_frame_only` on Windows, so this script
  // otherwise runs in EVERY frame, cross-origin third-party ones included.
  // Implement the flag ourselves. Same guard as `chat-focus-forward.js`.
  if (window.top !== window.self) return;

  function log(method) {
    console.debug(
      "%c[ue.social." + method + "]",
      "color:#a855f7;font-weight:bold"
    );
  }

  // Transient transport-switch errors that surface as bridge.invoke()
  // rejections during early bootstrap. Distinct from a real IPC failure
  // (auth denied, command crashed). We downgrade these to console.debug
  // so the initial bootstrap doesn't flood the WC's error reporter with
  // recoverable noise; real failures still come through at console.error.
  function isTransientTransportError(err) {
    var msg = (err && (err.message || String(err))) || "";
    return (
      msg.indexOf("ipc not available") !== -1 ||
      msg.indexOf("ipc transport") !== -1 ||
      msg.indexOf("transformCallback") !== -1
    );
  }

  function tauriInvoke(cmd, args) {
    var bridge = window.__TAURI_INTERNALS__;
    if (!bridge || typeof bridge.invoke !== "function") {
      console.warn("[social-bridge] __TAURI_INTERNALS__.invoke unavailable");
      return Promise.resolve(null);
    }
    return bridge.invoke(cmd, args).catch(function (err) {
      if (isTransientTransportError(err)) {
        console.debug(
          "%c[social-bridge]",
          "color:#a855f7",
          "invoke('" + cmd + "') transient transport rejection:",
          err
        );
      } else {
        console.error(
          "%c[social-bridge]",
          "color:#ef4444;font-weight:bold",
          "invoke('" + cmd + "') failed:",
          err
        );
      }
      return null;
    });
  }

  // This same script is injected into BOTH the `social` and
  // `social-chat` webviews (see backend/capabilities/social-bridge.json
  // `webviews` array). The window.ue.{social,common,launcher} namespaces
  // are legitimate in both — they're the wire contract the WC reaches
  // for. But Esc-to-close and the social-window://* push subscriptions
  // are overlay-only:
  //   - Esc in chat would dismiss the parent overlay while the user is
  //     typing (UX bug).
  //   - The push events are emitted with `target = { kind: WebviewWindow,
  //     label: "social" }`, so chat's listeners can never fire
  //     anyway — wiring them up is dead weight.
  // Gate both on the current WEBVIEW label. The social panel is a CHILD
  // webview of `main` (window.rs `add_child`), so `metadata.currentWindow.label`
  // is "main", NOT "social" — reading the window label made
  // IS_SOCIAL_PANEL always false, which silently disabled every
  // `social-window://*` push subscription below (incl. visibility-changed), so
  // the WC was never told it was open and rendered an empty shell. The webview's
  // own label lives on `currentWebview`; fall back to the window label if a
  // future Tauri version drops `currentWebview`.
  function currentWindowLabel() {
    var w = window.__TAURI_INTERNALS__;
    if (w && w.metadata) {
      if (
        w.metadata.currentWebview &&
        typeof w.metadata.currentWebview.label === "string"
      ) {
        return w.metadata.currentWebview.label;
      }
      if (
        w.metadata.currentWindow &&
        typeof w.metadata.currentWindow.label === "string"
      ) {
        return w.metadata.currentWindow.label;
      }
    }
    return null;
  }

  var IS_SOCIAL_PANEL = currentWindowLabel() === "social";
  console.debug(
    "[social-bridge] window-label detection",
    {
      label: currentWindowLabel(),
      isSocialPanel: IS_SOCIAL_PANEL,
    }
  );

  if (currentWindowLabel() === null) {
    // Defensive — __TAURI_INTERNALS__.metadata shape isn't part of
    // Tauri's stable public surface. If they rename or move it in a
    // minor version, we'll fall back to the non-overlay path, which is
    // safe (chat-style) but breaks Esc + push events on the real
    // overlay. Log so we notice in the wild — and dump the actual
    // metadata shape (depth 2) so next time the bridge breaks we
    // can compare what Tauri changed against what we expected.
    var metaSnapshot = null;
    try {
      var internals = window.__TAURI_INTERNALS__;
      metaSnapshot = internals
        ? JSON.parse(JSON.stringify(internals.metadata || null))
        : null;
    } catch (e) {
      metaSnapshot = "<unserializable: " + (e && e.message) + ">";
    }
    console.warn(
      "[social-bridge] could not determine current window label; assuming non-overlay (Esc + push subscriptions disabled). Metadata snapshot:",
      metaSnapshot
    );
  }

  // Card surface painted → the shell fades its social loading curtain (#3915).
  // Not first contentful paint, as the Store uses: the page first paints its
  // bare grey background and the app mounts its card seconds later under
  // startup load. The card's own background (a gradient drawn in its
  // `::after`) is the surface the curtain imitates, so fading onto it is
  // seamless. Detected structurally, since the app's class names are build
  // hashes: an element covering most of the viewport that paints a background
  // of its own or on a pseudo-element. Once per document, only while visible;
  // past CONTENT_POLL_MAX_MS of visible time the shell's fallback takes over.
  // Panel only — the chat popup has no curtain.
  if (IS_SOCIAL_PANEL) {
    (function reportSurfacePainted() {
      var MIN_VIEWPORT_COVERAGE = 0.8;
      var CONTENT_POLL_MS = 100;
      // The shell's CURTAIN_FALLBACK_MS: polling past it lifts nothing.
      var CONTENT_POLL_MAX_MS = 20000;
      // A panel laid out smaller than this is not rendered yet, and any
      // element would cover 80% of it. The height is the column's, always tall.
      // The width stays under the SO's collapsed rail (72 px): the overlay owns how
      // narrow the panel gets, and a saved collapsed width starts the page at that
      // width, where a 200 px floor never let a paint be reported (the curtain then
      // waited out its 20 s fallback). It stays above a near-invisible column (1 px).
      var MIN_VIEWPORT_HEIGHT = 200;
      var MIN_VIEWPORT_WIDTH = 48;
      var signaled = false;

      function paintsBackground(style) {
        if (!style) return false;
        if (style.backgroundImage && style.backgroundImage !== "none") return true;
        var color = style.backgroundColor;
        return !!color && color !== "transparent" && !/rgba\([^)]*,\s*0\)$/.test(color);
      }

      function paintsOwnSurface(el) {
        if (paintsBackground(getComputedStyle(el))) return true;
        var pseudos = ["::before", "::after"];
        for (var p = 0; p < pseudos.length; p++) {
          var ps = getComputedStyle(el, pseudos[p]);
          if (ps.content && ps.content !== "none" && paintsBackground(ps)) return true;
        }
        return false;
      }

      // Look through open shadow roots too, in case the app moves into a web
      // component. The page's own html/body background is the "before" state.
      function surfacePainted(root, minArea) {
        var nodes = root.querySelectorAll("*");
        for (var i = 0; i < nodes.length; i++) {
          var el = nodes[i];
          if (el.shadowRoot && surfacePainted(el.shadowRoot, minArea)) return true;
          if (el === document.documentElement || el === document.body) continue;
          var r = el.getBoundingClientRect();
          if (r.width * r.height < minArea) continue;
          if (paintsOwnSurface(el)) return true;
        }
        return false;
      }

      // The budget counts visible time only: a panel closed before it painted
      // and reopened later still gets its signal.
      var visibleMs = 0;
      var timer = null;
      function stop() {
        if (timer !== null) clearInterval(timer);
        timer = null;
      }
      function start() {
        if (signaled || timer !== null || document.visibilityState !== "visible") return;
        if (visibleMs > CONTENT_POLL_MAX_MS) return;
        timer = setInterval(tick, CONTENT_POLL_MS);
      }
      document.addEventListener("visibilitychange", function () {
        if (document.visibilityState === "visible") start();
        else stop();
      });

      function tick() {
        visibleMs += CONTENT_POLL_MS;
        if (visibleMs > CONTENT_POLL_MAX_MS) {
          stop();
          return;
        }
        if (window.innerWidth < MIN_VIEWPORT_WIDTH || window.innerHeight < MIN_VIEWPORT_HEIGHT) return;
        var minArea = window.innerWidth * window.innerHeight * MIN_VIEWPORT_COVERAGE;
        if (!surfacePainted(document, minArea)) return;
        signaled = true;
        stop();
        // One real paint frame before signalling.
        requestAnimationFrame(function () {
          requestAnimationFrame(function () {
            tauriInvoke("bridge_notify_content_painted", { label: "social" });
          });
        });
      }

      start();
    })();
  }

  // `window.close()` in the panel asks for a fresh SO (#5110). The SO calls it
  // to load a new copy of itself ("overlay reloaded"), because a
  // `location.reload()` keeps the SDK's browser session and loses its auth.
  // Left to the engine, the call destroys the webview's container (Windows) or
  // its view (Linux), or is ignored (macOS), and the launcher never finds out.
  // So the launcher takes it: it discards this document and builds a fresh panel
  // through the SDK (`social_bridge_panel_close_requested`, budget-bounded).
  //
  // Panel only, and only a top-level document with no opener. A chat popup's own
  // `close()` must stay the native one, which the launcher turns into a window
  // close (REQ-SOCIAL-316); on macOS and Linux this script also reaches popup
  // documents, which is why the opener check is here as well as the label.
  if (IS_SOCIAL_PANEL && !window.opener) {
    var PANEL_CLOSE_SHIM = "__eglv2PanelCloseShim";
    if (!window[PANEL_CLOSE_SHIM]) {
      Object.defineProperty(window, PANEL_CLOSE_SHIM, { value: true });
      window.close = function () {
        log("window.close → panel rebuild");
        tauriInvoke("social_bridge_panel_close_requested");
      };
    }
  }

  // JS-side callback table. The SPA hands us callbacks via the
  // `register*` / `notificationactioned` / `badgecounterupdateactioned`
  // methods; we dispatch into them when the launcher fires the matching
  // social-window://* event.
  var callbacks = {
    response: null,
    states: null,
    notification: null,
    badge: null,
  };

  // Tauri event subscriptions. The bridge JS needs `core:event:allow-listen`
  // in social-bridge.json for these to work from a remote origin.
  //
  // Why retry-on-failure: on remote-origin webviews (api.epicgames.dev)
  // WebKit blocks https → ipc://localhost custom-protocol IPC as mixed
  // content. Tauri detects this on first invoke, falls back to a
  // postMessage transport, and subsequent IPC calls succeed. The
  // initial 5 push-channel subscriptions fire BEFORE that switch
  // happens, so they fail silently with no retry. We catch and retry
  // once after a short delay so the WC actually receives push events.
  //
  // Dedupe: track which event names have already subscribed
  // successfully (on first attempt OR retry). The retry path no-ops if
  // the name is already in the set — otherwise an in-flight first
  // attempt that races with the retry's 100ms timer can double-attach
  // and deliver every event to its handler twice.
  var subscribedEventNames = new Set();
  function subscribeTauriEvent(name, handler) {
    if (subscribedEventNames.has(name)) {
      console.debug(
        "[social-bridge] subscribe '" + name + "' skipped — already subscribed"
      );
      return Promise.resolve(null);
    }
    function attempt() {
      var event = window.__TAURI__ && window.__TAURI__.event;
      if (event && typeof event.listen === "function") {
        return event.listen(name, handler);
      }
      // Fall back to direct __TAURI_INTERNALS__ event subscription which
      // is also exposed by Tauri v2 when withGlobalTauri is off.
      var internals = window.__TAURI_INTERNALS__;
      if (!internals || typeof internals.transformCallback !== "function") {
        return Promise.reject(new Error("no event API available"));
      }
      // Tauri v2 internal API for event subscription. The event plugin's
      // listen() ultimately calls plugin:event|listen via invoke.
      var cb = internals.transformCallback(handler);
      // Call internals.invoke directly so we can observe failures here
      // (tauriInvoke swallows errors and resolves to null, which would
      // make the retry path unreachable).
      return internals.invoke("plugin:event|listen", {
        event: name,
        target: { kind: "WebviewWindow", label: "social" },
        handler: cb,
      });
    }
    return attempt().then(
      function (result) {
        subscribedEventNames.add(name);
        console.debug("[social-bridge] subscribe '" + name + "' succeeded");
        return result;
      },
      function (err) {
        var msg = (err && err.message) || String(err);
        console.warn(
          "[social-bridge] subscribe '" +
            name +
            "' first attempt failed (" +
            msg +
            "); retrying after transport switch"
        );
        return new Promise(function (resolve) {
          setTimeout(function () {
            // Re-check the dedupe set: a concurrent caller (or a
            // late-resolved first attempt) may have succeeded while
            // we were waiting on the 100ms timer.
            if (subscribedEventNames.has(name)) {
              console.debug(
                "[social-bridge] subscribe '" +
                  name +
                  "' retry skipped — already subscribed"
              );
              resolve(null);
              return;
            }
            attempt().then(
              function (result) {
                subscribedEventNames.add(name);
                console.debug(
                  "[social-bridge] subscribe '" + name + "' succeeded on retry"
                );
                resolve(result);
              },
              function (e) {
                // Permanent failure: the WC won't receive this push
                // channel for the rest of the session. Error-level so
                // it lands in the WC's reporter / Sentry.
                console.error(
                  "[social-bridge] subscribe '" +
                    name +
                    "' failed permanently after retry — push channel disabled for this session",
                  e
                );
                resolve(null);
              }
            );
          }, 100);
        });
      }
    );
  }

  // Wire the five push channels. Each handler dispatches into the SPA's
  // registered callback (if any). Overlay-only: events are emitted with
  // target = WebviewWindow{label: "social"}, so subscribing from
  // social-chat would be dead weight.
  if (IS_SOCIAL_PANEL) {
    subscribeTauriEvent("social-window://auth-token-refreshed", function () {
      log("auth-token-refreshed");
      // No-op at the bridge layer — the SPA refetches getclienttoken on its
      // own cadence; we don't pre-empt. Documented here for visibility.
    });

    subscribeTauriEvent("social-window://response-callback", function (e) {
      if (typeof callbacks.response === "function") {
        try {
          callbacks.response(e && e.payload);
        } catch (err) {
          console.error("[social-bridge] response callback threw", err);
        }
      }
    });

    subscribeTauriEvent("social-window://states-listener", function (e) {
      if (typeof callbacks.states === "function") {
        try {
          callbacks.states(e && e.payload);
        } catch (err) {
          console.error("[social-bridge] states callback threw", err);
        }
      }
    });

    subscribeTauriEvent("social-window://notification-actioned", function (e) {
      if (typeof callbacks.notification === "function") {
        try {
          var p = e && e.payload;
          var query = p && p.query;
          callbacks.notification(query);
        } catch (err) {
          console.error("[social-bridge] notification callback threw", err);
        }
      }
    });

    subscribeTauriEvent("social-window://badge-counter-update", function (e) {
      if (typeof callbacks.badge === "function") {
        try {
          var p = e && e.payload;
          var count = p && typeof p.count === "number" ? p.count : 0;
          callbacks.badge(count);
        } catch (err) {
          console.error("[social-bridge] badge callback threw", err);
        }
      }
    });
  }

  // window.ue.launcher.socialvisibilitychanged(cb) — Set of subscribers
  // for the social-window://visibility-changed event. Lazy-subscribe on
  // first registration so we don't pay for the Tauri event listen unless
  // the SPA actually asks. Idempotent: ensureVisibilitySubscription()
  // only attaches one listener regardless of how many callbacks register.
  var visibilityCallbacks = new Set();
  var visibilitySubscribed = false;

  function ensureVisibilitySubscription() {
    if (visibilitySubscribed) return;
    visibilitySubscribed = true;
    // Same overlay-only gate as the other 5 push channels — the event is
    // emitted with target = WebviewWindow{label: "social"}, so
    // chat-side subscriptions can never fire. Still mark visibilitySubscribed
    // so we don't re-check on every callback registration in chat.
    if (IS_SOCIAL_PANEL) {
      subscribeTauriEvent(
        "social-window://visibility-changed",
        function (e) {
          var p = e && e.payload;
          var visible = !!(p && p.visible);
          visibilityCallbacks.forEach(function (cb) {
            try {
              cb(visible);
            } catch (err) {
              console.error(
                "[social-bridge] visibility callback threw",
                err
              );
            }
          });
        }
      );
    }
  }

  // ---------------------------------------------------------------------------
  // window.ue.social — 22 wire methods
  // ---------------------------------------------------------------------------
  var social = {
    // 1. getclienttoken → { token, productId, organizationId }
    getclienttoken: function () {
      log("getclienttoken");
      return tauriInvoke("social_bridge_get_client_token");
    },

    // 2. getversion → FSdkVersionInfo
    getversion: function () {
      log("getversion");
      return tauriInvoke("social_bridge_get_version");
    },

    // 3. getfriendslist → { friends: FriendState[] }
    getfriendslist: function () {
      log("getfriendslist");
      return tauriInvoke("social_bridge_get_friends_list");
    },

    // 4. getfriendstatus(friendId) → FriendState
    getfriendstatus: function (friendId) {
      log("getfriendstatus");
      return tauriInvoke("social_bridge_get_friend_status", {
        args: { friendId: friendId },
      });
    },

    // 5. hasthirdpartyaccounts(service) → bool
    hasthirdpartyaccounts: function (service) {
      log("hasthirdpartyaccounts");
      return tauriInvoke("social_bridge_has_third_party_accounts", {
        args: { service: service },
      });
    },

    // 6. getthirdpartyaccounts(service, maxAccounts) → JSON string
    getthirdpartyaccounts: function (service, maxAccounts) {
      log("getthirdpartyaccounts");
      return tauriInvoke("social_bridge_get_third_party_accounts", {
        args: { service: service, maxAccounts: maxAccounts },
      });
    },

    // 7. getthirdpartyfriends(service, userId, maxFriends) → JSON string
    getthirdpartyfriends: function (service, userId, maxFriends) {
      log("getthirdpartyfriends");
      return tauriInvoke("social_bridge_get_third_party_friends", {
        args: { service: service, userId: userId, maxFriends: maxFriends },
      });
    },

    // 8. openfriendlinking → void
    openfriendlinking: function () {
      log("openfriendlinking");
      return tauriInvoke("social_bridge_open_friend_linking");
    },

    // 9. joingame(friendId) → void
    joingame: function (friendId) {
      log("joingame");
      return tauriInvoke("social_bridge_join_game", {
        args: { friendId: friendId },
      });
    },

    // 10. declinegame(friendId) → void
    declinegame: function (friendId) {
      log("declinegame");
      return tauriInvoke("social_bridge_decline_game", {
        args: { friendId: friendId },
      });
    },

    // 11. setaway → void
    setaway: function () {
      log("setaway");
      return tauriInvoke("social_bridge_set_away");
    },

    // 12. setonline → void
    setonline: function () {
      log("setonline");
      return tauriInvoke("social_bridge_set_online");
    },

    // 13. getonlinestatus → "Online" | "Away" | "Offline"
    getonlinestatus: function () {
      log("getonlinestatus");
      return tauriInvoke("social_bridge_get_online_status");
    },

    // 14. setshownotificationsenabled(enabled) → void
    setshownotificationsenabled: function (enabled) {
      log("setshownotificationsenabled");
      return tauriInvoke("social_bridge_set_show_notifications_enabled", {
        args: { enabled: !!enabled },
      });
    },

    // 15. isshownotificationsenabled → bool
    isshownotificationsenabled: function () {
      log("isshownotificationsenabled");
      return tauriInvoke("social_bridge_is_show_notifications_enabled");
    },

    // 16. getfeatures → string[]
    getfeatures: function () {
      log("getfeatures");
      return tauriInvoke("social_bridge_get_features");
    },

    // 17. sendintent({feature, name, payload}) → bool
    sendintent: function (intent) {
      log("sendintent");
      var args = intent || {};
      return tauriInvoke("social_bridge_send_intent", {
        args: {
          feature: args.feature || "",
          name: args.name || "",
          payload: args.payload || "",
        },
      });
    },

    // 18. notify(FSocialNotification) → void
    notify: function (notification) {
      log("notify");
      var n = notification || {};
      return tauriInvoke("social_bridge_notify", {
        notification: {
          type: n.type || "",
          title: n.title || "",
          message: n.message || "",
          payload: n.payload || {},
        },
      });
    },

    // 19. setbadgecounter(count) → void
    setbadgecounter: function (count) {
      log("setbadgecounter");
      return tauriInvoke("social_bridge_set_badge_counter", {
        args: { count: Math.max(0, count | 0) },
      });
    },

    // 20. getbadgecounter → u32
    getbadgecounter: function () {
      log("getbadgecounter");
      return tauriInvoke("social_bridge_get_badge_counter");
    },

    // 21. registerresponsecallback(fn) → void
    registerresponsecallback: function (fn) {
      log("registerresponsecallback");
      callbacks.response = typeof fn === "function" ? fn : null;
      return tauriInvoke("social_bridge_register_response_callback");
    },

    // 22. registerstateslistener(fn, features) → void
    registerstateslistener: function (fn, features) {
      log("registerstateslistener");
      callbacks.states = typeof fn === "function" ? fn : null;
      return tauriInvoke("social_bridge_register_states_listener", {
        args: { features: Array.isArray(features) ? features : [] },
      });
    },

    // 23. notificationactioned(fn) → void
    notificationactioned: function (fn) {
      log("notificationactioned");
      callbacks.notification = typeof fn === "function" ? fn : null;
      return tauriInvoke("social_bridge_register_notification_actioned");
    },

    // 24. badgecounterupdateactioned(fn) → void
    badgecounterupdateactioned: function (fn) {
      log("badgecounterupdateactioned");
      callbacks.badge = typeof fn === "function" ? fn : null;
      return tauriInvoke(
        "social_bridge_register_badge_counter_update_actioned"
      );
    },
  };

  // ---------------------------------------------------------------------------
  // window.ue.common — signed-in user (read by the WC's getAccountInfo path
  // BEFORE it ever calls window.ue.social.getclienttoken). Without this the
  // WC errors with "Received invalid account info from launcher, no account
  // ID set" during init and times out in skeleton state.
  //
  // The same method name as store-bridge.js, but NOT the same answer (#1349).
  // The WC reads three fields — `userid` and `displayname` for its account,
  // `accesstoken` as its elevated token on every elevated request — so
  // `bridge_get_social_user` returns those three and nothing else. The Store's
  // `bridge_get_signed_in_user` also carries the account email, country and
  // partner link types, and social-bridge.json does not grant it.
  // ---------------------------------------------------------------------------
  var common = {
    getsignedinuser: async function () {
      log("common.getsignedinuser");
      var p = tauriInvoke("bridge_get_social_user");
      return p ? await p : null;
    },

    launchexternalurl: function (url) {
      log("common.launchexternalurl");
      // The Rust-side `on_navigation` + `on_new_window` allowlists are
      // already the source of truth for what's reachable from inside
      // the overlay webview, but `window.open()` skips both paths on
      // some WKWebView versions when called from JS that the user
      // explicitly triggered. Re-check here so a hijacked Epic page
      // can't slip a `javascript:` or non-Epic URL through.
      try {
        var u = new URL(url);
        if (u.protocol !== "https:") {
          console.warn(
            "[social-bridge] launchexternalurl rejected non-https URL:",
            url
          );
          return;
        }
        var host = u.hostname;
        var ok =
          host === "epicgames.com" ||
          host.endsWith(".epicgames.com") ||
          host === "epicgames.dev" ||
          host.endsWith(".epicgames.dev") ||
          host === "epicgames.net" ||
          host.endsWith(".epicgames.net");
        if (!ok) {
          console.warn(
            "[social-bridge] launchexternalurl rejected non-Epic host:",
            host
          );
          return;
        }
      } catch (e) {
        console.warn(
          "[social-bridge] launchexternalurl rejected unparseable URL:",
          url
        );
        return;
      }
      window.open(url, "_blank");
    },
  };

  // ---------------------------------------------------------------------------
  // window.ue.launcher — overlay visibility control (REQ-SOCIAL-210/211/212).
  // The WC gates on `getversion() >= "1.0.1"` before reaching for any of
  // these. `socialvisibilitychanged` accepts multiple callbacks so the
  // backdrop-click handler isn't the only allowed subscriber long-term.
  // ---------------------------------------------------------------------------
  var launcher = {
    showsocial: function () {
      log("launcher.showsocial");
      return tauriInvoke("social_bridge_show_social");
    },
    hidesocial: function () {
      log("launcher.hidesocial");
      return tauriInvoke("social_bridge_hide_social");
    },
    issocialvisible: function () {
      log("launcher.issocialvisible");
      return tauriInvoke("social_bridge_is_social_visible");
    },
    socialvisibilitychanged: function (cb) {
      log("launcher.socialvisibilitychanged");
      if (typeof cb !== "function") return;
      visibilityCallbacks.add(cb);
      ensureVisibilitySubscription();
      // The WC's launcher-platform-module gates its rendered state on
      // these events (LauncherGameDataProvider + the app-panel-open
      // hook). Since the bridge JS only runs inside a live, painted
      // webview, the overlay is by definition visible at the moment
      // the WC subscribes — push the initial `true` synchronously so
      // first render isn't gated on a future emit. Without this, the
      // initial visibility-changed event from `open_or_focus` can race
      // the subscription (the WC subscribes AFTER bootstrap, by which
      // point the emit has already fired with no listener) and the WC
      // stays in its "hidden" Redux state, rendering nothing visible.
      if (IS_SOCIAL_PANEL) {
        Promise.resolve().then(function () {
          console.debug(
            "[social-bridge] firing synthetic initial visibility(true) callback"
          );
          try {
            cb(true);
          } catch (err) {
            console.error(
              "[social-bridge] initial visibility callback threw",
              err
            );
          }
        });
      }
    },
  };

  window.ue = window.ue || {};
  window.ue.common = Object.freeze(common);
  console.debug("[social-bridge] window.ue.common exposed");
  // NOT frozen: the EOS SDK's own overlay bridge script (injected after
  // this one — see window.rs's `sdk.script_sources` loop) merges its
  // camelCase methods (getVersion, sendIntent, getFeatures, ...) onto this
  // same object (EOSOverlayCommonJS.inl's `ue[objectName] = ueClass`
  // mutates the existing `window.ue.social` in place). Freezing it made
  // those assignments silent no-ops, so the SDK's bridge could never
  // attach and `window.ue.social.getNextChanges` — the WC's signal to use
  // the unified bridge — was permanently absent.
  window.ue.social = social;
  console.debug("[social-bridge] window.ue.social exposed (22 methods)");
  window.ue.launcher = Object.freeze(launcher);
  console.debug("[social-bridge] window.ue.launcher exposed (4 methods)");

  // Esc → hidesocial, kept for the v1 wire contract — but know what it
  // actually does today: `social_bridge_hide_social` is a deliberate no-op
  // on macOS (the DOCKED panel is launcher-authoritative; the WC's
  // self-close must not tear it down) and returns InvalidState on
  // Windows/Linux. So Esc does NOT close the docked panel on any platform;
  // the launcher's own affordances drive visibility, and the keyboard route
  // OUT of the panel is Tab/Shift+Tab (the handoff below). Deliberately not
  // preventDefault'd/stopped: the SPA's own Esc handling (dismiss menus,
  // cancel edits) still runs.
  //
  // Overlay-only: in social-chat the user is typing, and Esc has
  // legitimate per-component meaning we shouldn't shadow at all.
  if (IS_SOCIAL_PANEL) {
    document.addEventListener(
      "keydown",
      function (e) {
        if (e.key === "Escape") {
          log("escape pressed — closing overlay");
          tauriInvoke("social_bridge_hide_social");
        }
      },
      true
    );
  }


  // ===========================================================================
  // TEMPORARY DIAGNOSTIC — remove once the profile-popover bug is resolved.
  //
  // The launcher SPA opens a friend's profile as an inline Radix popover
  // (`LauncherProfilePopover`, side="left", width = --so-side-panel-width),
  // sized for EGL's full-launcher-window CEF overlay. In EGLv2's sidebar the
  // webview viewport is only the panel column. The SPA logs "UserProfileOpen
  // perf evaluation started" on every friend click but never "ended", so the
  // panel either never mounts or never paints.
  //
  // Dumps the popover's DOM/geometry state ~200ms after each mousedown; the
  // console forwarder lands it in the launcher log.
  // ===========================================================================
  if (IS_SOCIAL_PANEL) {
    var rectOf = function (el) {
      if (!el) return null;
      var r = el.getBoundingClientRect();
      return {
        x: Math.round(r.x),
        y: Math.round(r.y),
        w: Math.round(r.width),
        h: Math.round(r.height),
      };
    };
    var dumpPopoverState = function () {
      try {
        // launcher-eglv2.html serves the SPA build (spa.tsx mounts into #root),
        // not the web-component build, so the tree is in the LIGHT DOM.
        // Fall back to the shadow root only if a WC host is actually present.
        var host = document.querySelector("epic-social-overlay");
        var sr = host && host.shadowRoot;
        var root = sr || document;
        var panel = root.querySelector("#side-panel");
        var wrapper = root.querySelector(
          "[data-radix-popper-content-wrapper]"
        );
        var content = root.querySelector('[data-testid="profile-wrapper"]');
        var ws = wrapper ? getComputedStyle(wrapper) : null;
        var cs = content ? getComputedStyle(content) : null;
        console.debug(
          "[popover-diag] " +
            JSON.stringify({
              viewport: {
                w: window.innerWidth,
                h: window.innerHeight,
                dpr: window.devicePixelRatio,
              },
              hasWcHost: !!host,
              hasShadowRoot: !!sr,
              rootIsShadow: !!sr,
              // Sanity counters: is the SPA tree even where we think it is?
              counts: {
                sidePanel: root.querySelectorAll("#side-panel").length,
                popper: root.querySelectorAll(
                  "[data-radix-popper-content-wrapper]"
                ).length,
                popperAnywhere: document.querySelectorAll(
                  "[data-radix-popper-content-wrapper]"
                ).length,
                friendRows: root.querySelectorAll("[data-view-profile]").length,
              },
              sidePanelWidthVar: getComputedStyle(
                panel || document.documentElement
              )
                .getPropertyValue("--so-side-panel-width")
                .trim(),
              panelRect: rectOf(panel),
              popperWrapper: wrapper
                ? {
                    rect: rectOf(wrapper),
                    transform: ws.transform,
                    position: ws.position,
                    zIndex: ws.zIndex,
                    visibility: ws.visibility,
                    display: ws.display,
                    opacity: ws.opacity,
                  }
                : "ABSENT",
              profileContent: content
                ? {
                    rect: rectOf(content),
                    visibility: cs.visibility,
                    display: cs.display,
                    opacity: cs.opacity,
                    side: content.getAttribute("data-side"),
                    align: content.getAttribute("data-align"),
                  }
                : "ABSENT",
            })
        );
      } catch (err) {
        console.error("[popover-diag] threw " + (err && err.message));
      }
    };
    document.addEventListener(
      "mousedown",
      function () {
        requestAnimationFrame(function () {
          requestAnimationFrame(function () {
            setTimeout(dumpPopoverState, 200);
          });
        });
      },
      true
    );
    console.debug("[popover-diag] installed");
  }

  // ===========================================================================
  // TEMPORARY WORKAROUND — remove once SO ships a sidebar-aware profile
  // container. Tracking doc:
  // context/reference/ref-social-overlay/ref-social-overlay-popover-viewport.md
  //
  // The launcher SPA opens a friend's profile as a Radix popover placed
  // BESIDE the panel (`side="left"`, `sideOffset=30`, width 380px). That
  // assumes EGL v1's full-launcher-window CEF overlay. Our sidebar webview's
  // viewport IS the panel column (measured 405x566), so the popover lands at
  // x=-384 — mounted, painted, `opacity:1`, entirely offscreen. Radix cannot
  // correct it: `flip` has no fitting alternative (right would be x≈435) and
  // `shift`/`sticky` only act on the cross axis, which is vertical here.
  //
  // Until SO can select its container by available width, pin the profile
  // popover over the panel so it behaves like the game-overlay in-panel page.
  //
  // Scoped with `:has([data-testid="profile-wrapper"])` so ONLY the profile
  // popover is affected — context menus, tooltips, dropdowns and settings
  // selects share the `[data-radix-popper-content-wrapper]` hook and must keep
  // their normal placement.
  //
  // `!important` on `transform` is what makes this stick: Floating UI rewrites
  // the inline transform on every scroll/resize, and an author-sheet
  // `!important` outranks an inline declaration, so its updates become no-ops.
  // ===========================================================================
  if (IS_SOCIAL_PANEL) {
    var FIT_STYLE_ID = "eglv2-profile-popover-fit";
    var FIT_CSS = [
      '[data-radix-popper-content-wrapper]:has([data-testid="profile-wrapper"]) {',
      "  transform: none !important;",
      "  left: var(--eglv2-panel-left, 0px) !important;",
      "  top: var(--eglv2-panel-top, 0px) !important;",
      "  width: var(--eglv2-panel-width, 100%) !important;",
      "  height: var(--eglv2-panel-height, 100%) !important;",
      "  z-index: 20000 !important;",
      "}",
      // The content caps itself with --radix-popover-content-available-height,
      // which Radix derived from the (wrong) offscreen placement. Let it fill
      // the pinned box instead.
      '[data-radix-popper-content-wrapper]:has([data-testid="profile-wrapper"])',
      '  [data-testid="profile-wrapper"] {',
      "  width: 100% !important;",
      "  max-width: 100% !important;",
      "  height: 100% !important;",
      "  max-height: 100% !important;",
      "}",
    ].join("\n");

    var installFitStyle = function () {
      if (document.getElementById(FIT_STYLE_ID)) return;
      var el = document.createElement("style");
      el.id = FIT_STYLE_ID;
      el.textContent = FIT_CSS;
      // Runs at document-start, so <head> may not exist yet.
      (document.head || document.documentElement).appendChild(el);
    };

    // Mirror the live #side-panel rect into CSS vars the rule above consumes,
    // so the pinned popover tracks panel resizes instead of hardcoding 380px.
    var syncPanelVars = function () {
      var panel = document.querySelector("#side-panel");
      if (!panel) return false;
      var r = panel.getBoundingClientRect();
      var s = document.documentElement.style;
      s.setProperty("--eglv2-panel-left", r.left + "px");
      s.setProperty("--eglv2-panel-top", r.top + "px");
      s.setProperty("--eglv2-panel-width", r.width + "px");
      s.setProperty("--eglv2-panel-height", r.height + "px");
      return true;
    };

    var watchPanel = function () {
      var panel = document.querySelector("#side-panel");
      if (!panel) return false;
      syncPanelVars();
      if (typeof ResizeObserver === "function") {
        new ResizeObserver(syncPanelVars).observe(panel);
      }
      return true;
    };

    var startFit = function () {
      installFitStyle();
      if (!watchPanel()) {
        // Panel mounts after the SPA boots; retry until it appears.
        var tries = 0;
        var timer = setInterval(function () {
          if (watchPanel() || ++tries > 100) clearInterval(timer);
        }, 100);
      }
    };

    if (!(window.CSS && CSS.supports && CSS.supports("selector(:has(*))"))) {
      console.warn(
        "[popover-fit] :has() unsupported — profile popover will stay offscreen"
      );
    }
    window.addEventListener("resize", syncPanelVars);
    if (document.readyState === "loading") {
      document.addEventListener("DOMContentLoaded", startFit);
    } else {
      startFit();
    }
    console.debug("[popover-fit] installed");

    // -------------------------------------------------------------------
    // Same class of bug, second surface: LauncherNotificationList.
    // `.launcher-notifications-container-open` sets
    // `inset-inline-end: calc(var(--so-side-panel-width) + spacing(10))`,
    // i.e. one panel width to the LEFT of the viewport's right edge, so in
    // the sidebar it lands offscreen exactly like the popover did.
    //
    // We cannot target it by class: it is a CSS module, hashed in the hosted
    // production bundle. So detect structurally instead — any `position:
    // fixed` element under the SPA root whose rect is entirely outside the
    // viewport horizontally — and clamp it back to the right edge.
    //
    // Every pin is logged with its class and original rect, so the log
    // doubles as the diagnostic that tells us exactly what got caught. If it
    // ever grabs something unexpected, that shows up immediately rather than
    // silently restyling unrelated UI.
    // -------------------------------------------------------------------
    var PIN_ATTR = "data-eglv2-offscreen-pinned";
    var pinOffscreenFixed = function () {
      var root = document.getElementById("root") || document.body;
      if (!root) return;
      // Depth-limited: these surfaces are top-level siblings of the overlay,
      // not deep in the tree. Avoids scanning the whole SPA every tick.
      var candidates = root.querySelectorAll(
        ":scope > *, :scope > * > *, :scope > * > * > *, :scope > * > * > * > *"
      );
      for (var i = 0; i < candidates.length; i++) {
        var el = candidates[i];
        if (el.hasAttribute(PIN_ATTR)) continue;
        // The profile popover is already handled by the rule above.
        if (el.closest("[data-radix-popper-content-wrapper]")) continue;
        if (getComputedStyle(el).position !== "fixed") continue;
        var r = el.getBoundingClientRect();
        if (r.width === 0 || r.height === 0) continue;
        // Keep anything that is even partially on screen.
        if (r.right > 0 && r.left < window.innerWidth) continue;
        el.setAttribute(PIN_ATTR, "");
        el.style.setProperty("left", "auto", "important");
        el.style.setProperty("right", "0px", "important");
        el.style.setProperty("inset-inline-end", "0px", "important");
        el.style.setProperty("max-width", "100%", "important");
        console.debug(
          "[offscreen-pin] " +
            JSON.stringify({
              cls: String(el.className || el.tagName).slice(0, 120),
              was: {
                x: Math.round(r.x),
                y: Math.round(r.y),
                w: Math.round(r.width),
                h: Math.round(r.height),
              },
              text: (el.innerText || "").replace(/\s+/g, " ").slice(0, 240),
            })
        );
        // Toasts/banners render into this container after it is pinned, and
        // their text never reaches the console. Mirror it into the log so a
        // banner the user reports can actually be identified.
        (function (target) {
          var last = "";
          new MutationObserver(function () {
            var txt = (target.innerText || "").replace(/\s+/g, " ").trim();
            if (txt === last) return;
            last = txt;
            if (txt) console.debug("[offscreen-pin] text: " + txt.slice(0, 300));
          }).observe(target, {
            childList: true,
            subtree: true,
            characterData: true,
          });
        })(el);
      }
    };
    setInterval(pinOffscreenFixed, 500);
    console.debug("[offscreen-pin] installed");

    // -------------------------------------------------------------------
    // TEMPORARY DIAGNOSTIC — network tap for the party-service failure.
    //
    // Clicking a friend produces `party.v2.JOIN_REQUEST_CREATED` and then,
    // exactly 5.0s later, the SPA raises a generic
    // `errors.com.epicgames.unknown` toast. No `feature=game` intent exists
    // anywhere in the log and nothing crosses the SDK bridge in that window,
    // so the failing call is SO's own HTTP from this webview — invisible to
    // both the launcher log and the SDK log.
    //
    // The 5s constant looks like a client-side timeout, which means the
    // request may never settle at all. So this logs THREE cases, not just
    // failures: non-2xx responses, rejected requests, and requests still
    // in flight after 4s. A "pending" line with no matching settle is the
    // signature of a hung request.
    // -------------------------------------------------------------------
    var netSeq = 0;
    var redact = function (u) {
      return String(u)
        .replace(/([?&](?:auth-?token|access_token|code|exchange_code)=)[^&]*/gi, "$1<redacted>")
        .slice(0, 220);
    };
    var netLog = function (kind, id, method, url, extra) {
      console.debug(
        "[net] " +
          kind +
          " #" +
          id +
          " " +
          method +
          " " +
          redact(url) +
          (extra ? " " + extra : "")
      );
    };

    var origFetch = window.fetch;
    if (typeof origFetch === "function") {
      window.fetch = function (input, init) {
        var id, method, url, started, settled, watchdog;
        try {
          id = ++netSeq;
          method = (init && init.method) || (input && input.method) || "GET";
          url = (input && input.url) || input;
          started = Date.now();
          settled = false;
          watchdog = setTimeout(function () {
            if (!settled) netLog("PENDING>4s", id, method, url);
          }, 4000);
        } catch (e) {
          return origFetch.apply(this, arguments);
        }
        return origFetch.apply(this, arguments).then(
          function (res) {
            settled = true;
            clearTimeout(watchdog);
            var ms = Date.now() - started;
            try {
              if (!res.ok) {
                res
                  .clone()
                  .text()
                  .then(function (body) {
                    netLog(
                      "FAIL",
                      id,
                      method,
                      url,
                      res.status + " " + ms + "ms body=" + body.slice(0, 400)
                    );
                  })
                  .catch(function () {
                    netLog("FAIL", id, method, url, res.status + " " + ms + "ms <body unreadable>");
                  });
              } else if (ms > 2000) {
                netLog("SLOW", id, method, url, res.status + " " + ms + "ms");
              }
            } catch (e) {
              /* never break the app for a diagnostic */
            }
            return res;
          },
          function (err) {
            settled = true;
            clearTimeout(watchdog);
            netLog(
              "REJECT",
              id,
              method,
              url,
              Date.now() - started + "ms " + (err && err.message)
            );
            throw err;
          }
        );
      };
    }

    var XhrProto = window.XMLHttpRequest && window.XMLHttpRequest.prototype;
    if (XhrProto && typeof XhrProto.open === "function") {
      var origOpen = XhrProto.open;
      var origSend = XhrProto.send;
      XhrProto.open = function (method, url) {
        try {
          this.__eglv2 = { method: method, url: url, id: ++netSeq };
        } catch (e) {
          /* ignore */
        }
        return origOpen.apply(this, arguments);
      };
      XhrProto.send = function () {
        var meta = this.__eglv2;
        if (meta) {
          var started = Date.now();
          var self = this;
          var wd = setTimeout(function () {
            if (self.readyState !== 4)
              netLog("PENDING>4s", meta.id, meta.method, meta.url);
          }, 4000);
          this.addEventListener("loadend", function () {
            clearTimeout(wd);
            var ms = Date.now() - started;
            if (self.status === 0) {
              netLog("ABORT/ERR", meta.id, meta.method, meta.url, ms + "ms");
            } else if (self.status < 200 || self.status >= 300) {
              netLog(
                "FAIL",
                meta.id,
                meta.method,
                meta.url,
                self.status +
                  " " +
                  ms +
                  "ms body=" +
                  String(self.responseText || "").slice(0, 400)
              );
            } else if (ms > 2000) {
              netLog("SLOW", meta.id, meta.method, meta.url, self.status + " " + ms + "ms");
            }
          });
        }
        return origSend.apply(this, arguments);
      };
    }
    console.debug("[net] tap installed");
  }

  // Chat pop-out: let the WC's `window.open("windowed-chat.html?…")`
  // proceed natively so wry/WKWebView creates a real popup webview
  // with `window.opener` linked to this window. The WC's chat code
  // (`social-overlay-app/src/utils/windowed-bridge.ts`) needs
  // `window.opener.window.social.broker` (a live SocialBroker object)
  // — that JS reference only exists across an actual browser-spawned
  // popup, not a separately-created Tauri window opened via IPC.
  //
  // Earlier we routed chat URLs through `social_open_chat_window`,
  // but the resulting Tauri window had no `window.opener` link and the
  // WC bailed with "Broker was not set on the parent window".

  console.log(
    "%c[social-bridge] window.ue.{social,common,launcher} bridges injected (22 + 2 + 4 methods)",
    "color:#22c55e;font-weight:bold"
  );
})();
/**
 * Keyboard tab-focus handoff — the embedded-webview half, shared by every
 * launcher-owned sibling webview shown through a shell compositing hole
 * (the docked social panel and the Store and Fab content tabs today).
 *
 * Injected as a Tauri `initialization_script` (document-start) into each
 * participating webview. The webview is a SIBLING of the launcher shell
 * (both children of `main`), so neither document's tab order can reach the
 * other natively — the boundary is crossed explicitly:
 *
 *   shell → webview: the shell's focus sentinels invoke the surface's
 *     `*_focus` command, which arms a one-shot "pending entry" (first/last)
 *     and natively focuses this webview. The `focus` listener below then
 *     PULLS the pending entry over `bridge_take_pending_focus_entry` and
 *     places DOM focus at that end of the page's tab order. Pull, not push:
 *     the Store origin is deliberately granted no `core:event:*` (its
 *     capability holds the bearer token and event-listen would let the page
 *     hear every global app event), and invokes are the channel both
 *     surfaces already have.
 *
 *   webview → shell: the capture-phase Tab handler detects traversal
 *     leaving the page's tab order and invokes the surface's
 *     `*_bridge_focus_launcher` command, which natively focuses the shell
 *     and tells it which side of this webview's hole to continue from.
 *
 * The pages are Epic's hosted apps, so their internal tab order is not ours
 * to edit — we only wrap it. Focus-only by contract: nothing here may change
 * any surface's visibility (REQ-SOCIAL-212 forbids hide-on-focus-loss).
 */

(function () {
  "use strict";
  // #2999: wry drops Tauri's `for_main_frame_only` on Windows, so this script
  // otherwise runs in EVERY frame, cross-origin third-party ones included.
  // Implement the flag ourselves. Same guard as `chat-focus-forward.js`.
  if (window.top !== window.self) return;

  // Which exit command each participating webview invokes. Injection is
  // per-surface (this script is only added to the builders listed here), so
  // an unknown label means a wiring mistake — stay inert rather than guess.
  var EXIT_COMMANDS = {
    social: "social_bridge_focus_launcher",
    "store-webview": "store_bridge_focus_launcher",
    "fab-webview": "fab_bridge_focus_launcher",
  };

  function currentLabel() {
    var w = window.__TAURI_INTERNALS__;
    if (w && w.metadata) {
      if (
        w.metadata.currentWebview &&
        typeof w.metadata.currentWebview.label === "string"
      ) {
        return w.metadata.currentWebview.label;
      }
      if (
        w.metadata.currentWindow &&
        typeof w.metadata.currentWindow.label === "string"
      ) {
        return w.metadata.currentWindow.label;
      }
    }
    return null;
  }

  var LABEL = currentLabel();
  var EXIT_COMMAND = LABEL && EXIT_COMMANDS[LABEL];
  if (!EXIT_COMMAND) {
    console.warn(
      "[webview-tab-focus] injected into unrecognized webview; inert",
      { label: LABEL }
    );
    return;
  }

  function invoke(cmd, args) {
    var bridge = window.__TAURI_INTERNALS__;
    if (!bridge || typeof bridge.invoke !== "function") {
      console.warn("[webview-tab-focus] __TAURI_INTERNALS__.invoke unavailable");
      return Promise.resolve(null);
    }
    return bridge.invoke(cmd, args).catch(function (err) {
      console.warn(
        "[webview-tab-focus] invoke('" + cmd + "') failed:",
        err
      );
      return null;
    });
  }

  // launcher-eglv2.html serves the social SPA build (light DOM); the shadow-root
  // probe covers a future WC-hosted build and answers `document` everywhere
  // else (the Store page has no such host).
  //
  // COUPLING to deepActiveElement below: this scan does NOT pierce nested
  // shadow roots (it queries one root), while deepActiveElement resolves
  // through every level. If a hosted page ever nests a shadow root inside
  // the scanned one, the focused element will never equal this scan's
  // first/last and Tab-out silently stops working at that element — extend
  // this scan to walk shadow roots in step with deepActiveElement if that
  // day comes.
  var tabbableRoot = function () {
    var host = document.querySelector("epic-social-overlay");
    return (host && host.shadowRoot) || document;
  };

  var TABBABLE_SELECTOR =
    'a[href], button, input, textarea, select, summary, ' +
    'audio[controls], video[controls], ' +
    '[contenteditable]:not([contenteditable="false"]), [tabindex]';

  var isTabbable = function (el) {
    if (el.tabIndex < 0) return false;
    if (el.disabled) return false;
    if (el.getAttribute("aria-hidden") === "true") return false;
    var rect = el.getBoundingClientRect();
    if (rect.width === 0 && rect.height === 0) return false;
    var style = getComputedStyle(el);
    return style.visibility !== "hidden" && style.display !== "none";
  };

  var getTabbables = function () {
    var nodes = tabbableRoot().querySelectorAll(TABBABLE_SELECTOR);
    var out = [];
    for (var i = 0; i < nodes.length; i++) {
      if (isTabbable(nodes[i])) out.push(nodes[i]);
    }
    return out;
  };

  // Resolve through shadow roots so "the focused element" is the real
  // control, not a WC host.
  var deepActiveElement = function () {
    var el = document.activeElement;
    while (el && el.shadowRoot && el.shadowRoot.activeElement) {
      el = el.shadowRoot.activeElement;
    }
    return el;
  };

  // ── shell → webview: collect the pending entry on native focus gain. ──
  //
  // The take is one-shot and label-checked on the Rust side; a plain mouse
  // click into the webview finds nothing pending and changes nothing. If the
  // user's click landed focus on a real control in the same gesture, that
  // placement wins — the pending entry is consumed but not applied.
  window.addEventListener("focus", function () {
    void invoke("bridge_take_pending_focus_entry").then(function (entry) {
      if (entry !== "first" && entry !== "last") return;
      var active = deepActiveElement();
      if (active && active !== document.body) return;
      var tabbables = getTabbables();
      var target =
        entry === "last" ? tabbables[tabbables.length - 1] : tabbables[0];
      console.debug("[webview-tab-focus] entry placement", {
        entry: entry,
        tabbables: tabbables.length,
      });
      if (target) {
        // focusVisible: the handoff keystroke happened in the SHELL's
        // document, so to Chromium this focus() is programmatic with no
        // recent keyboard interaction and the :focus-visible ring would be
        // withheld. Older engines ignore the unknown option.
        target.focus({ focusVisible: true });
      }
    });
  });

  // ── webview → shell: exit at the edge of the page's tab order. ──
  //
  // One atomic decision: stop the browser's default tab-move
  // (preventDefault) AND stop every other listener from seeing the
  // keystroke (stopImmediatePropagation). The second half is load-bearing:
  // hosted SPAs run their own focus traps on Tab, which wrap focus from a
  // keydown handler of their own — preventDefault does nothing to that.
  // This capture listener registers at document-start, before any page
  // script, so it is first in the document's capture chain and can starve
  // everything downstream. The blur releases the element we leave: an
  // UNFOCUSED document's activeElement still matches :focus, so without it
  // the exited element stays visibly highlighted beside the shell's new
  // focus. blur() fires focusout with relatedTarget null, which Radix-style
  // traps deliberately ignore (indistinguishable from window blur).
  var exit = function (e, direction) {
    e.preventDefault();
    e.stopImmediatePropagation();
    var active = deepActiveElement();
    if (active && typeof active.blur === "function") {
      active.blur();
    }
    void invoke(EXIT_COMMAND, { direction: direction });
  };

  document.addEventListener(
    "keydown",
    function (e) {
      if (e.key !== "Tab") return;
      var tabbables = getTabbables();
      if (tabbables.length === 0) {
        // Nothing focusable in the page at all — never trap; hand focus
        // straight back in the direction of travel.
        exit(e, e.shiftKey ? "backward" : "forward");
        return;
      }
      var active = deepActiveElement();
      if (!e.shiftKey && active === tabbables[tabbables.length - 1]) {
        exit(e, "forward");
      } else if (e.shiftKey && active === tabbables[0]) {
        exit(e, "backward");
      }
    },
    true
  );
})();
social.panel.open_or_focus: dispatching add_child to the main threadsocial:webview_build_beginsocial.panel.open_or_focus: add_child returnedsocial-panelsocial:webview_builtpanelDsocial.panel: load-failure analytics observer dispatch failed error=