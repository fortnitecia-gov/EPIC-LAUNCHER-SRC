(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `d4528b83-8297-46d9-ae55-cee88a8a3ea7`, e._sentryDebugIdIdentifier = `sentry-dbid-d4528b83-8297-46d9-ae55-cee88a8a3ea7`)
  } catch {}
})();
import {
  y as e
} from "./global-BRXaju-M.js";
async function t(t = 0) {
  await e(`plugin:process|exit`, {
    code: t
  })
}
export {
  t as exit
};
//# sourceMappingURL=dist-js-BO9YhwIt.js.map