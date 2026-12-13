(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `61052643-f5da-404d-97df-a6d4953f5f44`, e._sentryDebugIdIdentifier = `sentry-dbid-61052643-f5da-404d-97df-a6d4953f5f44`)
  } catch {}
})();
import {
  t as e
} from "./useStoreRouteWebview-5pRuoQG8.js";
import {
  s as t
} from "./hooks-BeG6aAev.js";
import {
  n,
  x as r
} from "./global-BRXaju-M.js";
import {
  n as i
} from "./main-ZFswy4td.js";
var a = r();

function o() {
  let r = new URLSearchParams(t().search).get(`q`);
  return e(r ? {
    kind: `search`,
    value: r
  } : null, `store-search`), (0, a.jsx)(`div`, {
    className: i.storePage,
    "data-component": `StoreSearchPage`,
    "data-testid": n.pages.storeSearch
  })
}
export {
  o as StoreSearchPage
};
//# sourceMappingURL=StoreSearchPage-BwK9qFx_.js.map