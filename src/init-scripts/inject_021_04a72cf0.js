(() => {
  // #2999: wry drops Tauri's `for_main_frame_only` on Windows, so this script
  // otherwise runs in EVERY frame, cross-origin third-party ones included.
  // Implement the flag ourselves. Same guard as `chat-focus-forward.js`.
  if (window.top !== window.self) return;
  // Registered as an init script and re-run at page-load start; the first run
  // owns the document.
  if (window.__eglEgsHostShell) return;

  // EGS v2's host-shell contract (#3401). EGS serves a launcher-adapted document
  // for our `EGSHostShell/1` UA token, marks it with HOST_MARK on <html>, draws
  // no chrome of its own and reads its side gutter from the host. Pages EGS has
  // not adapted, and Diesel pages, carry no mark, so the rule matches nothing
  // there.

  // EGS spends the gutter on both sides of the width left of the 12px scrollbar,
  // so the right side gets the scrollbar on top of it. The body's left padding
  // gives the left side the same 12px: with the webview 8px inside the card, both
  // sides read as the launcher's 48px. Physical, not logical: Chromium keeps the
  // viewport scrollbar on the right in RTL too. Held to STORE_GUTTER_RIGHT and
  // CONTENT_SCROLLBAR_LANE by content-gutter-parity.test.ts (#2155).
  const GUTTER = 28;
  const SCROLLBAR_LANE = 12;

  const STYLE_ID = '__egl_egs_host_shell';
  const HOST_MARK = 'data-egs-host-shell';
  // v2's launcher shell: present on every v2 launcher page, never on Diesel.
  const SHELL = 'egs-ui-launcher';
  const CSS =
    'html[' + HOST_MARK + '] { --egs-host-gutter: ' + GUTTER + 'px; }' +
    'html[' + HOST_MARK + '] body { padding-left: ' + SCROLLBAR_LANE + 'px; }';

  // Whether the style is in.
  function apply() {
    const root = document.documentElement;
    if (!root) return false;
    if (!document.getElementById(STYLE_ID)) {
      const style = document.createElement('style');
      style.id = STYLE_ID;
      style.textContent = CSS;
      (document.head || root).appendChild(style);
    }
    return true;
  }

  window.__eglEgsHostShell = {
    // Read by store-bridge.js's social.getversion (L8). Asked per call: a v2
    // document can mount its shell after parsing.
    isEgsV2() {
      return document.getElementsByClassName(SHELL).length > 0;
    },
  };

  if (!apply()) {
    // No <html> yet: wait for it, so the style lands before the first paint.
    const obs = new MutationObserver(() => {
      if (apply()) obs.disconnect();
    });
    obs.observe(document, { childList: true, subtree: true });
  }
})();
// The store's access-token header (#3401, L6): keep the store host free of
// service workers.
//
// A service worker that controls the page answers its navigations through a
// navigation-preload request, and WebView2 raises WebResourceRequested for none
// of those, so the document goes out without the launcher's Authorization
// header and EGS v2 renders signed out. Registered in every store webview on
// Windows and macOS (`commands::store_auth`), and wrapped by
// `gate_store_script`, so it runs on store hosts only.
(() => {
  if (window.top !== window.self) return;
  const sw = navigator.serviceWorker;
  if (!sw) return;

  const refuse = () =>
    Promise.reject(
      new DOMException("Service workers are disabled in the launcher store", "SecurityError"),
    );
  try {
    Object.defineProperty(sw, "register", { value: refuse, configurable: true });
  } catch (_) {
    sw.register = refuse;
  }

  // A page a worker served went out without the header: once the workers are
  // gone, load it again from the network. The session flag stops a loop if an
  // unregister does not stick.
  const RELOADED = "egl-sw-reloaded";
  const controlled = !!sw.controller;
  sw.getRegistrations()
    .then((regs) => Promise.all(regs.map((r) => r.unregister())).then(() => regs.length))
    .then((count) => {
      if (count === 0) return;
      console.info("[egl] store service workers unregistered:", count, "controlled:", controlled);
      if (!controlled || sessionStorage.getItem(RELOADED)) return;
      sessionStorage.setItem(RELOADED, "1");
      location.reload();
    })
    .catch(() => {});
})();
egs-host-shellInjecting store window.ue auth bridge init-scriptSStore bridge script unavailable; loading store without window.ue auth bridge error=