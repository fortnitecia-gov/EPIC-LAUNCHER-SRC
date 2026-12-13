(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `c7402c3b-f557-4581-9e95-93034de81820`, e._sentryDebugIdIdentifier = `sentry-dbid-c7402c3b-f557-4581-9e95-93034de81820`)
  } catch {}
})();
import {
  FabPage as e
} from "./FabPage-Bi_PS05p.js";
import {
  x as t
} from "./global-BRXaju-M.js";
var n = t();

function r() {
  return (0, n.jsx)(e, {})
}
export {
  r as DevelopFabRoute
};
//# sourceMappingURL=DevelopFabRoute-xNDqXy6M.js.map