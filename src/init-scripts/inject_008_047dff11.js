// Devtools hotkey guard (#3897). Tauri binds Ctrl+Shift+I (Cmd+Option+I on
// macOS) to an IPC command that opens the inspector without reading the
// per-webview devtools switch; the ACL denies that command, and this keeps the
// denied invoke from ever being sent and rejecting into Sentry. Registered as a
// plugin init script (webview/builder.rs::devtools_hotkey_guard_plugin), so
// every webview Tauri creates runs it. The full why is in
// context/reference/ref-launch-flags.md "Webview devtools".
//
// Capture phase at the window, so it runs ahead of Tauri's `document` listener.
// Never preventDefault: WebView2's own shortcut is decided outside the DOM by
// the devtools switch, and a `-debugtools` session keeps it. Both chords on
// every platform: the one Tauri ignores on a given OS reaches no launcher
// listener either.
(() => {
  if (window.top !== window.self) return;
  if (window.__EGL_DEVTOOLS_HOTKEY_GUARD__) return;
  window.__EGL_DEVTOOLS_HOTKEY_GUARD__ = true;

  const isTauriDevtoolsHotkey = (event) =>
    event.code === "KeyI" &&
    ((event.ctrlKey && event.shiftKey) || (event.metaKey && event.altKey));

  window.addEventListener(
    "keydown",
    (event) => {
      if (isTauriDevtoolsHotkey(event)) {
        event.stopImmediatePropagation();
      }
    },
    true,
  );
})();
// Drag-source (#1810) + context-menu (#1538) guard for REMOTE-content
// webviews.
//
// Injected on every platform (see webview/builder.rs::
// apply_native_interaction_guard) into the Store / Fab content-tab webviews
// (and the Unreal Engine tab when it becomes a webview). Twin of the shell's
// `frontend/src/utils/nativeInteractionGuards.ts`; remote sites don't run
// our bundle, so the same guard ships as a WKUserScript/init script instead.
// Keep the two in lockstep — THIS exact file is executed against its test
// matrix by frontend/src/utils/nativeInteractionGuardScript.test.ts (jsdom).
//
// What it cancels, and what it deliberately keeps:
//
//   - `dragstart` outside `[draggable="true"]` subtrees is cancelled —
//     dragging links/images out of (or within) the page is both a
//     save-the-page vector and the #1810 navigation-breaker. Sites keep any
//     drag-and-drop they opt into with the explicit draggable attribute.
//   - `contextmenu` is cancelled EVERYWHERE, editable fields included — the
//     native menu is where "Save as webpage", Look Up, and Services live
//     (#1538), and JS cannot filter individual items out of it, so the whole
//     menu goes. Keyboard clipboard shortcuts (Cmd/Ctrl+C to copy selected
//     text, Cmd/Ctrl+V to paste into store search) keep working.
//   - a secondary-button press must not touch the SELECTION either: engines
//     select the word under the pointer while preparing the menu (macOS
//     WebKit on page text; Chromium inside editable text), which reads as a
//     glitch once no menu appears. The secondary mousedown is cancelled and
//     the pre-click selection is re-applied when the paired contextmenu
//     arrives, so right-click is fully inert. Left-drag and double-click
//     remain THE selection gestures.
//   - Text SELECTION itself is untouched — these tabs show content: users
//     must be able to select and copy page text. No user-select CSS is
//     injected.
//   - No dragover/drop handling: content tabs keep wry's drag-drop
//     interception (only the shell disables it — backend/src/lib.rs), so
//     the browser's drop-a-file-navigates default is not reachable here.
//
// CAPTURE phase: the allow/deny decision is purely target-based
// (draggable="true" ancestry), so nothing legitimate needs to see the event
// first — and capture means a page handler calling stopPropagation() cannot
// keep the event from reaching the guard (window capture runs before any
// target-level listener; preventDefault does not stop propagation, so page
// handlers still observe the press). Hardening, not a security boundary:
// the page's own realm can always defeat its injected scripts.
//
// Security note: this runs inside remote store pages. It reads only event
// targets and selection ranges (to restore them); it retains nothing beyond
// the current click's snapshot and transmits nothing.
(function () {
  "use strict";
  // #2999: wry drops Tauri's `for_main_frame_only` on Windows, so this script
  // otherwise runs in EVERY frame, cross-origin third-party ones included.
  // Implement the flag ourselves. Same guard as `chat-focus-forward.js`.
  if (window.top !== window.self) return;

  var isMac =
    /Mac/i.test(String(navigator.platform || "")) ||
    /Macintosh/i.test(String(navigator.userAgent || ""));

  // Selection ranges captured at the secondary-button mousedown, re-applied
  // when the paired `contextmenu` arrives. The engine performs its word-select
  // natively BETWEEN those two events (even when the mousedown is cancelled),
  // so the restore has to wait for the contextmenu; press + native select +
  // restore all land before a paint, so the intermediate selection never
  // shows. `null` means "no press pending".
  //
  // The snapshot is deliberately SHORT-LIVED. A secondary press is not
  // guaranteed to be followed by a contextmenu (right-drag released outside
  // the window, a press swallowed by the OS or an accessibility tool), and a
  // snapshot left pending would then be restored over an unrelated, later
  // selection — clobbering exactly what the `null` sentinel is supposed to
  // protect. So anything that means "the right-click gesture is over" drops
  // it: a non-secondary mousedown (a new pointer gesture), any keydown (a
  // keyboard-invoked menu is ALWAYS preceded by one, which is what makes the
  // Menu-key / Shift+F10 case safe), and losing window focus. The failure
  // direction is deliberate: dropping a snapshot we should have kept merely
  // leaves the engine's word-select visible (the cosmetic glitch this guard
  // exists to hide), whereas keeping one too long destroys a real selection.
  var savedRanges = null;

  function dropSnapshot() {
    savedRanges = null;
  }

  // Secondary press: the real right button, or macOS ctrl+click (which WebKit
  // reports as button 0 + ctrlKey and routes into the same menu path).
  function isSecondaryPress(event) {
    return event.button === 2 || (isMac && event.button === 0 && event.ctrlKey === true);
  }

  window.addEventListener(
    "mousedown",
    function (event) {
      if (!isSecondaryPress(event)) {
        dropSnapshot();
        return;
      }
      event.preventDefault();
      savedRanges = [];
      var selection = window.getSelection();
      if (selection) {
        for (var i = 0; i < selection.rangeCount; i++) {
          savedRanges.push(selection.getRangeAt(i).cloneRange());
        }
      }
    },
    true,
  );

  // See the `savedRanges` note: these end the gesture, so a stale snapshot can
  // never reach the restore path below.
  window.addEventListener("keydown", dropSnapshot, true);
  window.addEventListener("blur", dropSnapshot, true);

  window.addEventListener(
    "contextmenu",
    function (event) {
      event.preventDefault();
      if (savedRanges === null) return;
      var selection = window.getSelection();
      if (selection) {
        selection.removeAllRanges();
        for (var i = 0; i < savedRanges.length; i++) {
          selection.addRange(savedRanges[i]);
        }
      }
      savedRanges = null;
    },
    true,
  );

  window.addEventListener(
    "dragstart",
    function (event) {
      var target = event.target;
      if (
        target &&
        typeof target.closest === "function" &&
        target.closest('[draggable="true"]') !== null
      ) {
        return;
      }
      event.preventDefault();
    },
    true,
  );
})();
Child webview attachedinternal error: entered unreachable codeexternal_overlay: dropped SDK work, no interface registered yet