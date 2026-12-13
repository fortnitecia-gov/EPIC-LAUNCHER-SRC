(() => {
  // #2999: wry drops Tauri's `for_main_frame_only` on Windows, so this script
  // otherwise runs in EVERY frame, cross-origin third-party ones included.
  // Implement the flag ourselves. Same guard as `chat-focus-forward.js`.
  if (window.top !== window.self) return;
  const STYLE_ID = 'egl-fab-header-tune';
  const HEADER_HEIGHT = 80;
  function inject() {
    if (document.getElementById(STYLE_ID)) return;
    const head = document.head || document.documentElement;
    if (!head) return;
    const style = document.createElement('style');
    style.id = STYLE_ID;
    style.textContent =
      ':root{--egl-fab-header-height:' + HEADER_HEIGHT + 'px;}' +
      '*{--Navigation_height:var(--egl-fab-header-height) !important;}' +
      '.fabkit-MegaMenu-root{--MegaMenu_height:var(--egl-fab-header-height) !important;}' +
      '.fabkit-MegaMenu-buffer{min-height:var(--egl-fab-header-height) !important;}' +
      'div:has(> * > [data-morefilters]){background-color:var(--color-background-default) !important;}';
    head.appendChild(style);
  }
  inject();
  document.addEventListener('DOMContentLoaded', inject);
})();
(() => {
  // #2999: wry drops Tauri's `for_main_frame_only` on Windows, so this script
  // otherwise runs in EVERY frame, cross-origin third-party ones included.
  // Implement the flag ourselves. Same guard as `chat-focus-forward.js`.
  if (window.top !== window.self) return;

  if (window.__eglFabContentTuner) return;
  window.__eglFabContentTuner = true;
  const STYLE_ID = 'egl-fab-content-tune';
  // 48px from the card on both sides, less the 8px hole inset and, on the right,
  // Fab's 12px scrollbar. Must match FAB_GUTTER_LEFT / FAB_GUTTER_RIGHT (#2155).
  const GUTTER_LEFT = 40;
  const GUTTER_RIGHT = 28;

  // Physical sides: Chromium keeps the viewport scrollbar on the right in RTL.
  // The header row is padded itself because the bar is position:fixed and
  // ignores body padding. The scrollbar is reserved (scrollbar-gutter has no
  // effect on Fab's viewport) except under the ui-kit's modal scroll lock.
  const css =
    ':root{--egl-fab-gutter-left:' + GUTTER_LEFT + 'px;' +
    '--egl-fab-gutter-right:' + GUTTER_RIGHT + 'px;}' +
    'body:not(.fab-hide-scroll){overflow-y:scroll !important;}' +
    '.fabkit-MegaMenu-header,' +
    '.fabkit-Container-root:not(.fabkit-Container--disableGutter)' +
    ':not(.fabkit-Container-root .fabkit-Container-root){' +
    'padding-left:var(--egl-fab-gutter-left) !important;' +
    'padding-right:var(--egl-fab-gutter-right) !important;}' +
    'main>aside{right:var(--egl-fab-gutter-right) !important;}';

  function injectGutter() {
    if (document.getElementById(STYLE_ID)) return;
    // At document-start <head> may not exist yet; a <style> on <html> still applies.
    const target = document.head || document.documentElement;
    if (!target) return;
    const style = document.createElement('style');
    style.id = STYLE_ID;
    style.textContent = css;
    target.appendChild(style);
  }

  injectGutter();
  document.addEventListener('DOMContentLoaded', injectGutter);
})();
RCached UE gate was resolved against another agreement key; resolving fresh cached=