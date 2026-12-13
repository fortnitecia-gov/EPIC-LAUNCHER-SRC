(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `dd03b566-852a-4640-a089-6820d8701996`, e._sentryDebugIdIdentifier = `sentry-dbid-dd03b566-852a-4640-a089-6820d8701996`)
  } catch {}
})();
import {
  Sn as e,
  Ut as t,
  _r as n,
  mn as r,
  vr as i
} from "./main-ZFswy4td.js";

function a(n, i) {
  let a = null;
  if (n.namespaceId === `ue`) {
    let e = i?.find(e => e.appId.appName === n.appName);
    a = e ? t(e) : null
  } else a = e(n.namespaceId)?.slug ?? null;
  return a && r(a) ? a : null
}

function o(e, t) {
  let r = a(e, t);
  return r ? n(i, r) : i
}
export {
  a as developCardIdForAppId, o as developPathForAppId
};
//# sourceMappingURL=developPdpPath-_PLizJ2B.js.map