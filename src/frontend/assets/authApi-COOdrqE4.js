(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `b3270e1c-541d-4a15-8a34-c502ce570cf1`, e._sentryDebugIdIdentifier = `sentry-dbid-b3270e1c-541d-4a15-8a34-c502ce570cf1`)
  } catch {}
})();
import {
  n as e
} from "./ipc-Bw-nSrsz.js";
async function t() {
  await e(`auth_sign_out`)
}
async function n() {
  await e(`auth_change_account`)
}
async function r() {
  return e(`auth_get_state`)
}
export {
  r as n, t as r, n as t
};
//# sourceMappingURL=authApi-COOdrqE4.js.map