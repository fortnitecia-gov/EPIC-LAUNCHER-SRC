(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `bf855e36-039a-4f6f-ae33-26707f5bdf08`, e._sentryDebugIdIdentifier = `sentry-dbid-bf855e36-039a-4f6f-ae33-26707f5bdf08`)
  } catch {}
})();
import {
  r as e
} from "./rolldown-runtime-BYF811LO.js";
import {
  Ft as t,
  P as n
} from "./notificationStore-DolLJr8L.js";
import {
  S as r,
  c as i
} from "./global-BRXaju-M.js";
import {
  n as a
} from "./ipc-Bw-nSrsz.js";
import {
  r as o
} from "./bindings-C35LqgP3.js";

function s() {
  return typeof window > `u` ? !1 : window.__HAS_CACHED_SESSION__ === !0
}

function c(e) {
  return e === `authenticated` || e === `initializing` && s()
}

function l() {
  if (typeof window > `u`) return null;
  let e = window;
  return e.__HAS_CACHED_SESSION__ === null ? e.__HAS_CACHED_SESSION_PROMISE__ ?? null : null
}
var u = e(r(), 1),
  d = 250,
  f = 4,
  p = `unknown`,
  m, h = new Set;

function g(e) {
  if (p !== e) {
    p = e;
    for (let e of h) e()
  }
}

function _(e) {
  return e === `authenticated` ? null : c(e) ? `unknown` : `denied`
}
async function v(e, t) {
  for (let n = 0;; n++) {
    let r = await a(`auth_get_state`);
    if (t()) return null;
    if (r.authenticationStatus !== `restoring`) return r.authenticationStatus === `authenticated` && r.accountId === e && r.cabinedMode === !1 ? `allowed` : `denied`;
    if (n >= f) return `denied`;
    if (await new Promise(e => setTimeout(e, d)), t()) return null
  }
}

function y() {
  let e = !1,
    r = 0,
    a, s = n.getState();
  async function c() {
    let a = ++r,
      o = () => e || a !== r;
    g(`unknown`);
    let s = l();
    if (s && (await s, o())) return;
    let {
      phase: c,
      accountId: u
    } = n.getState(), d = _(c);
    if (d) g(d);
    else if (!u) g(`denied`);
    else try {
      let e = await v(u, o);
      e && g(e)
    } catch (e) {
      i(`warn`, `Auth.Cabined.AccessReadFailed`, `Failed to read cabined access state`, {
        ...t(e),
        context: {
          error: String(e)
        }
      }), g(`denied`)
    }
  }
  let u = n.subscribe(e => {
    (e.phase !== s.phase || e.accountId !== s.accountId) && (s = e, ++r, g(`unknown`), a && c())
  });
  return o.cabinedModeChangedEvent.listen(() => {
    e || c()
  }).then(t => {
    e ? t() : (a = t, c())
  }).catch(e => {
    i(`warn`, `Auth.Cabined.AccessSubscribeFailed`, `Failed to subscribe to cabined access changes`, {
      ...t(e),
      context: {
        error: String(e)
      }
    }), g(`denied`)
  }), () => {
    e = !0, ++r, u(), a?.(), g(`unknown`)
  }
}

function b(e) {
  return h.add(e), h.size === 1 && (m = y()), () => {
    h.delete(e), h.size === 0 && (m?.(), m = void 0)
  }
}

function x() {
  return (0, u.useSyncExternalStore)(b, () => p, () => `unknown`)
}

function S() {
  return x() === `allowed`
}
export {
  x as n, c as r, S as t
};
//# sourceMappingURL=useNonCabinedAccess-BrGI7SoR.js.map