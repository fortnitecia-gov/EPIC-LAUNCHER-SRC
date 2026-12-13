(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `9ad4346c-79fd-492c-a98d-ba904dce1dc4`, e._sentryDebugIdIdentifier = `sentry-dbid-9ad4346c-79fd-492c-a98d-ba904dce1dc4`)
  } catch {}
})();
import {
  c as e,
  i as t
} from "./global-BRXaju-M.js";
import {
  Ft as n
} from "./notificationStore-DolLJr8L.js";
import {
  j as r,
  n as i
} from "./ipc-Bw-nSrsz.js";
var a = {
    revealedThisSession: !1,
    warmedThisSession: !1,
    paintedThisSession: !1
  },
  o = t()(r(e => ({
    ...a,
    rebuildGeneration: 0,
    pageMounted: !1,
    markRevealed: () => e({
      revealedThisSession: !0
    }),
    markWarmed: () => e({
      warmedThisSession: !0
    }),
    markPainted: () => e({
      paintedThisSession: !0
    }),
    requestRebuild: () => e(e => ({
      ...e.pageMounted ? {
        warmedThisSession: !1,
        paintedThisSession: !1
      } : a,
      rebuildGeneration: e.rebuildGeneration + 1
    })),
    setPageMounted: t => e({
      pageMounted: t
    }),
    reset: () => e(a)
  }), {
    name: `fab-webview`
  }));
async function s() {
  try {
    await i(`fab_webview`, {
      action: `destroy`
    }), o.getState().reset()
  } catch (t) {
    e(`warn`, `Fab.WebviewDestroyFailed`, `Failed to destroy webview`, {
      ...n(t),
      context: {
        error: t
      }
    })
  }
}
export {
  o as n, s as t
};
//# sourceMappingURL=destroyFabWebview-DbFv1eNi.js.map