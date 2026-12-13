(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `c38a1a29-2d81-4e68-8574-9af141cc20bb`, e._sentryDebugIdIdentifier = `sentry-dbid-c38a1a29-2d81-4e68-8574-9af141cc20bb`)
  } catch {}
})();
import {
  i as e
} from "./global-BRXaju-M.js";
import {
  j as t
} from "./notificationStore-DolLJr8L.js";
var n = {
    needsEula: !1,
    entitled: !0,
    eulaBody: null,
    eulaTitle: null,
    eulaLocale: null
  },
  r = e((e, r) => ({
    gates: {},
    prefetched: !1,
    prefetchInFlight: !1,
    epoch: 0,
    resetForAccountChange: () => e(e => ({
      gates: {},
      prefetched: !1,
      prefetchInFlight: !1,
      epoch: e.epoch + 1
    })),
    beginPrefetch: () => {
      let t = r();
      return t.prefetched || t.prefetchInFlight ? !1 : (e({
        prefetchInFlight: !0
      }), !0)
    },
    failPrefetch: () => e({
      prefetchInFlight: !1
    }),
    setGates: n => e(e => {
      let r = {
        ...e.gates
      };
      for (let e of n) r[t(e.appId)] = e.requirements;
      return {
        gates: r,
        prefetched: !0,
        prefetchInFlight: !1
      }
    }),
    setGate: (n, r) => e(e => ({
      gates: {
        ...e.gates,
        [t(n)]: r
      }
    })),
    markEntitled: r => e(e => ({
      gates: {
        ...e.gates,
        [t(r)]: n
      }
    }))
  })),
  i = {
    needsEula: !1,
    entitled: !0,
    eulaBody: null,
    eulaTitle: null,
    eulaLocale: null
  },
  a = e((e, n) => ({
    gates: {},
    prefetched: !1,
    prefetchInFlight: !1,
    epoch: 0,
    resetForAccountChange: () => e(e => ({
      gates: {},
      prefetched: !1,
      prefetchInFlight: !1,
      epoch: e.epoch + 1
    })),
    beginPrefetch: () => {
      let t = n();
      return t.prefetched || t.prefetchInFlight ? !1 : (e({
        prefetchInFlight: !0
      }), !0)
    },
    failPrefetch: () => e({
      prefetchInFlight: !1
    }),
    setGates: n => e(e => {
      let r = {
        ...e.gates
      };
      for (let e of n) r[t(e.appId)] = e.requirements;
      return {
        gates: r,
        prefetched: !0,
        prefetchInFlight: !1
      }
    }),
    setGate: (n, r) => e(e => ({
      gates: {
        ...e.gates,
        [t(n)]: r
      }
    })),
    markEntitled: n => e(e => ({
      gates: {
        ...e.gates,
        [t(n)]: i
      }
    }))
  }));
export {
  r as n, a as t
};
//# sourceMappingURL=toolGateStore-TulURIXI.js.map