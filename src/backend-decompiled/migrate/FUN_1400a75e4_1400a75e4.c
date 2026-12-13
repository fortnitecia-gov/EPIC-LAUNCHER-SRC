// FUN_1400a75e4 @ 1400a75e4 size=451
// matched: WebView2: Failed to find the WebView2 client dll at:  | WebView2: Failed to find the app exe path.

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* matched: WebView2: Failed to find the WebView2 client dll at:  | WebView2: Failed to find the app
   exe path. */

uint FUN_1400a75e4(wchar_t *param_1,ulonglong *param_2)

{
  uint uVar1;
  ushort *puVar2;
  ulonglong uVar3;
  void *pvVar4;
  wchar_t *pwVar5;
  longlong lVar6;
  undefined8 uVar7;
  LPCWSTR lpOutputString;
  undefined1 auStack_68 [32];
  ulonglong local_48 [4];
  ulonglong local_28;
  
  local_28 = DAT_14018a600 ^ (ulonglong)auStack_68;
  FUN_1400a8c42((longlong *)param_2,0x104);
  FUN_1400a8cd6(param_2,param_1);
  puVar2 = (ushort *)FUN_1400a8ee8((longlong)param_2);
  uVar3 = FUN_140070b30(param_2);
  if (uVar3 < 3) {
LAB_1400a7668:
    local_48[0] = 0;
    local_48[1] = 0;
    local_48[2] = 0;
    FUN_1400a8bc0(local_48);
    uVar1 = FUN_1400a7517((HMODULE)0x0,local_48);
    if ((int)uVar1 < 0) {
      OutputDebugStringA("WebView2: Failed to find the app exe path.\n");
    }
    else {
      uVar3 = FUN_140070b30(local_48);
      pvVar4 = (void *)FUN_1400a8ee8((longlong)local_48);
      FUN_1400a8d08(param_2,pvVar4,uVar3);
      pwVar5 = (wchar_t *)FUN_1400a8ee8((longlong)local_48);
      pwVar5 = wcsrchr(pwVar5,L'\\');
      if (pwVar5 != (wchar_t *)0x0) {
        lVar6 = FUN_1400a8ee8((longlong)local_48);
        pvVar4 = (void *)FUN_1400a8ee8((longlong)local_48);
        FUN_1400a8d08(param_2,pvVar4,(longlong)pwVar5 + (2 - lVar6) >> 1);
        FUN_1400a8dca(param_2,param_1);
        thunk_FUN_1400a8bd8(local_48);
        goto LAB_1400a771b;
      }
      uVar1 = 0x80004005;
    }
    thunk_FUN_1400a8bd8(local_48);
  }
  else {
    if (puVar2[1] == 0x3a) {
      if ((puVar2[2] != 0x5c) || (0x19 < (ushort)((*puVar2 & 0xffdf) - 0x41))) goto LAB_1400a7668;
    }
    else if ((puVar2[1] != 0x5c) || (*puVar2 != 0x5c)) goto LAB_1400a7668;
LAB_1400a771b:
    uVar7 = FUN_1400a7464(param_2);
    uVar1 = 0;
    if ((char)uVar7 == '\0') {
      OutputDebugStringA("WebView2: Failed to find the WebView2 client dll at: ");
      lpOutputString = (LPCWSTR)FUN_1400a8ee8((longlong)param_2);
      OutputDebugStringW(lpOutputString);
      OutputDebugStringA("\n");
      uVar1 = 0x80070002;
    }
  }
  if (DAT_14018a600 != (local_28 ^ (ulonglong)auStack_68)) {
  }
  return uVar1;
}


