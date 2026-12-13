<div align="center">
 
# 🎮 EPIC GAMES LAUNCHER
### Extracted Source
 
`Rust` · `Tauri v2` · `WebView2` · `React/Vite SPA`
 
</div>
 
---
 
> 📦 **Source-only package.** No executables, DLLs, images, fonts, logs, Ghidra projects, or analysis tooling included — text source/config only, plus this README.
 
The installed launcher is a **Rust + Tauri v2** app (WebView2), not Unreal/CEF. This archive contains the parts that can be recovered as source.
 
---
 
## 🗂️ Layout
 
```
src/
├─ frontend/              🎨 The launcher's web UI (React/Vite SPA), extracted
│                         from Tauri's embedded Brotli asset table.
│                         index.html, assets.json, 125 JS modules, 30 CSS,
│                         71 SVG icons, 3 HTML pages, locale bundles.
│                         JS is beautified (js-beautify, 2 spaces).
│
├─ init-scripts/          💉 Initialization scripts injected by the Rust backend
│                         into its webviews (document-start): Sentry, the
│                         window.ue Store/Fab/Checkout/Social bridges, console
│                         forwarder, devtools guard, focus handoff, origin gate.
│                         See init-scripts/README.md for an inventory.
│
├─ installer/             ⚙️  config.toml recovered from the setup executable:
│                         product identity, paths, telemetry, shortcuts,
│                         process rules, UI size.
│
└─ backend-decompiled/    🧠 Ghidra C output for the helper executables.
   ├─ updater/            update-splash-helper
   └─ migrate/            v1-uninstall-helper
```
 
🏷️ The decompiled C uses `FUN_xxxxxxxx` names — the Rust binaries ship stripped, no PDB. Each file begins with the strings that anchored it (source path, URL, error message), so functions can be identified by their context.
 
---
 
## 🧬 Provenance
 
| Component | Role |
|---|---|
| 🚀 Main launcher binary | core app |
| 📦 Setup executable | installer |
| 🔄 Update helper | update-splash-helper |
| 🧹 Migrate helper | v1-uninstall-helper |
 
All built on Epic's CI via MSVC + the Rust toolchain.
 
---
 
## 🚫 Not in this archive
 
- 🧠 **Full analysis** — architecture, IPC inventory, self-update flow, auth/DPoP, downloads, telemetry, installer internals
- 🗺️ **Rust backend layout** — recovered module tree and crate list
- 📦 The installer payload and extracted binary strings
- 🔍 Decompiled C for the main launcher binary itself — still in progress when this package was built
 
---
 
## 📜 Notes
 
🔒 Nothing was patched or redistributed. This package is a read-only extraction kept for interoperability and analysis purposes.
 
 
