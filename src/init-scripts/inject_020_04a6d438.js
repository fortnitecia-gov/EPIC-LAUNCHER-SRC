(() => {
  // #2999: wry drops Tauri's `for_main_frame_only` on Windows, so this script
  // otherwise runs in EVERY frame, cross-origin third-party ones included.
  // Implement the flag ourselves. Same guard as `chat-focus-forward.js`.
  if (window.top !== window.self) return;
  const STYLE_ID = '__egl_hide_launcher_nav';
  const css = `
    nav:has(ul[role="menu"] a[href*="/library"]) {
      display: none !important;
    }
    nav:has(ul[role="menu"] a[href*="/library"]) ~ div {
      width: 100% !important;
    }
    /* Reclaim the full viewport for Diesel's launcher-mode modal backdrop, which
       is inset by the (now-hidden) 16vw sidebar. See the doc comment above.
       .ReactModalPortal is react-modal's built-in (non-Emotion) portal class; the
       fixed overlay is always its direct child. left+right both, for RTL. */
    .ReactModalPortal > div {
      left: 0 !important;
      right: 0 !important;
    }
  `;
  // EGS v2 (#3401, E9): Diesel-only. v2 renders its launcher shell server-side
  // under this class, so by DOMContentLoaded a v2 document is known as one and
  // the style comes back out before anything (a modal) could open.
  const isEgsV2 = () => document.getElementsByClassName('egs-ui-launcher').length > 0;
  function inject() {
    if (isEgsV2()) {
      const stale = document.getElementById(STYLE_ID);
      if (stale) stale.remove();
      return true;
    }
    if (document.getElementById(STYLE_ID)) return true;
    const target = document.head || document.documentElement;
    if (!target) return false;
    const style = document.createElement('style');
    style.id = STYLE_ID;
    style.textContent = css;
    target.appendChild(style);
    return true;
  }
  if (!inject()) {
    const obs = new MutationObserver(() => {
      if (inject()) obs.disconnect();
    });
    obs.observe(document, { childList: true, subtree: true });
  }
  document.addEventListener('DOMContentLoaded', inject);
})();
fix-image-rendering
(() => {
  // #2999: wry drops Tauri's `for_main_frame_only` on Windows, so this script
  // otherwise runs in EVERY frame, cross-origin third-party ones included.
  // Implement the flag ourselves. Same guard as `chat-focus-forward.js`.
  if (window.top !== window.self) return;
  const STYLE_ID = '__egl_fix_image_rendering';
  const css = `img { image-rendering: auto !important; }`;
  function inject() {
    if (document.getElementById(STYLE_ID)) return true;
    const target = document.head || document.documentElement;
    if (!target) return false;
    const style = document.createElement('style');
    style.id = STYLE_ID;
    style.textContent = css;
    target.appendChild(style);
    return true;
  }
  if (!inject()) {
    const obs = new MutationObserver(() => {
      if (inject()) obs.disconnect();
    });
    obs.observe(document, { childList: true, subtree: true });
  }
  document.addEventListener('DOMContentLoaded', inject);
})();
hide-account-nav
(() => {
  // #2999: wry drops Tauri's `for_main_frame_only` on Windows, so this script
  // otherwise runs in EVERY frame, cross-origin third-party ones included.
  // Implement the flag ourselves. Same guard as `chat-focus-forward.js`.
  if (window.top !== window.self) return;
  const STYLE_ID = '__egl_hide_account_nav';
  // The account dropdown is portaled to <body> by Tippy; kill it wherever it
  // lands, keyed on Diesel's stable dropdown data-testids (SignedInDropdownLayout).
  const css = `
    [data-tippy-root]:has([data-testid^="signed-in-dropdown--"]) {
      display: none !important;
    }
  `;
  // EGS v2 (#3401, E9): v2 has none of this markup, so the scan only ever ended
  // in a 'not-found' warning. v2 renders its launcher shell server-side under
  // this class, so it is in the document before any header.
  const isEgsV2 = () => document.getElementsByClassName('egs-ui-launcher').length > 0;
  function injectStyle() {
    if (isEgsV2()) return true;
    if (document.getElementById(STYLE_ID)) return true;
    const target = document.head || document.documentElement;
    if (!target) return false;
    const style = document.createElement('style');
    style.id = STYLE_ID;
    style.textContent = css;
    target.appendChild(style);
    return true;
  }
  // Record the outcome on <html> so a drifted heuristic is inspectable in the
  // Elements panel under -debugtools.
  function setStatus(value) {
    const root = document.documentElement;
    if (root) root.setAttribute('data-egl-account-nav', value);
  }
  // Warn once per DOCUMENT, not once per run. This script is registered as an
  // initialization_script AND re-eval'd in on_page_load(Started), so every document
  // executes the IIFE at least twice — a closure-scoped flag would let each run warn
  // separately. The latch therefore lives on <html>, the same DOM-based idempotency
  // the style id and data-egl-account-hidden already use.
  function warnOnce(message) {
    const root = document.documentElement;
    if (!root || root.hasAttribute('data-egl-account-nav-warned')) return;
    root.setAttribute('data-egl-account-nav-warned', '1');
    console.warn('[egl] store account-nav hide: ' + message + ' (see issue #2109)');
  }
  // Positive fingerprint of PrimaryNavigationLayout's features cluster: it is the
  // only nav row carrying the cart / wishlist / gift links. Matching on hrefs keeps
  // this locale-independent (apply_storefront_locale strips path locales) and
  // immune to Emotion class rehashing — and excludes the store-section dropdown's
  // row, which is what #2109 was.
  function isFeaturesRow(row) {
    return !!row.querySelector('a[href*="/wishlist"], a[href*="/cart"], a[href*="/gift"]');
  }
  // Hide the account-avatar FeatureButton <span> and the row's decorative
  // sibling spans (separator / gated social fab) — see the Rust doc comment for
  // the fingerprinting + header-scoping rationale. Returns true once it has hidden
  // the account nav (or found it already hidden).
  function hideAccountNav() {
    if (isEgsV2()) {
      // The style went in at document start, before v2 was known.
      const stale = document.getElementById(STYLE_ID);
      if (stale) stale.remove();
      setStatus('egs-v2');
      return true;
    }
    // Already done on this document — short-circuit so re-evals don't re-arm the
    // observer or re-scan.
    if (document.querySelector('span[data-egl-account-hidden]')) return true;
    // Collect every candidate, then decide. Hiding as we walk is how #2109 took
    // out the section dropdown along with the avatar.
    const candidates = [];
    for (const btn of document.querySelectorAll('span button')) {
      const span = btn.closest('span');
      if (!span) continue;
      const row = span.parentElement;
      if (!row || row.tagName !== 'DIV') continue;
      // Structural signature of PrimaryNavigationLayout's features cluster: a flex
      // row whose parent container is justify-content:space-between.
      if (getComputedStyle(row).display !== 'flex') continue;
      const container = row.parentElement;
      if (!container || getComputedStyle(container).justifyContent !== 'space-between') continue;
      // ...and it must actually BE the features cluster, not merely shaped like it.
      if (!isFeaturesRow(row)) continue;
      // Header scope: the account avatar lives in the top nav bar. Requiring the
      // trigger near the top of the viewport excludes content-area rows that share
      // the flex + space-between signature. A not-yet-laid-out (rect all-zero) or
      // scrolled-away trigger has bottom <= 0 and is skipped until it lays out.
      const rect = btn.getBoundingClientRect();
      if (rect.bottom <= 0 || rect.top > 200) continue;
      candidates.push({ span: span, row: row });
    }
    if (candidates.length === 0) {
      // Nothing matched yet. Mid-render on a cold load this is the normal state —
      // the observer keeps trying — so only the bounded 15s timeout makes it final.
      setStatus('not-found');
      return false;
    }
    if (candidates.length > 1) {
      // More than one span-wrapped button fits the features-row fingerprint, so we
      // can no longer tell which one is the avatar. Hide NOTHING: a duplicated
      // avatar is a cosmetic defect, hiding a nav control is a navigation dead-end
      // (#2109). Deliberately no tie-break here — see the Rust doc comment. Return
      // false so the observer keeps looking (mid-hydration ambiguity can still
      // resolve), bounded by the 15s timeout.
      setStatus('ambiguous');
      warnOnce(candidates.length + ' candidates matched the features-row signature; hiding none');
      return false;
    }
    const span = candidates[0].span;
    const row = candidates[0].row;
    // Hide the account FeatureButton span itself...
    span.setAttribute('data-egl-account-hidden', '1');
    span.style.setProperty('display', 'none', 'important');
    // ...and the row's DECORATIVE sibling spans only — those wrapping no
    // <button>/<a> (the vertical-rule separator; the social fab if its flag is
    // ever on). Never a span that wraps its own control, never the <div> keepers
    // (cart/wishlist/gift + wallet).
    for (const kid of row.children) {
      if (
        kid.tagName === 'SPAN' &&
        kid !== span &&
        !kid.querySelector('button') &&
        !kid.querySelector('a')
      ) {
        kid.style.setProperty('display', 'none', 'important');
      }
    }
    setStatus('hidden');
    return true;
  }
  const styledNow = injectStyle();
  const hiddenNow = hideAccountNav();
  if (!styledNow || !hiddenNow) {
    // The nav mounts after document-start (client render), so observe until we
    // have both the style and a hidden account row, then stop. Bounded fallback
    // so a page without the account nav doesn't keep the observer alive forever.
    const obs = new MutationObserver(() => {
      const styled = injectStyle();
      const hid = hideAccountNav();
      if (styled && hid) obs.disconnect();
    });
    obs.observe(document, { childList: true, subtree: true });
    setTimeout(() => {
      obs.disconnect();
      // Only now is a miss final — 'not-found' is the normal transient state while
      // the header is still rendering, so warning earlier would fire on every load.
      if (!isEgsV2() && !document.querySelector('span[data-egl-account-hidden]')) {
        warnOnce('never matched the account trigger; avatar left visible');
      }
    }, 15000);
  }
  document.addEventListener('DOMContentLoaded', () => { injectStyle(); hideAccountNav(); });
})();
hide-history-nav(() => {
  // #2999: wry drops Tauri's `for_main_frame_only` on Windows, so this script
  // otherwise runs in EVERY frame, cross-origin third-party ones included.
  // Implement the flag ourselves. Same guard as `chat-focus-forward.js`.
  if (window.top !== window.self) return;

  const MARK = 'data-egl-history-hidden';
  // Stable anchor: Diesel's SearchLayout always renders this id (SEARCH_LAYOUT_ID).
  const SEARCH_ID = 'SearchLayout';
  // EGS v2 (#3401, E9): v2 has no #SearchLayout, so this would only keep an
  // observer busy for 15s. v2 renders its launcher shell server-side under this
  // class, so it is in the document before any header.
  const isEgsV2 = () => document.getElementsByClassName('egs-ui-launcher').length > 0;
  function isIconOnly(btn) {
    return btn.tagName === 'BUTTON' && (btn.textContent || '').trim() === '';
  }
  // A pure history branch: 1 (legacy Back) or 2 (Back+Forward) icon-only buttons,
  // and NO search controls (<input>/<label>/<a>). The button cap keeps a stray
  // fallback match off the account/feature nav; the control guard is a second line
  // of defense so the search branch can never qualify.
  function isHistoryBranch(node) {
    if (node.querySelector('input, label, a, select, textarea')) return false;
    const btns = node.querySelectorAll('button');
    if (btns.length < 1 || btns.length > 2) return false;
    return Array.from(btns).every(isIconOnly);
  }
  function hide() {
    if (isEgsV2()) return true;
    if (document.querySelector('[' + MARK + ']')) return true;
    const search = document.getElementById(SEARCH_ID);
    if (!search) return false;
    // Climb from the search to the nearest flex row (searchAndHistory) that has a
    // sibling history branch. Bounded depth so a missing/rearranged row can't let
    // the climb reach the outer nav row and match the account/feature icons.
    let node = search.parentElement;
    for (let depth = 0; node && depth < 4; depth++, node = node.parentElement) {
      if (getComputedStyle(node).display !== 'flex') continue;
      let hit = false;
      for (const child of Array.from(node.children)) {
        if (child.nodeType !== 1) continue;
        if (child === search || child.contains(search)) continue; // never the search
        if (!isHistoryBranch(child)) continue;
        child.setAttribute(MARK, '1');
        child.style.setProperty('display', 'none', 'important');
        hit = true;
      }
      if (hit) return true;
    }
    return false;
  }
  if (!hide()) {
    const obs = new MutationObserver(() => { if (hide()) obs.disconnect(); });
    obs.observe(document, { childList: true, subtree: true });
    setTimeout(() => obs.disconnect(), 15000);
  }
  document.addEventListener('DOMContentLoaded', hide);
})();
header-layout(() => {
  // #2999: wry drops Tauri's `for_main_frame_only` on Windows, so this script
  // otherwise runs in EVERY frame, cross-origin third-party ones included.
  // Implement the flag ourselves. Same guard as `chat-focus-forward.js`.
  if (window.top !== window.self) return;

  const MARK = 'data-egl-header-tuned';
  const STYLE_ID = '__egl_header_sticky_offsets';
  // The webview starts 8px below the card's top edge, so 80 here reads as the 88px
  // the Figma design asks for. Keep at `88 - CONTENT_EDGE_INSET`.
  const HEADER_HEIGHT = 80;
  // Same idea sideways: 40 + 8 = the Store's 48px, the shared gutter less the 8px
  // the webview starts inside the hole, and 28 on the right, which also has the
  // 12px scrollbar. Must match STORE_GUTTER_LEFT / STORE_GUTTER_RIGHT (#2155), and
  // does not narrow on a small window (#2733).
  const GUTTER_LEFT = 40;
  const GUTTER_RIGHT = 28;
  // Both store scripts write the same tag under the same id; the second is a no-op.
  const GUTTER_VAR_ID = '__egl_store_gutter';
  // EGS v2 (#3401, E9): the structural match below also fits v2's header and
  // would shrink it under a tab bar still pinned at 100px. v2 renders its
  // launcher shell server-side under this class, an ancestor of its header, so
  // the class is always in the document before the header is.
  const isEgsV2 = () => document.getElementsByClassName('egs-ui-launcher').length > 0;
  function ensureGutterVar() {
    if (document.getElementById(GUTTER_VAR_ID)) return;
    const target = document.head || document.documentElement;
    if (!target) return;
    const style = document.createElement('style');
    style.id = GUTTER_VAR_ID;
    style.textContent =
      ':root{--egl-store-gutter-left:' + GUTTER_LEFT + 'px;' +
      '--egl-store-gutter-right:' + GUTTER_RIGHT + 'px;}';
    target.appendChild(style);
  }
  // Diesel derives its nav-clearance offsets from its OWN header height, so
  // shrinking the header desyncs them. The tertiary nav (PDP tab bar, browse
  // filters) is `position:sticky; top:100px` at >=1024px — 20px below our 80px
  // header — leaving a band the page scrolls through (#2236). `sticky-nav` is
  // Diesel's own test id and ships in the production bundle, so unlike the hashed
  // Emotion classes it is a stable hook: one stylesheet rule re-anchors every
  // instance for the life of the document, with no observer to keep the value
  // pinned across the SPA route swaps that remount the nav.
  const css = `[data-testid="sticky-nav"] { top: ${HEADER_HEIGHT}px !important; }`;
  // Sharing HEADER_HEIGHT keeps the two *declared* values in step, but they are
  // applied by independent paths: the rule below always lands, while `tune()` only
  // shrinks the header if it recognises Diesel's markup. If Diesel moves the
  // space-between row, an un-shrunk ~100px header plus a nav pinned at 80px
  // overlaps — worse than the gap this fixes. So the rule is gated on `tune()`
  // succeeding: no retune, no re-anchor, and we fall back to Diesel's own
  // self-consistent 100/100 layout.
  function injectStyle() {
    if (document.getElementById(STYLE_ID)) return true;
    const target = document.head || document.documentElement;
    if (!target) return false;
    const style = document.createElement('style');
    style.id = STYLE_ID;
    style.textContent = css;
    target.appendChild(style);
    return true;
  }
  function tune() {
    if (document.querySelector('[' + MARK + ']')) return true;
    const rows = document.querySelectorAll('div');
    for (const row of rows) {
      const cs = getComputedStyle(row);
      if (cs.display !== 'flex' || cs.justifyContent !== 'space-between') continue;
      // Header scope: pinned to the very top (sticky top:0) and wide — the
      // primary-nav content row, not a page section. An absolute 400px floor
      // (the store needs far more width than that) avoids a zero-width false
      // match while the webview is still laying out (e.g. hidden prewarm).
      const rect = row.getBoundingClientRect();
      if (rect.top > 8 || rect.width < 400) continue;
      const header = row.parentElement;
      if (!header) continue;
      // Keep the store's 1600px cap and `margin: auto` so the header stays centred
      // on wide windows instead of pinned left.
      ensureGutterVar();
      row.style.setProperty('width', '100%', 'important');
      row.style.setProperty('max-width', '1600px', 'important');
      row.style.setProperty('margin', '0 auto', 'important');
      row.style.setProperty('padding-left', 'var(--egl-store-gutter-left)', 'important');
      row.style.setProperty('padding-right', 'var(--egl-store-gutter-right)', 'important');
      row.style.setProperty('box-sizing', 'border-box', 'important');
      header.style.setProperty('height', HEADER_HEIGHT + 'px', 'important');
      header.style.setProperty('min-height', HEADER_HEIGHT + 'px', 'important');
      row.setAttribute(MARK, '1');
      return true;
    }
    return false;
  }
  // `true` on v2 too: done, nothing to apply, the observer can stop.
  const apply = () => isEgsV2() || (tune() && injectStyle());
  if (!apply()) {
    const obs = new MutationObserver(() => { if (apply()) obs.disconnect(); });
    obs.observe(document, { childList: true, subtree: true });
    setTimeout(() => obs.disconnect(), 15000);
  }
  document.addEventListener('DOMContentLoaded', apply);
})();
content-layout(() => {
  // #2999: wry drops Tauri's `for_main_frame_only` on Windows, so this script
  // otherwise runs in EVERY frame, cross-origin third-party ones included.
  // Implement the flag ourselves. Same guard as `chat-focus-forward.js`.
  if (window.top !== window.self) return;

  if (window.__eglStoreContentTuner) return;
  window.__eglStoreContentTuner = true;
  const MARK = 'data-egl-content-tuned';
  const MAIN_ID = 'app-main-content';
  // The launcher-mode contentWrapper's design invariant: centred with this cap.
  const GUTTER_MAX_WIDTH = '1600px';
  // 40 + the 8px the webview starts in = the Store's 48px; the right pays for
  // the 12px scrollbar too, so 28. Must match the header script; both are checked
  // against STORE_GUTTER_LEFT / STORE_GUTTER_RIGHT (#2155). The gutter does not
  // narrow on a small window — 48 at every width, on every tab (#2733).
  const GUTTER_LEFT = 40;
  const GUTTER_RIGHT = 28;
  // Both store scripts write the same tag under the same id; the second is a no-op.
  const GUTTER_VAR_ID = '__egl_store_gutter';
  // EGS v2 (#3401, E9): this retunes Diesel's DOM and mis-tunes v2's. v2 renders
  // its launcher shell server-side under this class, so it is in the document
  // before any page content.
  const isEgsV2 = () => document.getElementsByClassName('egs-ui-launcher').length > 0;
  function ensureGutterVar() {
    if (document.getElementById(GUTTER_VAR_ID)) return;
    const target = document.head || document.documentElement;
    if (!target) return;
    const style = document.createElement('style');
    style.id = GUTTER_VAR_ID;
    style.textContent =
      ':root{--egl-store-gutter-left:' + GUTTER_LEFT + 'px;' +
      '--egl-store-gutter-right:' + GUTTER_RIGHT + 'px;}';
    target.appendChild(style);
  }
  function tune() {
    const main = document.getElementById(MAIN_ID);
    if (!main) {
      if (isEgsV2()) obs.disconnect();
      return;
    }
    // Fast path: a tuned gutter is still mounted (steady state, scroll, intra-
    // route re-render) — nothing to do. Only rescan once a route swap drops it.
    if (main.querySelector('[' + MARK + ']')) return;
    if (isEgsV2()) {
      obs.disconnect();
      return;
    }
    const els = main.getElementsByTagName('div');
    for (const el of els) {
      const cs = getComputedStyle(el);
      if (cs.marginLeft !== 'auto' || cs.marginRight !== 'auto') continue;
      if (cs.maxWidth !== GUTTER_MAX_WIDTH) continue;
      // Same treatment as the header, so the two line up at every width.
      ensureGutterVar();
      el.style.setProperty('width', '100%', 'important');
      el.style.setProperty('max-width', '1600px', 'important');
      el.style.setProperty('margin', '0 auto', 'important');
      el.style.setProperty('padding-left', 'var(--egl-store-gutter-left)', 'important');
      el.style.setProperty('padding-right', 'var(--egl-store-gutter-right)', 'important');
      el.style.setProperty('box-sizing', 'border-box', 'important');
      el.setAttribute(MARK, '1');
      return;
    }
  }
  let scheduled = false;
  function schedule() {
    if (scheduled) return;
    scheduled = true;
    requestAnimationFrame(() => { scheduled = false; tune(); });
  }
  const obs = new MutationObserver(schedule);
  // `document`, not `documentElement`: at document start <html> may not exist
  // yet, and observing null throws (E5).
  obs.observe(document, { childList: true, subtree: true });
  tune();
  document.addEventListener('DOMContentLoaded', tune);
})();
content-load-signaltab-focus