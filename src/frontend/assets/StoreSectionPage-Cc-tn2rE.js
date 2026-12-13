(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `7b2fdb1f-db9b-441e-b0e7-82280804576d`, e._sentryDebugIdIdentifier = `sentry-dbid-7b2fdb1f-db9b-441e-b0e7-82280804576d`)
  } catch {}
})();
import {
  t as e
} from "./useStoreRouteWebview-5pRuoQG8.js";
import {
  n as t,
  x as n
} from "./global-BRXaju-M.js";
import {
  n as r
} from "./main-ZFswy4td.js";
var i = n();

function a({
  section: n
}) {
  return e({
    kind: n
  }, `store-section`), (0, i.jsx)(`div`, {
    className: r.storePage,
    "data-component": `StoreSectionPage`,
    "data-testid": t.pages.storeSection
  })
}
export {
  a as StoreSectionPage
};
//# sourceMappingURL=StoreSectionPage-Cc-tn2rE.js.map