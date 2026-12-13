(function () {
    window.__eglChatFocusSend = function (signal) {
        var bridge = window.__TAURI_INTERNALS__;
        if (bridge && typeof bridge.invoke === "function") {
            bridge.invoke("social_chat_focus_self", { signal: signal }).catch(function () {});
        }
    };
})();