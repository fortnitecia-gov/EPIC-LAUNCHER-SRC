// FUN_1400d4b40 @ 1400d4b40 size=948
// matched: internal error: entered unreachable codeOs

/* matched: internal error: entered unreachable codeOs */

void FUN_1400d4b40(longlong *param_1,longlong *param_2,longlong *param_3)

{
  LPCWSTR pWVar1;
  size_t _Size;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LPWSTR pWVar5;
  LPCWSTR pWVar6;
  WCHAR *lpBuffer;
  LPWSTR pWVar7;
  LPWSTR pWVar8;
  LPWSTR pWVar9;
  ulonglong uVar10;
  LPWSTR pWVar11;
  longlong *plVar12;
  bool bVar13;
  WCHAR local_4a8 [512];
  LPWSTR local_a8;
  LPCWSTR local_a0;
  LPWSTR local_98;
  LPWSTR local_90;
  longlong *local_88;
  longlong *local_80;
  LPWSTR local_78;
  LPWSTR local_70;
  LPWSTR local_68;
  LPCWSTR local_60;
  LPWSTR local_58;
  undefined1 local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_78 = (LPWSTR)0x0;
  local_70 = (LPWSTR)0x2;
  local_68 = (LPWSTR)0x0;
  local_60 = (LPCWSTR)*param_2;
  pWVar8 = (LPWSTR)0x200;
  local_58 = (LPWSTR)0x2;
  local_90 = (LPWSTR)0x0;
  pWVar5 = (LPWSTR)0x0;
  pWVar11 = (LPWSTR)0x0;
  local_88 = param_3;
  local_80 = param_1;
LAB_1400d4bdf:
  lpBuffer = local_4a8;
  pWVar7 = (LPWSTR)0x200;
  do {
    SetLastError(0);
    DVar2 = GetFullPathNameW(local_60,(DWORD)pWVar8,lpBuffer,(LPWSTR *)0x0);
    if ((DVar2 == 0) && (DVar3 = GetLastError(), DVar3 != 0)) {
      DVar2 = GetLastError();
      local_80[1] = (ulonglong)DVar2 << 0x20 | 2;
      *local_80 = -0x8000000000000000;
      if (local_78 != (LPWSTR)0x0) {
        thunk_FUN_1400cbd00(local_70,(longlong)local_78 * 2,2);
      }
      pWVar8 = (LPWSTR)*local_88;
      if (pWVar8 == (LPWSTR)0x0) {
        return;
      }
      pWVar5 = (LPWSTR)local_88[1];
      goto LAB_1400d4dc6;
    }
    pWVar9 = (LPWSTR)(ulonglong)DVar2;
    bVar13 = pWVar9 <= pWVar8;
    if (pWVar8 == pWVar9) {
      DVar2 = GetLastError();
      if (DVar2 != 0x7a) {
        local_49 = 1;
                    /* WARNING: Subroutine does not return */
        FUN_140108f40("internal error: entered unreachable code",0x28,
                      &PTR_s__rustc_e408947bfd200af42db322daf_1401405a8);
      }
      pWVar8 = (LPWSTR)((longlong)pWVar8 * 2);
      if ((LPWSTR)0xfffffffe < pWVar8) {
        pWVar8 = (LPWSTR)0xffffffff;
      }
    }
    else {
      pWVar8 = pWVar9;
      if (bVar13) {
        if (pWVar7 < pWVar9) {
          local_49 = 1;
                    /* WARNING: Subroutine does not return */
          FUN_140108b20(0,(ulonglong)pWVar9,(ulonglong)pWVar7,
                        &PTR_s__rustc_e408947bfd200af42db322daf_140140590);
        }
        pWVar8 = (LPWSTR)*local_88;
        pWVar1 = (LPCWSTR)local_88[1];
        uVar10 = local_88[2];
        if (uVar10 < 7) {
          local_60 = pWVar1;
          local_58 = pWVar8;
                    /* WARNING: Subroutine does not return */
          FUN_140108b20(6,uVar10 - 1,uVar10,&PTR_s__rustc_e408947bfd200af42db322daf_140140920);
        }
        pWVar6 = pWVar1;
        if ((LPWSTR)(uVar10 - 7) == pWVar9) {
          _Size = (longlong)pWVar9 * 2;
          local_60 = pWVar1;
          iVar4 = memcmp(lpBuffer,pWVar1 + 6,_Size);
          pWVar6 = local_60;
          if (iVar4 != 0) goto LAB_1400d4d3f;
          if (DVar2 == 0) {
            local_a0 = (LPCWSTR)0x2;
            local_58 = pWVar8;
          }
          else {
            local_58 = pWVar8;
            FUN_14006e5b0();
            local_a0 = thunk_FUN_1400cbca0(_Size,2);
            if (local_a0 == (LPCWSTR)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_140108880(2,_Size);
            }
          }
          local_a8 = pWVar9;
          memcpy(local_a0,lpBuffer,_Size);
          local_98 = pWVar9;
          FUN_140107e40((ulonglong *)&local_a8);
          plVar12 = local_80;
          pWVar6 = local_a0;
          pWVar8 = local_a8;
          local_a0[(longlong)pWVar9] = L'\0';
          uVar10 = (longlong)pWVar9 + 1;
          if (local_58 != (LPWSTR)0x0) {
            thunk_FUN_1400cbd00(local_60,(longlong)local_58 * 2,2);
          }
        }
        else {
LAB_1400d4d3f:
          pWVar1[6] = L'C';
          plVar12 = local_80;
        }
        *plVar12 = (longlong)pWVar8;
        plVar12[1] = (longlong)pWVar6;
        plVar12[2] = uVar10;
        if (local_78 == (LPWSTR)0x0) {
          return;
        }
        pWVar5 = local_70;
        pWVar8 = local_78;
LAB_1400d4dc6:
        thunk_FUN_1400cbd00(pWVar5,(longlong)pWVar8 * 2,2);
        return;
      }
    }
    if (pWVar8 < (LPWSTR)0x201) goto LAB_1400d4bdf;
    if ((ulonglong)((longlong)pWVar5 - (longlong)pWVar11) <
        (ulonglong)((longlong)pWVar8 - (longlong)pWVar11)) {
      local_49 = 1;
      FUN_140108110((ulonglong *)&local_78,(ulonglong)pWVar11,(longlong)pWVar8 - (longlong)pWVar11,
                    (void *)0x2,2);
      local_90 = local_78;
      local_58 = local_70;
    }
    pWVar8 = (LPWSTR)0xffffffff;
    if (local_90 < (LPWSTR)0xffffffff) {
      pWVar8 = local_90;
    }
    pWVar5 = local_90;
    lpBuffer = local_58;
    pWVar7 = pWVar8;
    pWVar11 = pWVar8;
    local_68 = pWVar8;
  } while( true );
}


