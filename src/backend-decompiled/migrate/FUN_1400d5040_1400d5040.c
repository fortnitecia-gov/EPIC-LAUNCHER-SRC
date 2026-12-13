// FUN_1400d5040 @ 1400d5040 size=929
// matched: internal error: entered unreachable codeOs

/* matched: internal error: entered unreachable codeOs */

void FUN_1400d5040(ulonglong *param_1,ulonglong *param_2,ulonglong *param_3)

{
  size_t _Size;
  DWORD DVar1;
  DWORD DVar2;
  int iVar3;
  LPWSTR pWVar4;
  LPCWSTR pWVar5;
  WCHAR *lpBuffer;
  LPCWSTR pWVar6;
  LPCWSTR pWVar7;
  LPCWSTR pWVar8;
  ulonglong uVar9;
  LPCWSTR pWVar10;
  bool bVar11;
  WCHAR local_4a8 [512];
  LPCWSTR local_a8;
  LPWSTR local_a0;
  LPCWSTR local_98;
  LPCWSTR local_90;
  ulonglong *local_88;
  LPCWSTR local_80;
  LPWSTR local_78;
  LPCWSTR local_70;
  ulonglong *local_68;
  LPCWSTR local_60;
  LPWSTR local_58;
  undefined1 local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_80 = (LPCWSTR)0x0;
  local_78 = (LPWSTR)0x2;
  local_70 = (LPCWSTR)0x0;
  local_60 = (LPCWSTR)*param_2;
  pWVar7 = (LPCWSTR)0x200;
  local_58 = (LPWSTR)0x2;
  local_90 = (LPCWSTR)0x0;
  pWVar5 = (LPCWSTR)0x0;
  pWVar10 = (LPCWSTR)0x0;
  local_88 = param_3;
  local_68 = param_1;
LAB_1400d50df:
  lpBuffer = local_4a8;
  pWVar6 = (LPCWSTR)0x200;
  do {
    SetLastError(0);
    DVar1 = GetFullPathNameW(local_60,(DWORD)pWVar7,lpBuffer,(LPWSTR *)0x0);
    if ((DVar1 == 0) && (DVar2 = GetLastError(), DVar2 != 0)) {
      DVar1 = GetLastError();
      local_68[1] = (ulonglong)DVar1 << 0x20 | 2;
      *local_68 = 0x8000000000000000;
      if (local_80 != (LPCWSTR)0x0) {
        thunk_FUN_1400cbd00(local_78,(longlong)local_80 * 2,2);
      }
      pWVar7 = (LPCWSTR)*local_88;
      if (pWVar7 == (LPCWSTR)0x0) {
        return;
      }
      pWVar4 = (LPWSTR)local_88[1];
LAB_1400d52b8:
      thunk_FUN_1400cbd00(pWVar4,(longlong)pWVar7 * 2,2);
      return;
    }
    pWVar8 = (LPCWSTR)(ulonglong)DVar1;
    bVar11 = pWVar8 <= pWVar7;
    if (pWVar7 == pWVar8) {
      DVar1 = GetLastError();
      if (DVar1 != 0x7a) {
        local_49 = 1;
                    /* WARNING: Subroutine does not return */
        FUN_140108f40("internal error: entered unreachable code",0x28,
                      &PTR_s__rustc_e408947bfd200af42db322daf_1401405a8);
      }
      pWVar7 = (LPCWSTR)((longlong)pWVar7 * 2);
      if ((LPCWSTR)0xfffffffe < pWVar7) {
        pWVar7 = (LPCWSTR)0xffffffff;
      }
    }
    else {
      pWVar7 = pWVar8;
      if (bVar11) {
        if (pWVar6 < pWVar8) {
          local_49 = 1;
                    /* WARNING: Subroutine does not return */
          FUN_140108b20(0,(ulonglong)pWVar8,(ulonglong)pWVar6,
                        &PTR_s__rustc_e408947bfd200af42db322daf_140140590);
        }
        pWVar7 = (LPCWSTR)*local_88;
        pWVar4 = (LPWSTR)local_88[1];
        uVar9 = local_88[2];
        if (uVar9 < 5) {
          local_60 = pWVar7;
          local_58 = pWVar4;
                    /* WARNING: Subroutine does not return */
          FUN_140108b20(4,uVar9 - 1,uVar9,&PTR_s__rustc_e408947bfd200af42db322daf_140140908);
        }
        if ((LPCWSTR)(uVar9 - 5) == pWVar8) {
          _Size = (longlong)pWVar8 * 2;
          iVar3 = memcmp(lpBuffer,pWVar4 + 4,_Size);
          if (iVar3 == 0) {
            if (DVar1 == 0) {
              local_a0 = (LPWSTR)0x2;
              local_60 = pWVar7;
              local_58 = pWVar4;
            }
            else {
              local_60 = pWVar7;
              local_58 = pWVar4;
              FUN_14006e5b0();
              local_a0 = thunk_FUN_1400cbca0(_Size,2);
              if (local_a0 == (LPWSTR)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_140108880(2,_Size);
              }
            }
            local_a8 = pWVar8;
            memcpy(local_a0,lpBuffer,_Size);
            local_98 = pWVar8;
            FUN_140107e40((ulonglong *)&local_a8);
            pWVar4 = local_a0;
            pWVar7 = local_a8;
            local_a0[(longlong)pWVar8] = L'\0';
            uVar9 = (longlong)pWVar8 + 1;
            if (local_60 != (LPCWSTR)0x0) {
              thunk_FUN_1400cbd00(local_58,(longlong)local_60 * 2,2);
            }
          }
        }
        *local_68 = (ulonglong)pWVar7;
        local_68[1] = (ulonglong)pWVar4;
        local_68[2] = uVar9;
        if (local_80 == (LPCWSTR)0x0) {
          return;
        }
        pWVar4 = local_78;
        pWVar7 = local_80;
        goto LAB_1400d52b8;
      }
    }
    if (pWVar7 < (LPCWSTR)0x201) goto LAB_1400d50df;
    if ((ulonglong)((longlong)pWVar5 - (longlong)pWVar10) <
        (ulonglong)((longlong)pWVar7 - (longlong)pWVar10)) {
      local_49 = 1;
      FUN_140108110((ulonglong *)&local_80,(ulonglong)pWVar10,(longlong)pWVar7 - (longlong)pWVar10,
                    (void *)0x2,2);
      local_90 = local_80;
      local_58 = local_78;
    }
    pWVar7 = (LPCWSTR)0xffffffff;
    if (local_90 < (LPCWSTR)0xffffffff) {
      pWVar7 = local_90;
    }
    pWVar5 = local_90;
    lpBuffer = local_58;
    pWVar6 = pWVar7;
    pWVar10 = pWVar7;
    local_70 = pWVar7;
  } while( true );
}


