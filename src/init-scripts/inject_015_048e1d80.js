/**
 * Fab Bridge — window.ue bridge for the embedded Fab webview.
 *
 * Injected as a Tauri `initialization_script` (runs at document-start, before
 * any page JS) into the `fab-webview`. The launcher-tailored Fab plugin page
 * detects the `EpicGamesLauncher/<ver>` User-Agent and runs in "launcher
 * mode", reading the signed-in user + access token from this native
 * `window.ue` bridge instead of from cookies / SSR headers. The refresh token
 * is NEVER handed across (#1349) — `fab.getrefreshtoken` returns `""`.
 *
 * Most of this bridge is real. Auth, settings, downloads, the Fab library,
 * DCC export and the plugin install flow all reach the backend through
 * `bridge_*` / `fab_egl_*` commands; what remains a pure-JS stub is the set of
 * calls with no launcher analogue (an editor's Content Browser, drag into a
 * viewport, the in-editor plugin lifecycle) plus a handful of methods the Fab
 * frontend has since deprecated. `context/plans/plan-fab-bridge-gaps.md`
 * inventories which is which, and why each stub is a stub.
 *
 * The rule to keep is narrower than "supplies no data", and the narrowness is
 * the point: the bridge must not supply a value NATIVE answers. The settings
 * object used to be assembled from a hardcoded `DEFAULT_SETTINGS` template that
 * native's answer was merged INTO, and because a merge can only add, every
 * plugin row native deliberately pruned came back — a phantom `UE_5.5`
 * installed at a Windows path on every platform. `fab_egl_get_settings` now
 * returns the whole object and `getsettings` just parses it. So: no
 * client-side default for anything native answers.
 *
 * Five methods below do still answer with a value, and none of them is a
 * client-side default — `getlocallistings`, `getprojectlistings`,
 * `geturlhistory`, `productinfo.getqueuedapps` and `productinfo.getapp` answer a
 * call native has no data for AT ALL, with the empty/false value that says
 * exactly that. There is nothing native could produce for them to compete with,
 * so there is no merge for them to be wrong inside. There used to be a sixth,
 * `social.getversion`, which was leftover mock data; it is gone, and the note
 * where it stood says why.
 *
 * Transport = Tauri IPC. We open-code against `window.__TAURI_INTERNALS__`
 * because `withGlobalTauri` is off. A capability file
 * (`backend/capabilities/fab-bridge.json`) enumerates every command the remote
 * Fab origin may invoke. Of the auth pair that is ONE command,
 * `bridge_get_access_token` — not `bridge_get_signed_in_user`, which the Store
 * gets and Fab does not, because Fab reads no field of the user object but the
 * token (#1349). That is why `common.getsignedinuser` below is composed here
 * rather than fetched off the backend.
 *
 * This file reaches a page ONLY as an `initialization_script` on the launcher's
 * own Fab webview — it is `include_str!`-embedded in the binary
 * (`commands/fab.rs::read_fab_bridge_script`), so no URL serves it and no
 * browser can load it. An absent transport therefore means nothing is there to
 * answer, and every accessor degrades to the value that says exactly that (no
 * user / no token / no version). It does NOT mock one: the mocks that used to
 * live here existed for a devtools-paste workflow nothing in this repo uses or
 * documents, and they had drifted — the fake user was missing `EpicUser`'s
 * `country` and hardcoded `cabinedmode: false`, the direction
 * `resolve_cabined_mode` is fail-closed against.
 */

(function () {
  "use strict";
  // #2999: wry drops Tauri's `for_main_frame_only` on Windows, so this script
  // otherwise runs in EVERY frame, cross-origin third-party ones included.
  // Implement the flag ourselves. Same guard as `chat-focus-forward.js`.
  if (window.top !== window.self) return;

  function log(namespace, method, args) {
    console.log(
      `%c[ue.${namespace}.${method}]`,
      "color:#7c3aed;font-weight:bold",
      ...(args ? [args] : [])
    );
  }

  // Coerce a plugin `target` (an EGLPlugin string, or an object carrying `.name`)
  // into the manifest-key string the native commands expect.
  function pluginTargetId(target) {
    if (typeof target === "string") return target;
    if (target && typeof target.name === "string") return target.name;
    return String(target || "");
  }

  /**
   * Invoke a Tauri command. Returns null synchronously when the Tauri bridge
   * isn't present at all, and otherwise a Promise resolving to the result — or
   * to null on IPC error, having logged it. Callers must treat both nulls the
   * same way, because the two are not distinguishable to the page and neither is
   * an answer: an IPC error is a rejected or missing ACL grant, which must reach
   * the FE as a failure rather than as a plausible value.
   */
  function tauriInvoke(cmd, args) {
    var bridge = window.__TAURI_INTERNALS__;
    if (!bridge || typeof bridge.invoke !== "function") {
      return null;
    }
    return bridge.invoke(cmd, args).catch(function (err) {
      console.error(
        "%c[fab-bridge]",
        "color:#ef4444;font-weight:bold",
        "invoke('" + cmd + "') failed:",
        err
      );
      return null;
    });
  }

  // The Fab tab is a content webview raised ABOVE the shell, so mouse buttons
  // 3/4 land here and never reach the shell NavBar's own button listeners. We
  // intercept them and drive the launcher's APP-LEVEL router (the chrome arrows,
  // via the shell webview) — NOT Fab's internal page history — per REQ-NAV-036.
  // `shell_nav` re-emits the intent into the shell, where the NavBar's React
  // Router listeners handle it. Mirrors store-bridge.js,
  // except Store routes mouse buttons to the Store webview's own page history
  // while Fab routes them to the launcher router.
  (function interceptMouseHistoryButtons() {
    var lastCommand = "";
    var lastAt = 0;

    // Back/Forward are one `shell_nav` command taking an action, exactly as
    // store-bridge.js does with `store_nav`. Returning the action itself keeps
    // it usable as the dedupe key below with no second mapping.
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

      tauriInvoke("shell_nav", { action: command });
    }

    window.addEventListener("mousedown", handle, true);
    window.addEventListener("mouseup", handle, true);
    window.addEventListener("auxclick", handle, true);
  })();

  // ---------------------------------------------------------------------------
  // Web-perf: (a) DIAGNOSTIC log of FCP / LCP / load timings (ms since this
  // page's navigation start), and (b) the content-painted SIGNAL that drives the
  // launcher's cold-load curtain fade. Mirrors store-bridge.js verbatim with
  // `label: "fab"` — see that file for the cross-engine rationale (FCP primary,
  // load+double-rAF fallback, gated on `visibilityState` so it's always
  // post-show; the host has a 20s ultimate fallback so there's never an infinite
  // wait). All best-effort / wrapped in try-catch.
  // ---------------------------------------------------------------------------
  (function reportWebPerf() {
    function logPerf(metric, ms) {
      var rounded = Math.round(ms);
      var p = tauriInvoke("bridge_log_web_perf", { label: "fab", metric: metric, ms: rounded });
      if (!p) console.log("%c[fab-bridge perf]", "color:#7c3aed", metric, rounded + "ms");
    }

    // --- content-painted signal ---
    var ready = false;
    var signaled = false;
    function signalPainted() {
      if (signaled || !ready) return;
      if (document.visibilityState !== "visible") return; // wait until shown
      signaled = true;
      tauriInvoke("bridge_notify_content_painted", { label: "fab" });
    }
    function arm() {
      ready = true;
      signalPainted();
    }

    // When this page's time stopped being a wait for it, so a prewarm's FCP,
    // which counts its hidden hours, is not logged (#4914; see store-bridge.js).
    // Every Fab load starts hidden and is shown as it finishes when the user is
    // waiting, so one shown more than REVEAL_GRACE_MS after its `load` was a
    // prewarm and stopped at `load`.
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
  // Registered callbacks (native -> web). Pure JS — assigned by the FE via
  // fab.registercallbacks, and pushed by native `eval`-ing a call to them (see
  // the page-callbacks note in `commands/fab_egl.rs`). These no-op defaults
  // exist so a push that arrives before the FE has registered — or one the FE
  // never registers — is dropped rather than throwing in the page.
  // ---------------------------------------------------------------------------

  var nativeCallbacks = {
    setdownloadprogressplugin: function () {},
    setinstallprogressplugin: function () {},
    setdownloadprogressforlisting: function () {},
    showalert: function () {},
    showmodal: function () {},
    settingsupdated: function () {},
    locallistingsupdated: function () {},
    locallistingsremoved: function () {},
    logevent: function () {},
  };

  // ---------------------------------------------------------------------------
  // window.ue.fab — auth-real, everything-else-inert.
  // ---------------------------------------------------------------------------

  // The FE's downloadondemand passes a `/p/egl/.../download-info` ENDPOINT
  // (often relative to settings.publicDomain), NOT a direct file URL. The page
  // resolves that first URL HERE, where the FE built it, and hands native the
  // signed file URL plus the file it names (`_eglv2resolve` in the metadata:
  // listing uid, asset format, file id, expiry). Native does not trust the page's
  // host for anything after that: when the signed URL nears its expiry, or the
  // CDN refuses it, native asks the same `/p/egl/.../download-info` route itself,
  // on the launcher's own Fab API host with the launcher's token, and resumes the
  // file (D8). Native also calls `/p/egl` for the update check (decision 14), so
  // the old "native stays Fab-API-free" rule no longer holds; `/i/` stays off
  // limits to native either way.
  // Turn the FE's download-info endpoint into an absolute URL. settings.publicDomain
  // is a BARE HOST (e.g. "www.fab.com"), so the FE produces "www.fab.com/p/egl/..."
  // — host present, scheme absent. Cover absolute / protocol-relative /
  // root-relative / host-without-scheme / bare-path.
  function toAbsoluteUrl(u) {
    if (/^https?:\/\//i.test(u)) return u; // already absolute
    if (u.indexOf("//") === 0) return "https:" + u; // protocol-relative
    if (u.charAt(0) === "/") return window.location.origin + u; // root-relative
    if (/^[a-z0-9.-]+\.[a-z]{2,}(?::\d+)?(\/|$)/i.test(u)) return "https://" + u; // host w/o scheme
    return window.location.origin + "/" + u.replace(/^\/+/, ""); // bare path
  }

  // The file a download-info URL names, from its path
  // (`/p/egl/listings/{uid}/asset-formats/{format}/files/{fileId}/download-info`),
  // or null for any other shape. Only ids leave here: native rebuilds the URL on
  // its own host and refuses ids for another listing.
  function downloadInfoRef(absoluteUrl) {
    try {
      var path = new URL(absoluteUrl).pathname;
      var m = /\/p\/egl\/listings\/([^/]+)\/asset-formats\/([^/]+)\/files\/([^/]+)\/download-info\/?$/i.exec(
        path
      );
      if (!m) return null;
      return {
        listinguid: decodeURIComponent(m[1]),
        assetformat: decodeURIComponent(m[2]),
        fileid: decodeURIComponent(m[3]),
      };
    } catch (e) {
      return null;
    }
  }

  // `metadata` (a JSON string or object) with `_eglv2resolve` added, as a JSON
  // string; unchanged when there is no ref or it does not parse as an object.
  function withResolveRef(metadata, ref) {
    if (!ref) return metadata;
    try {
      var parsed = typeof metadata === "string" ? JSON.parse(metadata) : metadata;
      if (!parsed || typeof parsed !== "object" || Array.isArray(parsed)) return metadata;
      parsed._eglv2resolve = ref;
      return JSON.stringify(parsed);
    } catch (e) {
      return metadata;
    }
  }

  // Resolves to `{ url, ref }`: the signed file URL, and the file it was minted
  // for (with its expiry) when the endpoint's path names one.
  async function resolveDownloadUrl(downloadInfoUrl) {
    var u = toAbsoluteUrl(downloadInfoUrl);
    // The Fab /p/egl/* API authenticates with the launcher's EG1 user token as a
    // Bearer header (same as every other Fab API call the page makes via its
    // interceptor) — NOT cookies. We fetch from the webview (a real browser, so
    // Cloudflare doesn't block it) with that token, keeping native fab.com-free.
    var headers = { accept: "application/json" };
    var tp = tauriInvoke("bridge_get_access_token");
    var token = tp ? await tp : null;
    if (token) headers.authorization = "Bearer " + token;
    var resp = await fetch(u, { credentials: "include", headers: headers });
    if (!resp.ok) {
      throw new Error("download-info HTTP " + resp.status + " for " + u);
    }
    var data = await resp.json();
    var info = data && data.downloadInfo && data.downloadInfo[0];
    if (!info || !info.downloadUrl) {
      throw new Error("download-info response missing downloadUrl");
    }
    var ref = downloadInfoRef(u);
    if (ref && info.expires != null) ref.expires = String(info.expires);
    return { url: info.downloadUrl, ref: ref };
  }

  var fab = {
    // Internal dev flag (checked by the FE's isPluginApiFullyAvailable).
    webDevMode: false,

    // Exposed so the FE can call nativeCallbacks directly.
    nativeCallbacks: nativeCallbacks,

    // ---- Auth (real, via the neutral bridge_* commands) ----

    // The UE plugin auth-token path. The FE's onLoginSuccessful awaits this.
    getauthtoken: async function () {
      log("fab", "getauthtoken");
      var p = tauriInvoke("bridge_get_access_token");
      return p ? (await p) || "" : "";
    },

    // Deliberately always "" — the launcher never hands a refresh token to page
    // script (#1349). A refresh token mints new access tokens until it is
    // revoked, so disclosing one to a remote origin is account takeover that
    // survives sign-out; there is no backing command to invoke any more.
    //
    // Fab does not need it. `/p/authenticate` reads `refresh_token` only when
    // the Authorization token is NOT an `eg1~` token; ours is, so the server
    // mints its own Fab-scoped pair and ignores the field. UEFN already ships
    // this exact request, hardcoding `refreshToken: ''`.
    //
    // The accessor stays rather than being deleted so `EGL_1_0`'s
    // `getrefreshtoken?.()` still resolves to a string — dropping it would send
    // `undefined`, which is a shape we have not tested on the wire.
    getrefreshtoken: async function () {
      log("fab", "getrefreshtoken → \"\" (never exposed, #1349)");
      return "";
    },

    // ---- Pure-JS init / callbacks (no backend) ----

    registercallbacks: function (callbacks) {
      log("fab", "registercallbacks", Object.keys(callbacks || {}));
      Object.assign(nativeCallbacks, callbacks || {});
    },

    // The token's length, never the token (#1349). `log` writes to the Fab
    // page's own console, so anything that captures it — the page's error
    // reporting, an open devtools — would otherwise hold the account bearer.
    onLoginSuccessful: function (authToken) {
      log("fab", "onLoginSuccessful", {
        authTokenLength: typeof authToken === "string" ? authToken.length : 0,
      });
    },

    onLoginFailed: function (message) {
      log("fab", "onLoginFailed", { message: message });
    },

    // The FE's bootstrap handshake — `loadPluginApi()` awaits this before the Fab
    // app renders, keys its API-version registry on `api`, and reads `ue`,
    // `platform` and `supportedfeatures`. Every value is native-owned so
    // `platform` is the real OS (it was hardcoded "Windows"), `launcher` is the
    // real build version as v1's GetApiVersion reported, and `ue` is v1's
    // effective `0.0.0` rather than a claim to be a UE 5.5 editor.
    getapiversion: async function () {
      log("fab", "getapiversion");
      var p = tauriInvoke("fab_egl_get_api_version");
      return p ? await p : null;
    },

    login: function () {
      log("fab", "login");
      return Promise.resolve();
    },

    logout: function () {
      log("fab", "logout");
      return Promise.resolve();
    },

    // Native is the sole author of the whole EGLSettings object — there is no
    // template here to merge it into, deliberately. A template can only be
    // added to, so every row native prunes (a UE version with no installed
    // engine, a plugin with no block for this platform) came back alive.
    //
    // With it gone there is no fallback object either, and `null` is the right
    // answer: it fails visibly rather than rendering values nobody chose. That is
    // the call `getapiversion` and `getsignedinuser` already make here — see
    // `tauriInvoke`, where both kinds of null mean "nothing answered" and an IPC
    // error is a missing or rejected ACL grant.
    //
    // Where that `null` lands is NOT the settings page. Fab's first consumer is
    // `egl/utils/setEGLUserLocale.ts`, which destructures the result before the
    // app mounts — `core/entries/egl.ts` awaits it ahead of `createClientApp` —
    // so `null` is a TypeError there; its own try/catch downgrades that to a
    // console error and a session rendered in the default language. The app-wide
    // consumer is the `egl.getSettings` query, which tests `'targetplatform' in
    // response` on the raw value, and `in` on null throws too — so the loss
    // reaches every surface reading `EGLSettingsContext`, not one page.
    // Reachability is low: the command is effectively infallible short of a
    // capability regression.
    //
    // The `JSON.parse` below has that same shape and is deliberately unguarded.
    // A rejected promise is the loudest failure available here, and both ways of
    // softening it are worse: catching to return `null` throws the signal away,
    // and returning `s` with `plugins` still a string hands the page a shape it
    // reads as data.
    getsettings: async function () {
      log("fab", "getsettings");
      var p = tauriInvoke("fab_egl_get_settings");
      var s = p ? await p : null;
      if (!s) return null;
      // `plugins` crosses the IPC boundary as a JSON string (see the wire-shape
      // note in `commands/fab_egl.rs`).
      s.plugins = JSON.parse(s.plugins);
      return s;
    },

    // ---- Inert stubs — silence the non-auth sagas the FE boots. None of these
    //      touch the backend; they resolve/return empty so init doesn't throw.
    isenterprisemodeenabled: function () {
      log("fab", "isenterprisemodeenabled");
      return Promise.resolve(false);
    },
    openpluginsettings: function () {
      log("fab", "openpluginsettings");
      return Promise.resolve();
    },
    pluginopened: function () {
      log("fab", "pluginopened");
      return Promise.resolve();
    },
    verifylocallistings: function () {
      log("fab", "verifylocallistings");
      return Promise.resolve();
    },
    savesettings: function (settings) {
      log("fab", "savesettings");
      settings = settings || {};
      // The FE may send a partial EGLSettings; native persists only the fields
      // the launcher owns. Per plugin that is the pair the settings form owns —
      // `customsocketport` and `customexportlocation` — so the whole map is
      // forwarded, reduced to those two fields. Sending the plugin objects
      // verbatim would ship nine fields native recomputes and would let a
      // mistyped value in one of them fail the invoke, costing the user every
      // other field in the same partial save.
      //
      // No check happens on this side: everything here is remote page script, so
      // it is not enforcement, and duplicating a bound would only hide drift.
      // Native refuses an unknown plugin id, a port it would not export to, and
      // an export location no native folder dialog returned this session.
      //
      // A port is sent as a plain number, or null when the field is empty — the
      // page's number input hands us NaN there, via its own `Number.parseInt`.
      // It is NOT rounded here: refusing rather than truncating is native's rule
      // and it has to be able to see the value the user typed.
      var sent = settings.plugins || {};
      var plugins = {};
      for (var id in sent) {
        if (!Object.prototype.hasOwnProperty.call(sent, id)) continue;
        var row = sent[id] || {};
        var raw = row.customsocketport;
        var port = raw === null || raw === undefined || raw === "" ? Number.NaN : Number(raw);
        plugins[id] = {
          customsocketport: Number.isFinite(port) ? port : null,
          customexportlocation:
            typeof row.customexportlocation === "string" ? row.customexportlocation : null,
        };
      }
      // One `settings` argument, not six: native takes them as a single struct
      // (`FabSettingsEdit`), so the fields are named once, here.
      var p = tauriInvoke("fab_egl_save_settings", {
        settings: {
          downloadlocation: settings.downloadlocation,
          preferredformat: settings.preferredformat,
          preferredquality: settings.preferredquality,
          targetplatform: settings.targetplatform,
          downloadadditionalfiles: settings.downloadadditionalfiles,
          plugins: plugins,
        },
      });
      return p || Promise.resolve();
    },
    // Resolve the download-info endpoint to a signed file URL (in the webview,
    // with the session), then hand native that URL to stream into the
    // FabLibrary. Progress shows only in the launcher's download manager.
    // `metadata` is the JSON-stringified EGLMetadatas (passed through).
    downloadondemand: async function (url, metadata) {
      log("fab", "downloadondemand", url);
      var resolved = await resolveDownloadUrl(url);
      var p = tauriInvoke("fab_egl_download_ondemand", {
        url: resolved.url,
        metadata: withResolveRef(metadata, resolved.ref),
      });
      return p || Promise.resolve();
    },
    // Deprecated alias — same native path as downloadondemand.
    download: async function (url, metadata) {
      log("fab", "download", url);
      var resolved = await resolveDownloadUrl(url);
      var p = tauriInvoke("fab_egl_download_ondemand", {
        url: resolved.url,
        metadata: withResolveRef(metadata, resolved.ref),
      });
      return p || Promise.resolve();
    },
    // Bulk download: the FE passes a JSON-stringified BulkDownloadElement[], each
    // `{ downloadurl, metadatas }`. `downloadurl` is the SAME
    // `/p/egl/.../download-info` endpoint downloadondemand receives, so every entry
    // goes through resolveDownloadUrl and then the same native command — bulk is N
    // ondemand downloads, not a separate native path. `metadatas` is an object here
    // (not pre-stringified the way downloadondemand's arg is), so stringify it.
    //
    // SEQUENTIAL on purpose: each entry costs one authenticated /p/egl/* round trip
    // from this page, and fanning them out is a burst against an API Cloudflare
    // already scrutinises. The list is short (the FE panel commits one selection at
    // a time today) so the latency cost is nil, and a resolve that fails is logged
    // and skipped rather than aborting the batch — the surviving entries still queue.
    downloadbulk: async function (params) {
      var elements = [];
      try {
        var parsed = typeof params === "string" ? JSON.parse(params) : params;
        if (Array.isArray(parsed)) elements = parsed;
      } catch (e) {
        console.error(
          "%c[fab-bridge]",
          "color:#ef4444;font-weight:bold",
          "downloadbulk: unparseable params:",
          e
        );
      }
      log("fab", "downloadbulk", elements.length);
      for (var i = 0; i < elements.length; i++) {
        var el = elements[i] || {};
        try {
          var resolved = await resolveDownloadUrl(el.downloadurl);
          var meta =
            typeof el.metadatas === "string" ? el.metadatas : JSON.stringify(el.metadatas);
          var p = tauriInvoke("fab_egl_download_ondemand", {
            url: resolved.url,
            metadata: withResolveRef(meta, resolved.ref),
          });
          if (p) await p;
        } catch (e) {
          console.error(
            "%c[fab-bridge]",
            "color:#ef4444;font-weight:bold",
            "downloadbulk: skipped entry " + i + ":",
            e
          );
        }
      }
    },
    // Download a pre-resolved UE Fab asset (pack / plugin / project) through the
    // launcher's chunk pipeline. Unlike downloadondemand, the FE has ALREADY
    // resolved the download info: `listings` is a JSON array whose elements carry
    // the signed manifest `downloadurl`, the CDN `distributionpointbaseurls`, and
    // the namespace/item/artifact ids — so there is nothing to resolve here, we
    // hand both payloads straight to native. Both args arrive JSON-stringified
    // (window-ue-contract §6b); coerce defensively in case a caller passes objects.
    downloadunreallistings: function (listings, metadata) {
      log("fab", "downloadunreallistings");
      var listJson = typeof listings === "string" ? listings : JSON.stringify(listings);
      var metaJson = typeof metadata === "string" ? metadata : JSON.stringify(metadata);
      // Every caller of this method is a target action: a UE-format listing has no
      // plain "Download" on fab.com (the quick action and the panel button both end
      // here). `metadata.target` is NOT a signal — the quick action passes the
      // user's preferred DCC export plugin, usually null. So native always STASHES
      // the resolved inputs and opens the launcher's picker FIRST; nothing is
      // downloaded until the user confirms a target, and then only the one build
      // that target needs (none at all when that build is already on disk).
      var pa = tauriInvoke("fab_egl_prepare_add_to_project", { listings: listJson, metadata: metaJson });
      return pa || Promise.resolve();
    },
    // Download + install / install / remove a DCC plugin. `target` is the manifest
    // key (an EGLPlugin string: "blender" / "maya" / "3dsmax" / "cinema4d" / "unity").
    // Progress + status flow back via the setdownloadprogressplugin /
    // setinstallprogressplugin / settingsupdated nativeCallbacks.
    // The three verbs are one `fab_egl_plugin` command taking an action; the
    // page-facing names stay as they are, because they are Fab's contract.
    downloadplugin: function (target) {
      log("fab", "downloadplugin", target);
      var p = tauriInvoke("fab_egl_plugin", {
        target: pluginTargetId(target),
        action: "download",
      });
      return p || Promise.resolve();
    },
    installplugin: function (target) {
      log("fab", "installplugin", target);
      var p = tauriInvoke("fab_egl_plugin", { target: pluginTargetId(target), action: "install" });
      return p || Promise.resolve();
    },
    removeplugin: function (target) {
      log("fab", "removeplugin", target);
      var p = tauriInvoke("fab_egl_plugin", { target: pluginTargetId(target), action: "remove" });
      return p || Promise.resolve();
    },
    // Export a downloaded listing to a DCC (Blender) over TCP. `metadata` is the
    // JSON-stringified EGLExportMetadatas (tagged on `type`). Native resolves the
    // on-disk file, builds the EGL-V1 payload, and sends it to the DCC socket.
    exportasset: function (listingUid, metadata) {
      log("fab", "exportasset", listingUid);
      var p = tauriInvoke("fab_egl_export_asset", { listinguid: listingUid, metadata: metadata });
      return p || Promise.resolve();
    },
    // Bulk export: the FE passes a JSON-stringified ExportBulkElement[] (one DCC
    // target across the batch). Native resolves each on-disk asset, builds one
    // payload array, and ships it to the DCC socket in a single connection.
    exportlistingbulk: function (params) {
      log("fab", "exportlistingbulk");
      var p = tauriInvoke("fab_egl_export_bulk", { params: params });
      return p || Promise.resolve();
    },
    localdownload: function () {
      log("fab", "localdownload");
      return Promise.resolve();
    },
    getlistings: function (userId, uids) {
      log("fab", "getlistings");
      var p = tauriInvoke("fab_egl_get_listings", { userid: userId, listings: uids || [] });
      if (!p) return Promise.resolve([]);
      // Native returns each OfflineListing as a JSON string — parse them.
      return p.then(function (arr) {
        return (arr || [])
          .map(function (s) {
            try {
              return JSON.parse(s);
            } catch (e) {
              return null;
            }
          })
          .filter(Boolean);
      });
    },
    getlocallistings: function () {
      log("fab", "getlocallistings");
      return Promise.resolve({ version: 0, locallistings: [] });
    },
    searchlocallistings: function (params) {
      log("fab", "searchlocallistings");
      params = params || {};
      var args = {
        userid: params.userid,
        q: params.q,
        page:
          typeof params.page === "string"
            ? parseInt(params.page, 10) || 0
            : params.page || 0,
        itemperpage: params.itemperpage,
        formats: []
          .concat(params.formats || [])
          .filter(function (f) {
            return typeof f === "string";
          }),
        sortby: typeof params.sortby === "string" ? params.sortby : null,
      };
      var p = tauriInvoke("fab_egl_search_local_listings", args);
      var empty = { hasnextpage: false, pagenumber: 0, results: [] };
      if (!p) return Promise.resolve(empty);
      return p.then(function (res) {
        res = res || empty;
        res.results = (res.results || [])
          .map(function (s) {
            try {
              return JSON.parse(s);
            } catch (e) {
              return null;
            }
          })
          .filter(Boolean);
        return res;
      });
    },
    getprojectlistings: function () {
      log("fab", "getprojectlistings");
      return Promise.resolve({ version: 0, projectlistings: [] });
    },
    removelocallisting: function (id) {
      log("fab", "removelocallisting", id);
      var p = tauriInvoke("fab_egl_remove_local_listing", { id: id });
      return p || Promise.resolve();
    },
    showlistingondisk: function (path) {
      log("fab", "showlistingondisk", path);
      var p = tauriInvoke("fab_egl_show_listing_on_disk", { path: path });
      return p || Promise.resolve();
    },
    // Offered by the FE's `export-warning` toast. Takes no argument by design:
    // native owns the log path, so the page cannot name one.
    showlogs: function () {
      log("fab", "showlogs");
      var p = tauriInvoke("fab_egl_show_logs");
      return p || Promise.resolve();
    },
    getfolder: async function () {
      log("fab", "getfolder");
      // Pure: native records the path as user-picked so savesettings may persist
      // it, but does not decide WHICH setting it belongs to — the page owns that
      // (one picker serves several Browse buttons). "" on cancel.
      var p = tauriInvoke("fab_egl_pick_folder");
      if (!p) return "";
      return (await p) || "";
    },

    // -- navigation / clipboard / drag / export the Fab FE may call during
    //    render or interaction. Several are deliberately inert, but they MUST
    //    exist: `geturlhistory` is read by the Fab router during render, and
    //    its absence threw `window.ue.fab.geturlhistory is not a function`,
    //    crashing React Router. Its empty answer is the intended one — REQ-NAV-036
    //    gives the launcher's own router the history, so the page has none.
    //    `exportlisting` / `exportquixellisting` / `exportmetahumanlisting` are
    //    log-only because the Fab frontend marks all three
    //    `@deprecated use exportAsset instead`, and `exportasset` is wired.
    geturlhistory: function () {
      log("fab", "geturlhistory");
      return Promise.resolve({ currentindex: 0, urls: [] });
    },
    openurlinbrowser: function (url) {
      log("fab", "openurlinbrowser", url);
      window.open(url, "_blank");
    },
    copytoclipboard: function (content) {
      log("fab", "copytoclipboard");
      if (navigator.clipboard) navigator.clipboard.writeText(content).catch(function () {});
    },
    dragstart: function () {
      log("fab", "dragstart");
      return Promise.resolve();
    },
    ondraginfosuccess: function () {
      log("fab", "ondraginfosuccess");
    },
    ondraginfofailure: function () {
      log("fab", "ondraginfofailure");
    },
    addtoproject: function () {
      log("fab", "addtoproject");
    },
    setpreferredqualitytier: function () {
      log("fab", "setpreferredqualitytier");
    },
    exportlisting: function () {
      log("fab", "exportlisting");
    },
    exportquixellisting: function () {
      log("fab", "exportquixellisting");
    },
    exportmetahumanlisting: function () {
      log("fab", "exportmetahumanlisting");
    },
    focusincontentbrowser: function () {
      log("fab", "focusincontentbrowser");
    },
    openpluginlocation: function () {
      log("fab", "openpluginlocation");
    },

    // -- writable callback slots the FE assigns --
    settingsupdated: function () {},
    logevent: function (payload) {
      log("fab", "logevent", payload);
    },
  };

  // ---------------------------------------------------------------------------
  // window.ue.common — signed-in user (the critical auth call)
  // ---------------------------------------------------------------------------

  var common = {
    // Resolves to `{ accesstoken }`, or null when signed out.
    //
    // ONE FIELD, deliberately (#1349). This used to invoke
    // `bridge_get_signed_in_user` and hand Fab the whole `EpicUser` — account
    // id, display name, given name, account country and EMAIL — and Fab reads
    // none of it. Its only consumer is `EGL_1_0`'s `authenticateUser`, which
    // does `getUser().then((user) => onLoginSuccessful(user.accesstoken))`; the
    // account id it passes back into `fab.getlistings` comes from its OWN
    // `/i/users/me` session (`services/Api/egl.ts`), never from here. So the
    // PII was shipped across an origin boundary to be dropped on the floor.
    // The Store is the surface that genuinely reads those fields (Diesel's
    // `account.sagas.ts::fetchAccountInfoFromBridge`), and it still gets them.
    //
    // Composed from `bridge_get_access_token` rather than trimmed server-side,
    // so `bridge_get_signed_in_user` is not granted to this origin AT ALL —
    // `fab-bridge.json` drops the permission, which is what makes the PII
    // unreachable from fab.com under XSS rather than merely unsent.
    //
    // Null-on-signed-out is preserved: the command answers "" with no session,
    // and `authenticateUser` gates on the object being truthy, so returning
    // null is what stops it POSTing an empty token to `/p/authenticate`.
    getsignedinuser: async function () {
      log("common", "getsignedinuser");
      var p = tauriInvoke("bridge_get_access_token");
      if (!p) return null;
      var token = (await p) || "";
      return token ? { accesstoken: token } : null;
    },

    launchexternalurl: function (url) {
      log("common", "launchexternalurl", url);
      window.open(url, "_blank");
    },
  };

  // ---------------------------------------------------------------------------
  // window.ue.launcher — inert sign-in / social stubs.
  // ---------------------------------------------------------------------------

  var launcher = {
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
  };

  // ---------------------------------------------------------------------------
  // Remaining inert namespaces — empty/resolved values so the FE init doesn't
  // throw probing them. None touch the backend.
  // ---------------------------------------------------------------------------

  var history = {
    pushfaburlhistory: function (url) {
      log("history", "pushfaburlhistory", url);
    },
  };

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
  };

  var downloadmanager = {
    openwindow: function (url) {
      log("downloadmanager", "openwindow", url);
    },
  };

  var downloadsettings = {
    choosevaultcachelocation: async function () {
      log("downloadsettings", "choosevaultcachelocation");
      // Open a native folder picker; persist the chosen path as the FabLibrary
      // download location (savesettings owns persistence) and return it.
      // Fab's Download tab does not save it itself: it re-reads getsettings.
      var p = tauriInvoke("fab_egl_pick_folder");
      if (!p) return "";
      var picked = (await p) || "";
      if (picked) {
        // The command takes ONE `settings` argument; a bare `downloadlocation`
        // fails the invoke before it runs, and the pick is lost (#6085).
        var sp = tauriInvoke("fab_egl_save_settings", { settings: { downloadlocation: picked } });
        if (sp) await sp;
      }
      return picked;
    },
  };

  // ---------------------------------------------------------------------------
  // window.ue.social is deliberately NOT exposed.
  //
  // It carried one method, `getversion`, and it was the last invented data in
  // this file — a hardcoded `"1.0.0"` beside a Windows OS string on every
  // platform, the same defect an earlier commit fixed in `getapiversion`.
  //
  // It had exactly one consumer, and that consumer is now unreachable. The chain
  // was `EGL_1_0`'s `getVersion` → `egl/components/EGLMenu/EGLMenu.tsx`, which
  // read one field (`version`, through `isValidatedVersion(version, '1.0.1')`)
  // to decide whether its left menu offered a Social item. `hostnavigation`
  // means that menu never renders here, and nothing else in
  // `emporium/emporium-fab` touches `window.ue.social` at all (checked
  // 2026-09-10). The other four fields never had a reader.
  //
  // Absence is not neutral, so it is worth knowing which way it falls: with the
  // namespace gone `getVersion` takes its own fallback, `version: '1.0.1'`,
  // which SHOWS the Social item where our `1.0.0` hid it. That only matters if
  // `hostnavigation` is ever turned off, and the item would then be a dead
  // affordance, since `launcher.showsocial` above is an inert stub. Re-adding
  // this method is not the fix for that — a real version needs a native command,
  // because this file must not author the value.
  // ---------------------------------------------------------------------------

  // ---------------------------------------------------------------------------
  // WebMarketplace / PurchaseFlow — buying a listing.
  //
  // We DELIBERATELY do NOT expose these. Fab owns its own transaction semantics
  // (merchant group, sales channel, seller of record, tax, payout), so the
  // launcher stays out of the middle: presentation and transport only. This is
  // the opposite of `store-bridge.js`, and the difference is intentional.
  //
  // Which of Fab's two checkouts runs is decided by a FAB-side feature flag
  // (`ff_egl_revamp_checkout`) that the launcher cannot see or influence:
  //
  //   `usePurchaseLegacy` — CONFIRMED (live, 2026-06-14). The
  //   `epic-launcher-integration` lib renders its OWN in-page iframe
  //   (`#webPurchaseContainer` → `fab.com/payment/web/purchase?offers=…`) and owns
  //   `WebMarketplace.RequestPurchaseV2` + `PurchaseFlow.RequestClose`. Its
  //   swap/merge dance only lets the lib take over when `window.ue.WebMarketplace`
  //   is ABSENT at click time. Omitting these is exactly what makes that work: the
  //   lib builds the correct same-origin checkout URL with the commerce fields
  //   native can't reconstruct, and handles completion itself.
  //
  //   `usePurchaseNext` — the revamped flow. It clears `window.ue` only for
  //   `type=plugin`, and our entry is `egl`, so the lib never installs its web mock
  //   and `requestPurchaseV2` hard-rejects with "webMarketplace not found" before
  //   any payment page renders (#2755). Adding `WebMarketplace` ourselves would
  //   NOT fix that — the lib's matching `PurchaseFlow` would still be missing, and
  //   the launcher would be asserting commerce fields it does not own. What DOES
  //   fix it is `forcePaymentWebMock` below.
  //
  // See `docs/guides/guide-fab-purchase.md` for the full chain.
  // ---------------------------------------------------------------------------

  // ---------------------------------------------------------------------------
  // forcePaymentWebMock — opt in to the checkout lib's web mock (#2755).
  //
  // `epic-launcher-integration`'s `configureWindowForWeb()` only installs
  // `WebMarketplace` / `PurchaseFlow` onto a `window.ue` IT created, which it
  // recognises by its own `__mockedBy` tag. Ours is a native bridge and carries no
  // such tag, so on the revamped checkout the lib backs off and
  // `requestPurchaseV2` rejects with "webMarketplace not found" before any payment
  // page renders. Fab's `purchaseBridge.ts` sidesteps this by deleting `window.ue`
  // first, but only for `type=plugin` — our entry is `egl`, so that never runs.
  //
  // This flag is the library's own supported answer to exactly that situation
  // (`WebPurchaseIntegration.js`: `root.forcePaymentWebMock === true && (!root.ue
  // .__mocked || …)`). It re-runs the mock setup as a SPREAD over our object, so
  // every namespace assembled below survives and the two purchase objects are
  // added on top. The lib also propagates the flag into the checkout iframe, so
  // the nested flow is covered.
  //
  // Set before `window.ue` deliberately: order does not matter to the lib (it
  // reads both at import time, long after this document-start script), but the
  // flag is the reason the assembly below survives contact with it.
  //
  // What this does NOT do: it selects Fab's own WEB checkout, the same one
  // `usePurchaseLegacy` renders. Native still never sees `merchantGroup` or
  // `salesChannel`, so the trust boundary is unchanged — we are choosing which of
  // Fab's two checkouts runs, not implementing one.
  // ---------------------------------------------------------------------------
  window.forcePaymentWebMock = true;

  // ---------------------------------------------------------------------------
  // Assemble window.ue
  // ---------------------------------------------------------------------------

  window.ue = {
    fab: fab,
    common: common,
    launcher: launcher,
    history: history,
    productinfo: productinfo,
    downloadmanager: downloadmanager,
    downloadsettings: downloadsettings,
  };

  // ---------------------------------------------------------------------------
  // The launcher's own left nav, account control and back/forward arrows used to
  // be duplicated by Fab's copies, which this file and two sibling scripts
  // deleted after render — a `nav[aria-label="…"]` removal plus a
  // `*{--EGLMenu_width:0px}` override here, `fab-hide-user-badge.js` for the
  // badge and `fab-hide-history-nav.js` for the arrows.
  //
  // All of it is gone. `getapiversion()` now answers
  // `supportedfeatures.hostnavigation: true` (see `FabSupportedFeatures` in
  // `commands/fab_egl.rs`) and Fab never renders those controls in the first
  // place — EMP-22457, issue #3184. The old approach was already broken: the
  // nav selector matched an English `aria-label`, so on a non-English Fab the
  // nav survived while the width override still fired and overlapped the
  // toolbar.
  // ---------------------------------------------------------------------------

  console.log(
    "%c[fab-bridge] window.ue Fab bridge injected",
    "color:#22c55e;font-weight:bold"
  );
})();
Locale switch: no Fab URL to reload; the Fab page keeps its languageReloading Fab webview for the new language@