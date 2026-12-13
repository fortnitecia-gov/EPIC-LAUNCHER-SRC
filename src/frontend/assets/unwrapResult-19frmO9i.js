(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `bc24e820-7779-42de-a999-2b8271487696`, e._sentryDebugIdIdentifier = `sentry-dbid-bc24e820-7779-42de-a999-2b8271487696`)
  } catch {}
})();
import {
  I as e,
  Pt as t
} from "./notificationStore-DolLJr8L.js";
var n = class extends Error {
  code;
  stage;
  spawnCause;
  osErrorCode;
  constructor(e) {
    super(e.message), this.name = `IpcError`, this.code = e.code, this.stage = e.stage, this.spawnCause = e.spawnCause, this.osErrorCode = e.osErrorCode
  }
};

function r(r) {
  return r instanceof Error ? r : e(r) ? new n(r) : Error(t(r))
}

function i(e) {
  if (e.status === `error`) throw r(e.error);
  return e.data
}
async function a(e) {
  return i(await e)
}
export {
  i as n, a as r, n as t
};
//# sourceMappingURL=unwrapResult-19frmO9i.js.map