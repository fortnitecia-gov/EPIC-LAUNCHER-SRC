(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `095acdec-9c93-4535-a853-3020c0c41126`, e._sentryDebugIdIdentifier = `sentry-dbid-095acdec-9c93-4535-a853-3020c0c41126`)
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
    accountId: r
  } = t();
  return e(r ? {
    kind: `profile`,
    value: r
  } : null, `store-profile`), (0, a.jsx)(`div`, {
    className: i.storePage,
    "data-component": `StoreProfilePage`,
    "data-testid": n.pages.storeProfile
  })
}
export {
  o as StoreProfilePage
};
//# sourceMappingURL=StoreProfilePage-L5Fl7dx9.js.map