(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `e4c19b9c-35ec-4896-9cb5-1ddf447d8cf1`, e._sentryDebugIdIdentifier = `sentry-dbid-e4c19b9c-35ec-4896-9cb5-1ddf447d8cf1`)
  } catch {}
})();
import {
  i as e
} from "./global-BRXaju-M.js";
import {
  A as t,
  M as n
} from "./ipc-Bw-nSrsz.js";
var r = e => e === `resources` || e === `waterfall`,
  i = e()(n(e => ({
    open: !1,
    view: `resources`,
    toggleOpen: () => e(e => ({
      open: !e.open
    })),
    setView: t => e(() => ({
      view: t
    })),
    close: () => e(() => ({
      open: !1
    }))
  }), {
    name: `perfmon-overlay`,
    version: 1,
    storage: t(() => localStorage),
    merge: (e, t) => {
      let n = e ?? {};
      return {
        ...t,
        open: typeof n.open == `boolean` ? n.open : t.open,
        view: r(n.view) ? n.view : t.view
      }
    }
  }));
export {
  i as usePerfOverlayStore
};
//# sourceMappingURL=perfOverlayStore-CkBs6zW7.js.map