// FUN_140057da4 @ 140057da4 size=1519
// matched: 72WebView2: Failed to find an installed WebView2 runtime or non-stable Microsoft Edge installation.

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Exceeded maximum restarts with more pending */
/* matched: 72WebView2: Failed to find an installed WebView2 runtime or non-stable Microsoft Edge
   installation. */

undefined8 FUN_140057da4(longlong param_1,ulonglong *param_2,ulonglong *param_3,ulonglong *param_4)

{
  ushort uVar1;
  uint uVar2;
  code *pcVar3;
  undefined1 auVar4 [14];
  undefined1 auVar5 [14];
  undefined1 auVar6 [14];
  undefined1 auVar7 [14];
  FARPROC pFVar8;
  LPVOID lpMem;
  char cVar9;
  uint uVar10;
  int iVar11;
  errno_t eVar12;
  LPCWSTR pWVar13;
  ulonglong uVar14;
  HANDLE hHeap;
  undefined8 uVar15;
  longlong lVar16;
  HMODULE pHVar17;
  wchar_t *pwVar18;
  uint uVar19;
  byte bVar20;
  ushort *puVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  undefined1 auVar24 [16];
  undefined1 auStackY_138 [32];
  undefined1 local_d8 [16];
  undefined8 local_c8;
  LPVOID local_b8;
  uint local_b0;
  uint local_ac;
  undefined1 local_a8 [16];
  undefined4 local_98;
  undefined1 local_88 [16];
  wchar_t local_78 [12];
  ulonglong local_60;
  
  local_60 = DAT_1401015c0 ^ (ulonglong)auStackY_138;
  local_a8 = (undefined1  [16])0x0;
  local_98 = 0;
  uVar10 = FUN_140058394(param_1,(longlong)local_a8);
  if (0 < (int)uVar10) {
    uVar23 = 0;
    do {
      if (uVar23 == 5) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      uVar2 = *(uint *)(local_a8 + uVar23 * 4);
      uVar22 = (ulonglong)uVar2;
      if (uVar22 < 5) {
        pwVar18 = (wchar_t *)(&PTR_u_Microsoft_WebView2Runtime_Stable_1400c6540)[uVar22];
      }
      else {
        pwVar18 = (wchar_t *)0x0;
      }
      bVar20 = uVar22 == 0 & *(byte *)(param_1 + 0x1c);
      local_d8 = (undefined1  [16])0x0;
      local_c8 = 0;
      FUN_140059100((undefined8 *)local_d8);
      FUN_140057930(uVar2,bVar20,(ulonglong *)local_d8);
      pWVar13 = (LPCWSTR)FUN_140059428((longlong)local_d8);
      uVar15 = 0;
      uVar14 = FUN_140058ba5(pWVar13,bVar20,0,param_3,param_2);
      if ((char)uVar14 != '\0') {
LAB_14005831b:
        if (param_4 != (ulonglong *)0x0) {
          if (uVar2 < 5) {
            pwVar18 = (wchar_t *)(&PTR_DAT_1400c6568)[uVar22];
          }
          else {
            pwVar18 = (wchar_t *)0x0;
          }
          FUN_140059216(param_4,pwVar18);
        }
        thunk_FUN_140059118((undefined8 *)local_d8);
        uVar15 = 0;
        goto LAB_14005834b;
      }
      pWVar13 = (LPCWSTR)FUN_140059428((longlong)local_d8);
      uVar14 = FUN_140058ba5(pWVar13,bVar20,(uint)CONCAT71((int7)((ulonglong)uVar15 >> 8),1),param_3
                             ,param_2);
      if ((char)uVar14 != '\0') goto LAB_14005831b;
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x148) < DAT_140101730) && (FUN_1400982cc(&DAT_140101730), DAT_140101730 == -1))
      {
        pHVar17 = GetModuleHandleW(L"kernelbase.dll");
        DAT_140101728 = GetProcAddress(pHVar17,"TryCreatePackageDependency");
        _Init_thread_footer(&DAT_140101730);
      }
      if (DAT_140101728 != (FARPROC)0x0) {
        if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                     + 0x148) < DAT_140101740) &&
           (FUN_1400982cc(&DAT_140101740), DAT_140101740 == -1)) {
          pHVar17 = GetModuleHandleW(L"kernelbase.dll");
          DAT_140101738 = GetProcAddress(pHVar17,"AddPackageDependency");
          _Init_thread_footer(&DAT_140101740);
        }
        if (DAT_140101738 != (FARPROC)0x0) {
          local_b8 = (LPVOID)0x0;
          iVar11 = (*DAT_140101728)(0,pwVar18,0,0);
          if (-1 < iVar11) {
            local_78[0] = L'\0';
            local_78[1] = L'\0';
            local_78[2] = L'\0';
            local_78[3] = L'\0';
            (*DAT_140101738)(local_b8,0,0,local_78);
            lpMem = local_b8;
            hHeap = GetProcessHeap();
            HeapFree(hHeap,0,lpMem);
            local_b8 = (LPVOID)0x0;
          }
          if ((*(int *)(*(longlong *)
                         ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x148)
               < DAT_140101750) && (FUN_1400982cc(&DAT_140101750), DAT_140101750 == -1)) {
            pHVar17 = GetModuleHandleW(L"kernelbase.dll");
            DAT_140101748 = GetProcAddress(pHVar17,"GetCurrentPackageInfo");
            _Init_thread_footer(&DAT_140101750);
          }
          if (DAT_140101748 != (FARPROC)0x0) {
            local_ac = 0;
            local_b0 = 0;
            iVar11 = (*DAT_140101748)(0x180001,&local_b0,0,&local_ac);
            if ((iVar11 == 0x7a) && (local_b0 != 0)) {
              local_78[0] = L'\0';
              local_78[1] = L'\0';
              local_78[2] = L'\0';
              local_78[3] = L'\0';
              local_78[4] = L'\0';
              local_78[5] = L'\0';
              local_78[6] = L'\0';
              local_78[7] = 0;
              local_78[8] = L'\0';
              local_78[9] = L'\0';
              local_78[10] = L'\0';
              local_78[0xb] = 0;
              FUN_140059100((undefined8 *)local_78);
              cVar9 = FUN_1400593d8((longlong *)local_78,(ulonglong)local_b0);
              pFVar8 = DAT_140101748;
              if (cVar9 != '\0') {
                uVar15 = FUN_140059428((longlong)local_78);
                iVar11 = (*pFVar8)(0x180001,&local_b0,uVar15,&local_ac);
                if ((iVar11 == 0) && (lVar16 = FUN_140059428((longlong)local_78), local_ac != 0)) {
                  puVar21 = (ushort *)(lVar16 + 0x2e);
                  uVar19 = 0;
                  do {
                    iVar11 = _wcsicmp(*(wchar_t **)(puVar21 + -0xb),pwVar18);
                    if (iVar11 == 0) {
                      auVar24._8_8_ = 0;
                      auVar24._0_8_ = *(ulonglong *)(puVar21 + -3);
                      uVar1 = *puVar21;
                      auVar24 = pshuflw(auVar24,auVar24,0x1b);
                      auVar4._10_2_ = 0;
                      auVar4._0_10_ = auVar24._0_10_;
                      auVar4._12_2_ = auVar24._6_2_;
                      auVar5._8_2_ = auVar24._4_2_;
                      auVar5._0_8_ = auVar24._0_8_;
                      auVar5._10_4_ = auVar4._10_4_;
                      auVar7._6_8_ = 0;
                      auVar7._0_6_ = auVar5._8_6_;
                      auVar6._4_2_ = auVar24._2_2_;
                      auVar6._0_4_ = auVar24._0_4_;
                      auVar6._6_8_ = SUB148(auVar7 << 0x40,6);
                      local_88._0_4_ = auVar24._0_4_ & 0xffff;
                      local_88._4_10_ = auVar6._4_10_;
                      local_88._14_2_ = 0;
                      FUN_140059216(param_2,*(wchar_t **)(puVar21 + -0x13));
                      thunk_FUN_140059118((undefined8 *)local_78);
                      uVar15 = FUN_140058da2((longlong)local_88,param_2);
                      if ((char)uVar15 != '\x01' || param_3 == (ulonglong *)0x0) {
                        if ((char)uVar15 == '\0') goto LAB_1400580b2;
                        goto LAB_14005831b;
                      }
                      FUN_140059182((longlong *)param_3,0xf);
                      local_78[0] = L'\0';
                      local_78[1] = L'\0';
                      local_78[2] = L'\0';
                      local_78[3] = L'\0';
                      local_78[4] = L'\0';
                      local_78[5] = L'\0';
                      local_78[6] = L'\0';
                      local_78[7] = 0;
                      local_78[8] = L'\0';
                      local_78[9] = L'\0';
                      local_78[10] = L'\0';
                      eVar12 = _ultow_s((uint)uVar1,local_78,0xb,10);
                      if (eVar12 != 0) goto LAB_1400580b2;
                      FUN_140059216(param_3,local_78);
                      iVar11 = 3;
                      goto LAB_1400581c8;
                    }
                    uVar19 = uVar19 + 1;
                    puVar21 = puVar21 + 0x28;
                  } while (uVar19 < local_ac);
                }
              }
              thunk_FUN_140059118((undefined8 *)local_78);
            }
          }
        }
      }
LAB_1400580b2:
      thunk_FUN_140059118((undefined8 *)local_d8);
      uVar23 = uVar23 + 1;
    } while (uVar23 != uVar10);
  }
  OutputDebugStringA(
                    "WebView2: Failed to find an installed WebView2 runtime or non-stable Microsoft Edge installation.\n"
                    );
  uVar15 = 0x80070002;
LAB_14005834b:
  if (DAT_1401015c0 != (local_60 ^ (ulonglong)auStackY_138)) {
  }
  return uVar15;
LAB_1400581c8:
  eVar12 = _ultow_s((uint)uVar1,local_78,0xb,10);
  if (eVar12 != 0) goto LAB_1400580b2;
  FUN_14005930a(param_3,L".");
  FUN_14005930a(param_3,local_78);
  iVar11 = iVar11 + -1;
  if (iVar11 == 0) goto LAB_14005831b;
  goto LAB_1400581c8;
}


