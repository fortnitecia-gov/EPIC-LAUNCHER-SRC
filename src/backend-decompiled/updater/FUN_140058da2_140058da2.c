// FUN_140058da2 @ 140058da2 size=105
// matched: WebView2: skipped an incompatible version 

/* matched: WebView2: skipped an incompatible version  */

undefined8 FUN_140058da2(longlong param_1,ulonglong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  LPCWSTR lpOutputString;
  
  lVar1 = 0;
  do {
    if (*(uint *)((longlong)&DAT_1400c63e0 + lVar1) < *(uint *)(param_1 + lVar1)) break;
    if (*(uint *)(param_1 + lVar1) < *(uint *)((longlong)&DAT_1400c63e0 + lVar1)) {
      OutputDebugStringA("WebView2: skipped an incompatible version ");
      lpOutputString = (LPCWSTR)FUN_140059428((longlong)param_2);
      OutputDebugStringW(lpOutputString);
      OutputDebugStringA("\n");
      return 0;
    }
    lVar1 = lVar1 + 4;
  } while (lVar1 != 0x10);
  uVar2 = FUN_1400579a4(param_2);
  return uVar2;
}


