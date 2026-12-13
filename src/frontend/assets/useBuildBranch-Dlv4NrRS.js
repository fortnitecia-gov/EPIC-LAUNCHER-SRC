(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `ab2bf78c-55c0-4971-8904-66715432ba9c`, e._sentryDebugIdIdentifier = `sentry-dbid-ab2bf78c-55c0-4971-8904-66715432ba9c`)
  } catch {}
})();
import {
  r as e
} from "./rolldown-runtime-BYF811LO.js";
import {
  n as t
} from "./ipc-Bw-nSrsz.js";
import {
  S as n
} from "./global-BRXaju-M.js";
var r = `release`,
  i = !1,
  a = new Set;

function o() {
  return r
}

function s() {
  return i
}

function c(e) {
  return a.add(e), () => {
    a.delete(e)
  }
}
async function l() {
  try {
    let e = await t(`get_build_branch`);
    e && (r = e)
  } catch {} finally {
    i = !0;
    for (let e of a) e(r)
  }
}
var u = e(n(), 1);

function d() {
  return (0, u.useSyncExternalStore)(c, o)
}
export {
  c as a, l as i, o as n, s as r, d as t
};
//# sourceMappingURL=useBuildBranch-Dlv4NrRS.js.map