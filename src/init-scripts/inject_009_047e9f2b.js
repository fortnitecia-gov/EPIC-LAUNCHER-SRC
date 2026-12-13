(function() {
    if (window.__eglPanelSelfcheckInstalled) { return; }
    window.__eglPanelSelfcheckInstalled = true;
    // `sinceStart` is the sample's own offset, passed in by the caller rather
    // than read from a clock: it is what lets the drift check skip the early
    // samples, where the app's own mount is still moving boxes around.
    var report = function (sinceStart) {
        try {
            var ue = window.ue;
            var names = [];
            if (ue && typeof ue === "object") {
                for (var k in ue) { names.push(k); }
            }
            var body = document.body;
            // innerHTML is useless here: this is a web-component app, so the UI
            // lives in shadow roots. Walk the top-level elements and report the
            // laid-out size of each, plus whether it has a shadow tree.
            var kids = [];
            if (body) {
                for (var i = 0; i < body.children.length; i++) {
                    var el = body.children[i];
                    var r = el.getBoundingClientRect();
                    kids.push({
                        tag: el.tagName.toLowerCase(),
                        w: Math.round(r.width),
                        h: Math.round(r.height),
                        shadow: el.shadowRoot ? el.shadowRoot.children.length : -1,
                        disp: getComputedStyle(el).display,
                        vis: getComputedStyle(el).visibility
                    });
                }
            }
            var bs = body ? getComputedStyle(body) : null;
            // The decisive metric: how many elements anywhere in the document
            // actually occupy space. A web-component app can paint entirely
            // through fixed/absolute descendants while body stays 0-high, so
            // body's own size proves nothing on its own.
            var all = document.querySelectorAll("*");
            var painted = 0;
            // `bigEl` is kept as well as its description: the drift check below
            // re-measures it, and it is the same "what paints biggest" question
            // the report already had to answer, so it is measured once.
            var bigEl = null, biggest = null, biggestArea = 0;
            for (var j = 0; j < all.length; j++) {
                var rr = all[j].getBoundingClientRect();
                if (rr.width > 0 && rr.height > 0) {
                    painted++;
                    var area = rr.width * rr.height;
                    if (area > biggestArea) {
                        biggestArea = area;
                        bigEl = all[j];
                        // Single-quoted: this script is a Rust hash-raw string,
                        // so a double quote followed by a hash would close it.
                        biggest = all[j].tagName.toLowerCase() +
                            (all[j].id ? '#' + all[j].id : "") + "@" +
                            Math.round(rr.x) + "," + Math.round(rr.y) + " " +
                            Math.round(rr.width) + "x" + Math.round(rr.height);
                    }
                }
            }
            // Reproduce the web component's own host-detection exactly
            // (`isUnifiedBridge()` in launcher-bridge.ts). It decides whether
            // the store gets UnifiedBridgeLauncherModule or LauncherModule, and
            // it is evaluated inside the `await initializeApp(...)` that gates
            // React's first render — so getting it wrong shows up as a page
            // that never mounts anything, which is exactly what we see.
            var socialKeys = [];
            try {
                if (ue && ue.social) { for (var s in ue.social) { socialKeys.push(s); } }
            } catch (e) { socialKeys = ["<threw>"]; }
            var hasSDKBridge = !!(window.ue && window.ue.social && window.ue.social.getNextChanges);
            var hasBrokerSet = !!(window.social && window.social.broker);

            // The redeploy alarm, and the only geometry this script still
            // measures. Once settled, the panel's content should fill the webview
            // on BOTH axes: a negative inset means content is clipped, a
            // positive one means a gutter came back as a visible gap in the
            // compositing hole, and either is a layout regression rather than
            // anything the placement can fix. All four sides, because the card
            // was found docked horizontally AND inset vertically, so a one-axis
            // tripwire only ever catches half of it.
            //
            // Emitted as its OWN console call, not appended to the report below:
            // the forwarder clamps each message at 4096 bytes and the report's
            // `tags=` dump alone can exceed that on a real page, so a geometry
            // field tacked onto it would be truncated away exactly when it is
            // needed. Same prefix, so one grep still finds both.
            var r1 = function (v) { return Math.round(v * 10) / 10; };
            // Two gates, because an ungated tripwire cries wolf on every boot.
            //
            // The first is paint: before the app mounts, the biggest painted box
            // is `html` at a few pixels tall, which reads as a ~900 px bottom
            // inset and fired this warning on a healthy boot once. A box
            // covering less than a quarter of the viewport is not the panel
            // surface, and its insets mean nothing. A quarter is a wide margin
            // below anything real (the boot sample was under 1%) while still
            // catching a card that paints at half height.
            //
            // The second is settle time: the web component keeps moving boxes
            // for several seconds after `load` (Epic Connect, the party fetch,
            // ShowFriends), so only the 15 s and 30 s samples judge geometry.
            // Nothing in-page corrects the card, so a gap on those is real drift.
            var viewportArea = window.innerWidth * window.innerHeight;
            var paintedEnough = bigEl && biggestArea >= viewportArea * 0.25;
            var settled = sinceStart >= 15000;
            if (paintedEnough && settled) {
                var br = bigEl.getBoundingClientRect();
                var insetL = br.x, insetT = br.y;
                var insetR = window.innerWidth - (br.x + br.width);
                var insetB = window.innerHeight - (br.y + br.height);
                var de2 = document.documentElement;
                // The card must rest flush against the docked edge, and is
                // never clipped. A gap on the FAR side is a gutter too, except
                // on a surface the launcher held wider than the hole
                // (`social::panel_hold`): there the card rests against the
                // docked edge with the rest of the viewport clipped away, and
                // the gap is the width the panel gave up. Both values are
                // substituted when the panel is built (`panel_selfcheck_script`);
                // a panel collapsed after that inside the 30 s sampling window
                // can raise one stale warning.
                var dockLeft = __EGL_PANEL_DOCK_LEFT__;
                var heldAtBuild = __EGL_PANEL_HELD__;
                var dockedInset = dockLeft ? insetL : insetR;
                var farInset = dockLeft ? insetR : insetL;
                var drift = Math.abs(dockedInset) > 2 || farInset < -2 ||
                    (farInset > 2 && !heldAtBuild) ||
                    Math.abs(insetT) > 2 || Math.abs(insetB) > 2 ||
                    de2.scrollWidth > window.innerWidth + 2 ||
                    de2.scrollHeight > window.innerHeight + 2;
                if (drift) {
                    console.warn("[egl.panel.selfcheck] GUTTER-DRIFT",
                        "insets l=" + r1(insetL) + " t=" + r1(insetT) +
                        " r=" + r1(insetR) + " b=" + r1(insetB),
                        "scrollW=" + de2.scrollWidth,
                        "innerW=" + window.innerWidth,
                        "scrollH=" + de2.scrollHeight,
                        "innerH=" + window.innerHeight,
                        "dpr=" + window.devicePixelRatio,
                        "biggest=" + biggest);
                }
            }

            console.log("[egl.panel.selfcheck]",
                "ue=" + (typeof ue),
                "ue_keys=" + JSON.stringify(names),
                "hasSDKBridge=" + hasSDKBridge,
                "hasBrokerSet=" + hasBrokerSet,
                "isUnifiedBridge=" + (hasSDKBridge && hasBrokerSet),
                "ue_social_keys=" + JSON.stringify(socialKeys),
                "viewport=" + window.innerWidth + "x" + window.innerHeight,
                "body_bg=" + (bs ? bs.backgroundColor : "?"),
                "body_size=" + (body ? Math.round(body.getBoundingClientRect().width) + "x" + Math.round(body.getBoundingClientRect().height) : "?"),
                "elements=" + all.length,
                "iframes=" + document.querySelectorAll("iframe").length,
                "tags=" + JSON.stringify(Array.prototype.map.call(all, function (e) { return e.tagName.toLowerCase(); })),
                "painted=" + painted,
                "biggest=" + biggest,
                "html_h=" + getComputedStyle(document.documentElement).height,
                "children=" + JSON.stringify(kids),
                "readyState=" + document.readyState);
        } catch (e) {
            console.error("[egl.panel.selfcheck] threw", String(e));
        }
    };
    // Wrapped rather than passed by reference: `addEventListener` would hand the
    // Event object to `sinceStart`, and `setTimeout` would hand it nothing.
    if (document.readyState === "complete") { report(0); }
    else { window.addEventListener("load", function () { report(0); }); }
    // Sampled repeatedly, not once: the web component renders asynchronously and
    // only settles after Epic Connect, the initial party fetch and the SDK's
    // ShowFriends have all landed, which is several seconds past `load`. A
    // single probe at +3s samples before any of that and reads as "rendered
    // nothing" when the truth is "not yet".
    [1000, 3000, 8000, 15000, 30000].forEach(function (ms) {
        setTimeout(function () { report(ms); }, ms);
    });
})();__EGL_PANEL_DOCK_LEFT____EGL_PANEL_HELD__social.chatWindowTitle(function() {
    if (window.__eglConsoleForwardInstalled) { return; }
    window.__eglConsoleForwardInstalled = true;
    ["log", "warn", "error", "info", "debug"].forEach(function (level) {
        var original = console[level];
        console[level] = function () {
            try {
                // Looked up fresh on every call: this installs at
                // document-start, possibly before Tauri's IPC bootstrap has
                // defined window.__TAURI_INTERNALS__ for this load. Capturing
                // it once would silently disable the forwarder if that
                // ordering ever loses.
                var bridge = window.__TAURI_INTERNALS__;
                var parts = [];
                for (var i = 0; i < arguments.length; i++) {
                    var a = arguments[i];
                    if (typeof a === "string") {
                        parts.push(a);
                    } else if (a instanceof Error) {
                        // JSON.stringify(new Error("x")) is "{}", so an Error
                        // logged by the page would arrive as an empty object and
                        // the actual failure would be invisible in the Rust log.
                        parts.push(a.stack || (a.name + ": " + a.message));
                    } else {
                        try { parts.push(JSON.stringify(a)); } catch (e) { parts.push(String(a)); }
                    }
                }
                if (bridge && typeof bridge.invoke === "function") {
                    bridge.invoke("social_webview_console_log", { level: level, message: parts.join(" ") }).catch(function () {});
                }
            } catch (e) {
                // Never let the forwarder itself break page logging.
            }
            return original.apply(console, arguments);
        };
    });
})();gsocial.panel.window.open: data root unresolved, leaving the popup's data directory to the engine error=