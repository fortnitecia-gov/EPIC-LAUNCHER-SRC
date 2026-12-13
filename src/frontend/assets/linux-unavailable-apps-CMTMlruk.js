(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `26e04d45-3bd1-40b0-906b-f405e6afb03e`, e._sentryDebugIdIdentifier = `sentry-dbid-26e04d45-3bd1-40b0-906b-f405e6afb03e`)
  } catch {}
})();
var e = `linux-unavailable-apps`,
  t = [],
  n = new Set;

function r(e) {
  if (!Array.isArray(e)) return n;
  let t = new Set;
  for (let n of e) {
    if (typeof n != `string`) continue;
    let e = n.trim(),
      r = e.split(`:`);
    r.length === 3 && r.every(e => e.length > 0) && t.add(e)
  }
  return t
}

function i(e, t) {
  return new Set([...e].filter(e => e.startsWith(`fn:`) && !t.has(e)))
}
export {
  r as i, e as n, i as r, t
};
//# sourceMappingURL=linux-unavailable-apps-CMTMlruk.js.map