(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `42492d29-6ee4-4453-adde-15f2054ebde5`, e._sentryDebugIdIdentifier = `sentry-dbid-42492d29-6ee4-4453-adde-15f2054ebde5`)
  } catch {}
})();
import {
  r as e
} from "./rolldown-runtime-BYF811LO.js";
import {
  I as t,
  Mn as n,
  ir as r
} from "./main-ZFswy4td.js";
import {
  h as i,
  v as a
} from "./ipc-Bw-nSrsz.js";
import {
  S as o
} from "./global-BRXaju-M.js";
import {
  s
} from "./hooks-BeG6aAev.js";
import {
  r as c
} from "./curtainTiming-DnebQ_-g.js";
var l = e(o(), 1);

function u() {
  let e = c(e => e.markRevealed);
  t({
    label: `store`,
    markRevealed: e
  })
}

function d(e, t) {
  let {
    isReady: o
  } = r(), {
    createWebview: c,
    showWebview: d,
    navigateTo: f
  } = n(), {
    key: p
  } = s();
  u(), (0, l.useEffect)(() => {
    a(t), i(t)
  }, [t]);
  let m = e === null ? null : JSON.stringify(e);
  (0, l.useEffect)(() => {
    if (!o || m === null) return;
    let e = JSON.parse(m),
      t = !1;
    return (async () => {
      let n = await c(e);
      t || (n || await f(e), t || await d())
    })(), () => {
      t = !0
    }
  }, [o, m, p, c, f, d])
}
export {
  d as t
};
//# sourceMappingURL=useStoreRouteWebview-5pRuoQG8.js.map