// FUN_14007e0b0 @ 14007e0b0 size=1573
// matched: internal error: entered unreachable codeOs

/* matched: internal error: entered unreachable codeOs */

void FUN_14007e0b0(ulonglong *param_1,ulonglong *param_2,char param_3)

{
  WCHAR WVar1;
  DWORD DVar2;
  DWORD DVar3;
  WCHAR WVar4;
  undefined *_Src;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  LPCWSTR pWVar11;
  ulonglong uVar12;
  ulonglong *puVar13;
  WCHAR *lpBuffer;
  bool bVar14;
  WCHAR local_4a8 [512];
  LPWSTR local_a8;
  int local_a0 [2];
  LPCWSTR local_98;
  undefined8 local_90;
  ulonglong local_88;
  LPWSTR local_80;
  ulonglong local_78;
  LPCWSTR local_70;
  ulonglong *local_68;
  ulonglong *local_60;
  LPWSTR local_58;
  char local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_70 = (LPCWSTR)param_2[1];
  uVar5 = param_2[2];
  if (3 < uVar5) {
    if ((*(longlong *)local_70 == 0x5c003f005c005c) || (*(longlong *)local_70 == 0x5c003f003f005c))
    goto LAB_14007e18d;
    if (0xf7 < uVar5) goto LAB_14007e1a0;
    if (local_70[1] == L':') goto LAB_14007e14d;
    goto LAB_14007e16c;
  }
  if (uVar5 == 0) goto LAB_14007e1a0;
  if (uVar5 == 3) {
    if (local_70[1] != L':') goto LAB_14007e16c;
    if (((local_70[2] == L'\0') && (*local_70 != L'/')) && (*local_70 != L'\\')) goto LAB_14007e18d;
LAB_14007e14d:
    if ((local_70[2] != L'/') && (local_70[2] != L'\\')) goto LAB_14007e16c;
    WVar1 = *local_70;
    if ((WVar1 != L'/') && (WVar1 != L'\\')) goto LAB_14007e18d;
  }
  else {
    if (uVar5 == 1) {
      if (*local_70 != L'\0') goto LAB_14007e1a0;
      goto LAB_14007e18d;
    }
LAB_14007e16c:
    WVar1 = *local_70;
  }
  if (((WVar1 != L'\\') && (WVar1 != L'/')) || ((local_70[1] != L'\\' && (local_70[1] != L'/')))) {
LAB_14007e1a0:
    local_88 = 0;
    local_80 = (LPWSTR)0x2;
    local_78 = 0;
    uVar5 = 0x200;
    local_a8 = (LPWSTR)0x2;
    uVar12 = 0;
    uVar9 = 0;
    uVar10 = 0;
    local_68 = param_2;
    local_60 = param_1;
    local_49 = param_3;
LAB_14007e21f:
    uVar7 = 0x200;
    lpBuffer = local_4a8;
    do {
      SetLastError(0);
      local_58 = lpBuffer;
      DVar2 = GetFullPathNameW(local_70,(DWORD)uVar5,lpBuffer,(LPWSTR *)0x0);
      uVar6 = (ulonglong)DVar2;
      if ((DVar2 == 0) && (DVar3 = GetLastError(), DVar3 != 0)) {
        DVar2 = GetLastError();
        uVar5 = (ulonglong)DVar2 << 0x20 | 2;
        puVar13 = local_68;
        if (local_88 == 0) {
          puVar8 = local_60;
          goto LAB_14007e5b3;
        }
LAB_14007e592:
        puVar8 = local_60;
        thunk_FUN_1400778d0(local_80,local_88 * 2,2);
        if (uVar5 != 0) {
LAB_14007e5b3:
          puVar8[1] = uVar5;
          *puVar8 = 0x8000000000000000;
          if (*puVar13 == 0) {
            return;
          }
          thunk_FUN_1400778d0((LPVOID)puVar13[1],*puVar13 * 2,2);
          return;
        }
LAB_14007e5e7:
        puVar8[2] = puVar13[2];
        uVar5 = puVar13[1];
        *puVar8 = *puVar13;
        puVar8[1] = uVar5;
        return;
      }
      puVar13 = local_68;
      bVar14 = uVar6 <= uVar5;
      if (uVar5 == uVar6) {
        DVar2 = GetLastError();
        if (DVar2 != 0x7a) {
                    /* WARNING: Subroutine does not return */
          FUN_14009eca0("internal error: entered unreachable code",0x28,
                        &PTR_s__rustc_e408947bfd200af42db322daf_1400d4e78);
        }
        uVar5 = uVar5 * 2;
        if (0xfffffffe < uVar5) {
          uVar5 = 0xffffffff;
        }
      }
      else {
        uVar5 = uVar6;
        if (bVar14) {
          if (uVar7 < uVar6) {
                    /* WARNING: Subroutine does not return */
            FUN_14009e880(0,uVar6,uVar7,&PTR_s__rustc_e408947bfd200af42db322daf_1400d4e60);
          }
          local_68[2] = 0;
          pWVar11 = local_70;
          if ((local_49 == '\0') && (DVar2 < 0xf7)) {
            uVar10 = *local_68;
            if (uVar6 < uVar10) {
              uVar5 = 0;
              uVar9 = uVar10;
            }
            else {
              uVar9 = uVar6 + 1;
              FUN_14009e3b0((undefined8 *)local_a0,uVar10,local_70,uVar9,(void *)0x2,2);
              if (local_a0[0] == 1) {
                    /* WARNING: Subroutine does not return */
                FUN_14009e690((longlong)local_98,local_90);
              }
              puVar13[1] = (ulonglong)local_98;
              *puVar13 = uVar9;
              uVar5 = 0;
              pWVar11 = local_98;
            }
          }
          else {
            if (DVar2 < 3) {
              if (DVar2 != 2) goto LAB_14007e50d;
              WVar4 = *local_58;
              WVar1 = local_58[1];
LAB_14007e3ec:
              uVar5 = 0;
              _Src = (undefined *)0x2;
              if ((WVar1 == L'\\') && (WVar4 == L'\\')) {
                uVar6 = uVar6 - 2;
                local_58 = local_58 + 2;
                _Src = &DAT_1400d5168;
                uVar5 = 8;
              }
            }
            else {
              WVar1 = local_58[1];
              if ((WVar1 != L':') || (local_58[2] != L'\\')) {
                WVar4 = *local_58;
                if (DVar2 != 3) {
                  if ((WVar4 != L'\\') || (WVar1 == L'?')) {
LAB_14007e50d:
                    _Src = (undefined *)0x2;
                    uVar5 = 0;
                    goto LAB_14007e510;
                  }
                  WVar4 = L'\\';
                  if (WVar1 == L'\\') {
                    WVar1 = L'\\';
                    if (local_58[2] == L'?') {
                      WVar4 = L'\\';
                      if (local_58[3] == L'\\') goto LAB_14007e50d;
                    }
                    else if (local_58[2] == L'.') {
                      WVar4 = L'\\';
                      if (local_58[3] == L'\\') {
                        uVar6 = uVar6 - 4;
                        local_58 = local_58 + 4;
                        goto LAB_14007e3ac;
                      }
                    }
                    else {
                      WVar4 = L'\\';
                    }
                  }
                }
                goto LAB_14007e3ec;
              }
LAB_14007e3ac:
              _Src = &DAT_1400d5160;
              uVar5 = 4;
            }
LAB_14007e510:
            uVar10 = *local_68;
            if (uVar6 + uVar5 < uVar10) {
              uVar9 = uVar10;
            }
            else {
              uVar9 = uVar6 + uVar5 + 1;
              FUN_14009e3b0((undefined8 *)local_a0,uVar10,local_70,uVar9,(void *)0x2,2);
              if ((char)local_a0[0] != '\0') {
                    /* WARNING: Subroutine does not return */
                FUN_14009e690((longlong)local_98,local_90);
              }
              puVar13[1] = (ulonglong)local_98;
              *puVar13 = uVar9;
              pWVar11 = local_98;
            }
            memcpy(pWVar11,_Src,(ulonglong)(uint)((int)uVar5 * 2));
            puVar13[2] = uVar5;
          }
          if (uVar9 - uVar5 < uVar6) {
            FUN_14009e5a0(puVar13,uVar5,uVar6,(void *)0x2,2);
            uVar5 = puVar13[2];
            uVar9 = *puVar13;
            pWVar11 = (LPCWSTR)puVar13[1];
          }
          memcpy(pWVar11 + uVar5,local_58,uVar6 * 2);
          uVar5 = uVar5 + uVar6;
          puVar13[2] = uVar5;
          if (uVar5 == uVar9) {
            FUN_14009e2d0(puVar13);
            pWVar11 = (LPCWSTR)puVar13[1];
          }
          pWVar11[uVar5] = L'\0';
          puVar13[2] = uVar5 + 1;
          if (local_88 == 0) {
            puVar8 = local_60;
            goto LAB_14007e5e7;
          }
          uVar5 = 0;
          goto LAB_14007e592;
        }
      }
      if (uVar5 < 0x201) goto LAB_14007e21f;
      uVar7 = uVar9 - uVar10;
      uVar9 = uVar12;
      if (uVar7 < uVar5 - uVar10) {
        FUN_14009e5a0(&local_88,uVar10,uVar5 - uVar10,(void *)0x2,2);
        local_a8 = local_80;
        uVar9 = local_88;
      }
      uVar5 = 0xffffffff;
      if (uVar9 < 0xffffffff) {
        uVar5 = uVar9;
      }
      uVar7 = uVar5;
      uVar10 = uVar5;
      uVar12 = uVar9;
      lpBuffer = local_a8;
      local_78 = uVar5;
    } while( true );
  }
LAB_14007e18d:
  param_1[2] = param_2[2];
  uVar5 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar5;
  return;
}


