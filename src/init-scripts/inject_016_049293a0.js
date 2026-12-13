/**
 * Checkout Bridge — minimal `window.ue` injected into the checkout overlay tab.
 *
 * Injected as a Tauri `initialization_script` into the `checkout-overlay`
 * webview. UNLIKE the store bridge, this exposes NO authentication methods
 * (`getaccesstoken` / `getsignedinuser` / refresh token) — the checkout document
 * is authenticated by the `Authorization: Bearer` header injected on the
 * navigation (see `commands/checkout.rs`), NOT by a page-readable token. Keeping
 * this bridge auth-free is deliberate: the checkout flow can navigate to
 * payment-processor origins (paypal/adyen/stripe/cloudflare), and a token-bearing
 * bridge reachable from those origins on a money path would be a leak risk. There
 * is nothing here to leak.
 *
 * The ONLY purpose is the completion signal: the launcher-hosted checkout page
 * calls `window.ue.purchaseflow.requestclose(reason)` (and historically
 * `webmarketplace.requestpurchase` resolves) to tell the host "I'm done, close
 * me." Without this, the page finishes (entitlement granted) but the host never
 * learns to tear the overlay down and re-reveal the store — leaving a black hole.
 * Its one other call is a data-free first-paint report the host reveals the
 * overlay on (see `reportFirstPaint` below); it exposes nothing to the page.
 *
 * The receipt (#7112): once the order completes, the page asks
 * `purchaseflow.getapiversion()` and, from "1.1" on, hands the completed order
 * to `purchaseflow.receipt(receipt)` about 3 s before its `requestclose`. v1
 * completed the purchase on that receipt, whatever the close said; the backend
 * validates it and only lets it decide what the launcher reports. `iswebflow`
 * stays unset, as in v1's launcher.
 *
 * Reason vocabulary (v1 `RequestCloseReasonType`, ref-store-bridge-v1.md):
 *   WasSuccessful | UserCanceled | PurchaseFailed | LoadFailure
 *
 * LOGGING: this bridge logs liberally to the WebView console (injection,
 * each method entry, invoke dispatch + result/rejection, the reason
 * normalization decision) to make the completion handshake debuggable from a
 * tester's console. Everything goes through `console.debug` (filtered out of
 * the console at the default level, so a shipped build's console stays quiet
 * unless a tester opts into Verbose). It is AUTH-FREE so there is no token to
 * leak; it logs the close `reason` enum string, never a receipt's contents
 * (its order id is the checkout URL's `orderId`, which stays out of the log).
 */

(function () {
  "use strict";
  // #2999: wry drops Tauri's `for_main_frame_only` on Windows, so this script
  // otherwise runs in EVERY frame, cross-origin third-party ones included.
  // Implement the flag ourselves. Same guard as `chat-focus-forward.js`.
  if (window.top !== window.self) return;

  // Liberal diagnostic breadcrumb. Plain console.debug so it's filterable in
  // the WebView console and stripped from default log levels. Never carries a
  // token (this bridge is auth-free).
  function debug() {
    try {
      var args = ["%c[checkout-bridge]", "color:#22c55e"];
      for (var i = 0; i < arguments.length; i++) args.push(arguments[i]);
      console.debug.apply(console, args);
    } catch (e) {}
  }

  /**
   * Invoke a Tauri command. Returns null synchronously when the Tauri bridge
   * isn't present (so the caller can fall back to a resolved promise and never
   * hang). Otherwise returns a Promise resolving to the result, or null on IPC
   * rejection — the rejection is logged loudly first so a failed completion
   * signal is never silent.
   */
  function tauriInvoke(cmd, args, quiet) {
    var bridge = window.__TAURI_INTERNALS__;
    if (!bridge || typeof bridge.invoke !== "function") {
      debug("invoke('" + cmd + "') skipped — no Tauri transport present");
      return null;
    }
    debug("invoke('" + cmd + "') dispatch", quiet ? "" : args);
    return bridge.invoke(cmd, args).then(
      function (result) {
        debug("invoke('" + cmd + "') resolved", result);
        return result;
      },
      function (err) {
        console.error("[checkout-bridge] invoke('" + cmd + "') failed:", err);
        return null;
      }
    );
  }

  // Mark this as a launcher-hosted page (the storefront's client gate, same as
  // the store bridge).
  window.__isLauncher = true;

  // Normalize whatever the page passes (string reason, or an object with a
  // reason/closeReason field) to a plain string the backend maps.
  function normalizeReason(arg) {
    if (typeof arg === "string") return arg;
    if (arg && typeof arg === "object") {
      return String(arg.reason || arg.closeReason || arg.CloseReason || "");
    }
    return "";
  }

  function requestClose(arg) {
    debug("purchaseflow.requestclose entry — raw arg type:", typeof arg);
    var reason = normalizeReason(arg);
    debug("purchaseflow.requestclose — normalized reason:", JSON.stringify(reason));
    // Fire-and-forget: the backend resolves the checkout outcome and tears the
    // overlay down. The page may `await` this — we must ALWAYS hand back a
    // resolved promise so the host never hangs:
    //   - no transport  → tauriInvoke returns null → resolve below;
    //   - IPC rejects    → tauriInvoke's onRejected swallows to null (logged
    //                       as an error first) → the chained .then resolves;
    //   - IPC resolves   → resolve with the result.
    // The completion semantics (success vs cancel vs failure) are carried by
    // the `reason` enum the page passed; the backend authoritatively maps it.
    // A delivery failure here must not block teardown, but it IS logged so a
    // dropped close signal is diagnosable.
    var p = tauriInvoke("bridge_checkout_complete", { reason: reason });
    if (!p) {
      debug("purchaseflow.requestclose — no transport, resolving locally so host never hangs");
      return Promise.resolve();
    }
    return p.then(function (result) {
      debug("purchaseflow.requestclose — completion signal delivered", result);
      return result;
    });
  }

  // The receipt goes to the backend as the page sent it; Rust validates the
  // shape and the sender. Always resolves, so the page's close still follows.
  function receipt(obj) {
    debug("purchaseflow.receipt entry — arg type:", typeof obj);
    var p = tauriInvoke("bridge_checkout_receipt", { receipt: obj === undefined ? null : obj }, true);
    return p ? p.then(function () {}) : Promise.resolve();
  }

  // The bridge version the page reads before calling `receipt`; v1 answered "1.1".
  function getApiVersion() {
    return Promise.resolve("1.1");
  }

  var purchaseflow = {
    requestclose: requestClose,
    RequestClose: requestClose,
    receipt: receipt,
    Receipt: receipt,
    getapiversion: getApiVersion,
  };

  // The overlay only exposes `purchaseflow` — completion is signaled via
  // `purchaseflow.requestclose(reason)`, which carries the ACTUAL outcome, and
  // a completed order's `purchaseflow.receipt`, which the backend checks.
  //
  // We deliberately DO NOT expose a `webmarketplace.requestpurchase` here that
  // hard-codes success: an overlay page that merely *invokes* requestpurchase
  // (not completes a purchase) must not be able to drive a `Purchased` receipt
  // (AC-STORE-PUR-006). The launcher-mode store's purchase entry point lives on
  // the STORE webview (store-bridge.js), not inside the checkout overlay; the
  // overlay's job is just to run the hosted checkout and call requestclose.

  window.ue = {
    purchaseflow: purchaseflow,
    PurchaseFlow: purchaseflow,
  };

  // First-paint report — the overlay's REVEAL trigger (#3067). The host loads
  // the overlay off-screen and shows it once the page has painted, so the user
  // never sees the engine's blank canvas. Not gated on visibility (the host is
  // still deciding whether to show us), and nothing is exposed on `window.ue`.
  // FCP (Paint Timing, Chromium + Safari 14.1+) only: the host's own page-load
  // event and a timer cover an engine that never reports one. Carries no data
  // beyond the fixed label; the host checks it against the calling webview.
  (function reportFirstPaint() {
    if (location.protocol === "about:") return;
    try {
      var observer = new PerformanceObserver(function (list) {
        var entries = list.getEntries();
        for (var i = 0; i < entries.length; i++) {
          if (entries[i].name === "first-contentful-paint") {
            observer.disconnect();
            debug("first contentful paint at", Math.round(entries[i].startTime) + "ms");
            tauriInvoke("bridge_notify_content_painted", { label: "checkout" });
            return;
          }
        }
      });
      observer.observe({ type: "paint", buffered: true });
    } catch (e) {
      debug("first-paint observer unavailable:", e);
    }
  })();

  debug(
    "%cwindow.ue (auth-free) injected — exposed namespaces:",
    "color:#22c55e;font-weight:bold",
    Object.keys(window.ue).join(", ")
  );
})();
TCheckout overlay loading off-screen; reveal waits for first paint or load (fallback 