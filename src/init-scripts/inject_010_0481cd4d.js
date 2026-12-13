// The store webview's origin gate (#3401, E11): `is_store_host` in
// `backend/src/commands/store.rs`, in JS. Keep the two in step.
//
// Init scripts run on every document the webview loads, not only the store's:
// the SSO handoff on www.epicgames.com, a Cloudflare Zero Trust sign-in, an
// error page. `store.rs` prepends this to each store page script and the
// `window.ue` bridge, so none of them touches a page that is not the store.
// `resolved` is the host this run's store URL points at (an ephemeral or local
// store under a `-baseurl.store` override), filled in by `store.rs`.
//
// One function expression, evaluated as such: no statements, no trailing code.
(function eglIsStoreHost(host, resolved) {
  return (
    host === "store.epicgames.com" ||
    host.endsWith(".store.epicgames.com") ||
    host === "store.epicgames-gamedev.ol.epicgames.net" ||
    resolved.indexOf(host) !== -1
  );
})
