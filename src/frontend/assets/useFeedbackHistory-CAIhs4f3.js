(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `95c2c030-c210-4454-b10b-d58fd68d2e3c`, e._sentryDebugIdIdentifier = `sentry-dbid-95c2c030-c210-4454-b10b-d58fd68d2e3c`)
  } catch {}
})();
import {
  $ as e,
  P as t
} from "./notificationStore-DolLJr8L.js";
import {
  n
} from "./bindings-C35LqgP3.js";
var r = [`feedbackHistory`];

function i(e) {
  return [...r, e]
}

function a() {
  let r = t(e => e.accountId);
  return e({
    queryKey: i(r),
    queryFn: async () => {
      let e = await n.getFeedbackHistory();
      if (e.status !== `ok`) throw Error(`Couldn't read feedback history`);
      return e.data
    },
    gcTime: 0,
    staleTime: 0,
    networkMode: `always`
  })
}
export {
  a as n, r as t
};
//# sourceMappingURL=useFeedbackHistory-CAIhs4f3.js.map