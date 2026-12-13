const __vite__mapDeps = (i, m = __vite__mapDeps, d = (m.f || (m.f = ["assets/dist-js-DPbj9lVv.js", "assets/rolldown-runtime-BYF811LO.js", "assets/global-BRXaju-M.js", "assets/global-CXmgciy6.css", "assets/webviewWindow-CUc94646.js", "assets/webview-MwTMRSe2.js", "assets/window-lFToqQVM.js", "assets/image-C9lKATAK.js"]))) => i.map(i => d[i]);
(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `6113985a-5b69-40e8-9913-b3fdac37add7`, e._sentryDebugIdIdentifier = `sentry-dbid-6113985a-5b69-40e8-9913-b3fdac37add7`)
  } catch {}
})();
import {
  r as e
} from "./rolldown-runtime-BYF811LO.js";
import {
  Ln as t,
  Tr as n,
  tr as r
} from "./main-ZFswy4td.js";
import {
  S as i,
  a,
  c as o,
  x as s
} from "./global-BRXaju-M.js";
import {
  n as c
} from "./authApi-COOdrqE4.js";
import {
  Ft as l,
  P as u,
  Pt as d
} from "./notificationStore-DolLJr8L.js";
import {
  o as f
} from "./useLibrary-Bd3c5KwB.js";
import {
  Dt as p,
  Et as m,
  Xt as h,
  cn as g,
  en as _
} from "./useOpenInstallLocation-n20or_3I.js";
import {
  x as v
} from "./downloadStore-CAyiKGKc.js";
import {
  n as y
} from "./useBridge-Bz3ToPe6.js";
import {
  X as b
} from "./useLaunchArgsPreview-DQV_5NYb.js";
import {
  B as x
} from "./EdsViewModeSelect-CrkQ4O99.js";
import {
  DownloadsPage as S
} from "./DownloadsPage-ClnaQ43B.js";
var C = e(i(), 1),
  w = {
    windowRoot: `mIM-XO90`,
    titleBar: `wzOCu-4h`,
    spacer: `_8k-kiPE-`,
    windowSurface: `bPVDiRmB`
  },
  T = s();

function E({
  onClose: e,
  children: t
}) {
  let [r, i] = (0, C.useState)(!1);
  return (0, C.useEffect)(() => {
    let e = !1;
    return a(() => import(`./dist-js-DPbj9lVv.js`).then(e => e.t).then(t => {
      e || i(t.platform() === `windows`)
    }), __vite__mapDeps([0, 1, 2, 3])).catch(() => {}), () => {
      e = !0
    }
  }, []), (0, C.useEffect)(() => {
    let e = document.documentElement.style;
    return e.setProperty(`--overlay-drag-strip-height`, r ? `32px` : `0px`), () => {
      e.removeProperty(`--overlay-drag-strip-height`)
    }
  }, [r]), (0, T.jsxs)(`div`, {
    className: w.windowRoot,
    children: [r && (0, T.jsxs)(`header`, {
      className: w.titleBar,
      "data-component": `DetachedWindowTitleBar`,
      "data-tauri-drag-region": !0,
      children: [(0, T.jsx)(`div`, {
        className: w.spacer,
        "data-tauri-drag-region": !0
      }), (0, T.jsx)(n, {
        target: `current`,
        onClose: e
      })]
    }), (0, T.jsx)(`div`, {
      className: w.windowSurface,
      children: t
    })]
  })
}

function D() {
  (0, C.useEffect)(() => {
    let e = !1;
    return c().then(t => {
      e || t.authenticationStatus === `authenticated` && t.accountId && u.getState().setAuthenticated(t.accountId, t.displayName)
    }).catch(() => {}), () => {
      e = !0
    }
  }, []), (0, C.useEffect)(() => {
    let e = !1,
      t = null;
    return _(e => {
      v.getState().seedCompleted(e)
    }).then(n => {
      if (e) n?.();
      else return t = n, g()
    }).catch(e => {
      o(`warn`, `Download.RecentlyUpdatedSeedFailed`, `failed to seed recently updated downloads`, {
        ...l(e),
        context: {
          error: d(e)
        }
      })
    }), () => {
      e = !0, t?.()
    }
  }, []), p(), m(), t(), f()
}

function O() {
  y(), r(), D(), b();
  let {
    t: e
  } = x(`downloads`);
  return (0, C.useEffect)(() => {
    let t = !1;
    return a(() => import(`./webviewWindow-CUc94646.js`).then(t => t.getCurrentWebviewWindow().setTitle(e(`pageTitle`))), __vite__mapDeps([4, 5, 1, 6, 2, 3, 7])).catch(() => {
      t || o(`debug`, `Download.Window.TitleSetFailed`, `setTitle failed`)
    }), () => {
      t = !0
    }
  }, [e]), (0, T.jsx)(E, {
    onClose: h,
    children: (0, T.jsx)(S, {})
  })
}
export {
  O as DownloadsWindowPage
};
//# sourceMappingURL=DownloadsWindowPage-D3EYrAjH.js.map