(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `8b3fc5c3-876f-4f03-be09-dfe7961a0794`, e._sentryDebugIdIdentifier = `sentry-dbid-8b3fc5c3-876f-4f03-be09-dfe7961a0794`)
  } catch {}
})();
import {
  r as e
} from "./rolldown-runtime-BYF811LO.js";
import {
  S as t
} from "./global-BRXaju-M.js";
import {
  w as n
} from "./EdsViewModeSelect-CrkQ4O99.js";
var r = e(t(), 1);

function i(e) {
  let t = e.getBoundingClientRect();
  return {
    x: t.left,
    y: t.top,
    width: t.width,
    height: t.height
  }
}

function a(e, t, a) {
  let {
    active: o,
    radius: s,
    remeasureKey: c,
    coversWindow: l = !1
  } = a, u = n(e => e.setOverlayRects), d = n(e => e.clearOverlayRects), f = n(e => e.setWindowCover);
  (0, r.useLayoutEffect)(() => {
    if (!o) {
      d(e), f(e, !1);
      return
    }
    let n = () => {
      t.current && u(e, [i(t.current)], s)
    };
    n(), l && f(e, !0), window.addEventListener(`resize`, n);
    let r = new ResizeObserver(n);
    return t.current && r.observe(t.current), () => {
      window.removeEventListener(`resize`, n), r.disconnect(), d(e), f(e, !1)
    }
  }, [o, e, s, t, l, u, d, f]), (0, r.useLayoutEffect)(() => {
    o && t.current && u(e, [i(t.current)], s)
  }, [c])
}
export {
  a as t
};
//# sourceMappingURL=useOverlayRegion-B5-Wkhww.js.map