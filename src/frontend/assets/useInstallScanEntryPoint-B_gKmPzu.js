(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `014cdca7-f801-4feb-aaac-4a4bc0cb8483`, e._sentryDebugIdIdentifier = `sentry-dbid-014cdca7-f801-4feb-aaac-4a4bc0cb8483`)
  } catch {}
})();
import {
  r as e
} from "./rolldown-runtime-BYF811LO.js";
import {
  S as t
} from "./global-BRXaju-M.js";
import {
  Gr as n
} from "./main-ZFswy4td.js";
var r = e(t(), 1);

function i() {
  return {
    offered: !0
  }
}

function a() {
  let {
    hydrated: e,
    isRunning: t,
    isStarting: i,
    startScan: a
  } = n(), o = (0, r.useCallback)(() => {
    a(`settings`)
  }, [a]);
  return {
    isRunning: t,
    busy: t || i || !e,
    start: o
  }
}
export {
  i as n, a as t
};
//# sourceMappingURL=useInstallScanEntryPoint-B_gKmPzu.js.map