// FUN_1400a9bc8 @ 1400a9bc8 size=483
// matched: CreateWebViewEnvironmentWithOptionsInternal

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Exceeded maximum restarts with more pending */
/* matched: CreateWebViewEnvironmentWithOptionsInternal */

DWORD FUN_1400a9bc8(LPCWSTR param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6)

{
  DWORD DVar1;
  DWORD DVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  LPCWSTR pWVar4;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  ulonglong local_58 [4];
  DWORD local_34;
  ulonglong local_30;
  
  local_30 = DAT_14018a600 ^ (ulonglong)auStack_88;
  hModule = LoadLibraryW(param_1);
  if (hModule == (HMODULE)0x0) {
    DVar2 = GetLastError();
    DVar1 = DVar2 & 0xffff | 0x80070000;
    if ((int)DVar2 < 1) {
      DVar1 = DVar2;
    }
    local_58[0] = 0;
    local_58[1] = 0;
    local_58[2] = 0;
    local_34 = DVar1;
    FUN_1400a8bc0(local_58);
    FUN_1400a9b20((longlong)&local_34,4,'\x01',local_58);
    OutputDebugStringW(L"WebView2: CoreWebView2Environment failed when trying to LoadLibrary: hr=0x"
                      );
    pWVar4 = (LPCWSTR)FUN_1400a8ee8((longlong)local_58);
    OutputDebugStringW(pWVar4);
    OutputDebugStringW(L" path=");
    OutputDebugStringW(param_1);
    if (DVar1 == 0x8007007e) {
      OutputDebugStringW(
                        L"\nWebView2: This error (0x8007007E) typically indicates missing binaries or an architecture mismatch. Please ensure the correct binaries (WebView2Loader.dll, EmbeddedBrowserWebView.dll, etc.) for the target architecture (x86/x64/ARM64) are deployed"
                        );
    }
    OutputDebugStringW(L"\n");
    thunk_FUN_1400a8bd8(local_58);
  }
  else {
    pFVar3 = GetProcAddress(hModule,"CreateWebViewEnvironmentWithOptionsInternal");
    if (pFVar3 == (FARPROC)0x0) {
      DVar2 = GetLastError();
      DVar1 = DVar2 & 0xffff | 0x80070000;
      if ((int)DVar2 < 1) {
        DVar1 = DVar2;
      }
      local_58[0] = 0;
      local_58[1] = 0;
      local_58[2] = 0;
      local_34 = DVar1;
      FUN_1400a8bc0(local_58);
      FUN_1400a9b20((longlong)&local_34,4,'\x01',local_58);
      OutputDebugStringW(
                        L"WebView2: CoreWebView2Environment failed when trying to call into EmbeddedBrowserWebView.dll. hr=0x"
                        );
      pWVar4 = (LPCWSTR)FUN_1400a8ee8((longlong)local_58);
      OutputDebugStringW(pWVar4);
      OutputDebugStringW(L"\n");
      thunk_FUN_1400a8bd8(local_58);
    }
    else {
      local_68 = param_6;
      DVar1 = (*pFVar3)(param_2,param_3,param_4,param_5);
    }
    pFVar3 = GetProcAddress(hModule,"DllCanUnloadNow");
    if (pFVar3 != (FARPROC)0x0) {
      FreeLibrary(hModule);
    }
  }
  if (DAT_14018a600 != (local_30 ^ (ulonglong)auStack_88)) {
  }
  return DVar1;
}


