/**
 * Store Bridge — window.ue bridge for the embedded Epic Games Store webview.
 *
 * Injected as a Tauri `initialization_script` (runs at document-start, before
 * any page JS) into the `store-webview`. The launcher-tailored Diesel store
 * detects the `EpicGamesLauncher/<ver>` User-Agent and runs in "launcher mode",
 * where it reads the signed-in user + access token from this native `window.ue`
 * bridge instead of from cookies / SSR headers.
 *
 * The CLIENT GATE for signed-in render is `window.__isLauncher === true` AND
 * `window.ue` present, then `ue.common.getsignedinuser()` resolving to a user
 * whose `userid` is set. The store's axios interceptor reads
 * `ue.launcher.getaccesstoken()` and attaches it as `Authorization: Bearer
 * <token>` to catalog / GraphQL calls.
 *
 * Transport = Tauri IPC. We open-code against `window.__TAURI_INTERNALS__`
 * because `withGlobalTauri` is off. A capability file
 * (`backend/capabilities/store-bridge.json`) grants the remote store origin
 * access to the `bridge_*` commands. When the global is absent (plain browser /
 * devtools paste), we fall back to a dev mock so manual testing still works.
 *
 * Auth-first + minimal: only the auth namespace is real. productinfo / purchase
 * / social / etc. are benign stubs that silence non-auth sagas the store boots —
 * those remaining console errors are non-blocking for the signed-in render.
 */

(function () {
  "use strict";
  // #2999: wry drops Tauri's `for_main_frame_only` on Windows, so this script
  // otherwise runs in EVERY frame, cross-origin third-party ones included.
  // Implement the flag ourselves. Same guard as `chat-focus-forward.js`.
  if (window.top !== window.self) return;

  // Per-namespace API version the store reads via `<ns>.getapiversion()` (#1605).
  var BRIDGE_NS_API_VERSION = "1.0.0";

  // Account country, fetched once from the bridge; injected into the store's
  // platform-service requests that ship an empty `?country=` (issue #1605).
  var ACCOUNT_COUNTRY = "";

  function log(namespace, method) {
    // console.debug so it's filtered out of the console at the default level
    // (a shipped build's console stays quiet unless a tester opts into Verbose).
    console.debug(
      `%c[ue.${namespace}.${method}]`,
      "color:#2563eb;font-weight:bold"
    );
  }

  // Liberal diagnostic breadcrumb. Plain console.debug so it's filterable and
  // off the default console level. NEVER pass a token / bearer / refresh-token
  // value through here — the auth methods below log presence + length only.
  function debug() {
    try {
      var args = ["%c[store-bridge]", "color:#2563eb"];
      for (var i = 0; i < arguments.length; i++) args.push(arguments[i]);
      console.debug.apply(console, args);
    } catch (e) {}
  }

  /**
   * Invoke a Tauri command. Returns null synchronously when the Tauri bridge
   * isn't present (so callers can pick a browser-dev fallback). Otherwise
   * returns a Promise resolving to the result, or null on IPC rejection (the
   * rejection is logged loudly first so a failed invoke never resolves silently
   * as if it had succeeded). Dispatch + result/rejection are traced at debug.
   *
   * HYGIENE: `args` is logged for the diagnostic breadcrumb. No command routed
   * through here takes a token argument (the token only ever flows OUT, in the
   * `getaccesstoken` reply, which is sanitized at that call site) — so logging
   * `args` is safe. Do not add a token-bearing command without sanitizing here.
   */
  function tauriInvoke(cmd, args) {
    var bridge = window.__TAURI_INTERNALS__;
    if (!bridge || typeof bridge.invoke !== "function") {
      debug("invoke('" + cmd + "') skipped — no Tauri transport present");
      return null;
    }
    debug("invoke('" + cmd + "') dispatch", args);
    return bridge.invoke(cmd, args).then(
      function (result) {
        debug("invoke('" + cmd + "') resolved");
        return result;
      },
      function (err) {
        console.error(
          "%c[store-bridge]",
          "color:#ef4444;font-weight:bold",
          "invoke('" + cmd + "') failed:",
          err
        );
        return null;
      }
    );
  }

  // Browser mouse Back/Forward buttons otherwise drive the embedded WebView's
  // native history directly, bypassing the launcher's Store/router bridge. Route
  // them through the same commands as the chrome arrows so redirect phantoms and
  // bottomed-out Store history are handled consistently.
  (function interceptMouseHistoryButtons() {
    var lastCommand = "";
    var lastAt = 0;

    // Back/Forward are one `store_nav` command taking an action. The action is
    // also the dedupe key below, which is why this returns the action, not the
    // command name.
    function commandFor(event) {
      if (event.button === 3) return "goBack";
      if (event.button === 4) return "goForward";
      return null;
    }

    function handle(event) {
      var command = commandFor(event);
      if (!command) return;

      event.preventDefault();
      event.stopPropagation();
      if (typeof event.stopImmediatePropagation === "function") {
        event.stopImmediatePropagation();
      }

      if (event.type !== "mouseup") return;

      var now = Date.now();
      if (command === lastCommand && now - lastAt < 150) return;
      lastCommand = command;
      lastAt = now;

      tauriInvoke("store_nav", { action: command });
    }

    window.addEventListener("mousedown", handle, true);
    window.addEventListener("mouseup", handle, true);
    window.addEventListener("auxclick", handle, true);
  })();

  // Resolve the account country once so the request fix below can inject it (#1605).
  (function loadAccountCountry() {
    var tries = 0;
    function attempt() {
      if (ACCOUNT_COUNTRY || tries++ > 10) return;
      // try/catch so a not-yet-ready/throwing transport can't break bridge load.
      try {
        var p = tauriInvoke("bridge_get_signed_in_user");
        if (p && p.then) {
          // .catch keeps retrying on a transient/rejected invoke instead of stalling empty.
          p.then(function (u) {
            if (u && u.country) ACCOUNT_COUNTRY = u.country;
            else setTimeout(attempt, 1000);
          }).catch(function () {
            setTimeout(attempt, 1000);
          });
        }
      } catch (e) {}
    }
    attempt();
  })();

  // The launcher-mode store resolves no country, so it sends an empty `?country=`
  // to egs-platform-service (content-controls 400s, breaking redeem). Inject the
  // account country on epicgames API requests that ship an empty one — on BOTH XHR
  // and fetch, since the store uses each for different calls. See #1605.
  (function injectAccountCountry() {
    function withCountry(url) {
      try {
        var s = String(url);
        if (ACCOUNT_COUNTRY && /epicgames\.(com|net)/.test(s) && /[?&]country=(&|$)/.test(s)) {
          return s.replace(/([?&]country=)(&|$)/, "$1" + ACCOUNT_COUNTRY + "$2");
        }
      } catch (e) {}
      return url;
    }

    var origOpen = XMLHttpRequest.prototype.open;
    XMLHttpRequest.prototype.open = function (method, url) {
      arguments[1] = withCountry(url);
      return origOpen.apply(this, arguments);
    };

    var origFetch = window.fetch;
    if (typeof origFetch === "function") {
      window.fetch = function (input, init) {
        try {
          if (typeof input === "string") {
            arguments[0] = withCountry(input);
          } else if (input && input.url) {
            var fixed = withCountry(input.url);
            if (fixed !== input.url) arguments[0] = new Request(fixed, input);
          }
        } catch (e) {}
        return origFetch.apply(this, arguments);
      };
    }
  })();

  // EGS v2 (#3401) decides signed-in vs signed-out per request at its edge, from
  // `Authorization: Bearer <EG1>`. WebView2 gets it on every store request from a
  // native hook; WKWebView and WebKitGTK have none, and native code heads only
  // page loads. React Router's single-fetch `.data` requests (one per
  // client-side navigation, root loader included) would then go out bare and
  // flip the page to signed-out on the first in-store click (#5870). RR calls
  // the global `fetch` at call time with a `URL` object and no headers, so head
  // those here. The page already reads this token via
  // `ue.launcher.getaccesstoken()`: nothing new is exposed. Never overrides an
  // Authorization the page set itself (epic-fetch).
  (function authorizeSingleFetchData() {
    // macOS and Linux only: Windows has the native hook. There native code
    // heads every store page load while signed in (store_auth.rs), so the
    // loader data follows the document: both carry the session's token, or
    // neither does.
    if (!/Macintosh|Linux/.test(navigator.userAgent)) return;
    var prevFetch = window.fetch;
    if (typeof prevFetch !== "function") return;

    // Asked per request, not cached, so a sign-out applies to the next one.
    function bearerToken() {
      var p = tauriInvoke("bridge_get_access_token");
      if (!p) return Promise.resolve("");
      return p.then(function (token) {
        return typeof token === "string" ? token : "";
      });
    }

    // The headers fetch would send, or null when this request is not a bare
    // same-origin GET for a `.data` path. `init.headers` replaces a Request's
    // own headers, as it does in fetch itself.
    function dataRequestHeaders(input, init) {
      var isRequest = typeof Request === "function" && input instanceof Request;
      var method = (init && init.method) || (isRequest ? input.method : "GET");
      if (String(method).toUpperCase() !== "GET") return null;
      var url = new URL(isRequest ? input.url : String(input), location.href);
      if (url.origin !== location.origin || !/\.data$/.test(url.pathname)) return null;
      var headers = new Headers(init && init.headers ? init.headers : isRequest ? input.headers : undefined);
      return headers.has("Authorization") ? null : headers;
    }

    window.fetch = function (input, init) {
      var headers = null;
      try {
        headers = dataRequestHeaders(input, init);
      } catch (e) {}
      if (!headers) return prevFetch.apply(this, arguments);

      var self = this;
      var args = arguments;
      return bearerToken().then(
        function (token) {
          debug("single-fetch .data request — bearer attached:", !!token);
          if (!token) return prevFetch.apply(self, args);
          var next = {};
          if (init) for (var k in init) next[k] = init[k];
          headers.set("Authorization", "Bearer " + token);
          next.headers = headers;
          return prevFetch.call(self, input, next);
        },
        function () {
          return prevFetch.apply(self, args);
        }
      );
    };
  })();

  debug("bridge IIFE running — assembling window.ue at document-start");

  // ---------------------------------------------------------------------------
  // The client gate: mark this as a launcher-hosted page.
  // ---------------------------------------------------------------------------
  window.__isLauncher = true;

  // ---------------------------------------------------------------------------
  // Web-perf: (a) DIAGNOSTIC log of FCP / LCP / load timings (ms since this
  // page's navigation start), and two signals the host acts on — (b) first paint,
  // which is when it REVEALS the tab, and (c) content-painted, which is when it
  // fades the cold-load curtain off.
  //
  // The two are separate because they answer different questions and one of them
  // has to work while we're still hidden:
  //
  //   (b) first paint  — "there is content here" → fires on FCP regardless of
  //       visibility, because the host is still deciding whether to show us.
  //   (c) content-painted — "the content is on screen" → fires only once the page
  //       has painted AND is visible. A hidden WebView2/WKWebView defers painting,
  //       so gating on `visibilityState` keeps this one post-show on every engine:
  //       while prewarming (hidden) nothing paints, and the moment the host shows
  //       us, painting resumes and we signal.
  //
  // Cross-engine: FCP (Paint Timing — Chromium + Safari 14.1+) is the primary
  // trigger; a `load` + double-`requestAnimationFrame` (rAF only fires when
  // actually painting) is the engine-agnostic fallback for (c); `visibilitychange`
  // flushes a trigger that armed while still hidden. The host bounds both waits
  // with its own timers, so neither can hang forever.
  // Registers at document-start so the `buffered` observers can't miss an early
  // entry. All best-effort / wrapped in try-catch.
  // ---------------------------------------------------------------------------
  (function reportWebPerf() {
    function logPerf(metric, ms) {
      var rounded = Math.round(ms);
      var p = tauriInvoke("bridge_log_web_perf", { label: "store", metric: metric, ms: rounded });
      if (!p) console.debug("%c[store-bridge perf]", "color:#2563eb", metric, rounded + "ms");
    }

    // --- first-paint signal (the host's REVEAL trigger) ---
    // Deliberately NOT gated on visibility, unlike the curtain signal below: the
    // host is still deciding when to show us, so telling it "there is content
    // here now" is the whole job. Its only other trigger is the page `load`
    // event, which one hanging subresource delays indefinitely.
    var firstPaintSignaled = false;
    function signalFirstPaint() {
      if (firstPaintSignaled) return;
      firstPaintSignaled = true;
      tauriInvoke("bridge_notify_store_first_paint", { url: location.href });
    }

    // --- content-painted signal (the host's curtain-fade trigger) ---
    var ready = false;
    var signaled = false;
    function signalPainted() {
      if (signaled || !ready) return;
      if (document.visibilityState !== "visible") return; // wait until shown
      signaled = true;
      tauriInvoke("bridge_notify_content_painted", { label: "store" });
    }
    function arm() {
      ready = true;
      signalPainted();
    }

    // When this page's time stopped being a wait for it (#4914). A hidden page
    // records no paint, so a page kept hidden paints its FCP only once shown,
    // while startTime still counts from navigation start: a prewarm's FCP carried
    // hours of hidden time. Only an FCP painted before that moment is logged; the
    // signals below fire either way. A shown page stops at its first hide, as
    // web-vitals does. A page that loads hidden (a prewarm, or a visit the host
    // keeps hidden until it loads) is waited on while it loads; the host shows a
    // visit as it finishes, so one shown more than REVEAL_GRACE_MS after its
    // `load` was a prewarm and stopped at `load`.
    var REVEAL_GRACE_MS = 1000;
    var unwaitedFrom = Infinity;
    var loadedHiddenAt = -1;

    // FCP — first contentful paint (+ log it). Primary paint trigger.
    try {
      var poPaint = new PerformanceObserver(function (list) {
        for (var i = 0; i < list.getEntries().length; i++) {
          var e = list.getEntries()[i];
          if (e.name === "first-contentful-paint") {
            if (e.startTime < unwaitedFrom) logPerf("FCP", e.startTime);
            poPaint.disconnect();
            signalFirstPaint();
            arm();
            break;
          }
        }
      });
      poPaint.observe({ type: "paint", buffered: true });
    } catch (e) {}

    // LCP — largest contentful paint (log-only "main content is up" proxy).
    var lastLcp = 0;
    try {
      var poLcp = new PerformanceObserver(function (list) {
        var es = list.getEntries();
        if (es.length) lastLcp = es[es.length - 1].startTime;
      });
      poLcp.observe({ type: "largest-contentful-paint", buffered: true });
    } catch (e) {}

    // `load`: log it, finalize LCP, and arm the engine-agnostic fallback (a real
    // paint frame via double-rAF — rAF only runs while the page is painting, so
    // it lands after the host shows the webview).
    window.addEventListener("load", function () {
      logPerf("load", performance.now());
      if (document.visibilityState !== "visible") loadedHiddenAt = performance.now();
      window.setTimeout(function () {
        if (lastLcp) logPerf("LCP", lastLcp);
        try {
          poLcp.disconnect();
        } catch (e) {}
      }, 0);
      requestAnimationFrame(function () {
        requestAnimationFrame(arm);
      });
    });

    // If a trigger armed while still hidden (prewarm), flush it the moment the
    // host shows us. Also notes when the wait ended, for the FCP log above.
    document.addEventListener("visibilitychange", function () {
      if (document.visibilityState === "visible") {
        if (loadedHiddenAt >= 0 && performance.now() - loadedHiddenAt > REVEAL_GRACE_MS) {
          unwaitedFrom = Math.min(unwaitedFrom, loadedHiddenAt);
        }
        loadedHiddenAt = -1;
        signalPainted();
      } else if (unwaitedFrom === Infinity) unwaitedFrom = performance.now();
    });
  })();

  // ---------------------------------------------------------------------------
  // window.ue.common — signed-in user (the critical auth call)
  // ---------------------------------------------------------------------------
  var common = {
    // Resolves to an EpicUser (or null when signed out). A non-empty `userid`
    // unlocks the signed-in render. Returns the Rust Option<EpicUser> verbatim.
    getsignedinuser: async function () {
      log("common", "getsignedinuser");
      var p = tauriInvoke("bridge_get_signed_in_user");
      if (p) {
        var user = await p;
        // HYGIENE: never log the user object — it carries `accesstoken`. Log
        // only signed-in presence + a non-sensitive userid presence flag.
        debug(
          "common.getsignedinuser resolved — signedIn:",
          !!(user && user.userid),
          "hasUserid:",
          !!(user && user.userid)
        );
        return user;
      }
      debug("common.getsignedinuser — no transport, using browser-dev mock user");
      // Browser-dev fallback (no launcher present) — a usable mock user so the
      // store renders signed-in in a plain Chrome tab for manual testing.
      return {
        accesstoken: "mock-access-token",
        cabinedmode: false,
        displayname: "StoreDev",
        email: "dev@store.local",
        externalauthtypes: [],
        lastname: "Dev",
        name: "Store",
        offlinemode: false,
        region: "US",
        userid: "mock-user-id-0001",
      };
    },

    // Opens in the system browser through the backend, which also routes a
    // launcher link to the deep-link dispatcher. Do not change this back to
    // `window.open`: the Store webview's new-window handler claims launcher
    // links and denies every other popup, so a web link would open nothing
    // (see `bridge_open_external_url`).
    launchexternalurl: function (url) {
      log("common", "launchexternalurl");
      var p = tauriInvoke("bridge_open_external_url", { url: String(url) });
      if (p) {
        return p;
      }
      // Browser-dev fallback (no launcher present).
      window.open(url, "_blank");
    },
    // Generic callback registration the store boots on several namespaces; no-op.
    registerresponsecallback: function () {
      log("common", "registerresponsecallback");
    },
  };

  // ---------------------------------------------------------------------------
  // window.ue.launcher — access token + SSO gate
  // ---------------------------------------------------------------------------
  var launcher = {
    // The store's axios interceptor attaches this as `Authorization: Bearer
    // <token>` to catalog / GraphQL requests.
    getaccesstoken: async function () {
      log("launcher", "getaccesstoken");
      var p = tauriInvoke("bridge_get_access_token");
      if (p) {
        var token = (await p) || "";
        // HYGIENE (CRITICAL): NEVER log the token value, prefix, or suffix.
        // Only presence + length, which is enough to diagnose an empty/missing
        // token without exposing any bearer material to the console.
        debug(
          "launcher.getaccesstoken resolved — hasToken:",
          token.length > 0,
          "length:",
          token.length
        );
        return token;
      }
      debug("launcher.getaccesstoken — no transport, using browser-dev mock token");
      // Browser-dev fallback.
      return "mock-access-token";
    },

    // Pure JS — silences the store's SSO saga. We auth via the bridge, not SSO.
    isssoenabled: function () {
      log("launcher", "isssoenabled");
      return Promise.resolve(false);
    },

    requestsignin: function () {
      log("launcher", "requestsignin");
      return Promise.resolve();
    },

    hidesocial: function () {
      log("launcher", "hidesocial");
      return Promise.resolve();
    },

    showsocial: function () {
      log("launcher", "showsocial");
      return Promise.resolve();
    },

    // EGS v2's header social button asks this before showsocial/hidesocial
    // (#3401, L8). That button is absent in host-shell mode, and nothing drives
    // the native panel from here; answer so the call resolves.
    issocialvisible: function () {
      log("launcher", "issocialvisible");
      return Promise.resolve(false);
    },

    getapiversion: function () {
      log("launcher", "getapiversion");
      return BRIDGE_NS_API_VERSION;
    },

    registerresponsecallback: function () {
      log("launcher", "registerresponsecallback");
    },

    // Store bridge-statistics/perf hooks; disabled + no-op (the launcher has its own telemetry).
    // Store does `isbridgestatisticsenabled().then(...)`, so these MUST return Promises.
    isbridgestatisticsenabled: function () {
      log("launcher", "isbridgestatisticsenabled");
      return Promise.resolve(false);
    },

    reportbridgestatistics: function () {
      log("launcher", "reportbridgestatistics");
      return Promise.resolve();
    },

    trackperformance: function () {
      log("launcher", "trackperformance");
      return Promise.resolve();
    },

    setversionstrings: function () {
      log("launcher", "setversionstrings");
      return Promise.resolve();
    },
  };

  // ---------------------------------------------------------------------------
  // Benign stubs — silence the non-auth sagas the store boots. None of these
  // affect the signed-in render; they just stop "bridge not found" / "saga
  // failed too many times" noise for namespaces we deliberately don't implement.
  // ---------------------------------------------------------------------------
  var productinfo = {
    registerresponsecallback: function () {
      log("productinfo", "registerresponsecallback");
    },
    getqueuedapps: function () {
      log("productinfo", "getqueuedapps");
      return Promise.resolve({ products: [] });
    },
    getapp: function () {
      log("productinfo", "getapp");
      return Promise.resolve({ hasupdate: false, isupdating: false });
    },
    // Library-hub queries the store boots; empty since the launcher owns the library natively (#1605).
    getinstalledapps: function () {
      log("productinfo", "getinstalledapps");
      return Promise.resolve([]);
    },
    getexpandedinstalledapps: function () {
      log("productinfo", "getexpandedinstalledapps");
      return Promise.resolve([]);
    },
    getrecentlyplayed: function () {
      log("productinfo", "getrecentlyplayed");
      return Promise.resolve([]);
    },
    getexpandedrecentlyplayed: function () {
      log("productinfo", "getexpandedrecentlyplayed");
      return Promise.resolve([]);
    },
    refetchuserbuilds: function () {
      log("productinfo", "refetchuserbuilds");
      return Promise.resolve();
    },
    // EGS v2 registers this on boot (#3401, L5); a missing method rejects there.
    registerappmanageinfoupdatecallback: function () {
      log("productinfo", "registerappmanageinfoupdatecallback");
      return Promise.resolve();
    },
    getapiversion: function () {
      log("productinfo", "getapiversion");
      return BRIDGE_NS_API_VERSION;
    },
  };

  var downloadmanager = {
    openwindow: function () {
      log("downloadmanager", "openwindow");
    },
    // Callback registrations; no-op (the launcher owns downloads, the store never drives a queue here).
    registeractivequeueupdatecallback: function () {
      log("downloadmanager", "registeractivequeueupdatecallback");
    },
    registerscheduledqueueupdatecallback: function () {
      log("downloadmanager", "registerscheduledqueueupdatecallback");
    },
    registerresponsecallback: function () {
      log("downloadmanager", "registerresponsecallback");
    },
    // EGS v2 registers these in one Promise.all (#3401, L5), so a single
    // missing method rejects the whole block. Same no-op as the ones above.
    registerfailedqueueupdatecallback: function () {
      log("downloadmanager", "registerfailedqueueupdatecallback");
      return Promise.resolve();
    },
    registerhistoryqueueupdatecallback: function () {
      log("downloadmanager", "registerhistoryqueueupdatecallback");
      return Promise.resolve();
    },
    registerinstallitemactiontoggledcallback: function () {
      log("downloadmanager", "registerinstallitemactiontoggledcallback");
      return Promise.resolve();
    },
    registeropenoverwritefilesmodalcallback: function () {
      log("downloadmanager", "registeropenoverwritefilesmodalcallback");
      return Promise.resolve();
    },
    onwebloaded: function () {
      log("downloadmanager", "onwebloaded");
      return Promise.resolve();
    },
    getapiversion: function () {
      log("downloadmanager", "getapiversion");
      return BRIDGE_NS_API_VERSION;
    },
  };

  var history = {
    pushfaburlhistory: function () {
      log("history", "pushfaburlhistory");
    },
    // The launcher-mode store calls this on EVERY in-store SPA route change
    // (diesel `app.saga.ts`, on `LOCATION_CHANGE`). It's the launcher's signal
    // of where the store router moved. We use it to intercept the store's own
    // "go to library" navigation: when the store routes to its (in-webview) web
    // library — `…/library` (locale-prefixed, e.g. `/en-US/library`) — we do NOT
    // let that broken page render in-launcher; instead we open the launcher's
    // NATIVE library tab, deep-linking to the just-acquired title via the
    // offerId / sandboxId in the query. For every OTHER route this is a benign
    // no-op — which also silences the "pushurlhistory not available" console
    // error the store logged before this method existed. See issue #1141.
    //
    // It never rejects, on purpose (#3401). EGS v2 falls back to its web
    // `/library` when this call rejects or `window.ue.history` is missing; in
    // the launcher the transport is always there and the native open cannot
    // fail, and Diesel calls this on every route change, so a rejection would
    // be new behaviour for it. If this script misses the first page load, v2
    // does take its fallback; the Rust `/library` intercept in `store.rs`
    // catches it while the layout switch is on.
    pushurlhistory: function (url) {
      log("history", "pushurlhistory");
      try {
        var raw = String(url || "");
        var docHref =
          (typeof window !== "undefined" && window.location && window.location.href) || raw;
        // Diesel's `url` ARG is sometimes just the pathname ("/library"), stripping
        // the deep-link query; it fires AFTER the route push commits, so the live
        // document URL carries offerId/sandboxId (#1141). EGS v2 in host-shell
        // mode calls this WITHOUT navigating, the query in the arg (#3401). So
        // the arg wins when it has a query. Decode HTML-encoded ampersands
        // defensively before parsing.
        var href = raw.indexOf("?") !== -1 ? raw : docHref;
        var u = new URL(href.replace(/&amp;/g, "&"), "https://store.epicgames.com");
        // Route detection from the arg path (reliably the pathname) or the href.
        var routePath = (raw || u.pathname).split("?")[0];
        var segments = routePath.split("/").filter(Boolean);
        var last = segments.length ? segments[segments.length - 1] : "";
        if (last === "library") {
          debug(
            "history.pushurlhistory — store library route intercepted; opening native library tab",
            href
          );
          tauriInvoke("bridge_open_native_library", {
            offerId: u.searchParams.get("offerId"),
            sandboxId: u.searchParams.get("sandboxId"),
            sort: u.searchParams.get("sort"),
            url: href,
          });
          // diesel has ALREADY committed the `/library` route push by the time
          // this fires (it runs on the resulting LOCATION_CHANGE). The launcher
          // shows its NATIVE library instead, so UNDO the store's internal push —
          // otherwise the store webview is left sitting on the (broken) in-webview
          // `/library` page, and re-entering the Store tab lands the user there.
          // Defer past the current dispatch, then pop the `/library` entry back to
          // the previous page (the PDP / wherever the user was). connected-react-
          // router syncs to the popstate; pushurlhistory re-fires for that page and
          // is a no-op (not `/library`), so there's no loop.
          // Only when the document did move: v2's host-shell call leaves the
          // user on the page they were on, and backing off it would lose it.
          var docPath = new URL(docHref, "https://store.epicgames.com").pathname;
          var docMoved = docPath.split("/").filter(Boolean).pop() === "library";
          try {
            if (docMoved && window.history.length > 1) {
              setTimeout(function () {
                try {
                  window.history.back();
                } catch (e) {
                  debug("history.pushurlhistory — history.back() failed:", e);
                }
              }, 0);
            }
          } catch (e) {
            debug("history.pushurlhistory — could not schedule history.back():", e);
          }
        }
      } catch (e) {
        debug("history.pushurlhistory — could not parse url:", e);
      }
    },
    // Store calls this on some route changes; benign no-op (we don't sync its web history).
    replaceurlhistory: function () {
      log("history", "replaceurlhistory");
    },
  };

  var social = {
    getversion: function () {
      log("social", "getversion");
      // EGS v2 mounts its legacy <epic-social-overlay> below social 1.0.1; it
      // locks the page's scroll and errors on data providers we don't serve.
      // The launcher's native panel stands in for it (#3401, L8), so on a v2
      // document report the version v2 leaves it out for, in the lowercase
      // shape it reads. `store-egs-host-shell.js` says which document this is,
      // asked per call: a v2 document can mount its shell after parsing.
      var hostShell = window.__eglEgsHostShell;
      if (hostShell && typeof hostShell.isEgsV2 === "function" && hostShell.isEgsV2()) {
        return Promise.resolve({
          version: "1.0.1",
          osversion: "Windows 11",
          platform: "Win64",
          productname: "EpicGamesLauncher",
          productversion: "17.0.0",
        });
      }
      return Promise.resolve({
        version: "1.0.0",
        osVersion: "Windows 11",
        platform: "Win64",
        productName: "EpicGamesLauncher",
        productVersion: "17.0.0",
      });
    },
    // The store's library-hub saga calls this on mount. We intercept the library
    // navigation before that page actually renders (see history.pushurlhistory),
    // so this is defense-in-depth: a benign resolved presence value so the saga
    // doesn't throw if it races ahead, and it silences the "getonlinestatus not
    // available" console error. See issue #1141.
    getonlinestatus: function () {
      log("social", "getonlinestatus");
      return Promise.resolve({ onlineStatus: "online" });
    },
    getbadgecounter: function () {
      log("social", "getbadgecounter");
      return Promise.resolve(0);
    },
    // Callback registration; no-op (we don't push social events into the store).
    registerresponsecallback: function () {
      log("social", "registerresponsecallback");
    },
  };

  // ---------------------------------------------------------------------------
  // window.ue.client — client version + API-capability map.
  //
  // The store calls `client.getversion()` to feature-gate (e.g. unlock the
  // purchase flow when `apiversions.purchase` is present). This is DISTINCT from
  // `social.getversion` (the social SDK version, a different shape) — the store
  // rejects with "Method getversion, was not found on bridge" if the `client`
  // namespace is absent, which is the live error this fixes.
  // ---------------------------------------------------------------------------
  var client = {
    getversion: async function () {
      log("client", "getversion");
      var p = tauriInvoke("bridge_get_client_version");
      if (p) {
        var version = await p;
        // Non-sensitive (version + feature map) — safe to log in full. The
        // store feature-gates the purchase flow on `apiversions.purchase`, so
        // logging this makes a "purchase entry missing" gate debuggable.
        debug("client.getversion resolved", version);
        return version;
      }
      debug("client.getversion — no transport, using browser-dev mock version");
      // Browser-dev fallback (no launcher present).
      return {
        clientversion: "0.0.0-local",
        apiversions: { purchase: "1.0.0", signin: "1.0.0", layout: "1.0.0" },
        featurelevel: 1,
      };
    },
    getapiversion: function () {
      log("client", "getapiversion");
      return BRIDGE_NS_API_VERSION;
    },
    registerresponsecallback: function () {
      log("client", "registerresponsecallback");
    },
  };

  // ---------------------------------------------------------------------------
  // window.ue.webmarketplace — the REAL purchase entry point.
  //
  // The store delegates the whole purchase to the bridge and awaits one Promise.
  // We forward to the native orchestrator (quickPurchase fast-path → hosted
  // checkout overlay → entitlement verify + library refresh) and return its
  // result. The launcher (Diesel) has been observed probing several casings
  // depending on build (`RequestPurchaseV2` / `requestpurchasev2` / the V1
  // `requestpurchase` / `RequestPurchase`); back every casing with the same
  // handler so whichever the running build calls resolves.
  //
  // The native command returns a tagged result: `{ outcome: "success", value:
  // <receipt> }` or `{ outcome: "terminal", value: <state> }`. On success we
  // resolve the store's awaited Promise with the launcher-cased receipt; on a
  // terminal non-success we REJECT with the completion-state string the store
  // maps to its cancel/failure UX (e.g. "UserCanceled" vs "PurchaseFailure").
  //
  // There is NO fabricated success here: the receipt only ever comes back from
  // the native side after Epic's commerce backend / hosted checkout confirms.
  // ---------------------------------------------------------------------------
  function settlePurchaseResult(result) {
    // `result` is the native PurchaseResult tagged union, or null on IPC
    // null/rejection. THREE branches, logged distinctly:
    //
    //   1. null / non-object  → IPC failed (or returned nothing). REJECT with
    //      a generic failure. AC-STORE-PUR-006: a null/rejected invoke must
    //      NEVER be treated as success — there is no receipt to hand back, so
    //      we must not fabricate one.
    //   2. outcome === success → resolve with the native receipt VERBATIM. The
    //      receipt only ever originates on the native side after Epic's
    //      commerce backend / hosted checkout confirms; this bridge never
    //      synthesizes one.
    //   3. anything else (terminal non-success) → reject with the
    //      completion-state string so the store's `epic-launcher-integration`
    //      adapter maps it (UserCanceled / PurchaseFailure / PreChecksFailed /
    //      EulaDeclined).
    if (!result || typeof result !== "object") {
      debug(
        "settlePurchaseResult — NULL/non-object result (IPC failed) → REJECT (no fabricated receipt)"
      );
      return Promise.reject(new Error("PurchaseFailure"));
    }
    if (result.outcome === "success") {
      debug("settlePurchaseResult — outcome=success → RESOLVE with native receipt");
      return Promise.resolve(result.value);
    }
    var state = String(result.value || "PurchaseFailure");
    debug(
      "settlePurchaseResult — terminal outcome=" +
        String(result.outcome) +
        " → REJECT with completion-state:",
      state
    );
    return Promise.reject(new Error(state));
  }

  function requestPurchase(args) {
    log("webmarketplace", "requestpurchase");
    // V1 array shape: requestpurchase([{offernamespace, offerid, ...}]).
    var offers = Array.isArray(args) ? args : args ? [args] : [];
    debug("webmarketplace.requestpurchase entry — offer count:", offers.length);
    var p = tauriInvoke("bridge_request_purchase", { offers: offers });
    if (p) return p.then(settlePurchaseResult);
    // Browser-dev fallback: no launcher present — reject so a plain-browser
    // test sees a non-success rather than a fabricated purchase.
    debug("webmarketplace.requestpurchase — no transport → REJECT (no fabricated purchase)");
    return Promise.reject(new Error("PurchaseFailure"));
  }

  function requestPurchaseCart(cart) {
    log("webmarketplace", "requestpurchasecart");
    // V2 cart shape: { lineoffers:[...], highlightcolor, locale, externalplayerid }.
    var lineCount = cart && Array.isArray(cart.lineoffers) ? cart.lineoffers.length : 0;
    debug("webmarketplace.requestpurchasecart entry — lineoffer count:", lineCount);
    var p = tauriInvoke("bridge_request_purchase_cart", { cart: cart || { lineoffers: [] } });
    if (p) return p.then(settlePurchaseResult);
    debug("webmarketplace.requestpurchasecart — no transport → REJECT (no fabricated purchase)");
    return Promise.reject(new Error("PurchaseFailure"));
  }

  var webmarketplace = {
    RequestPurchaseV2: requestPurchase,
    requestpurchasev2: requestPurchase,
    RequestPurchase: requestPurchase,
    requestpurchase: requestPurchase,
    RequestPurchaseCart: requestPurchaseCart,
    requestpurchasecart: requestPurchaseCart,
  };

  var purchaseflow = {
    RequestClose: function () {
      log("purchaseflow", "RequestClose");
    },
  };

  // ---------------------------------------------------------------------------
  // Assemble window.ue
  // ---------------------------------------------------------------------------
  window.ue = {
    common: common,
    launcher: launcher,
    client: client,
    productinfo: productinfo,
    downloadmanager: downloadmanager,
    history: history,
    social: social,
    webmarketplace: webmarketplace,
    WebMarketplace: webmarketplace,
    purchaseflow: purchaseflow,
    PurchaseFlow: purchaseflow,
  };

  console.debug(
    "%c[store-bridge] window.ue bridge injected (%d namespaces, __isLauncher=%s)",
    "color:#22c55e;font-weight:bold",
    Object.keys(window.ue).length,
    String(window.__isLauncher)
  );
})();
Locale switch: webview not on store host; updated intercept target onlyRe-localizing store webview