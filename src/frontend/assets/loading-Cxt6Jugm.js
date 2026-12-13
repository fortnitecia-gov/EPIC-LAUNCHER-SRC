(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `ad577e85-b5b0-4259-8504-c34e897a49c7`, e._sentryDebugIdIdentifier = `sentry-dbid-ad577e85-b5b0-4259-8504-c34e897a49c7`)
  } catch {}
})();
import "./modulepreload-polyfill-DEoKHHmA.js";
var e = 0,
  t = new URLSearchParams(location.hash.slice(1)).get(`target`);
if (t && n(t)) {
  let n = performance.now();
  addEventListener(`load`, () => {
    let r = Math.max(0, e - (performance.now() - n));
    setTimeout(() => {
      window.stop(), location.replace(t)
    }, r)
  })
}

function n(e) {
  let t;
  try {
    t = new URL(e)
  } catch {
    return !1
  }
  return t.protocol === `http:` || t.protocol === `https:`
}
//# sourceMappingURL=loading-Cxt6Jugm.js.map