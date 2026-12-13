(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `94340811-c08e-42c6-9f16-7b5c79752033`, e._sentryDebugIdIdentifier = `sentry-dbid-94340811-c08e-42c6-9f16-7b5c79752033`)
  } catch {}
})();
import {
  t as e
} from "./useStoreRouteWebview-5pRuoQG8.js";
import {
  p as t,
  s as n
} from "./hooks-BeG6aAev.js";
import {
  n as r,
  x as i
} from "./global-BRXaju-M.js";
import {
  n as a
} from "./main-ZFswy4td.js";
var o = i();

function s() {
  let {
    productSlug: i
  } = t(), s = new URLSearchParams(n().search).get(`sandboxPreview`);
  return e(c(i, s), `store-pdp`), (0, o.jsx)(`div`, {
    className: a.storePage,
    "data-component": `StoreProductPage`,
    "data-testid": r.pages.storeProduct
  })
}

function c(e, t) {
  return e ? t ? {
    kind: `product_preview`,
    value: {
      slug: e,
      sandboxId: t
    }
  } : {
    kind: `product`,
    value: e
  } : null
}
export {
  s as StoreProductPage
};
//# sourceMappingURL=StoreProductPage-CmbIRtMJ.js.map