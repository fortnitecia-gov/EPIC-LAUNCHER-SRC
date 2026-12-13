(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `99454061-13de-4e3d-9727-a412b560a909`, e._sentryDebugIdIdentifier = `sentry-dbid-99454061-13de-4e3d-9727-a412b560a909`)
  } catch {}
})();
import {
  r as e
} from "./rolldown-runtime-BYF811LO.js";
import {
  I as t,
  L as n,
  pi as r,
  qn as i
} from "./main-ZFswy4td.js";
import {
  n as a
} from "./destroyFabWebview-DbFv1eNi.js";
import {
  S as o,
  c as s,
  n as c,
  x as l
} from "./global-BRXaju-M.js";
import {
  Ft as u
} from "./notificationStore-DolLJr8L.js";
import {
  h as d,
  n as f,
  v as p
} from "./ipc-Bw-nSrsz.js";
import {
  s as m
} from "./hooks-BeG6aAev.js";
import {
  a as h,
  t as g
} from "./ContentCurtain-B5qptwLR.js";

function _(e = !0) {
  let n = a(e => e.markRevealed),
    r = a(e => e.markWarmed);
  t({
    label: `fab`,
    markRevealed: n,
    markWarmed: r,
    enabled: e
  })
}
var v = e(o(), 1),
  y = {
    revealedRoot: `hX3Jf8qV`
  },
  b = l();

function x(e) {
  let t = e?.fabNavigation;
  return typeof t?.path == `string` ? t : void 0
}

function S() {
  let {
    createWebview: e,
    showWebview: t
  } = i();
  _(), r(`fab`);
  let o = n(`fab`, a),
    [l, S] = h(),
    C = l.get(`listing`),
    w = l.get(`view`) === `library`,
    T = x(m().state),
    E = a(e => e.rebuildGeneration);
  return (0, v.useEffect)(() => {
    let {
      setPageMounted: e
    } = a.getState();
    return e(!0), () => e(!1)
  }, []), (0, v.useEffect)(() => {
    let n = !1,
      r = () => S(e => {
        let t = new URLSearchParams(e);
        return t.delete(`listing`), t.delete(`view`), t
      }, {
        replace: !0
      });
    return (async () => {
      if (await e(void 0, {
          revealOnLoad: !0
        }), T) {
        if (n || (await f(`fab_webview`, {
            action: {
              navigate: T
            }
          }).catch(e => {
            s(`warn`, `Fab.NavigateFailed`, `open Fab route failed`, u(e))
          }), n)) return;
        S(e => e, {
          replace: !0,
          state: null
        })
      }
      await t(), n || (C ? (r(), await f(`fab_webview`, {
        action: {
          openListing: C
        }
      }).catch(e => {
        s(`warn`, `Fab.ListingOpenFailed`, `open Fab listing failed`, u(e))
      })) : w && (r(), await f(`fab_webview`, {
        action: `openLibrary`
      }).catch(e => {
        s(`warn`, `Fab.LibraryOpenFailed`, `open Fab library failed`, u(e))
      })))
    })(), () => {
      n = !0
    }
  }, [e, t, C, w, S, E, T]), (0, v.useEffect)(() => {
    p(`fab`), d(`fab`)
  }, []), (0, b.jsx)(`div`, {
    className: y.revealedRoot,
    "data-component": `FabPage`,
    "data-testid": c.pages.fab,
    children: (0, b.jsx)(g, {
      visible: o,
      overlayId: `content-curtain-fab`
    })
  })
}
export {
  S as FabPage
};
//# sourceMappingURL=FabPage-Bi_PS05p.js.map