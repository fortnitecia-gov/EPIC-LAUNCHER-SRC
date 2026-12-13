(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `888dbb9a-9969-4d37-acc3-f19015b49e5d`, e._sentryDebugIdIdentifier = `sentry-dbid-888dbb9a-9969-4d37-acc3-f19015b49e5d`)
  } catch {}
})();
import {
  i as e
} from "./global-BRXaju-M.js";
var t = e()(e => ({
  pending: null,
  banned: t => e({
    pending: t
  }),
  markShown: t => e(e => e.pending === t ? {
    pending: null
  } : e),
  clear: () => e({
    pending: null
  })
}));
export {
  t
};
//# sourceMappingURL=clipsBanNotice-XpXqnAKO.js.map