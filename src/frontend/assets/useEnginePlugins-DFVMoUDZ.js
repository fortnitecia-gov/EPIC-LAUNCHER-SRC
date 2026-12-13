(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `e64e863b-23ce-4c5e-8c24-afeb5700e381`, e._sentryDebugIdIdentifier = `sentry-dbid-e64e863b-23ce-4c5e-8c24-afeb5700e381`)
  } catch {}
})();
import {
  r as e
} from "./rolldown-runtime-BYF811LO.js";
import {
  S as t,
  c as n
} from "./global-BRXaju-M.js";
import {
  $ as r,
  Ft as i,
  j as a
} from "./notificationStore-DolLJr8L.js";
import {
  n as o
} from "./bindings-C35LqgP3.js";
import {
  n as s
} from "./unwrapResult-19frmO9i.js";
var c = e(t(), 1),
  l = [],
  u = {
    all: [`enginePlugins`],
    forEngine: e => [`enginePlugins`, a(e)],
    sizes: (e, t) => [`enginePlugins`, `sizes`, a(e), ...t.map(a)]
  };

function d(e, t) {
  let a = r({
    queryKey: u.forEngine(e),
    queryFn: async () => {
      try {
        let t = await o.listEnginePlugins(e);
        return t.status === `ok` ? t.data : l
      } catch (e) {
        return n(`debug`, `Engines.PluginsLoadFailed`, `Failed to list engine plugins`, {
          ...i(e),
          context: {
            error: e
          }
        }), l
      }
    },
    enabled: t,
    staleTime: 0,
    refetchOnWindowFocus: !1
  });
  return {
    plugins: a.data ?? l,
    isLoading: a.isLoading
  }
}

function f(e, t) {
  let {
    plugins: n,
    isLoading: r
  } = d(e, t);
  return {
    plugins: (0, c.useMemo)(() => {
      let e = n.filter(e => e.kind === `seeded`);
      return e.length === n.length ? n : e.length > 0 ? e : l
    }, [n]),
    isLoading: r
  }
}
var p = {};

function m(e, t, n) {
  let {
    data: i,
    isLoading: c
  } = r({
    queryKey: u.sizes(e, t),
    queryFn: async () => {
      let n = s(await o.getDlcManifestSizes(e, [...t])),
        r = {};
      for (let e of n) e.status === `AVAILABLE` && e.installSize && (r[a(e.appId)] = {
        installSize: e.installSize,
        downloadSize: e.downloadSize ?? 0
      });
      return r
    },
    enabled: n && t.length > 0,
    staleTime: 3e5,
    refetchOnWindowFocus: !1,
    retry: !1
  });
  return {
    sizes: i ?? p,
    isLoading: c
  }
}
export {
  f as i, m as n, d as r, u as t
};
//# sourceMappingURL=useEnginePlugins-DFVMoUDZ.js.map