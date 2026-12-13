# Epic Games Launcher 0.134.0 — extracted source

Source-only package. No executables, DLLs, images, fonts, logs, Ghidra projects or
analysis tooling are included — only text source/config plus this README.

The installed launcher at `%LOCALAPPDATA%\Epic Games\Launcher` is a **Rust + Tauri v2**
app (WebView2), not Unreal/CEF. This archive contains the parts that can be recovered
as source:

```
src/
├─ frontend/              The launcher's web UI (React/Vite SPA), extracted from
│                         Tauri's embedded Brotli asset table.
│                         index.html, assets.json, 125 JS modules, 30 CSS,
│                         71 SVG icons, 3 HTML pages, locale bundles.
│                         JS is beautified (js-beautify, 2 spaces).
├─ init-scripts/          Initialization scripts injected by the Rust backend into
│                         its webviews (document-start): Sentry 10.8, the
│                         window.ue Store/Fab/Checkout/Social bridges, console
│                         forwarder, devtools guard, focus handoff, origin gate.
│                         See init-scripts/README.md for an inventory.
├─ installer/             config.toml recovered verbatim from
│                         EpicGamesLauncherSetup.exe: product identity, paths,
│                         telemetry, shortcuts, process rules, UI size.
└─ backend-decompiled/    Ghidra C output for the helper executables:
                          ├─ updater/   110 functions  (EpicGamesLauncherUpdate.exe,
                          │                              update-splash-helper)
                          └─ migrate/   171 functions  (EpicGamesLauncherMigrate.exe,
                                                         v1-uninstall-helper)
```

The decompiled C uses `FUN_xxxxxxxx` names (Rust binaries ship stripped, no PDB).
Each file begins with the strings that anchored it (source path, URL, error
message), so the functions can be identified by their context.

## Provenance

```
EpicGamesLauncher.exe       0.134.0+gbf12404   104,485,304 B
  SHA-256 F5C5238C06563DF5C0621362C1B44B4AF05EC71392E8AC08329B286754A3F852
EpicGamesLauncherSetup.exe  installer           214,632,656 B
  SHA-256 D73B5F9603D098BDEEC8EE932603A546D4270D65F4CA26A37D6D724C64D829BB
EpicGamesLauncherUpdate.exe update-splash-helper   1,478,072 B
EpicGamesLauncherMigrate.exe v1-uninstall-helper   2,067,896 B
```

All built on Epic's CI at `C:\actions-runner\_work\_temp\egl-build\`
(MSVC 14.44; Rust std `e408947bfd200af42db322daf0fadfe7e26d3bd1` for the launcher,
`58cf8f9c35b355199727627d07ae34a4e2846d67` for the installer).

## Not in this archive

* Full analysis: `..\REPORT.md` — architecture, IPC inventory (452 ACL commands),
  self-update flow, auth/DPoP, downloads, telemetry, installer internals.
* Rust backend layout: 859 `src\…rs` paths recovered from panic strings, module
  tree, crates list (in the workspace `out\` directory).
* The installer payload (zstd→tar, 480 MB) and the extracted binary strings.
* Decompiled C for the main `EpicGamesLauncher.exe` itself (Ghidra analysis was
  still running when this package was built; it lands in
  `out\backend\functions\` and can be appended to `src/backend-decompiled/`).

Nothing was patched or redistributed; the package is read-only extraction of a
locally installed build for interoperability/analysis.
