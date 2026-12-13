// FUN_14002f5d0 @ 14002f5d0 size=8420
// matched: export/yservicerestart_markershortcutsurl_classengine_markersprogram_foldersservice_present | upgradecode.regSOFTWARE\WOW6432Node\EpicGames\Epic Games UpdaterSOFTWARE\EpicGames\Epic Games UpdaterSOFTWARE\EpicGames\Unreal EngineSOFTWARE\WOW6432Node\EpicGames\Unreal EngineINSTALLDIR | SOFTWARE\Classes

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* matched:
   export/yservicerestart_markershortcutsurl_classengine_markersprogram_foldersservice_present |
   upgradecode.regSOFTWARE\WOW6432Node\EpicGames\Epic Games UpdaterSOFTWARE\EpicGames\Epic Games
   UpdaterSOFTWARE\EpicGames\Unreal EngineSOFTWARE\WOW6432Node\EpicGames\Unreal EngineINSTALLDIR |
   SOFTWARE\Classes */

void FUN_14002f5d0(ulonglong *param_1,undefined8 *param_2,longlong *param_3,HANDLE param_4,
                  byte param_5)

{
  longlong *plVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  bool bVar11;
  HRESULT HVar12;
  LSTATUS LVar13;
  BOOL BVar14;
  DWORD DVar15;
  int iVar16;
  int iVar17;
  LPCWSTR pWVar18;
  undefined8 uVar19;
  LPCWSTR pWVar20;
  SC_HANDLE pSVar21;
  longlong lVar22;
  undefined8 uVar23;
  LPUNKNOWN pUnkOuter;
  byte *pbVar24;
  ulonglong uVar25;
  longlong lVar26;
  void *_Src;
  SC_HANDLE pSVar27;
  longlong lVar28;
  SC_HANDLE pSVar29;
  undefined8 *puVar30;
  DWORD DVar31;
  LPSERVICE_STATUS p_Var32;
  HANDLE hFile;
  longlong *plVar33;
  SC_HANDLE pSVar34;
  undefined1 uVar35;
  uint uVar36;
  undefined4 uVar37;
  SC_HANDLE pSVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auStack_c88 [8];
  undefined8 uStack_c80;
  short asStack_c78 [4];
  DWORD DStack_c70;
  undefined4 uStack_c6c;
  SC_HANDLE local_c68;
  undefined8 uStack_c60;
  undefined8 local_c3c;
  SC_HANDLE local_488;
  SC_HANDLE pSStack_480;
  SC_HANDLE local_478;
  SC_HANDLE pSStack_470;
  SC_HANDLE local_468;
  undefined1 *puStack_460;
  ulonglong local_458;
  SC_HANDLE local_448;
  SC_HANDLE pSStack_440;
  SC_HANDLE local_438;
  SC_HANDLE pSStack_430;
  ulonglong local_1f0;
  undefined8 local_1e8;
  SC_HANDLE local_1d8;
  SC_HANDLE local_1d0;
  SC_HANDLE pSStack_1c8;
  ulonglong *local_1c0;
  longlong local_1b8;
  SC_HANDLE local_1b0;
  undefined1 local_1a8 [16];
  SC_HANDLE local_190;
  SC_HANDLE pSStack_188;
  SC_HANDLE local_180;
  SC_HANDLE local_178;
  LPVOID local_170;
  SC_HANDLE local_168;
  undefined1 *puStack_160;
  undefined2 local_158;
  undefined6 uStack_156;
  HANDLE local_148;
  LPVOID local_140;
  SC_HANDLE local_138;
  SC_HANDLE pSStack_130;
  SC_HANDLE local_128;
  SC_HANDLE local_120;
  undefined8 *local_110;
  undefined8 *local_108;
  SC_HANDLE local_100;
  SC_HANDLE local_f8;
  SC_HANDLE pSStack_f0;
  SC_HANDLE local_e8 [4];
  SC_HANDLE local_c8;
  SC_HANDLE local_c0;
  undefined1 *puStack_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  ulonglong uStack_a0;
  ulonglong local_98;
  longlong *local_90;
  undefined1 local_82;
  undefined1 local_81;
  SC_HANDLE local_80;
  undefined1 local_75;
  char local_74;
  undefined1 local_73;
  undefined1 local_72;
  undefined1 local_71;
  undefined8 local_70;
  
  local_70 = 0xfffffffffffffffe;
  local_a8 = 0;
  uStack_a0 = 8;
  local_98 = 0;
  lVar26 = param_2[3];
  lVar28 = param_2[4];
  auStack_c88._0_4_ = SUB84(lVar26,0);
  uVar3 = auStack_c88._0_4_;
  auStack_c88._4_4_ = SUB84((ulonglong)lVar26 >> 0x20,0);
  uVar4 = auStack_c88._4_4_;
  asStack_c78[0] = 0;
  DStack_c70 = 1;
  pSVar21 = (SC_HANDLE)auStack_c88;
  local_1c0 = param_1;
  local_148 = param_4;
  local_110 = param_2;
  local_90 = param_3;
  uStack_c80 = (SC_HANDLE)(lVar28 + lVar26);
  FUN_14005bc10((ulonglong *)&local_f8,(longlong *)pSVar21);
  local_448 = (SC_HANDLE)FUN_140054100();
  pSStack_440 = pSVar21;
  pWVar18 = (LPCWSTR)FUN_140060dc0((longlong)&local_448);
  uVar19 = FUN_140054100();
  auStack_c88._0_4_ = SUB84(uVar19,0);
  auStack_c88._4_4_ = SUB84((ulonglong)uVar19 >> 0x20,0);
  uStack_c80._0_4_ = (DWORD)pSVar21;
  uStack_c80._4_4_ = (DWORD)((ulonglong)pSVar21 >> 0x20);
  pWVar20 = (LPCWSTR)FUN_140060dc0((longlong)auStack_c88);
  pSVar21 = OpenSCManagerW(pWVar18,pWVar20,1);
  if ((undefined1 *)((longlong)&pSVar21->unused + 1U) < (undefined1 *)0x2) {
    pSVar21 = (SC_HANDLE)FUN_1400cb2a0();
    local_c0 = (SC_HANDLE)CONCAT44(local_c0._4_4_,(int)pWVar20);
    local_c8 = pSVar21;
    if ((int)pWVar20 == 0) goto LAB_14002f6fa;
    if (pSVar21 != (SC_HANDLE)0x0) {
      FUN_1400ca550(&local_c8);
    }
    bVar11 = true;
LAB_14002fbf5:
    FUN_14002db40();
  }
  else {
LAB_14002f6fa:
    local_100 = pSVar21;
    uVar19 = FUN_140054100();
    auStack_c88._0_4_ = SUB84(uVar19,0);
    auStack_c88._4_4_ = SUB84((ulonglong)uVar19 >> 0x20,0);
    uStack_c80._0_4_ = (DWORD)pWVar20;
    uStack_c80._4_4_ = (DWORD)((ulonglong)pWVar20 >> 0x20);
    pWVar18 = (LPCWSTR)FUN_140060dc0((longlong)auStack_c88);
    pSVar21 = OpenServiceW(local_100,pWVar18,0x10024);
    DVar31 = (DWORD)pWVar18;
    if ((undefined1 *)((longlong)&pSVar21->unused + 1) < (undefined1 *)0x2) {
      pSVar21 = (SC_HANDLE)FUN_1400cb2a0();
      pSStack_440 = (SC_HANDLE)CONCAT44(pSStack_440._4_4_,DVar31);
      local_448 = pSVar21;
      if (DVar31 != 0) {
        bVar11 = DVar31 != 0x80070424;
        if (DVar31 == 0x80070424) {
          auStack_c88._0_4_ = SUB84(pSVar21,0);
          auStack_c88._4_4_ = SUB84((ulonglong)pSVar21 >> 0x20,0);
          uStack_c80._0_4_ = 0x80070424;
          if (pSVar21 != (SC_HANDLE)0x0) {
            FUN_1400ca550((undefined8 *)auStack_c88);
          }
        }
        else if (pSVar21 != (SC_HANDLE)0x0) {
          FUN_1400ca550(&local_448);
        }
        BVar14 = CloseServiceHandle(local_100);
        if (BVar14 == 0) {
          lVar26 = FUN_1400cb2a0();
          auStack_c88._0_4_ = SUB84(lVar26,0);
          auStack_c88._4_4_ = SUB84((ulonglong)lVar26 >> 0x20,0);
          uStack_c80._0_4_ = DVar31;
          if (DVar31 != 0 && lVar26 != 0) {
            FUN_1400ca550((undefined8 *)auStack_c88);
          }
        }
        goto LAB_14002fbf5;
      }
    }
    asStack_c78[0] = 0;
    asStack_c78._2_6_ = 0;
    DStack_c70 = 0;
    auStack_c88._0_4_ = 0;
    auStack_c88._4_4_ = 0;
    uStack_c80._0_4_ = 0;
    uStack_c80._4_4_ = 0;
    uVar19 = 1;
    local_80 = pSVar21;
    BVar14 = ControlService(pSVar21,1,(LPSERVICE_STATUS)auStack_c88);
    if (BVar14 == 0) {
      local_448 = (SC_HANDLE)FUN_1400cb2a0();
      pSStack_440 = (SC_HANDLE)CONCAT44(pSStack_440._4_4_,(int)uVar19);
      if (local_448 != (SC_HANDLE)0x0 && (int)uVar19 != 0) {
        FUN_1400ca550(&local_448);
      }
    }
    for (uVar36 = 0; DVar31 = (DWORD)uVar19, uVar36 < 0x28; uVar36 = uVar36 + 1) {
      p_Var32 = (LPSERVICE_STATUS)auStack_c88;
      BVar14 = QueryServiceStatus(local_80,(LPSERVICE_STATUS)auStack_c88);
      DVar31 = (DWORD)p_Var32;
      if (BVar14 == 0) {
        local_448 = (SC_HANDLE)FUN_1400cb2a0();
        pSStack_440 = (SC_HANDLE)CONCAT44(pSStack_440._4_4_,DVar31);
        if (DVar31 != 0) {
          if (local_448 != (SC_HANDLE)0x0) {
            FUN_1400ca550(&local_448);
          }
          break;
        }
      }
      if (auStack_c88._4_4_ == 1) break;
      uVar19 = 250000000;
      thunk_FUN_1400d7bd0(0,250000000);
    }
    BVar14 = DeleteService(local_80);
    if (BVar14 == 0) {
      local_448 = (SC_HANDLE)FUN_1400cb2a0();
      pSStack_440 = (SC_HANDLE)CONCAT44(pSStack_440._4_4_,DVar31);
      if (local_448 != (SC_HANDLE)0x0 && DVar31 != 0) {
        FUN_1400ca550(&local_448);
      }
    }
    BVar14 = CloseServiceHandle(local_80);
    if (BVar14 == 0) {
      lVar22 = FUN_1400cb2a0();
      auStack_c88._0_4_ = SUB84(lVar22,0);
      auStack_c88._4_4_ = SUB84((ulonglong)lVar22 >> 0x20,0);
      uStack_c80._0_4_ = DVar31;
      if (DVar31 != 0 && lVar22 != 0) {
        FUN_1400ca550((undefined8 *)auStack_c88);
      }
    }
    BVar14 = CloseServiceHandle(local_100);
    if (BVar14 == 0) {
      lVar22 = FUN_1400cb2a0();
      auStack_c88._0_4_ = SUB84(lVar22,0);
      auStack_c88._4_4_ = SUB84((ulonglong)lVar22 >> 0x20,0);
      uStack_c80._0_4_ = DVar31;
      if (DVar31 != 0 && lVar22 != 0) {
        FUN_1400ca550((undefined8 *)auStack_c88);
      }
    }
    for (uVar36 = 0; uVar36 < 0x14; uVar36 = uVar36 + 1) {
      asStack_c78[0] = 0;
      DStack_c70 = 1;
      pSVar21 = (SC_HANDLE)auStack_c88;
      auStack_c88._0_4_ = uVar3;
      auStack_c88._4_4_ = uVar4;
      uStack_c80 = (SC_HANDLE)(lVar28 + lVar26);
      FUN_14005bc10((ulonglong *)&local_448,(longlong *)auStack_c88);
      local_c8 = (SC_HANDLE)FUN_140054100();
      local_c0 = pSVar21;
      pWVar18 = (LPCWSTR)FUN_140060dc0((longlong)&local_c8);
      uVar19 = FUN_140054100();
      auStack_c88._0_4_ = SUB84(uVar19,0);
      auStack_c88._4_4_ = SUB84((ulonglong)uVar19 >> 0x20,0);
      uStack_c80._0_4_ = (DWORD)pSVar21;
      uStack_c80._4_4_ = (DWORD)((ulonglong)pSVar21 >> 0x20);
      pWVar20 = (LPCWSTR)FUN_140060dc0((longlong)auStack_c88);
      pSVar21 = OpenSCManagerW(pWVar18,pWVar20,1);
      if ((undefined1 *)((longlong)&pSVar21->unused + 1U) < (undefined1 *)0x2) {
        pSVar21 = (SC_HANDLE)FUN_1400cb2a0();
        pSStack_130 = (SC_HANDLE)CONCAT44(pSStack_130._4_4_,(int)pWVar20);
        local_138 = pSVar21;
        if ((int)pWVar20 == 0) goto LAB_14002fa40;
        if (pSVar21 != (SC_HANDLE)0x0) {
          FUN_1400ca550(&local_138);
        }
        FUN_14002db40();
        FUN_140038410((longlong *)&local_448);
      }
      else {
LAB_14002fa40:
        local_80 = pSVar21;
        uVar19 = FUN_140054100();
        auStack_c88._0_4_ = SUB84(uVar19,0);
        auStack_c88._4_4_ = SUB84((ulonglong)uVar19 >> 0x20,0);
        uStack_c80._0_4_ = (DWORD)pWVar20;
        uStack_c80._4_4_ = (DWORD)((ulonglong)pWVar20 >> 0x20);
        pWVar20 = (LPCWSTR)FUN_140060dc0((longlong)auStack_c88);
        pSVar21 = OpenServiceW(local_80,pWVar20,4);
        DVar31 = (DWORD)pWVar20;
        if ((undefined1 *)((longlong)&pSVar21->unused + 1U) < (undefined1 *)0x2) {
          local_c8 = (SC_HANDLE)FUN_1400cb2a0();
          local_c0 = (SC_HANDLE)CONCAT44(local_c0._4_4_,DVar31);
          if (DVar31 != 0x80070424) {
            pWVar18 = (LPCWSTR)CONCAT71((int7)((ulonglong)pWVar18 >> 8),1);
            uVar37 = SUB84(pWVar18,0);
            if (DVar31 == 0) {
              iVar16 = CloseServiceHandle(local_c8);
              goto joined_r0x00014002fad2;
            }
            goto LAB_14002fb12;
          }
          auStack_c88._0_4_ = SUB84(local_c8,0);
          auStack_c88._4_4_ = SUB84((ulonglong)local_c8 >> 0x20,0);
          uStack_c80._0_4_ = 0x80070424;
          if (local_c8 != (SC_HANDLE)0x0) {
            local_81 = 0;
            FUN_1400ca550((undefined8 *)auStack_c88);
          }
          uVar37 = 0;
          iVar16 = CloseServiceHandle(local_80);
        }
        else {
          local_c0 = (SC_HANDLE)((ulonglong)local_c0 & 0xffffffff00000000);
          local_c8 = pSVar21;
          iVar16 = CloseServiceHandle(pSVar21);
joined_r0x00014002fad2:
          if (iVar16 == 0) {
            local_81 = 1;
            lVar22 = FUN_1400cb2a0();
            auStack_c88._0_4_ = SUB84(lVar22,0);
            auStack_c88._4_4_ = SUB84((ulonglong)lVar22 >> 0x20,0);
            uStack_c80._0_4_ = DVar31;
            if (DVar31 != 0 && lVar22 != 0) {
              local_81 = 1;
              FUN_1400ca550((undefined8 *)auStack_c88);
            }
          }
          uVar37 = (undefined4)CONCAT71((int7)((ulonglong)pWVar18 >> 8),1);
LAB_14002fb12:
          iVar16 = CloseServiceHandle(local_80);
        }
        if (iVar16 == 0) {
          local_82 = (char)uVar37;
          lVar22 = FUN_1400cb2a0();
          auStack_c88._0_4_ = SUB84(lVar22,0);
          auStack_c88._4_4_ = SUB84((ulonglong)lVar22 >> 0x20,0);
          uStack_c80._0_4_ = DVar31;
          if (DVar31 != 0 && lVar22 != 0) {
            local_82 = (char)uVar37;
            FUN_1400ca550((undefined8 *)auStack_c88);
          }
        }
        local_80 = (SC_HANDLE)CONCAT44(local_80._4_4_,uVar37);
        FUN_14002db40();
        cVar7 = (char)local_80;
        local_74 = cVar7;
        FUN_140038410((longlong *)&local_448);
        if ((((int)local_c0 == 0) || (cVar7 == '\0')) || (local_c8 == (SC_HANDLE)0x0)) {
          if (cVar7 == '\0') {
            bVar11 = false;
            goto LAB_14002fbf5;
          }
        }
        else {
          FUN_1400ca550(&local_c8);
        }
      }
      thunk_FUN_1400d7bd0(0,100000000);
    }
    bVar11 = true;
    FUN_14002db40();
  }
  FUN_140038410((longlong *)&local_f8);
  uVar25 = local_98;
  if (bVar11) {
    if (local_98 == local_a8) {
      FUN_140101670(&local_a8);
    }
    *(char **)(uStack_a0 + uVar25 * 0x18) = "service";
    *(undefined8 *)(uStack_a0 + 8 + uVar25 * 0x18) = 7;
    *(undefined1 *)(uStack_a0 + 0x10 + uVar25 * 0x18) = 2;
    local_1c0[2] = uVar25 + 1;
    *local_1c0 = local_a8;
    local_1c0[1] = uStack_a0;
    local_1c0[3] = (ulonglong)"service_present";
    local_1c0[4] = 0xf;
    return;
  }
  if (local_98 == local_a8) {
    FUN_140101670(&local_a8);
  }
  *(char **)(uStack_a0 + uVar25 * 0x18) = "service";
  *(undefined8 *)(uStack_a0 + 8 + uVar25 * 0x18) = 7;
  *(undefined1 *)(uStack_a0 + 0x10 + uVar25 * 0x18) = 0;
  local_98 = uVar25 + 1;
  bVar6 = FUN_140033410(0x14010ced2,0x31);
  if (bVar6 == 0) {
    bVar6 = 1;
LAB_14002fcf5:
    cVar7 = FUN_140033410(0x14010cf03,0x25);
    if (cVar7 != '\x02') {
      if (cVar7 != '\x01') {
        bVar6 = 1;
      }
      bVar6 = bVar6 ^ 1;
      goto LAB_14002fd1d;
    }
    bVar6 = 2;
    if (local_98 == local_a8) goto LAB_14002fd2d;
  }
  else {
    if (bVar6 == 1) {
      bVar6 = 0;
      goto LAB_14002fcf5;
    }
LAB_14002fd1d:
    if (local_98 == local_a8) {
LAB_14002fd2d:
      uVar25 = local_98;
      FUN_140101670(&local_a8);
      local_98 = uVar25;
    }
  }
  *(char **)(uStack_a0 + local_98 * 0x18) = "restart_marker";
  *(undefined8 *)(uStack_a0 + 8 + local_98 * 0x18) = 0xe;
  *(byte *)(uStack_a0 + 0x10 + local_98 * 0x18) = bVar6;
  local_98 = local_98 + 1;
  if (local_90 != (longlong *)0x0) {
    local_100 = (SC_HANDLE)local_110[9];
    local_1b8 = local_110[10];
    uVar19 = 2;
    HVar12 = CoInitializeEx((LPVOID)0x0,2);
    if (HVar12 < 0) {
LAB_14002fe78:
      uVar35 = 2;
    }
    else {
      local_f8 = (SC_HANDLE)0x0;
      uVar23 = FUN_140060dd0(0);
      auStack_c88._0_4_ = SUB84(uVar23,0);
      auStack_c88._4_4_ = SUB84((ulonglong)uVar23 >> 0x20,0);
      uStack_c80._0_4_ = (DWORD)uVar19;
      uStack_c80._4_4_ = (DWORD)((ulonglong)uVar19 >> 0x20);
      pUnkOuter = (LPUNKNOWN)FUN_140060dc0((longlong)auStack_c88);
      HVar12 = CoCreateInstance((IID *)&DAT_14010cbe4,pUnkOuter,1,(IID *)&DAT_14010ca10,&local_f8);
      iVar16 = (int)pUnkOuter;
      if (HVar12 < 0) {
        pSVar21 = (SC_HANDLE)FUN_1400cb310();
        pSStack_440 = (SC_HANDLE)CONCAT44(pSStack_440._4_4_,iVar16);
      }
      else {
        iVar16 = 0x535f4f4b;
        if (local_f8 != (SC_HANDLE)0x0) {
          iVar16 = 0;
        }
        pSStack_440 = (SC_HANDLE)CONCAT44(pSStack_440._4_4_,iVar16);
        pSVar21 = local_f8;
      }
      local_448 = pSVar21;
      if (auStack_c88[0] == '\0') {
        FUN_1400ca550(&uStack_c80);
      }
      if (iVar16 != 0) {
        if (pSVar21 != (SC_HANDLE)0x0) {
          FUN_1400ca550(&local_448);
        }
        goto LAB_14002fe78;
      }
      local_448 = (SC_HANDLE)0x0;
      DVar31 = 0x4010ca20;
      local_178 = pSVar21;
      iVar16 = (*(code *)**(undefined8 **)pSVar21)(pSVar21);
      if (iVar16 < 0) {
        pSVar21 = (SC_HANDLE)FUN_1400cb310();
LAB_14003096f:
        auStack_c88._0_4_ = SUB84(pSVar21,0);
        auStack_c88._4_4_ = SUB84((ulonglong)pSVar21 >> 0x20,0);
        if (DVar31 == 0) goto LAB_14003099b;
        uStack_c80._0_4_ = DVar31;
        if (pSVar21 != (SC_HANDLE)0x0) {
          FUN_1400ca550((undefined8 *)auStack_c88);
        }
        FUN_1400ca550(&local_178);
        uVar35 = 2;
      }
      else {
        pSVar21 = local_448;
        if (local_448 == (SC_HANDLE)0x0) {
          pSVar21 = (SC_HANDLE)FUN_1400cb310();
          goto LAB_14003096f;
        }
LAB_14003099b:
        local_1b0 = pSVar21;
        auStack_c88._0_4_ = -0x3b55cbf3;
        auStack_c88._4_4_ = 0x4863f20f;
        uStack_c80._0_4_ = 0x7ef8efaf;
        uStack_c80._4_4_ = 0x25bae6f2;
        asStack_c78[0] = -0x2bb2;
        asStack_c78._2_6_ = 0x49f26afe0139;
        DStack_c70 = 0xaf3d9086;
        uStack_c6c = 0xb8ffe6ca;
        local_e8[2] = (SC_HANDLE)0x49f26afe0139d44e;
        local_e8[3] = (SC_HANDLE)0xb8ffe6caaf3d9086;
        local_e8[0] = (SC_HANDLE)0x4863f20fc4aa340d;
        local_e8[1] = (SC_HANDLE)0x25bae6f27ef8efaf;
        pSStack_f0 = (SC_HANDLE)0x2;
        local_80 = (SC_HANDLE)CONCAT71(local_80._1_7_,1);
        pSVar38 = (SC_HANDLE)0x0;
        pSVar21 = (SC_HANDLE)0x25bae6f27ef8efaf;
        auStack_c88 = (undefined1  [8])(SC_HANDLE)0x4863f20fc4aa340d;
        while (uStack_c80 = pSVar21, pSVar38 != (SC_HANDLE)0x2) {
          pSVar21 = (SC_HANDLE)((longlong)&pSVar38->unused + 1);
          local_f8 = pSVar21;
          local_478 = local_e8[(longlong)pSVar38 * 2];
          pSStack_470 = local_e8[(longlong)pSVar38 * 2 + 1];
          local_c8 = (SC_HANDLE)0x0;
          DVar31 = 0;
          iVar16 = SHGetKnownFolderPath(&local_478,0,0,&local_c8);
          pSVar38 = pSVar21;
          if (iVar16 < 0) {
            pSVar27 = (SC_HANDLE)FUN_1400cb310();
            auStack_c88._0_4_ = SUB84(pSVar27,0);
            auStack_c88._4_4_ = SUB84((ulonglong)pSVar27 >> 0x20,0);
            uStack_c80._0_4_ = DVar31;
            pSVar34 = (SC_HANDLE)CONCAT44(uStack_c80._4_4_,DVar31);
            pSVar21 = (SC_HANDLE)CONCAT44(uStack_c80._4_4_,DVar31);
            auStack_c88 = (undefined1  [8])pSVar27;
            if (DVar31 == 0) goto LAB_140030a57;
            if (pSVar27 != (SC_HANDLE)0x0) {
              FUN_1400ca550((undefined8 *)auStack_c88);
              pSVar21 = (SC_HANDLE)CONCAT44(uStack_c80._4_4_,(DWORD)uStack_c80);
            }
          }
          else {
            pSVar27 = local_c8;
            pSVar34 = uStack_c80;
LAB_140030a57:
            local_138 = pSVar27;
            uStack_c80 = pSVar34;
            FUN_1400cb100((ulonglong *)auStack_c88,&local_138);
            pSVar21 = (SC_HANDLE)auStack_c88;
            if (SBORROW8(0,(longlong)auStack_c88)) {
              CoTaskMemFree(pSVar27);
              pSVar21 = uStack_c80;
            }
            else {
              local_448 = uStack_c80;
              pSStack_440 = (SC_HANDLE)CONCAT62(asStack_c78._2_6_,asStack_c78[0]);
              CoTaskMemFree(pSVar27);
              local_1d0 = local_448;
              pSStack_1c8 = pSStack_440;
              auStack_c88._0_4_ = 0;
              auStack_c88._4_4_ = 0;
              uStack_c80._0_4_ = 8;
              uStack_c80._4_4_ = 0;
              asStack_c78[0] = 0;
              asStack_c78._2_6_ = 0;
              local_1d8 = pSVar21;
              FUN_140035f90(local_448,(size_t)pSStack_440,0,(ulonglong *)auStack_c88);
              local_128 = (SC_HANDLE)CONCAT44(auStack_c88._4_4_,auStack_c88._0_4_);
              local_138 = (SC_HANDLE)CONCAT44(uStack_c80._4_4_,(DWORD)uStack_c80);
              local_120 = local_138 + CONCAT62(asStack_c78._2_6_,asStack_c78[0]) * 8;
              pSStack_130 = local_138;
              uStack_c80 = local_138;
              auStack_c88 = (undefined1  [8])local_128;
              while (pSStack_130 != local_120) {
                pSVar21 = pSStack_130 + 8;
                pSVar34 = *(SC_HANDLE *)pSStack_130;
                local_458 = *(ulonglong *)(pSStack_130 + 6);
                local_468 = *(SC_HANDLE *)(pSStack_130 + 2);
                puStack_460 = *(undefined1 **)(pSStack_130 + 4);
                pSStack_130 = pSVar21;
                if (SBORROW8(0,(longlong)pSVar34)) break;
                local_c8 = pSVar34;
                local_c0 = local_468;
                puStack_b8 = puStack_460;
                local_b0 = local_458;
                FUN_1400fe1e0((undefined8 *)auStack_c88,(longlong)local_468,(ulonglong)puStack_460);
                if (auStack_c88._0_4_ == 1) {
LAB_140030cc7:
                  FUN_14002db40();
                  FUN_1400383d0((longlong *)&local_c8);
                }
                else {
                  lVar26 = CONCAT62(asStack_c78._2_6_,asStack_c78[0]);
                  asStack_c78[0] = 0;
                  DStack_c70 = 1;
                  pSVar21 = (SC_HANDLE)((longlong)&uStack_c80->unused + lVar26);
                  auStack_c88 = (undefined1  [8])uStack_c80;
                  FUN_14005bc10(&local_1f0,(longlong *)auStack_c88);
                  uStack_c80 = pSVar21;
                  memset((SC_HANDLE)auStack_c88,0,0x800);
                  memset(&local_448,0,0x250);
                  iVar16 = (int)local_1e8;
                  local_168 = (SC_HANDLE)FUN_14005e400(&local_1b0);
                  puStack_160 = (undefined1 *)CONCAT44(puStack_160._4_4_,iVar16);
                  if (iVar16 != 0) {
                    if (local_168 != (SC_HANDLE)0x0) {
                      FUN_1400ca550(&local_168);
                    }
LAB_140030cb0:
                    FUN_14002db40();
                    FUN_140038410((longlong *)&local_1f0);
                    goto LAB_140030cc7;
                  }
                  pSVar21 = (SC_HANDLE)auStack_c88;
                  local_168 = (SC_HANDLE)FUN_1400ca450(&local_178,(SC_HANDLE)auStack_c88,0x400);
                  puStack_160 = (undefined1 *)CONCAT44(puStack_160._4_4_,(int)pSVar21);
                  if ((int)pSVar21 != 0) {
                    if (local_168 != (SC_HANDLE)0x0) {
                      FUN_1400ca550(&local_168);
                    }
                    goto LAB_140030cb0;
                  }
                  lVar26 = -8;
                  do {
                    auVar39._0_2_ = -(ushort)(asStack_c78[lVar26] == 0);
                    auVar39._2_2_ = -(ushort)(asStack_c78[lVar26 + 1] == 0);
                    auVar39._4_2_ = -(ushort)(asStack_c78[lVar26 + 2] == 0);
                    auVar39._6_2_ = -(ushort)(asStack_c78[lVar26 + 3] == 0);
                    auVar39._8_2_ = -(ushort)(asStack_c78[lVar26 + 4] == 0);
                    auVar39._10_2_ = -(ushort)(asStack_c78[lVar26 + 5] == 0);
                    auVar39._12_2_ = -(ushort)(asStack_c78[lVar26 + 6] == 0);
                    auVar39._14_2_ = -(ushort)(asStack_c78[lVar26 + 7] == 0);
                    lVar28 = lVar26 + 8;
                    if ((((((((((((((((SUB161(auVar39 >> 7,0) & 1) != 0 ||
                                     (SUB161(auVar39 >> 0xf,0) & 1) != 0) ||
                                    (SUB161(auVar39 >> 0x17,0) & 1) != 0) ||
                                   (SUB161(auVar39 >> 0x1f,0) & 1) != 0) ||
                                  (SUB161(auVar39 >> 0x27,0) & 1) != 0) ||
                                 (SUB161(auVar39 >> 0x2f,0) & 1) != 0) ||
                                (SUB161(auVar39 >> 0x37,0) & 1) != 0) ||
                               (SUB161(auVar39 >> 0x3f,0) & 1) != 0) ||
                              (SUB161(auVar39 >> 0x47,0) & 1) != 0) ||
                             (SUB161(auVar39 >> 0x4f,0) & 1) != 0) ||
                            (SUB161(auVar39 >> 0x57,0) & 1) != 0) ||
                           (SUB161(auVar39 >> 0x5f,0) & 1) != 0) ||
                          (SUB161(auVar39 >> 0x67,0) & 1) != 0) ||
                         (SUB161(auVar39 >> 0x6f,0) & 1) != 0) || (auVar39._14_2_ >> 7 & 1) != 0) ||
                        (auVar39._14_2_ & 0x8000) != 0) break;
                    bVar11 = lVar26 != 0x3f0;
                    lVar26 = lVar28;
                  } while (bVar11);
                  auVar40 = packsswb(auVar39,auVar39);
                  if ((((((((SUB161(auVar40 >> 7,0) & 1) == 0 && (SUB161(auVar40 >> 0xf,0) & 1) == 0
                           ) && (SUB161(auVar40 >> 0x17,0) & 1) == 0) &&
                         (SUB161(auVar40 >> 0x1f,0) & 1) == 0) &&
                        (SUB161(auVar40 >> 0x27,0) & 1) == 0) &&
                       (SUB161(auVar40 >> 0x2f,0) & 1) == 0) && (SUB161(auVar40 >> 0x37,0) & 1) == 0
                      ) && (SUB161(auVar40 >> 0x3f,0) & 1) == 0) {
                    lVar28 = 0x400;
LAB_140030db2:
                    puStack_160 = auStack_c88 + lVar28 * 2;
                    local_158 = 0;
                    local_168 = (SC_HANDLE)auStack_c88;
                    FUN_14004e9e0((ulonglong *)&local_190,(ulonglong *)&local_168);
                    local_488 = pSStack_188;
                    pSStack_480 = local_180;
                    pSVar21 = local_190;
                  }
                  else {
                    local_1a8 = packsswb(auVar39,auVar39);
                    local_1a8 = local_1a8 & ZEXT816(0x102030405060708);
                    bVar6 = local_1a8[1];
                    if (local_1a8[1] < local_1a8[0]) {
                      bVar6 = local_1a8[0];
                    }
                    if (bVar6 <= local_1a8[2]) {
                      bVar6 = local_1a8[2];
                    }
                    if (bVar6 <= local_1a8[3]) {
                      bVar6 = local_1a8[3];
                    }
                    if (bVar6 <= local_1a8[4]) {
                      bVar6 = local_1a8[4];
                    }
                    if (bVar6 <= local_1a8[5]) {
                      bVar6 = local_1a8[5];
                    }
                    if (bVar6 <= local_1a8[6]) {
                      bVar6 = local_1a8[6];
                    }
                    if (bVar6 <= local_1a8[7]) {
                      bVar6 = local_1a8[7];
                    }
                    pSVar21 = (SC_HANDLE)0x8000000000000000;
                    lVar28 = (ulonglong)(byte)(8 - bVar6) + lVar28;
                    if (lVar28 != 0) goto LAB_140030db2;
                  }
                  FUN_14002db40();
                  FUN_140038410((longlong *)&local_1f0);
                  if (SBORROW8(0,(longlong)pSVar21)) goto LAB_140030cc7;
                  pSStack_440 = local_488;
                  local_438 = pSStack_480;
                  local_448 = pSVar21;
                  FUN_140035940((longlong *)auStack_c88,local_488,(ulonglong)pSStack_480);
                  uVar25 = FUN_14007d450((longlong)uStack_c80,
                                         CONCAT62(asStack_c78._2_6_,asStack_c78[0]),
                                         (longlong)local_90,(longlong)local_148,(longlong)local_100,
                                         local_1b8);
                  if ((char)uVar25 == '\0') {
                    FUN_14002db40();
                    FUN_1400383d0((longlong *)auStack_c88);
                    uVar35 = (char)local_80;
                    goto LAB_140030f50;
                  }
                  FUN_14002db40();
                  FUN_1400383d0((longlong *)auStack_c88);
                  pWVar18 = thunk_FUN_1400d1e60((longlong)local_c0,(longlong)puStack_b8);
                  cVar7 = (char)local_80;
                  if (pWVar18 == (LPCWSTR)0x0) {
LAB_140030f18:
                    uVar35 = 2;
                    if ((char)local_80 == '\x02') goto LAB_140030f50;
LAB_140030f41:
                    uVar35 = cVar7 != '\0' && pWVar18 != (LPCWSTR)0x0;
                  }
                  else {
                    switch((uint)pWVar18 & 3) {
                    case 0:
                      bVar11 = (char)pWVar18[8] == '\0';
                      break;
                    case 1:
                      local_170 = (LPVOID)((longlong)pWVar18 + -1);
                      local_140 = *(LPVOID *)((longlong)pWVar18 + -1);
                      local_108 = *(undefined8 **)((longlong)pWVar18 + 7);
                      pcVar2 = (code *)*local_108;
                      if (*(char *)((longlong)pWVar18 + 0xf) != '\0') {
                        if (pcVar2 != (code *)0x0) {
                          (*pcVar2)(local_140);
                        }
                        if (local_108[1] != 0) {
                          thunk_FUN_1400cbd00(local_140,local_108[1],local_108[2]);
                        }
                        thunk_FUN_1400cbd00(local_170,0x18,8);
                        uVar35 = 2;
                        goto LAB_140030f50;
                      }
                      if (pcVar2 != (code *)0x0) {
                        (*pcVar2)(local_140);
                      }
                      if (local_108[1] != 0) {
                        thunk_FUN_1400cbd00(local_140,local_108[1],local_108[2]);
                      }
                      thunk_FUN_1400cbd00(local_170,0x18,8);
                      cVar7 = (char)local_80;
                      goto joined_r0x000140031063;
                    case 2:
                      iVar16 = (int)((ulonglong)pWVar18 >> 0x20);
                      uVar36 = iVar16 - 0xf;
                      if (((uVar36 < 0x35) &&
                          ((0x10004000000001U >> ((ulonglong)uVar36 & 0x3f) & 1) != 0)) ||
                         (iVar16 - 2U < 2)) goto LAB_140030f18;
                      uVar35 = 2;
                      goto LAB_140030f50;
                    case 3:
                      bVar11 = (ulonglong)pWVar18 >> 0x20 == 0;
                    }
                    uVar35 = 2;
                    if (bVar11) {
joined_r0x000140031063:
                      uVar35 = 2;
                      if (cVar7 != '\x02') goto LAB_140030f41;
                    }
                  }
LAB_140030f50:
                  FUN_14002db40();
                  FUN_1400383d0((longlong *)&local_448);
                  FUN_14002db40();
                  FUN_1400383d0((longlong *)&local_c8);
                  local_80 = (SC_HANDLE)CONCAT71(local_80._1_7_,uVar35);
                }
              }
              FUN_14005ac80(&local_138);
              FUN_14002db40();
              FUN_1400383d0((longlong *)&local_1d8);
              pSVar21 = uStack_c80;
            }
          }
        }
        FUN_1400ca550(&local_1b0);
        FUN_1400ca550(&local_178);
        uVar35 = (char)local_80;
      }
    }
    CoUninitialize();
    uVar25 = local_98;
    if (local_98 == local_a8) {
      FUN_140101670(&local_a8);
    }
    *(char **)(uStack_a0 + uVar25 * 0x18) = "shortcuts";
    *(undefined8 *)(uStack_a0 + 8 + uVar25 * 0x18) = 9;
    *(undefined1 *)(uStack_a0 + 0x10 + uVar25 * 0x18) = uVar35;
    local_98 = uVar25 + 1;
    auStack_c88._0_4_ = 0x4010cc40;
    auStack_c88._4_4_ = 1;
    uStack_c80._0_4_ = 0x40065990;
    uStack_c80._4_4_ = 1;
    FUN_1400f3af0((ulonglong *)&local_168,(ushort *)&DAT_14010cc50,(ulonglong)auStack_c88);
    uStack_c80 = (SC_HANDLE)(puStack_160 + CONCAT62(uStack_156,local_158));
    auStack_c88._0_4_ = SUB84(puStack_160,0);
    auStack_c88._4_4_ = SUB84((ulonglong)puStack_160 >> 0x20,0);
    asStack_c78[0] = 0;
    DStack_c70 = 1;
    FUN_14005bc10((ulonglong *)&local_138,(longlong *)auStack_c88);
    auStack_c88._0_4_ = 1;
    auStack_c88._4_4_ = 0;
    uStack_c80._0_4_ = 1;
    uStack_c80._4_4_ = 0;
    asStack_c78[0] = 0;
    DStack_c70 = 1;
    pSVar21 = (SC_HANDLE)auStack_c88;
    FUN_14005bc10((ulonglong *)&local_c8,(longlong *)pSVar21);
    local_f8 = (SC_HANDLE)((ulonglong)local_f8 & 0xffffffff00000000);
    local_448 = (SC_HANDLE)FUN_140054100();
    pSStack_440 = pSVar21;
    pWVar18 = (LPCWSTR)FUN_140060dc0((longlong)&local_448);
    uVar19 = FUN_140054100();
    auStack_c88._0_4_ = SUB84(uVar19,0);
    auStack_c88._4_4_ = SUB84((ulonglong)uVar19 >> 0x20,0);
    uStack_c80._0_4_ = (DWORD)pSVar21;
    uStack_c80._4_4_ = (DWORD)((ulonglong)pSVar21 >> 0x20);
    pWVar20 = (LPCWSTR)FUN_140060dc0((longlong)auStack_c88);
    LVar13 = RegGetValueW((HKEY)0xffffffff80000002,pWVar18,pWVar20,2,(LPDWORD)0x0,(PVOID)0x0,
                          (LPDWORD)&local_f8);
    if (LVar13 == 0) {
      pSVar38 = (SC_HANDLE)((ulonglong)((uint)local_f8 & 1) + (ulonglong)((uint)local_f8 >> 1) + 1);
      pSVar21 = pSVar38;
      FUN_140038130((undefined8 *)auStack_c88,(ulonglong)pSVar38,'\x01',2,2);
      if (auStack_c88._0_4_ == 1) {
                    /* WARNING: Subroutine does not return */
        FUN_140108880((longlong)CONCAT44(uStack_c80._4_4_,(DWORD)uStack_c80),
                      CONCAT62(asStack_c78._2_6_,asStack_c78[0]));
      }
      pSVar34 = (SC_HANDLE)CONCAT62(asStack_c78._2_6_,asStack_c78[0]);
      local_190 = (SC_HANDLE)CONCAT44(local_190._4_4_,(int)pSVar38 * 2);
      local_f8 = (SC_HANDLE)CONCAT44(uStack_c80._4_4_,(DWORD)uStack_c80);
      pSStack_f0 = pSVar34;
      local_e8[0] = pSVar38;
      local_448 = (SC_HANDLE)FUN_140054100();
      pSStack_440 = pSVar21;
      pWVar18 = (LPCWSTR)FUN_140060dc0((longlong)&local_448);
      uVar19 = FUN_140054100();
      auStack_c88._0_4_ = SUB84(uVar19,0);
      auStack_c88._4_4_ = SUB84((ulonglong)uVar19 >> 0x20,0);
      uStack_c80._0_4_ = (DWORD)pSVar21;
      uStack_c80._4_4_ = (DWORD)((ulonglong)pSVar21 >> 0x20);
      pWVar20 = (LPCWSTR)FUN_140060dc0((longlong)auStack_c88);
      LVar13 = RegGetValueW((HKEY)0xffffffff80000002,pWVar18,pWVar20,2,(LPDWORD)0x0,pSVar34,
                            (LPDWORD)&local_190);
      if (LVar13 != 0) {
        local_190 = (SC_HANDLE)0x8000000000000000;
        FUN_14002db40();
        FUN_140038410((longlong *)&local_f8);
        goto LAB_1400300fc;
      }
      pSVar21 = (SC_HANDLE)((ulonglong)local_190 >> 1 & 0x7fffffff);
      if (local_e8[0] < pSVar21) {
        pSVar21 = local_e8[0];
      }
      uStack_c80 = (SC_HANDLE)
                   ((longlong)&pSStack_f0->unused + ((ulonglong)pSVar21 & 0xffffffff) * 2);
      auStack_c88._0_4_ = SUB84(pSStack_f0,0);
      auStack_c88._4_4_ = SUB84((ulonglong)pSStack_f0 >> 0x20,0);
      asStack_c78[0] = 0;
      FUN_14004e9e0((ulonglong *)&local_448,(ulonglong *)auStack_c88);
      pSVar38 = local_438;
      _Src = (void *)FUN_14005a350((longlong)pSStack_440,(longlong)local_438,0);
      FUN_140038130((undefined8 *)auStack_c88,(ulonglong)pSVar38,'\0',1,1);
      pSVar21 = uStack_c80;
      if (auStack_c88._0_4_ == 1) {
                    /* WARNING: Subroutine does not return */
        FUN_140108880((longlong)uStack_c80,CONCAT62(asStack_c78._2_6_,asStack_c78[0]));
      }
      pSVar34 = (SC_HANDLE)CONCAT62(asStack_c78._2_6_,asStack_c78[0]);
      memcpy(pSVar34,_Src,(size_t)pSVar38);
      local_190 = pSVar21;
      pSStack_188 = pSVar34;
      local_180 = pSVar38;
      FUN_14002db40();
      FUN_140038410((longlong *)&local_f8);
      FUN_14002db40();
      FUN_140038410((longlong *)&local_c8);
      FUN_14002db40();
      FUN_140038410((longlong *)&local_138);
      FUN_14002db40();
      FUN_1400383d0((longlong *)&local_448);
      local_80 = (SC_HANDLE)CONCAT71(local_80._1_7_,SBORROW8(0,(longlong)pSVar21));
    }
    else {
      local_190 = (SC_HANDLE)0x8000000000000000;
LAB_1400300fc:
      FUN_14002db40();
      FUN_140038410((longlong *)&local_c8);
      FUN_14002db40();
      FUN_140038410((longlong *)&local_138);
      local_80 = (SC_HANDLE)CONCAT71(local_80._1_7_,1);
    }
    FUN_14002db40();
    local_72 = 1;
    FUN_1400383d0((longlong *)&local_168);
    cVar7 = '\x01';
    if ((char)local_80 == '\0') {
      local_438 = local_180;
      local_448 = local_190;
      pSStack_440 = pSStack_188;
      pSVar21 = local_180;
      pbVar24 = FUN_14007d7d0((byte *)pSStack_188,(char *)local_180);
      plVar1 = local_90;
      FUN_140035940((longlong *)auStack_c88,pbVar24,(ulonglong)pSVar21);
      uVar25 = FUN_14007ce10((longlong)uStack_c80,CONCAT62(asStack_c78._2_6_,asStack_c78[0]),
                             (longlong)plVar1,(longlong)local_148,(longlong)local_100,local_1b8);
      if ((char)uVar25 == '\0') {
        FUN_14002db40();
        FUN_1400383d0((longlong *)auStack_c88);
        FUN_14002db40();
        local_72 = 0;
        FUN_1400383d0((longlong *)&local_448);
      }
      else {
        cVar7 = FUN_140033410(0x14010cc14,0x27);
        FUN_14002db40();
        FUN_1400383d0((longlong *)auStack_c88);
        FUN_14002db40();
        local_72 = 0;
        FUN_1400383d0((longlong *)&local_448);
      }
    }
    uVar25 = local_98;
    if (local_98 == local_a8) {
      FUN_140101670(&local_a8);
    }
    *(char **)(uStack_a0 + uVar25 * 0x18) = "url_class";
    *(undefined8 *)(uStack_a0 + 8 + uVar25 * 0x18) = 9;
    *(char *)(uStack_a0 + 0x10 + uVar25 * 0x18) = cVar7;
    local_98 = uVar25 + 1;
  }
  bVar6 = 1;
  if (*(char *)(local_110 + 0xb) == '\0') {
    local_c8 = (SC_HANDLE)&DAT_14010cf28;
    local_c0 = (SC_HANDLE)0x20;
    cVar7 = FUN_140033510(0x14010cf28,0x20,0x14010cf74,10);
    pSStack_f0 = (SC_HANDLE)FUN_140065990;
    local_f8 = (SC_HANDLE)&local_c8;
    FUN_1400f3af0((ulonglong *)auStack_c88,(ushort *)&DAT_14010cf7e,(ulonglong)&local_f8);
    local_448 = (SC_HANDLE)CONCAT44(auStack_c88._4_4_,auStack_c88._0_4_);
    pSStack_440 = uStack_c80;
    local_438 = (SC_HANDLE)CONCAT62(asStack_c78._2_6_,asStack_c78[0]);
    cVar8 = FUN_140033410((longlong)uStack_c80,(longlong)local_438);
    FUN_14002db40();
    FUN_1400383d0((longlong *)&local_448);
    local_c8 = (SC_HANDLE)&DAT_14010cf48;
    local_c0 = (SC_HANDLE)0x2c;
    cVar9 = FUN_140033510(0x14010cf48,0x2c,0x14010cf74,10);
    if ((cVar9 != '\x02' && cVar7 != '\x02') && cVar8 != '\x02') {
      bVar11 = (cVar9 == '\0' || cVar7 == '\0') || cVar8 == '\0';
    }
    else {
      bVar11 = false;
    }
    pSStack_f0 = (SC_HANDLE)FUN_140065990;
    local_f8 = (SC_HANDLE)&local_c8;
    FUN_1400f3af0((ulonglong *)auStack_c88,(ushort *)&DAT_14010cf7e,(ulonglong)&local_f8);
    local_448 = (SC_HANDLE)CONCAT44(auStack_c88._4_4_,auStack_c88._0_4_);
    pSStack_440 = uStack_c80;
    local_438 = (SC_HANDLE)CONCAT62(asStack_c78._2_6_,asStack_c78[0]);
    cVar10 = FUN_140033410((longlong)uStack_c80,(longlong)local_438);
    FUN_14002db40();
    FUN_1400383d0((longlong *)&local_448);
    bVar6 = ~bVar11 & cVar10 != '\0';
    if (cVar10 == '\x02') {
      bVar6 = 2;
    }
    if ((cVar9 == '\x02' || cVar7 == '\x02') || cVar8 == '\x02') {
      bVar6 = 2;
    }
  }
  uVar25 = local_98;
  if (local_98 == local_a8) {
    FUN_140101670(&local_a8);
  }
  *(char **)(uStack_a0 + uVar25 * 0x18) = "engine_markers";
  *(undefined8 *)(uStack_a0 + 8 + uVar25 * 0x18) = 0xe;
  *(byte *)(uStack_a0 + 0x10 + uVar25 * 0x18) = bVar6;
  local_98 = uVar25 + 1;
  if ((local_90 != (longlong *)0x0 & param_5) == 0) {
    cVar7 = '\x02';
    if (local_90 != (longlong *)0x0) {
      FUN_14004ff70((size_t *)&local_448,local_90,(size_t)local_148,&PTR_s_Engine_14010ce78);
      FUN_14004c8b0((undefined8 *)auStack_c88,(longlong *)&local_448);
      uVar3 = auStack_c88._0_4_;
      FUN_14002ded0(CONCAT44(auStack_c88._4_4_,auStack_c88._0_4_),(longlong)uStack_c80);
      if (uVar3 == 2) {
        FUN_14004ff70((size_t *)&local_448,local_90,(size_t)local_148,&PTR_s_Portal_14010ce88);
        FUN_14004c8b0((undefined8 *)auStack_c88,(longlong *)&local_448);
        uVar3 = auStack_c88._0_4_;
        FUN_14002ded0(CONCAT44(auStack_c88._4_4_,auStack_c88._0_4_),(longlong)uStack_c80);
        cVar7 = '\x02' - (uVar3 == 2);
      }
    }
    uVar25 = local_98;
    if (local_98 == local_a8) {
      FUN_140101670(&local_a8);
    }
    goto LAB_14003153b;
  }
  plVar1 = (longlong *)local_110[5];
  lVar26 = local_110[6];
  hFile = local_148;
  uVar25 = FUN_14002e360((longlong)local_90,(ulonglong)local_148);
  local_80 = hFile;
  if ((uVar25 & 1) == 0) {
LAB_14003151d:
    cVar7 = '\x02';
  }
  else {
    local_448 = (SC_HANDLE)0x0;
    DVar31 = 9;
    BVar14 = GetFileInformationByHandleEx(hFile,FileAttributeTagInfo,&local_448,8);
    plVar33 = local_90;
    if (BVar14 == 0) {
      local_75 = 1;
      DVar15 = DVar31;
      lVar28 = FUN_1400cb2a0();
      uStack_c80 = (SC_HANDLE)CONCAT44(uStack_c80._4_4_,DVar15);
      auStack_c88._0_4_ = SUB84(lVar28,0);
      auStack_c88._4_4_ = SUB84((ulonglong)lVar28 >> 0x20,0);
      DVar31 = 0;
      if (DVar15 != 0) {
        uStack_c80._0_4_ = DVar15;
        if (lVar28 != 0) {
          local_75 = 1;
          FUN_1400ca550((undefined8 *)auStack_c88);
        }
        BVar14 = CloseHandle(local_80);
        if (BVar14 == 0) {
          lVar26 = FUN_1400cb2a0();
          uStack_c80 = (SC_HANDLE)CONCAT44(uStack_c80._4_4_,DVar15);
          auStack_c88._0_4_ = SUB84(lVar26,0);
          auStack_c88._4_4_ = SUB84((ulonglong)lVar26 >> 0x20,0);
          if (DVar15 != 0 && lVar26 != 0) {
            uStack_c80._0_4_ = DVar15;
            FUN_1400ca550((undefined8 *)auStack_c88);
          }
        }
        goto LAB_14003151d;
      }
    }
    if (((ulonglong)local_448 & 0x400) == 0) {
      if (((ulonglong)local_448 & 0x10) == 0) goto LAB_14003078a;
    }
    else if ((((ulonglong)local_448 & 0x10) == 0) ||
            (((ulonglong)local_448 & 0x2000000000000000) != 0)) {
LAB_14003078a:
      BVar14 = CloseHandle(local_80);
      if (BVar14 == 0) {
        local_75 = 0;
        lVar26 = FUN_1400cb2a0();
        uStack_c80 = (SC_HANDLE)CONCAT44(uStack_c80._4_4_,DVar31);
        auStack_c88._0_4_ = SUB84(lVar26,0);
        auStack_c88._4_4_ = SUB84((ulonglong)lVar26 >> 0x20,0);
        if (DVar31 != 0 && lVar26 != 0) {
          local_75 = 0;
          uStack_c80._0_4_ = DVar31;
          FUN_1400ca550((undefined8 *)auStack_c88);
        }
      }
      goto LAB_14003151d;
    }
    local_73 = 1;
    FUN_140035cc0((ulonglong *)auStack_c88,(longlong)plVar33,(ulonglong)local_148);
    DVar31 = (DWORD)plVar33;
    if (SBORROW8(0,CONCAT44(auStack_c88._4_4_,auStack_c88._0_4_))) {
LAB_140031195:
      BVar14 = CloseHandle(local_80);
      if (BVar14 == 0) {
        lVar26 = FUN_1400cb2a0();
        uStack_c80 = (SC_HANDLE)CONCAT44(uStack_c80._4_4_,DVar31);
        auStack_c88._0_4_ = SUB84(lVar26,0);
        auStack_c88._4_4_ = SUB84((ulonglong)lVar26 >> 0x20,0);
        if (DVar31 != 0 && lVar26 != 0) {
          uStack_c80._0_4_ = DVar31;
          FUN_1400ca550((undefined8 *)auStack_c88);
        }
      }
      goto LAB_14003151d;
    }
    local_448 = (SC_HANDLE)CONCAT44(auStack_c88._4_4_,auStack_c88._0_4_);
    pSStack_440 = uStack_c80;
    local_438 = (SC_HANDLE)CONCAT62(asStack_c78._2_6_,asStack_c78[0]);
    pSStack_430 = (SC_HANDLE)CONCAT44(uStack_c6c,DStack_c70);
    local_71 = 1;
    FUN_140038130((undefined8 *)auStack_c88,0x200,'\x01',2,2);
    if (auStack_c88._0_4_ == 1) {
      local_71 = 1;
                    /* WARNING: Subroutine does not return */
      FUN_140108880((longlong)uStack_c80,CONCAT62(asStack_c78._2_6_,asStack_c78[0]));
    }
    pSStack_f0 = (SC_HANDLE)CONCAT62(asStack_c78._2_6_,asStack_c78[0]);
    local_e8[0] = (SC_HANDLE)0x200;
    pSVar21 = (SC_HANDLE)0x8000000000000000;
    local_f8 = uStack_c80;
    while( true ) {
      pSVar38 = pSStack_f0;
      DVar15 = GetFinalPathNameByHandleW(local_80,(LPWSTR)pSStack_f0,(DWORD)local_e8[0],0);
      DVar31 = (DWORD)pSVar38;
      if (DVar15 == 0) break;
      pSVar38 = (SC_HANDLE)(ulonglong)DVar15;
      if (pSVar38 < local_e8[0]) {
        pSVar21 = pSStack_f0;
        FUN_1400f52c0((ulonglong *)auStack_c88,(ushort *)pSStack_f0,(ulonglong)pSVar38);
        DVar31 = (DWORD)pSVar21;
        pSVar21 = (SC_HANDLE)CONCAT44(auStack_c88._4_4_,auStack_c88._0_4_);
        if (!SBORROW8(0,(longlong)pSVar21)) {
          local_168 = uStack_c80;
          puStack_160 = (undefined1 *)CONCAT62(asStack_c78._2_6_,asStack_c78[0]);
        }
        break;
      }
      FUN_14005b480((ulonglong *)&local_f8,(ulonglong)((longlong)&pSVar38->unused + 1),0);
      if ((ulonglong)local_e8[0] >> 0x20 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_140108c50("called `Result::unwrap()` on an `Err` value",0x2b,auStack_c88,&DAT_14010cb10,
                      &PTR_s_C__actions_runner__work__temp_eg_14010cb60);
      }
    }
    FUN_14002db40();
    local_71 = 1;
    FUN_140038410((longlong *)&local_f8);
    puVar5 = puStack_160;
    pSVar38 = local_168;
    if (SBORROW8(0,(longlong)pSVar21)) {
LAB_140031176:
      FUN_14002db40();
      local_73 = 1;
      FUN_1400383d0((longlong *)&local_448);
      goto LAB_140031195;
    }
    local_c0 = local_168;
    puStack_b8 = puStack_160;
    pSVar34 = pSStack_440;
    local_c8 = pSVar21;
    FUN_1400fe1e0((undefined8 *)auStack_c88,(longlong)pSStack_440,(ulonglong)local_438);
    DVar31 = (DWORD)pSVar34;
    if (auStack_c88._0_4_ == 1) {
      FUN_14002db40();
      local_71 = 1;
      FUN_1400383d0((longlong *)&local_c8);
      goto LAB_140031176;
    }
    uVar25 = FUN_14007ce60(pSVar38,(ulonglong)puVar5,uStack_c80,
                           CONCAT62(asStack_c78._2_6_,asStack_c78[0]));
    FUN_14002db40();
    local_71 = 1;
    FUN_1400383d0((longlong *)&local_c8);
    local_f8 = pSStack_440;
    pSStack_f0 = local_438;
    local_e8[0] = (SC_HANDLE)0x0;
    local_71 = 1;
    iVar16 = 0;
    lVar28 = FUN_140052aa0((longlong *)&local_f8,0);
    if ((lVar28 == 0) && (local_f8 != (SC_HANDLE)0x0)) {
      local_71 = 1;
      local_f8 = (SC_HANDLE)FUN_1400e0930();
      pSVar21 = pSStack_f0;
      pSVar38 = local_f8;
      pSVar34 = pSStack_f0;
      do {
        iVar16 = (int)pSVar21;
        if (pSVar38 == (SC_HANDLE)0x0) goto LAB_140031245;
        local_71 = 1;
        pSVar27 = pSVar34;
        pSVar29 = (SC_HANDLE)FUN_1400e0930(pSVar38);
        local_71 = 1;
        local_f8 = pSVar29;
        pSStack_f0 = pSVar27;
        puVar30 = FUN_14004c9b0((undefined8 *)auStack_c88,(longlong)pSVar38,(longlong)pSVar34);
        iVar16 = (int)pSVar38;
        if (auStack_c88._0_4_ == 2) {
          if (((DWORD)uStack_c80 & 3) == 1) {
            local_100 = (SC_HANDLE)((longlong)&uStack_c80[-1].unused + 3);
            local_90 = *(longlong **)((longlong)&uStack_c80[-1].unused + 3);
            local_110 = *(undefined8 **)((longlong)&uStack_c80[1].unused + 3);
            if ((code *)*local_110 != (code *)0x0) {
              (*(code *)*local_110)(local_90);
            }
            if (local_110[1] != 0) {
              thunk_FUN_1400cbd00(local_90,local_110[1],local_110[2]);
            }
            iVar16 = 0x18;
            thunk_FUN_1400cbd00(local_100,0x18,8);
          }
          break;
        }
        uVar36 = (uint)((ulonglong)local_c3c >> 0x20);
        auVar40._0_4_ = -(uint)(((uint)local_c3c & 0x400) == 0x400);
        auVar40._4_4_ = -(uint)(((uint)local_c3c & 0x400) == 0x400);
        auVar40._8_4_ = -(uint)((uVar36 & 0x20000000) == 0x20000000);
        auVar40._12_4_ = -(uint)((uVar36 & 0x20000000) == 0x20000000);
        iVar17 = movmskpd((int)puVar30,auVar40);
        pSVar21 = pSVar38;
        pSVar38 = pSVar29;
        pSVar34 = pSVar27;
      } while (iVar17 != 3);
      auStack_c88._0_4_ = SUB84(local_80,0);
      auStack_c88._4_4_ = SUB84((ulonglong)local_80 >> 0x20,0);
      asStack_c78[0] = (short)pSStack_440;
      asStack_c78._2_6_ = SUB86((ulonglong)pSStack_440 >> 0x10,0);
      DStack_c70 = (DWORD)local_438;
      uStack_c6c = (undefined4)((ulonglong)local_438 >> 0x20);
LAB_1400314c0:
      local_90 = &uStack_c80;
      local_c68 = pSStack_430;
      uStack_c80 = local_448;
      BVar14 = CloseHandle(local_80);
      if (BVar14 == 0) {
        local_f8 = (SC_HANDLE)FUN_1400cb2a0();
        pSStack_f0 = (SC_HANDLE)CONCAT44(pSStack_f0._4_4_,iVar16);
        if (iVar16 != 0 && local_f8 != (SC_HANDLE)0x0) {
          FUN_1400ca550(&local_f8);
        }
      }
      FUN_14002db40();
      local_71 = 0;
      FUN_1400383d0(local_90);
      goto LAB_14003151d;
    }
LAB_140031245:
    auStack_c88._0_4_ = SUB84(local_80,0);
    auStack_c88._4_4_ = SUB84((ulonglong)local_80 >> 0x20,0);
    asStack_c78[0] = (short)pSStack_440;
    asStack_c78._2_6_ = SUB86((ulonglong)pSStack_440 >> 0x10,0);
    DStack_c70 = (DWORD)local_438;
    uStack_c6c = (undefined4)((ulonglong)local_438 >> 0x20);
    local_c68 = pSStack_430;
    if ((char)uVar25 == '\0') goto LAB_1400314c0;
    local_138 = pSStack_440;
    pSStack_130 = local_438;
    local_128 = pSStack_430;
    uStack_c80 = local_448;
    if (SBORROW8(0,(longlong)local_448)) goto LAB_14003151d;
    local_f8 = local_448;
    pSStack_f0 = pSStack_440;
    local_e8[0] = local_438;
    local_e8[1] = pSStack_430;
    pSVar21 = pSStack_440;
    FUN_1400fe1e0((undefined8 *)auStack_c88,(longlong)pSStack_440,(ulonglong)local_438);
    DVar31 = (DWORD)pSVar21;
    if (auStack_c88._0_4_ == 1) {
LAB_1400312fe:
      FUN_14002db40();
      FUN_1400383d0((longlong *)&local_f8);
      BVar14 = CloseHandle(local_80);
      if (BVar14 == 0) {
        lVar26 = FUN_1400cb2a0();
        uStack_c80 = (SC_HANDLE)CONCAT44(uStack_c80._4_4_,DVar31);
        auStack_c88._0_4_ = SUB84(lVar26,0);
        auStack_c88._4_4_ = SUB84((ulonglong)lVar26 >> 0x20,0);
        if (DVar31 != 0 && lVar26 != 0) {
          uStack_c80._0_4_ = DVar31;
          FUN_1400ca550((undefined8 *)auStack_c88);
        }
      }
      goto LAB_14003151d;
    }
    lVar28 = CONCAT62(asStack_c78._2_6_,asStack_c78[0]);
    bVar11 = FUN_14007df90((longlong)uStack_c80,lVar28,plVar1,lVar26);
    DVar31 = (DWORD)lVar28;
    if (bVar11) goto LAB_1400312fe;
    local_c68 = (SC_HANDLE)0x14010ce6b;
    uStack_c60 = 6;
    asStack_c78[0] = -0x319b;
    asStack_c78._2_6_ = 0x14010;
    DStack_c70 = 6;
    uStack_c6c = 0;
    cVar7 = '\x01';
    lVar26 = 0;
    do {
      FUN_14004ff50((size_t *)&local_448,pSStack_f0,(size_t)local_e8[0],
                    *(undefined8 *)(asStack_c78 + lVar26 * 8),
                    *(undefined8 *)(asStack_c78 + lVar26 * 8 + 4));
      pSVar21 = local_438;
      uVar25 = FUN_14002ea00(pSStack_440,local_438);
      cVar8 = (char)uVar25 != '\0' && cVar7 != '\0';
      DVar31 = (DWORD)CONCAT71((int7)((ulonglong)pSVar21 >> 8),cVar8);
      if ((char)uVar25 == '\x02') {
        cVar8 = '\x02';
      }
      bVar11 = cVar7 == '\x02';
      cVar7 = cVar8;
      if (bVar11) {
        cVar7 = '\x02';
      }
      FUN_14002db40();
      FUN_1400383d0((longlong *)&local_448);
      lVar26 = lVar26 + 1;
    } while (lVar26 != 2);
    FUN_14002db40();
    FUN_1400383d0((longlong *)&local_f8);
    BVar14 = CloseHandle(local_80);
    if (BVar14 == 0) {
      lVar26 = FUN_1400cb2a0();
      uStack_c80 = (SC_HANDLE)CONCAT44(uStack_c80._4_4_,DVar31);
      auStack_c88._0_4_ = SUB84(lVar26,0);
      auStack_c88._4_4_ = SUB84((ulonglong)lVar26 >> 0x20,0);
      if (DVar31 != 0 && lVar26 != 0) {
        uStack_c80._0_4_ = DVar31;
        FUN_1400ca550((undefined8 *)auStack_c88);
      }
    }
  }
  uVar25 = local_98;
  if (local_98 == local_a8) {
    FUN_140101670(&local_a8);
  }
LAB_14003153b:
  *(char **)(uStack_a0 + uVar25 * 0x18) = "program_folders";
  *(undefined8 *)(uStack_a0 + 8 + uVar25 * 0x18) = 0xf;
  *(char *)(uStack_a0 + 0x10 + uVar25 * 0x18) = cVar7;
  local_1c0[2] = uVar25 + 1;
  *local_1c0 = local_a8;
  local_1c0[1] = uStack_a0;
  local_1c0[3] = 0;
  return;
}


