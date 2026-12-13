(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `908d031e-bcc6-4ff8-8e93-97dd77331925`, e._sentryDebugIdIdentifier = `sentry-dbid-908d031e-bcc6-4ff8-8e93-97dd77331925`)
  } catch {}
})();
import {
  dt as e,
  f as t,
  ht as n,
  i as r,
  p as i,
  t as a
} from "./useLaunchArgsPreview-DQV_5NYb.js";

function o(e) {
  n.cancelQueries({
    queryKey: e
  }), n.removeQueries({
    queryKey: e
  })
}

function s() {
  o(r.all), o(i.all), t(), e.getState().clearOutOfBand(), n.invalidateQueries({
    queryKey: a.all
  })
}
export {
  s as refetchForLocaleChange
};
//# sourceMappingURL=refetchForLocaleChange-D80FujDU.js.map