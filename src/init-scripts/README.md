# Injected initialization scripts (cleaned)

Extracted from `EpicGamesLauncher.exe` (.rdata, UTF-8 text blobs). These are the
`initialization_script`s the Rust backend injects into its webviews at document-start.
The earlier `out\injected_scripts\` copy is noisier (raw byte runs); this one is trimmed
to JS starts, deduplicated and filtered (false positives removed).

| size (B) | file | purpose (from source comments) |
|---|---|---|
| 351,349 | `inject_001_04747330.js` | Sentry browser SDK 10.8.0 (bundled, injected into webviews) |
| 63,345 | `inject_000_046f605b.js` | Social Bridge — window.ue.social bridge for the macOS social overlay |
| 48,971 | `inject_015_048e1d80.js` | Fab Bridge — window.ue bridge for the embedded Fab webview. |
| 40,872 | `inject_011_0481d7c4.js` | Store Bridge — window.ue bridge for the embedded Epic Games Store webview. |
| 22,831 | `inject_020_04a6d438.js` | Tauri core IPC bootstrap script |
| 13,013 | `inject_019_04a69737.js` | Keyboard tab-focus handoff — the embedded-webview half, shared by every |
| 12,621 | `inject_009_047e9f2b.js` | (function() { |
| 9,321 | `inject_016_049293a0.js` | Checkout Bridge — minimal `window.ue` injected into the checkout overlay tab. |
| 8,107 | `inject_008_047dff11.js` | Devtools hotkey guard (#3897). Tauri binds Ctrl+Shift+I (Cmd+Option+I on |
| 6,919 | `inject_012_04834318.js` | Copyright 2019-2024 Tauri Programme within The Commons Conservancy |
| 4,751 | `inject_022_04e875b8.js` | A runtime generated key to ensure an IPC call comes from an initialized frame. |
| 4,677 | `inject_017_0494d5e8.js` | The chat popup's focus forwarder: turns the two signals a repeat chat-button |
| 4,529 | `inject_005_047b8a88.js` | Copyright 2019-2024 Tauri Programme within The Commons Conservancy |
| 4,396 | `inject_021_04a72cf0.js` | Tauri core IPC bootstrap script |
| 4,371 | `inject_007_047decd2.js` | Main-scrollbar normalization for the remote Store / Fab content webviews |
| 3,606 | `inject_013_0483baa8.js` | webview-created// Copyright 2019-2024 Tauri Programme within The Commons Conservancy |
| 3,247 | `inject_014_048d71cd.js` | Tauri core IPC bootstrap script |
| 933 | `inject_010_0481cd4d.js` | The store webview's origin gate (#3401, E11): `is_store_host` in |
| 929 | `inject_006_047b9bd8.js` | Copyright 2019-2024 Tauri Programme within The Commons Conservancy |
| 680 | `inject_003_047b7af8.js` | Tauri core IPC bootstrap script |
| 359 | `inject_004_047b88eb.js` | Copyright 2019-2024 Tauri Programme within The Commons Conservancy |
| 330 | `inject_002_047b7528.js` | Tauri core IPC bootstrap script |
| 301 | `inject_018_0494e7e5.js` | Tauri core IPC bootstrap script |
