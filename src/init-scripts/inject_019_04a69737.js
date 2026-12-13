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
/**
 * In-page navigation signal for the page-load spinner, shared by the Store and Fab
 * webviews.
 *
 * The backend already reports full page loads. A move inside the Store or Fab
 * single-page app (a route change, no new document) fires none of those hooks, so
 * this script reports it: a click on a link to another page of the same site, or
 * a `history.pushState` or `popstate` that changes the path, is the start, and
 * the load is over once the page has finished requesting resources for a moment.
 * The click matters: the app only pushes the new path once its data has arrived,
 * so waiting for it would show the indicator when the wait is nearly over. The page gives no "my data has arrived" signal, so the
 * end is a guess, capped so the spinner can never stick.
 *
 * The host only draws a spinner for the tab it is looking at, and the command is bound
 * to the calling webview, so a page cannot signal for another surface.
 */

(function () {
  "use strict";
  // wry drops Tauri's `for_main_frame_only` on Windows; see `init_script_frame_guard.rs`.
  if (window.top !== window.self) return;

  var QUIET_MS = 400;
  var MAX_MS = 10000;
  /** How long a click waits for its route change before the load is called off. */
  var CLICK_GRACE_MS = 5000;
  var loading = false;
  /** Started by a click, the route change not seen yet: resource requests don't end it. */
  var awaitingRoute = false;
  var quietTimer = 0;
  var capTimer = 0;

  function notify(started) {
    var internals = window.__TAURI_INTERNALS__;
    if (!internals || typeof internals.invoke !== "function") return;
    try {
      var p = internals.invoke("bridge_notify_content_load", { started: started });
      if (p && typeof p.catch === "function") p.catch(function () {});
    } catch (e) {}
  }

  function finish() {
    if (!loading) return;
    loading = false;
    clearTimeout(quietTimer);
    clearTimeout(capTimer);
    notify(false);
  }

  function armQuietTimer() {
    clearTimeout(quietTimer);
    quietTimer = setTimeout(finish, QUIET_MS);
  }

  function start(fromClick) {
    if (!loading) {
      loading = true;
      notify(true);
    }
    awaitingRoute = fromClick;
    clearTimeout(quietTimer);
    if (!fromClick) armQuietTimer();
    clearTimeout(capTimer);
    capTimer = setTimeout(finish, fromClick ? CLICK_GRACE_MS : MAX_MS);
  }

  try {
    new PerformanceObserver(function () {
      if (loading && !awaitingRoute) armQuietTimer();
    }).observe({ type: "resource" });
  } catch (e) {}

  var lastPath = location.pathname + location.search;
  function onRouteChange() {
    var path = location.pathname + location.search;
    if (path === lastPath) return;
    lastPath = path;
    // A move while the document is still loading (hydration redirects) belongs to
    // the full load, which the host already reports, unless a click is waiting for it.
    if (document.readyState !== "complete" && !awaitingRoute) return;
    start(false);
  }

  function pathOf(url) {
    return url.pathname + url.search;
  }

  document.addEventListener(
    "click",
    function (e) {
      if (e.button !== 0 || e.metaKey || e.ctrlKey || e.shiftKey || e.altKey) return;
      var link = e.target && e.target.closest ? e.target.closest("a[href]") : null;
      if (!link || (link.target && link.target !== "_self") || link.hasAttribute("download")) return;
      var url;
      try {
        url = new URL(link.href, location.href);
      } catch (err) {
        return;
      }
      // Another site may open in the browser, and a hash link loads nothing.
      if (url.origin !== location.origin || pathOf(url) === pathOf(location)) return;
      start(true);
    },
    true
  );

  var pushState = history.pushState;
  history.pushState = function () {
    var result = pushState.apply(this, arguments);
    onRouteChange();
    return result;
  };
  window.addEventListener("popstate", onRouteChange);
})();
fabFab child webview addedEmbedded fab webview created; waiting for page load before reveal