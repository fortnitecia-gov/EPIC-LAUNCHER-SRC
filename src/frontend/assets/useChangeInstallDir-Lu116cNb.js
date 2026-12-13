(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `a63db542-dcad-4dc0-8e9f-3d2e5be68a91`, e._sentryDebugIdIdentifier = `sentry-dbid-a63db542-dcad-4dc0-8e9f-3d2e5be68a91`)
  } catch {}
})();
import {
  r as e
} from "./rolldown-runtime-BYF811LO.js";
import {
  J as t
} from "./useLaunchArgsPreview-DQV_5NYb.js";
import {
  S as n,
  c as r
} from "./global-BRXaju-M.js";
import {
  Ft as i,
  ut as a
} from "./notificationStore-DolLJr8L.js";
import {
  n as o
} from "./ipc-Bw-nSrsz.js";
import {
  t as s
} from "./nativeDialog-CIh9E09q.js";
var c = e(n(), 1);

function l(e, n, r) {
  let i = e.getQueryData(t);
  return n === `toolsInstallDir` && (i?.toolsInstallDir || r) || i?.defaultInstallDir
}
async function u(e) {
  let t = {
    directory: !0
  };
  e && (t.defaultPath = e);
  let n = await s(t);
  return typeof n == `string` && n ? n : null
}
async function d(e, n, r) {
  let i = e.getQueryData(t) ?? await o(`get_settings`),
    a = {
      ...i,
      [n]: r
    };
  e.setQueryData(t, a);
  try {
    await o(`patch_settings`, {
      patch: {
        [n]: r
      }
    })
  } catch (n) {
    throw e.setQueryData(t, i), n
  }
}

function f(e = `defaultInstallDir`, t) {
  let n = a();
  return (0, c.useCallback)(async () => {
    try {
      let r = await u(l(n, e, t));
      if (r === null) return;
      await d(n, e, r)
    } catch (t) {
      r(`warn`, `Settings.InstallDirChangeFailed`, `Failed to change install directory`, {
        ...i(t),
        context: {
          error: t,
          field: e
        }
      })
    }
  }, [n, e, t])
}
export {
  f as t
};
//# sourceMappingURL=useChangeInstallDir-Lu116cNb.js.map