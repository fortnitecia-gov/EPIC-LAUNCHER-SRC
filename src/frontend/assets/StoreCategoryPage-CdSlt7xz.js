(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `508e5feb-7ef6-46d7-82f1-5d48320593bf`, e._sentryDebugIdIdentifier = `sentry-dbid-508e5feb-7ef6-46d7-82f1-5d48320593bf`)
  } catch {}
})();
import {
  t as e
} from "./useStoreRouteWebview-5pRuoQG8.js";
import {
  p as t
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
  let {
    slug: r
  } = t();
  return e(r ? {
    kind: `category`,
    value: r
  } : null, `store-category`), (0, a.jsx)(`div`, {
    className: i.storePage,
    "data-component": `StoreCategoryPage`,
    "data-testid": n.pages.storeCategory
  })
}
export {
  o as StoreCategoryPage
};
//# sourceMappingURL=StoreCategoryPage-CdSlt7xz.js.map