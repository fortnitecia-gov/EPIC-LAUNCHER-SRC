// The chat popup's focus forwarder: turns the two signals a repeat chat-button
// click produces into one call the launcher can act on (REQ-SOCIAL-242).
//
// Injected document-start into the chat popup by every host that implements the
// raise (`social::chat_focus_forward`). Shared because the *policy* here is not
// platform-specific and drifted once already: the `hasFocus` gate and the
// signal names landed on Windows first and had to be hand-ported to macOS, and
// the first macOS draft shipped without either.
//
// # Why the click is only observable from in here
//
// The SO web component's `openChatWindow` holds the named window's proxy. With
// the window visible (buried behind another window counts) it calls
// `chatWindow.focus()` and returns — a same-origin call into THIS document's
// realm, so an own `focus` property installed here shadows `Window.prototype`'s
// and runs instead. With the window minimized it re-runs the named
// `window.open` with only a `#chatOpenTime` fragment changed, which is a
// same-document navigation: no `NewWindowRequested`, no `NavigationStarting`,
// only `hashchange` in here. Neither signal reaches native code any other way
// on WebView2 or WKWebView.
//
// # The transport is NOT here, deliberately
//
// This file installs the hooks and calls `window.__eglChatFocusSend(signal)`.
// Defining that sink is each host's job, in a prelude concatenated ahead of this
// file (`social::chat_focus_forward::script_for`), because the two hosts reach
// native code by completely different routes — a Tauri IPC command on Windows,
// a `WKScriptMessageHandler` on macOS, which has no Tauri label to grant a
// command to.
//
// **An absent sink is a silent no-op, and that is the intended failure mode.**
// A host that has not armed a transport gets no hooks rather than hooks that
// throw on every click. It is also where the one genuinely per-host *gate*
// lives: macOS only arms the sink when `window.opener` is set, because there the
// panel can share this realm's `userContentController` and the script can land
// in the panel's document too. Windows must NOT copy that gate — its popup is
// launcher-built via `NewWindowResponse::Create`, whose effect on
// `window.opener` is explicitly unproven (see `HOST_CHAT_POPUP_IN_TAURI_WINDOW`),
// so gating on it there could switch the forwarder off with nothing logged.
(function () {
    // #2999: top frame only. Tauri asks for `for_main_frame_only: true` and wry
    // DROPS it on Windows, so without this the script runs in every frame the
    // chat page embeds — third-party payment, captcha and analytics frames
    // included. macOS honours the flag (`forMainFrameOnly:` on the
    // `WKUserScript`), so this leaks on Windows only and no macOS run shows it.
    // The chat popup is itself a top-level window, so the real case is
    // unaffected.
    if (window.top !== window.self) {
        return;
    }

    // No transport armed: this host did not opt in, or its prelude declined
    // (macOS, no opener). Install nothing.
    var sink = window.__eglChatFocusSend;
    if (typeof sink !== "function") {
        return;
    }

    // Idempotent per realm. The hosts re-inject on every popup open, and on
    // macOS a shared `userContentController` can carry this script into a
    // document that already ran it.
    if (window.__eglChatFocusForwardInstalled) {
        return;
    }
    window.__eglChatFocusForwardInstalled = true;

    // `signal` names which branch fired and is a DIAGNOSTIC ONLY — both take
    // the identical raise. The native side narrows it to the two literals below
    // and never branches on it. It exists because without it the two branches
    // log identically, and a passing manual test then cannot say which half of
    // the fix worked.
    var send = function (signal) {
        try {
            sink(signal);
        } catch (e) {
            // Never let the forwarder break the page.
        }
    };

    var original = window.focus.bind(window);
    window.focus = function () {
        original();
        send("focus");
    };

    window.addEventListener("hashchange", function () {
        // Only an unfocused window can be the target of a raise request. A
        // fragment change inside the FOCUSED window is the page's own routing
        // (hash navigation, an in-page anchor), not a chat-button click, and
        // raising on it would steal foreground from whatever the user is in.
        if (!document.hasFocus()) {
            send("hashchange");
        }
    });
})();
