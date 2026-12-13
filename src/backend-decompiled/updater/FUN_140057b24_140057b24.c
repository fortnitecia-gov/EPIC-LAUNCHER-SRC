// FUN_140057b24 @ 140057b24 size=451
// matched: WebView2: Failed to find the WebView2 client dll at:  | WebView2: Failed to find the app exe path.

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* matched: WebView2: Failed to find the WebView2 client dll at:  | WebView2: Failed to find the app
   exe path. */

uint FUN_140057b24(wchar_t *param_1,ulonglong *param_2)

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
  
  local_28 = DAT_1401015c0 ^ (ulonglong)auStack_68;
  FUN_140059182((longlong *)param_2,0x104);
  FUN_140059216(param_2,param_1);
  puVar2 = (ushort *)FUN_140059428((longlong)param_2);
  uVar3 = FUN_140042b30(param_2);
  if (uVar3 < 3) {
LAB_140057ba8:
    local_48[0] = 0;
    local_48[1] = 0;
    local_48[2] = 0;
    FUN_140059100(local_48);
    uVar1 = FUN_140057a57((HMODULE)0x0,local_48);
    if ((int)uVar1 < 0) {
      OutputDebugStringA("WebView2: Failed to find the app exe path.\n");
    }
    else {
      uVar3 = FUN_140042b30(local_48);
      pvVar4 = (void *)FUN_140059428((longlong)local_48);
      FUN_140059248(param_2,pvVar4,uVar3);
      pwVar5 = (wchar_t *)FUN_140059428((longlong)local_48);
      pwVar5 = wcsrchr(pwVar5,L'\\');
      if (pwVar5 != (wchar_t *)0x0) {
        lVar6 = FUN_140059428((longlong)local_48);
        pvVar4 = (void *)FUN_140059428((longlong)local_48);
        FUN_140059248(param_2,pvVar4,(longlong)pwVar5 + (2 - lVar6) >> 1);
        FUN_14005930a(param_2,param_1);
        thunk_FUN_140059118(local_48);
        goto LAB_140057c5b;
      }
      uVar1 = 0x80004005;
    }
    thunk_FUN_140059118(local_48);
  }
  else {
    if (puVar2[1] == 0x3a) {
      if ((puVar2[2] != 0x5c) || (0x19 < (ushort)((*puVar2 & 0xffdf) - 0x41))) goto LAB_140057ba8;
    }
    else if ((puVar2[1] != 0x5c) || (*puVar2 != 0x5c)) goto LAB_140057ba8;
LAB_140057c5b:
    uVar7 = FUN_1400579a4(param_2);
    uVar1 = 0;
    if ((char)uVar7 == '\0') {
      OutputDebugStringA("WebView2: Failed to find the WebView2 client dll at: ");
      lpOutputString = (LPCWSTR)FUN_140059428((longlong)param_2);
      OutputDebugStringW(lpOutputString);
      OutputDebugStringA("\n");
      uVar1 = 0x80070002;
    }
  }
  if (DAT_1401015c0 != (local_28 ^ (ulonglong)auStack_68)) {
  }
  return uVar1;
}


