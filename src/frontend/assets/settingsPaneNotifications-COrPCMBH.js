(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `7e194736-d392-4782-a2da-f184713750af`, e._sentryDebugIdIdentifier = `sentry-dbid-7e194736-d392-4782-a2da-f184713750af`)
  } catch {}
})();
import {
  r as e
} from "./rolldown-runtime-BYF811LO.js";
import {
  h as t
} from "./eds-CFmMilHl.js";
import {
  a as n,
  n as r,
  r as i
} from "./SettingsModal-gph5YP42.js";
import {
  h as a
} from "./notificationStore-DolLJr8L.js";
import {
  S as o,
  n as s,
  x as c
} from "./global-BRXaju-M.js";
import {
  B as l
} from "./EdsViewModeSelect-CrkQ4O99.js";
var u = e(o(), 1),
  d = c();

function f() {
  let {
    t: e
  } = l([`settings`, `whatsNew`]), o = n(`enableNotifications`), c = n(`showWhatsNewOnStartup`), f = n(`suppressNotificationsWhileGaming`), p = (0, u.useCallback)(async e => {
    let t = a.getState(),
      n = t.enabled;
    t.setEnabled(e), await o.setValue(e) || t.setEnabled(n)
  }, [o]), m = (0, u.useCallback)(async e => {
    let t = a.getState(),
      n = t.suppressWhileGaming;
    t.setSuppressWhileGaming(e), await f.setValue(e) || t.setSuppressWhileGaming(n)
  }, [f]);
  return (0, d.jsxs)(r, {
    heading: e(`settings:nav.notifications`),
    children: [(0, d.jsx)(i, {
      id: `show-notifications`,
      label: e(`settings:about.showNotifications`),
      children: ({
        labelId: e
      }) => (0, d.jsx)(t, {
        size: `lg`,
        checked: o.value ?? !0,
        onChange: e => void p(e),
        disabled: o.isPending,
        "data-testid": s.settingsPage.notificationsToggle,
        "aria-labelledby": e
      })
    }), (0, d.jsx)(i, {
      id: `whats-new`,
      label: e(`whatsNew:showOnStartup`),
      children: ({
        labelId: e
      }) => (0, d.jsx)(t, {
        size: `lg`,
        checked: c.value ?? !0,
        onChange: e => void c.setValue(e),
        disabled: c.isPending,
        "data-testid": s.settingsPage.whatsNewOnStartupToggle,
        "aria-labelledby": e
      })
    }), (0, d.jsx)(i, {
      id: `silence-while-gaming`,
      label: e(`settings:about.silenceWhileGaming`),
      children: ({
        labelId: e
      }) => (0, d.jsx)(t, {
        size: `lg`,
        checked: f.value ?? !0,
        onChange: e => void m(e),
        disabled: f.isPending,
        "data-testid": s.settingsPage.silenceWhileGamingToggle,
        "aria-labelledby": e
      })
    })]
  })
}
export {
  f as
  default
};
//# sourceMappingURL=settingsPaneNotifications-COrPCMBH.js.map