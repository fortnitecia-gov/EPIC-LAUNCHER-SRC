(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `6f608710-6c03-4fa3-a729-6c82e9a8acc4`, e._sentryDebugIdIdentifier = `sentry-dbid-6f608710-6c03-4fa3-a729-6c82e9a8acc4`)
  } catch {}
})();
export {
  Z as
  default
}
from "./main-ZFswy4td.js";