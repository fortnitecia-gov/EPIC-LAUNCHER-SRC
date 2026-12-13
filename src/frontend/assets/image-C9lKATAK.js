(function() {
  try {
    var e = typeof window < `u` ? window : typeof global < `u` ? global : typeof globalThis < `u` ? globalThis : typeof self < `u` ? self : {};
    e.SENTRY_RELEASE = {
      id: `epic-games-launcher@0.134.0+gbf12404`
    };
    var t = new e.Error().stack;
    t && (e._sentryDebugIds = e._sentryDebugIds || {}, e._sentryDebugIds[t] = `5bc37004-8d4e-4290-960b-4ddb464ac0db`, e._sentryDebugIdIdentifier = `sentry-dbid-5bc37004-8d4e-4290-960b-4ddb464ac0db`)
  } catch {}
})();
import {
  _ as e,
  y as t
} from "./global-BRXaju-M.js";
var n = class n extends e {
  constructor(e) {
    super(e)
  }
  static async new(e, r, i) {
    return t(`plugin:image|new`, {
      rgba: e,
      width: r,
      height: i
    }).then(e => new n(e))
  }
  static async fromBytes(e) {
    return t(`plugin:image|from_bytes`, {
      bytes: e
    }).then(e => new n(e))
  }
  static async fromPath(e) {
    return t(`plugin:image|from_path`, {
      path: e
    }).then(e => new n(e))
  }
  async rgba() {
    return t(`plugin:image|rgba`, {
      rid: this.rid
    }).then(e => new Uint8Array(e))
  }
  async size() {
    return t(`plugin:image|size`, {
      rid: this.rid
    })
  }
};

function r(e) {
  return e == null ? null : typeof e == `string` ? e : e instanceof n ? e.rid : e
}
export {
  r as t
};
//# sourceMappingURL=image-C9lKATAK.js.map