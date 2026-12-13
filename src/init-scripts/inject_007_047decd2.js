// Main-scrollbar normalization for the remote Store / Fab content webviews
// (#1703). Injected as an init-script into those child webviews so their
// document scrollbar matches the launcher's own native scroll surfaces
// (frontend/src/styles/scrollArea.module.css): a 12px grab hitbox, a thin 6px
// centred thumb, 35% white fill brightening to 65% on hover/active, and no
// increment/decrement arrow buttons.
//
// SCOPE — main document scrollbar ONLY. Rules are scoped to `html`/`body`, the
// document root. That reaches whichever of the two owns the viewport scroll
// (Diesel scrolls on `body.isLauncher`; Fab's launcher layout grows past 100vh
// so the viewport scrolls — and its arrow-button default scrollbar showed a
// `body`-only scope was missing it, hence `html` is included too). Neither
// `html` nor `body` is a nested/modal element, so a `::-webkit-scrollbar` pseudo
// on them matches only the document scrollbar and never the "little" scrollers
// inside modals, dropdowns, carousels, etc. — those keep each site's own
// styling. `!important` wins over the sites' own non-important scrollbar CSS
// regardless of stylesheet insertion order.
//
// This is the same DOM-ready-guarded `<style>` injection the Fab and Store
// layout tuners use, so the mechanism is proven against these origins' CSP.
// Idempotent via an id guard; re-asserted on
// DOMContentLoaded. A `<style>` in <head> survives SPA client-side navigation
// (no document reload), so it does not need to re-run per route.
(function () {
  "use strict";
  // #2999: wry drops Tauri's `for_main_frame_only` on Windows, so this script
  // otherwise runs in EVERY frame, cross-origin third-party ones included.
  // Implement the flag ourselves. Same guard as `chat-focus-forward.js`.
  if (window.top !== window.self) return;

  var STYLE_ID = "egl-main-scrollbar-normalize";
  var CSS = [
    "html::-webkit-scrollbar,body::-webkit-scrollbar{width:12px !important;height:12px !important;}",
    // Neutralize any standard `scrollbar-width: thin` (Fab sets it) so the
    // ::-webkit-scrollbar width governs on Chromium/WebKit renderers.
    "html,body{scrollbar-width:auto !important;}",
    // Drop the default increment/decrement arrow buttons so the bar matches the
    // native surfaces and the Store (Diesel hides them; Fab did not).
    "html::-webkit-scrollbar-button,body::-webkit-scrollbar-button{display:none !important;height:0 !important;width:0 !important;}",
    "html::-webkit-scrollbar-track,body::-webkit-scrollbar-track{background:transparent !important;margin:0 !important;border:0 !important;}",
    // 6px visible thumb centred in the 12px hitbox via a symmetric 3px
    // transparent border + padding-box clip. Symmetric so both sides of the pill
    // round equally (an asymmetric border flattens the thick side's corners).
    "html::-webkit-scrollbar-thumb,body::-webkit-scrollbar-thumb{" +
      "border:3px solid transparent !important;" +
      "background-color:rgba(255,255,255,0.35) !important;" +
      "background-clip:padding-box !important;" +
      "border-radius:9999px !important;" +
      "}",
    // Brighten only — geometry (border/clip) is inherited so the thumb width
    // does not change on hover.
    "html::-webkit-scrollbar-thumb:hover,body::-webkit-scrollbar-thumb:hover," +
      "html::-webkit-scrollbar-thumb:active,body::-webkit-scrollbar-thumb:active{" +
      "background-color:rgba(255,255,255,0.65) !important;" +
      "background-clip:padding-box !important;" +
      "}",
  ].join("");

  function inject() {
    if (document.getElementById(STYLE_ID)) return;
    var target = document.head || document.documentElement;
    if (!target) return;
    var style = document.createElement("style");
    style.id = STYLE_ID;
    style.textContent = CSS;
    target.appendChild(style);
  }

  if (document.documentElement) {
    inject();
  } else {
    // <html> not yet parsed — wait for it, then inject once.
    var docObserver = new MutationObserver(function () {
      if (document.documentElement) {
        docObserver.disconnect();
        inject();
      }
    });
    docObserver.observe(document, { childList: true });
  }

  document.addEventListener("DOMContentLoaded", inject);
})();
0x8007139F0x800700570x800700AA