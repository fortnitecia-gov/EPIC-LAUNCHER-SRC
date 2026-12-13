const __vite__mapDeps = (i, m = __vite__mapDeps, d = (m.f || (m.f = ["assets/webview-MwTMRSe2.js", "assets/rolldown-runtime-BYF811LO.js", "assets/window-lFToqQVM.js", "assets/global-BRXaju-M.js", "assets/global-CXmgciy6.css", "assets/image-C9lKATAK.js", "assets/dist-js-D6X3mgan.js"]))) => i.map(i => d[i]);
(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `5b79858a-e3a5-4a79-a745-c846e0e070ec`, e._sentryDebugIdIdentifier = `sentry-dbid-5b79858a-e3a5-4a79-a745-c846e0e070ec`)
  } catch {}
})();
import {
  a as e,
  c as t
} from "./global-BRXaju-M.js";
import {
  Ft as n
} from "./notificationStore-DolLJr8L.js";
import {
  i as r
} from "./ipc-Bw-nSrsz.js";
async function i() {
  try {
    let {
      getCurrentWebview: t
    } = await e(async () => {
      let {
        getCurrentWebview: e
      } = await import(`./webview-MwTMRSe2.js`).then(e => e.r);
      return {
        getCurrentWebview: e
      }
    }, __vite__mapDeps([0, 1, 2, 3, 4, 5]));
    await t().setFocus()
  } catch (e) {
    t(`warn`, `App.DialogFocusRestoreFailed`, `could not refocus the webview after a dialog`, {
      ...n(e),
      context: {
        error: e
      }
    })
  }
}
async function a() {
  try {
    let {
      getCurrentWindow: t
    } = await e(async () => {
      let {
        getCurrentWindow: e
      } = await import(`./window-lFToqQVM.js`).then(e => e.r);
      return {
        getCurrentWindow: e
      }
    }, __vite__mapDeps([2, 1, 3, 4, 5]));
    return await t().isFocused()
  } catch (e) {
    return t(`warn`, `App.DialogFocusRestoreFailed`, `could not read window focus after a dialog`, {
      ...n(e),
      context: {
        error: e
      }
    }), !1
  }
}

function o(e) {
  e?.isConnected && document.activeElement !== e && e.focus({
    preventScroll: !0
  })
}
async function s(e) {
  try {
    r() && (await i(), setTimeout(() => {
      document.hasFocus() || a().then(async n => {
        n && (t(`debug`, `App.DialogFocusRestoreRetried`, `webview still lacked focus after the dialog closed; refocusing`), await i(), o(e))
      })
    }, 100)), o(e)
  } catch (e) {
    t(`warn`, `App.DialogFocusRestoreFailed`, `could not restore focus after a dialog`, {
      ...n(e),
      context: {
        error: e
      }
    })
  }
}
async function c(t) {
  let n = document.activeElement instanceof HTMLElement ? document.activeElement : null,
    r = await e(() => import(`./dist-js-D6X3mgan.js`), __vite__mapDeps([6, 3, 1, 4]));
  try {
    return await t(r)
  } finally {
    await s(n)
  }
}

function l(e) {
  return c(t => t.open(e))
}

function u(e) {
  return c(t => t.save(e))
}
export {
  u as n, l as t
};
//# sourceMappingURL=nativeDialog-CIh9E09q.js.map