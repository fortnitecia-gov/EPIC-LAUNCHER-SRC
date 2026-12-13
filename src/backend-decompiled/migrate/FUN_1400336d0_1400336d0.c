// FUN_1400336d0 @ 1400336d0 size=4755
// matched: Installerno_proven_rootroot_overlaps_protectedservice_outside_rootmarker_outside_rootservice_unreadablemarker_unreadableregistrationrefusedlnk | {D0769F44-D459-450F-B084-CAE38062C75B}$SOFTWARE\Classes\Installer\Products\ | products$SOFTWARE\Classes\Installer\Features\ | featuresOSOFTWARE\Microsoft\W

/* matched:
   Installerno_proven_rootroot_overlaps_protectedservice_outside_rootmarker_outside_rootservice_unreadablemarker_unreadableregistrationrefusedlnk
   | {D0769F44-D459-450F-B084-CAE38062C75B}$SOFTWARE\Classes\Installer\Products\ |
   products$SOFTWARE\Classes\Installer\Features\ | featuresOSOFTWARE\Microsoft\W */

undefined8 *
FUN_1400336d0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,HANDLE param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  HKEY__ HVar3;
  longlong lVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  bool bVar8;
  UINT UVar9;
  LSTATUS LVar10;
  undefined7 extraout_var;
  ulonglong uVar11;
  undefined7 extraout_var_00;
  ulonglong uVar12;
  LPCWSTR lpSubKey;
  LPCWSTR lpValue;
  undefined7 extraout_var_01;
  ulonglong uVar13;
  char cVar14;
  longlong lVar15;
  uint uVar16;
  HKEY pHVar17;
  HKEY pHVar18;
  HKEY pHVar19;
  byte bVar20;
  HKEY pHVar21;
  longlong *plVar22;
  DWORD dwIndex;
  longlong unaff_R12;
  char *pcVar23;
  byte bVar24;
  ulonglong local_510;
  undefined8 uStack_508;
  undefined8 local_500;
  HKEY local_4f8;
  undefined8 uStack_4f0;
  undefined8 local_4e8;
  HKEY local_4e0;
  undefined8 uStack_4d8;
  undefined8 local_4d0;
  HKEY local_4c8;
  undefined8 uStack_4c0;
  undefined8 local_4b8;
  HKEY local_4b0;
  HKEY pHStack_4a8;
  longlong local_4a0;
  HKEY local_498;
  HKEY pHStack_490;
  HKEY local_488;
  HKEY pHStack_480;
  HKEY local_478;
  HKEY apHStack_470 [19];
  char *local_3d8;
  undefined8 local_3d0;
  ulonglong local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  undefined8 local_280;
  HKEY local_278;
  longlong local_270;
  HKEY local_268;
  longlong local_260;
  longlong local_258;
  undefined8 *local_250;
  HKEY local_248;
  HKEY local_240;
  HKEY local_238;
  HKEY pHStack_230;
  HKEY local_228;
  HKEY local_220;
  HKEY pHStack_218;
  HKEY local_210;
  HKEY pHStack_208;
  longlong local_200;
  HKEY local_1f8;
  HKEY pHStack_1f0;
  HKEY local_1e8;
  HKEY pHStack_1e0;
  longlong local_1d8;
  HKEY local_1d0;
  HKEY pHStack_1c8;
  HKEY local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  HKEY local_1a8;
  HKEY pHStack_1a0;
  HKEY local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  HKEY local_180;
  HKEY pHStack_178;
  HKEY local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  DWORD local_154;
  uint local_150;
  uint local_14c;
  uint local_148;
  int local_144;
  void *local_140;
  size_t local_138;
  HKEY local_130;
  HKEY local_128;
  HKEY pHStack_120;
  HKEY local_118;
  HKEY local_108;
  HKEY pHStack_100;
  HKEY local_f8;
  HKEY local_e8;
  HKEY pHStack_e0;
  HKEY local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  HKEY local_b8;
  HKEY local_b0;
  HKEY pHStack_a8;
  HKEY local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  HKEY local_88;
  HKEY pHStack_80;
  HKEY local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  
  local_60 = 0xfffffffffffffffe;
  pcVar1 = (char *)*param_2;
  cVar7 = *pcVar1;
  if (cVar7 == '\x03') {
    *param_1 = 0;
    param_1[1] = 8;
    param_1[2] = 0;
    param_1[3] = "refused";
    param_1[4] = 7;
    return param_1;
  }
  if (cVar7 == '\0') {
    FUN_14002f5d0((ulonglong *)&local_1f8,param_2,*(longlong **)(pcVar1 + 0x10),
                  *(HANDLE *)(pcVar1 + 0x18),1);
    local_270 = local_1d8;
    apHStack_470[0] = pHStack_1e0;
LAB_1400337e1:
    local_f8 = local_1e8;
    local_108 = local_1f8;
    pHStack_100 = pHStack_1f0;
    pcVar23 = (char *)apHStack_470[0];
    if (*pcVar1 == '\x02') goto LAB_1400348ef;
    if (apHStack_470[0] == (HKEY)0x0) {
      pcVar23 = (char *)0x0;
    }
    else if ((local_270 == 0xf) &&
            (local_270 = 0xf,
            *(longlong *)((longlong)&apHStack_470[0][1].unused + 3) == 0x746e65736572705f &&
            *(longlong *)apHStack_470[0] == 0x5f65636976726573)) goto LAB_1400348ef;
  }
  else {
    if (cVar7 == '\x01') {
      plVar22 = (longlong *)0x0;
      if (!SBORROW8(0,*(longlong *)(pcVar1 + 8))) {
        plVar22 = *(longlong **)(pcVar1 + 0x10);
        param_4 = *(HANDLE *)(pcVar1 + 0x18);
      }
      FUN_14002f5d0((ulonglong *)&local_488,param_2,plVar22,param_4,0);
      local_1f8 = local_488;
      pHStack_1f0 = pHStack_480;
      local_1e8 = local_478;
      local_270 = (longlong)apHStack_470[1];
      if (apHStack_470[0] != (HKEY)0x0) goto LAB_1400337e1;
      pcVar23 = 
      "no_proven_rootroot_overlaps_protectedservice_outside_rootmarker_outside_rootservice_unreadablemarker_unreadable"
      ;
      local_270 = 0xe;
    }
    else {
      FUN_14006e5b0();
      pHStack_1f0 = thunk_FUN_1400cbca0(0x18,8);
      if (pHStack_1f0 == (HKEY)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_140108860(8,0x18);
      }
      uVar16 = (uint)(byte)pcVar1[1] * 4;
      lVar15 = (ulonglong)(byte)pcVar1[1] * 8;
      uVar2 = *(undefined8 *)(&DAT_14010d068 + lVar15);
      *(undefined **)pHStack_1f0 = &DAT_14010d050 + *(int *)(&DAT_14010d050 + uVar16);
      *(undefined8 *)(pHStack_1f0 + 2) = uVar2;
      *(undefined1 *)&pHStack_1f0[4].unused = 2;
      pcVar23 = &DAT_14010d098 + *(int *)(&DAT_14010d098 + uVar16);
      local_270 = *(longlong *)(&DAT_14010d0b0 + lVar15);
      local_1f8 = (HKEY)0x1;
      local_1e8 = (HKEY)0x1;
    }
    local_f8 = local_1e8;
    local_108 = local_1f8;
    pHStack_100 = pHStack_1f0;
    if (*pcVar1 == '\x02') goto LAB_1400348ef;
  }
  local_260 = param_2[1];
  local_258 = param_2[2];
  local_140 = (void *)param_2[7];
  local_138 = param_2[8];
  local_1f8 = local_108;
  pHStack_1f0 = pHStack_100;
  local_1e8 = local_f8;
  FUN_14007b990((ulonglong *)&local_b0,local_260,local_258);
  FUN_14007b990((ulonglong *)&local_1f8,0x14010ccf8,0x26);
  local_478 = local_a0;
  local_488 = local_b0;
  pHStack_480 = pHStack_a8;
  apHStack_470[0] = local_1f8;
  apHStack_470[1] = pHStack_1f0;
  apHStack_470[2] = local_1e8;
  if (SBORROW8(0,(longlong)local_1f8) || SBORROW8(0,(longlong)local_b0)) {
    if (!SBORROW8(0,(longlong)local_b0)) {
      FUN_14002db40();
      FUN_1400383d0((longlong *)&local_488);
    }
    if (!SBORROW8(0,(longlong)apHStack_470[0])) {
      FUN_14002db40();
      FUN_1400383d0((longlong *)apHStack_470);
    }
LAB_140034640:
    bVar20 = 2;
  }
  else {
    local_118 = local_a0;
    local_128 = local_b0;
    pHStack_120 = pHStack_a8;
    local_228 = local_1e8;
    local_238 = local_1f8;
    pHStack_230 = pHStack_1f0;
    pHStack_480 = (HKEY)FUN_140016e60;
    local_488 = (HKEY)&local_128;
    local_250 = param_1;
    local_248 = (HKEY)pcVar23;
    FUN_1400f3af0((ulonglong *)&local_4b0,(ushort *)&DAT_14010cd1e,(ulonglong)&local_488);
    local_220 = (HKEY)&DAT_14010cd45;
    pHStack_218 = (HKEY)&DAT_00000008;
    local_210 = local_4b0;
    pHStack_208 = pHStack_4a8;
    local_200 = local_4a0;
    pHStack_480 = (HKEY)FUN_140016e60;
    local_488 = (HKEY)&local_128;
    FUN_1400f3af0((ulonglong *)&local_4c8,(ushort *)&DAT_14010cd4d,(ulonglong)&local_488);
    local_e8 = (HKEY)&DAT_14010cd74;
    pHStack_e0 = (HKEY)&DAT_00000008;
    local_d8 = local_4c8;
    uStack_d0 = uStack_4c0;
    local_c8 = local_4b8;
    pHStack_480 = (HKEY)FUN_140016e60;
    local_488 = (HKEY)&local_128;
    FUN_1400f3af0((ulonglong *)&local_4e0,(ushort *)&DAT_14010cd7c,(ulonglong)&local_488);
    local_88 = (HKEY)&DAT_14010cdce;
    pHStack_80 = (HKEY)&DAT_00000010;
    local_78 = local_4e0;
    uStack_70 = uStack_4d8;
    local_68 = local_4d0;
    pHStack_480 = (HKEY)FUN_140065990;
    local_488 = (HKEY)&local_260;
    FUN_1400f3af0((ulonglong *)&local_4f8,(ushort *)&DAT_14010cdde,(ulonglong)&local_488);
    local_b0 = (HKEY)&DAT_14010ce21;
    pHStack_a8 = (HKEY)0x3;
    local_a0 = local_4f8;
    uStack_98 = uStack_4f0;
    local_90 = local_4e8;
    pHStack_480 = (HKEY)FUN_140065990;
    local_488 = (HKEY)&local_260;
    FUN_1400f3af0(&local_510,(ushort *)&DAT_14010ce24,(ulonglong)&local_488);
    local_3b8 = local_500;
    local_3c8 = local_510;
    uStack_3c0 = uStack_508;
    local_1f8 = local_220;
    pHStack_1f0 = pHStack_218;
    local_1e8 = local_210;
    pHStack_1e0 = pHStack_208;
    local_1d8 = local_200;
    local_1d0 = local_e8;
    pHStack_1c8 = pHStack_e0;
    local_1c0 = local_d8;
    uStack_1b8 = uStack_d0;
    local_1b0 = local_c8;
    local_188 = local_68;
    local_198 = local_78;
    uStack_190 = uStack_70;
    local_1a8 = local_88;
    pHStack_1a0 = pHStack_80;
    local_160 = local_90;
    local_170 = local_a0;
    uStack_168 = uStack_98;
    local_180 = local_b0;
    pHStack_178 = pHStack_a8;
    memcpy(&local_478,&local_1f8,0xa0);
    pHStack_480 = (HKEY)0x5;
    local_3d8 = "arp-native";
    local_3d0 = 10;
    cVar7 = '\x01';
    local_488 = (HKEY)0x0;
    do {
      pHVar18 = (HKEY)((longlong)&local_488->unused + 1);
      pHVar19 = pHStack_480;
      if (SBORROW8(0,(longlong)apHStack_470[(longlong)local_488 * 5 + 1])) goto LAB_140033e99;
      local_220 = apHStack_470[(longlong)local_488 * 5 + -1];
      pHStack_218 = apHStack_470[(longlong)local_488 * 5];
      local_88 = apHStack_470[(longlong)local_488 * 5 + 1];
      pHVar19 = apHStack_470[(longlong)local_488 * 5 + 2];
      pHVar21 = apHStack_470[(longlong)local_488 * 5 + 3];
      pHVar17 = pHVar21;
      local_488 = pHVar18;
      pHStack_80 = pHVar19;
      local_78 = pHVar21;
      bVar5 = FUN_14002f3c0((longlong)pHVar19,(longlong)pHVar21);
      unaff_R12 = CONCAT71(extraout_var,bVar5);
      cVar6 = '\x01';
      if ((unaff_R12 != 0) && (RegCloseKey(pHVar17), unaff_R12 == 1)) {
        local_e8 = (HKEY)&local_220;
        pHStack_e0 = (HKEY)FUN_140065990;
        FUN_1400f3af0((ulonglong *)&local_b0,(ushort *)&DAT_14010cf85,(ulonglong)&local_e8);
        FUN_14004fec0((size_t *)&local_1f8,local_140,local_138,(longlong *)&local_b0);
        uVar11 = FUN_14002e500(pHVar19,pHVar21,(byte *)pHStack_1f0,(ulonglong)local_1e8);
        if ((char)uVar11 == '\0') {
          FUN_14002db40();
          FUN_1400383d0((longlong *)&local_1f8);
          cVar6 = '\x02';
        }
        else {
          FUN_14002db40();
          FUN_1400383d0((longlong *)&local_1f8);
          cVar6 = FUN_140033410((longlong)pHVar19,(longlong)pHVar21);
        }
      }
      cVar14 = cVar6 != '\0' && cVar7 != '\0';
      if (cVar6 == '\x02') {
        cVar14 = '\x02';
      }
      bVar5 = cVar7 == '\x02';
      cVar7 = cVar14;
      if (bVar5) {
        cVar7 = '\x02';
      }
      FUN_14002db40();
      FUN_1400383d0((longlong *)&local_88);
    } while (pHStack_480 != local_488);
    pHVar19 = local_488;
    pHVar18 = local_488;
LAB_140033e99:
    local_488 = pHVar18;
    FUN_140043a70((longlong)&local_478,(longlong)local_488,(longlong)pHVar19);
    lVar4 = local_258;
    lVar15 = local_260;
    memset((HKEY)&local_488,0,0x208);
    UVar9 = GetWindowsDirectoryW((LPWSTR)&local_488,0x104);
    if (UVar9 - 0x104 < 0xfffffefd) {
LAB_140033fde:
      uVar13 = CONCAT71((int7)((ulonglong)lVar4 >> 8),1);
      uVar11 = 0;
    }
    else {
      pHStack_a8 = (HKEY)((longlong)apHStack_470 + (ulonglong)UVar9 * 2 + -0x18);
      local_a0 = (HKEY)((ulonglong)local_a0 & 0xffffffffffff0000);
      local_b0 = (HKEY)&local_488;
      FUN_14004e9e0((ulonglong *)&local_1f8,(ulonglong *)&local_b0);
      pHStack_1e0 = (HKEY)CONCAT71(pHStack_1e0._1_7_,1);
      FUN_14004ff50((size_t *)&local_b0,pHStack_1f0,(size_t)local_1e8,"Installer",9);
      FUN_14004ff50((size_t *)&local_88,pHStack_a8,(size_t)local_a0,lVar15,lVar4);
      FUN_14002db40();
      FUN_1400383d0((longlong *)&local_b0);
      FUN_14002db40();
      FUN_1400383d0((longlong *)&local_1f8);
      uVar11 = FUN_14002ea00(pHStack_80,local_78);
      FUN_14002db40();
      FUN_1400383d0((longlong *)&local_88);
      if ((char)uVar11 == '\x02' || cVar7 == '\x02') goto LAB_140033fde;
      uVar11 = CONCAT71((int7)((ulonglong)unaff_R12 >> 8),(char)uVar11 == '\0' || cVar7 == '\0');
      uVar13 = 0;
    }
    local_130 = pHStack_120;
    local_240 = local_118;
    pHVar18 = (HKEY)0x50;
    bVar5 = FUN_14002f3c0(0x14010cc66,0x50);
    bVar24 = 1;
    if ((CONCAT71(extraout_var_00,bVar5) != 0) &&
       (RegCloseKey(pHVar18), CONCAT71(extraout_var_00,bVar5) == 1)) {
      FUN_14004ff50((size_t *)&local_488,local_140,local_138,"components.reg",0xe);
      uVar12 = FUN_14002e500("SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Installer\\UserData\\S-1-5-18\\Components"
                             ,0x50,(byte *)pHStack_480,(ulonglong)local_478);
      if ((char)uVar12 != '\0') {
        FUN_14002db40();
        FUN_1400383d0((longlong *)&local_488);
        pHVar19 = (HKEY)0x50;
        bVar5 = FUN_14002f3c0(0x14010cc66,0x50);
        pHVar18 = (HKEY)0x0;
        local_150 = (uint)uVar11;
        local_14c = (uint)uVar13;
        if (bVar5) {
          local_88 = (HKEY)0x0;
          pHStack_80 = (HKEY)&DAT_00000008;
          local_78 = (HKEY)0x0;
          dwIndex = 0;
          local_b8 = pHVar19;
          while( true ) {
            memset((HKEY)&local_488,0,0x200);
            local_e8 = (HKEY)CONCAT44(local_e8._4_4_,0x100);
            LVar10 = RegEnumKeyExW(local_b8,dwIndex,(LPWSTR)&local_488,(LPDWORD)&local_e8,
                                   (LPDWORD)0x0,(LPWSTR)0x0,(LPDWORD)0x0,(PFILETIME)0x0);
            pHVar18 = local_78;
            pHVar21 = pHStack_80;
            pHVar19 = local_88;
            if (LVar10 != 0) break;
            uVar11 = (ulonglong)local_e8 & 0xffffffff;
            if (0x100 < uVar11) {
                    /* WARNING: Subroutine does not return */
              FUN_140108b20(0,uVar11,0x100,&PTR_s_crates_v1_uninstall_helper_src_r_14010cce0);
            }
            pHStack_1f0 = (HKEY)((longlong)apHStack_470 + uVar11 * 2 + -0x18);
            local_1e8 = (HKEY)((ulonglong)local_1e8 & 0xffffffffffff0000);
            local_1f8 = (HKEY)&local_488;
            FUN_14004e9e0((ulonglong *)&local_b0,(ulonglong *)&local_1f8);
            pHVar18 = local_78;
            if (local_78 == local_88) {
              FUN_140101670((ulonglong *)&local_88);
            }
            *(HKEY *)(pHStack_80 + (longlong)pHVar18 * 6 + 4) = local_a0;
            *(HKEY *)(pHStack_80 + (longlong)pHVar18 * 6) = local_b0;
            *(HKEY *)(pHStack_80 + (longlong)pHVar18 * 6 + 2) = pHStack_a8;
            local_78 = (HKEY)((longlong)&pHVar18->unused + 1);
            dwIndex = dwIndex + 1;
          }
          RegCloseKey(local_b8);
        }
        else {
          pHVar21 = (HKEY)&DAT_00000008;
          pHVar19 = (HKEY)0x0;
        }
        pHStack_1e0 = pHVar21 + (longlong)pHVar18 * 6;
        local_b8 = (HKEY)((longlong)&local_240->unused + (longlong)&local_130->unused);
        bVar24 = 1;
        local_1f8 = pHVar21;
        pHStack_1f0 = pHVar21;
        local_1e8 = pHVar19;
        while (pHStack_1f0 != pHStack_1e0) {
          pHVar18 = pHStack_1f0 + 6;
          pHVar19 = *(HKEY *)pHStack_1f0;
          local_498 = *(HKEY *)(pHStack_1f0 + 2);
          pHStack_490 = *(HKEY *)(pHStack_1f0 + 4);
          pHStack_1f0 = pHVar18;
          if (SBORROW8(0,(longlong)pHVar19)) break;
          local_488 = (HKEY)&PTR_s_SOFTWARE_Microsoft_Windows_Curre_14010ccc8;
          pHStack_480 = (HKEY)FUN_140065990;
          apHStack_470[0] = (HKEY)FUN_140016e60;
          local_478 = (HKEY)&local_220;
          local_220 = pHVar19;
          pHStack_218 = local_498;
          local_210 = pHStack_490;
          FUN_1400f3af0((ulonglong *)&local_b0,(ushort *)&DAT_14010ccd8,(ulonglong)&local_488);
          local_e8 = local_b0;
          pHStack_e0 = pHStack_a8;
          local_d8 = local_a0;
          pHStack_480 = (HKEY)((longlong)&pHStack_a8->unused + (longlong)&local_a0->unused);
          local_488 = pHStack_a8;
          local_478 = (HKEY)((ulonglong)local_478 & 0xffffffffffff0000);
          apHStack_470[0]._0_4_ = 1;
          FUN_14005bc10((ulonglong *)&local_88,(longlong *)&local_488);
          local_488 = local_130;
          pHStack_480 = local_b8;
          local_478 = (HKEY)((ulonglong)local_478 & 0xffffffffffff0000);
          apHStack_470[0] = (HKEY)CONCAT44(apHStack_470[0]._4_4_,1);
          pHVar18 = (HKEY)&local_488;
          FUN_14005bc10((ulonglong *)&local_b0,(longlong *)&local_488);
          local_154 = 0;
          local_280 = FUN_140054100();
          local_278 = pHVar18;
          lpSubKey = (LPCWSTR)FUN_140060dc0((longlong)&local_280);
          local_488 = (HKEY)FUN_140054100();
          pHStack_480 = pHVar18;
          lpValue = (LPCWSTR)FUN_140060dc0((longlong)&local_488);
          LVar10 = RegGetValueW((HKEY)0xffffffff80000002,lpSubKey,lpValue,0xffff,(LPDWORD)0x0,
                                (PVOID)0x0,&local_154);
          FUN_14002db40();
          FUN_140038410((longlong *)&local_b0);
          FUN_14002db40();
          FUN_140038410((longlong *)&local_88);
          if (LVar10 == 0) {
            cVar7 = FUN_140033510((longlong)pHStack_e0,(longlong)local_d8,(longlong)local_130,
                                  (longlong)local_240);
            bVar5 = bVar24 != 2;
            if (cVar7 != '\x02' && bVar5) {
              uVar16 = (uint)(cVar7 == '\0' || bVar24 == 0);
              bVar24 = cVar7 != '\0' && bVar24 != 0;
            }
            else {
              bVar24 = 2;
              uVar16 = 0;
            }
            pHVar18 = local_d8;
            bVar8 = FUN_14002f3c0((longlong)pHStack_e0,(longlong)local_d8);
            if (bVar8) {
              local_488 = (HKEY)((ulonglong)local_488 & 0xffffffff00000000);
              local_268 = pHVar18;
              local_144 = RegQueryInfoKeyW(pHVar18,(LPWSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                                           (LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                                           (LPDWORD)&local_488,(LPDWORD)0x0,(LPDWORD)0x0,
                                           (LPDWORD)0x0,(PFILETIME)0x0);
              HVar3.unused = local_488._0_4_;
              local_148 = uVar16;
              RegCloseKey(local_268);
              uVar16 = local_148;
              if (HVar3.unused == 0 && local_144 == 0) {
                cVar6 = FUN_140033410((longlong)pHStack_e0,(longlong)local_d8);
                bVar24 = 2;
                if ((cVar7 != '\x02' && bVar5) && cVar6 != '\x02') {
                  bVar24 = ~(byte)uVar16 & cVar6 != '\0';
                }
              }
            }
            FUN_14002db40();
            FUN_1400383d0((longlong *)&local_e8);
            FUN_14002db40();
            FUN_1400383d0((longlong *)&local_220);
          }
          else {
            FUN_14002db40();
            FUN_1400383d0((longlong *)&local_e8);
            FUN_14002db40();
            FUN_1400383d0((longlong *)&local_220);
          }
        }
        FUN_14005d150(&local_1f8);
        uVar11 = (ulonglong)local_150;
        uVar13 = (ulonglong)local_14c;
        goto LAB_1400345f4;
      }
      FUN_14002db40();
      FUN_1400383d0((longlong *)&local_488);
LAB_140034602:
      FUN_14002db40();
      pcVar23 = (char *)local_248;
      param_1 = local_250;
      FUN_1400383d0((longlong *)&local_238);
      FUN_14002db40();
      FUN_1400383d0((longlong *)&local_128);
      goto LAB_140034640;
    }
LAB_1400345f4:
    pHVar19 = local_118;
    pHVar18 = pHStack_120;
    if ((~(byte)uVar13 & bVar24 != 2) == 0) goto LAB_140034602;
    local_b0 = pHStack_230;
    pHStack_a8 = local_228;
    local_488 = (HKEY)&local_b0;
    pHStack_480 = (HKEY)FUN_140065990;
    FUN_1400f3af0((ulonglong *)&local_1f8,(ushort *)&DAT_14010ce98,(ulonglong)&local_488);
    pHVar21 = local_1e8;
    bVar5 = FUN_14002f3c0((longlong)pHStack_1f0,(longlong)local_1e8);
    cVar7 = '\x01';
    if ((CONCAT71(extraout_var_01,bVar5) == 0) ||
       (RegCloseKey(pHVar21), pHVar17 = local_1e8, pHVar21 = pHStack_1f0,
       CONCAT71(extraout_var_01,bVar5) != 1)) {
LAB_140034829:
      FUN_14002db40();
      cVar6 = cVar7;
    }
    else {
      FUN_14004ff50((size_t *)&local_488,local_140,local_138,&DAT_14010cec3,0xf);
      uVar13 = FUN_14002e500(pHVar21,pHVar17,(byte *)pHStack_480,(ulonglong)local_478);
      if ((char)uVar13 == '\0') {
        FUN_14002db40();
        FUN_1400383d0((longlong *)&local_488);
        cVar7 = '\x02';
        goto LAB_140034829;
      }
      FUN_14002db40();
      FUN_1400383d0((longlong *)&local_488);
      cVar6 = FUN_140033510((longlong)pHStack_1f0,(longlong)local_1e8,(longlong)pHVar18,
                            (longlong)pHVar19);
      pHVar18 = local_1e8;
      bVar5 = FUN_14002f3c0((longlong)pHStack_1f0,(longlong)local_1e8);
      if (bVar5) {
        local_488 = (HKEY)((ulonglong)local_488 & 0xffffffff00000000);
        LVar10 = RegQueryInfoKeyW(pHVar18,(LPWSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                                  (LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)&local_488,(LPDWORD)0x0,
                                  (LPDWORD)0x0,(LPDWORD)0x0,(PFILETIME)0x0);
        HVar3.unused = local_488._0_4_;
        RegCloseKey(pHVar18);
        if (HVar3.unused == 0 && LVar10 == 0) {
          cVar14 = FUN_140033410((longlong)pHStack_1f0,(longlong)local_1e8);
          cVar7 = '\x02';
          if (cVar14 != '\x02' && cVar6 != '\x02') {
            cVar7 = cVar14 != '\0' && cVar6 != '\0';
          }
          goto LAB_140034829;
        }
      }
      FUN_14002db40();
    }
    FUN_1400383d0((longlong *)&local_1f8);
    bVar20 = 2;
    if (cVar6 != '\x02') {
      bVar20 = ~((byte)uVar11 | bVar24 == 0) & cVar6 != '\0';
    }
    FUN_14002db40();
    FUN_1400383d0((longlong *)&local_238);
    pcVar23 = (char *)local_248;
    param_1 = local_250;
    FUN_14002db40();
    FUN_1400383d0((longlong *)&local_128);
  }
  pHVar18 = local_f8;
  if (local_f8 == local_108) {
    FUN_140101670((ulonglong *)&local_108);
  }
  *(char **)(pHStack_100 + (longlong)pHVar18 * 6) = "registration";
  *(undefined8 *)(pHStack_100 + (longlong)pHVar18 * 6 + 2) = 0xc;
  *(byte *)&pHStack_100[(longlong)pHVar18 * 6 + 4].unused = bVar20;
  local_f8 = (HKEY)((longlong)&pHVar18->unused + 1);
LAB_1400348ef:
  param_1[2] = local_f8;
  *param_1 = local_108;
  param_1[1] = pHStack_100;
  param_1[3] = pcVar23;
  param_1[4] = local_270;
  return param_1;
}


