// FUN_140054120 @ 140054120 size=4593
// matched: tao::platform_impl::platform::window | internal error: entered unreachable codeSetting a menu on a child window is unsupportedC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\tao-0.37.1\src\platform_impl\windows\window.rs

/* matched: tao::platform_impl::platform::window | internal error: entered unreachable codeSetting a
   menu on a child window is
   unsupportedC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\tao-0.37.1\src\platform_impl\windows\window.rs
    */

ulonglong * FUN_140054120(ulonglong *param_1,HWND param_2,ulonglong *param_3,ulonglong param_4)

{
  byte bVar1;
  code *pcVar2;
  ushort uVar3;
  int iVar4;
  BOOL BVar5;
  HWND pHVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  LPCWSTR lpClassName;
  LPCWSTR lpWindowName;
  longlong *plVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  longlong *plVar14;
  ulonglong *puVar15;
  uint uVar16;
  char cVar17;
  HMENU hMenu;
  byte *pbVar18;
  byte *pbVar19;
  short sVar20;
  short sVar21;
  ulonglong uVar22;
  longlong *plVar23;
  HWND pHVar24;
  bool bVar25;
  int nHeight;
  undefined1 local_850 [224];
  undefined1 local_770 [224];
  HWND__ local_690;
  undefined4 uStack_68c;
  undefined4 uStack_688;
  undefined4 uStack_684;
  undefined4 uStack_680;
  int local_67c;
  undefined1 local_5b0 [12];
  int iStack_5a4;
  undefined8 local_5a0;
  ulonglong uStack_598;
  ulonglong local_590;
  undefined2 local_4bc;
  undefined2 local_4ba;
  ulonglong local_4b8;
  ulonglong local_4b0;
  ulonglong local_4a8;
  undefined1 local_4a0 [220];
  ushort local_3c4;
  short local_3c2;
  longlong *local_3c0;
  HWND local_3b8;
  int local_3b0 [6];
  undefined1 local_398 [16];
  char *local_388;
  IMAGE_DOS_HEADER *pIStack_380;
  undefined1 local_378 [16];
  undefined1 local_368 [8];
  LPCWSTR pWStack_360;
  LPCWSTR local_358;
  HICON local_350 [31];
  longlong local_258 [17];
  longlong *local_1d0 [4];
  ulonglong local_1b0;
  longlong *local_1a8;
  HWND local_1a0;
  ulonglong uStack_198;
  ulonglong local_190;
  uint local_188;
  HWND__ local_178;
  undefined8 local_174;
  undefined8 uStack_16c;
  int local_164;
  HWND local_160;
  uint local_158;
  ulonglong local_150 [3];
  longlong *local_138;
  HWND pHStack_130;
  ulonglong uStack_128;
  ulonglong uStack_120;
  ulonglong local_118;
  LPCWSTR local_110;
  HWND local_100;
  ulonglong *local_f8;
  HWND local_f0;
  ulonglong local_e8;
  longlong *local_e0;
  ulonglong local_d8;
  ulonglong local_d0;
  uint local_c4;
  ulonglong local_c0;
  ulonglong local_b8;
  byte *local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  ulonglong *local_98;
  short local_8a;
  HWND local_88;
  char local_79;
  HWND local_78;
  ushort local_6c;
  undefined1 local_69;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined1 local_65;
  undefined1 local_64;
  char local_63;
  undefined1 local_62;
  undefined1 local_61;
  undefined8 local_60;
  
  local_60 = 0xfffffffffffffffe;
  local_398._0_8_ = param_3[5];
  local_398._8_8_ = local_398._0_8_ + param_3[6];
  local_388 = (char *)((ulonglong)local_388 & 0xffffffffffff0000);
  pIStack_380 = (IMAGE_DOS_HEADER *)CONCAT44(pIStack_380._4_4_,1);
  local_63 = 1;
  local_88 = (HWND)param_3;
  local_78 = param_2;
  FUN_14005c030(&local_118,(longlong *)local_398);
  local_398._0_8_ = 0x2300000050;
  local_398._8_8_ = FUN_140063390;
  local_388 = (char *)0x0;
  pIStack_380 = &IMAGE_DOS_HEADER_140000000;
  local_378 = (undefined1  [16])0x0;
  _local_368 = (undefined1  [16])0x0;
  local_358 = local_110;
  local_350[0] = (HICON)0x0;
  RegisterClassExW((WNDCLASSEXW *)local_398);
  uVar16 = (uint)*(byte *)((longlong)local_88 + 0x44) * 0x400000 +
           ((*(byte *)((longlong)&local_78[100].unused + 2) ^ 1) << 0x13 |
           (uint)*(byte *)((longlong)&local_78[100].unused + 3) << 0x17 |
           ((uint)*(byte *)((longlong)&local_78[0x62].unused + 2) << 0xb |
            (uint)*(byte *)((longlong)&local_78[0x62].unused + 1) << 10 |
           (uint)(byte)local_78[0x62].unused |
           (uint)*(byte *)((longlong)&local_78[99].unused + 2) << 5 |
           (uint)*(byte *)((longlong)local_88 + 0x41) << 4 |
           ((uint)*(byte *)((longlong)&local_78[100].unused + 1) << 9 |
           (uint)*(byte *)((longlong)local_88 + 0x43) << 0x15 |
           (uint)*(byte *)((longlong)&local_78[99].unused + 3) << 0x14) +
           (uint)(byte)local_78[100].unused * 8) & 0xff37efff) + 0x1000;
  if (*(ulonglong *)((longlong)local_88 + 0x10) == 0) {
    uVar16 = uVar16 | 4;
    pHVar24 = (HWND)0x0;
    local_c4 = uVar16;
  }
  else if ((int)*(ulonglong *)((longlong)local_88 + 0x10) == 1) {
    pHVar24 = *(HWND *)((longlong)local_88 + 0x18);
    uVar16 = uVar16 | 0x40;
    local_c4 = uVar16;
    if ((*(ulonglong *)local_88 != 0) && (1 < *(ulonglong *)PTR_DAT_14018a520)) {
      local_398._0_8_ = "tao::platform_impl::platform::window";
      local_398._8_8_ = &DAT_00000024;
      local_388 = "tao::platform_impl::platform::window";
      pIStack_380 = (IMAGE_DOS_HEADER *)&DAT_00000024;
      local_378._0_8_ = &PTR_s_C__actions_runner__work__temp_eg_14010e888;
      local_62 = 1;
      FUN_14006a010("Setting a menu on a child window is unsupported",0x5f,2,(undefined8 *)local_398
                   );
    }
  }
  else {
    pHVar24 = *(HWND *)((longlong)local_88 + 0x18);
    uVar16 = uVar16 | 0x100;
    local_c4 = uVar16;
  }
  uVar11 = ((uVar16 & 2) << 0x1b | (uVar16 & 0x400) << 7 | (uVar16 & 0x800) << 5) +
           (uVar16 & 1) * 0x40000 + 0x4c80000;
  uVar13 = (uVar16 & 4) * 0x10000 + (uVar16 << 0x11 & 0x200000 | uVar16 & 8) + 0x110;
  uVar12 = uVar11;
  if (((uVar16 & 0x40) != 0) && (uVar12 = uVar11 | 0x40000000, (uVar16 & 0x100000) == 0)) {
    uVar12 = uVar11 & 0x540f0000 | 0x40000000;
    uVar13 = uVar13 & 0x240018;
  }
  uVar11 = uVar13 | 0x80020;
  if ((uVar16 & 0x4000) == 0) {
    uVar11 = uVar13;
  }
  uVar13 = uVar12 & 0xff30ffff;
  if ((uVar16 & 0x18000) == 0) {
    uVar13 = uVar12;
  }
  uVar12 = uVar11 | 0x403000;
  if ((uVar16 & 0x400000) == 0) {
    uVar12 = uVar11;
  }
  uVar11 = uVar12 + 0x8000000;
  if (0x7fffff < uVar16) {
    uVar11 = uVar12;
  }
  local_a0 = CONCAT44(local_a0._4_4_,uVar11);
  local_398._0_8_ = *(undefined8 *)(local_78 + 0x40);
  local_398._8_8_ = local_398._0_8_ + *(ulonglong *)(local_78 + 0x42);
  local_388 = (char *)((ulonglong)local_388 & 0xffffffffffff0000);
  pIStack_380 = (IMAGE_DOS_HEADER *)CONCAT44(pIStack_380._4_4_,1);
  local_62 = 1;
  plVar14 = (longlong *)local_398;
  pHVar6 = local_78;
  FUN_14005c030(local_150,plVar14);
  sVar21 = (short)pHVar6;
  iVar4 = (int)plVar14;
  if (local_78[0x5a].unused == 2) {
LAB_140054581:
    local_61 = 1;
    pHVar6 = (HWND)FUN_1400bdd60();
    local_c0 = CONCAT44(local_c0._4_4_,0x80000000);
    local_d8 = CONCAT44(local_d8._4_4_,0x80000000);
  }
  else {
    local_67c = local_78[0x5f].unused;
    uStack_68c = (undefined4)*(undefined8 *)(local_78 + 0x5b);
    uStack_688 = (undefined4)((ulonglong)*(undefined8 *)(local_78 + 0x5b) >> 0x20);
    uStack_684 = (undefined4)*(undefined8 *)(local_78 + 0x5d);
    uStack_680 = (undefined4)((ulonglong)*(undefined8 *)(local_78 + 0x5d) >> 0x20);
    local_61 = 1;
    local_690.unused = local_78[0x5a].unused;
    FUN_1400bde80((undefined8 *)local_398);
    puVar15 = (ulonglong *)local_398;
    FUN_1400511c0((undefined8 *)local_5b0,puVar15,&local_690,&local_c4);
    pHVar6 = stack0xfffffffffffffa58;
    iVar4 = (int)puVar15;
    cVar17 = local_5b0[0];
    local_c0 = CONCAT44(local_c0._4_4_,(undefined4)local_5a0);
    local_d8 = CONCAT44(local_d8._4_4_,local_5a0._4_4_);
    FUN_140068ad0();
    local_61 = 1;
    FUN_140038210((longlong *)local_398);
    if (cVar17 == '\0') goto LAB_140054581;
  }
  local_178.unused = local_78[0x44].unused;
  if (local_178.unused == 2) {
    local_174 = 0x25800000320;
    local_178.unused = 0;
  }
  else {
    iVar4 = local_78[0x49].unused;
    local_174 = *(undefined8 *)(local_78 + 0x45);
    uStack_16c = *(undefined8 *)(local_78 + 0x47);
    local_164 = iVar4;
  }
  local_61 = 1;
  local_100 = pHVar6;
  uVar12 = FUN_1400bdd30(&local_100,iVar4);
  pHVar6 = local_78 + 0x4a;
  local_61 = 1;
  FUN_1400b3150(local_3b0,&pHVar6->unused,(byte *)&local_178,(double)uVar12 / 96.0);
  local_61 = 1;
  nHeight = (int)pHVar6;
  uVar12 = FUN_1400bdd30(&local_100,nHeight);
  local_61 = 1;
  uVar7 = FUN_14004b860(local_3b0,(double)uVar12 / 96.0);
  local_61 = 1;
  iVar4 = FUN_14004f9d0((uint)uVar7);
  if ((uVar16 & 0x100000) == 0) {
    if ((uVar16 & 0x200000) != 0) {
      local_61 = 1;
      uVar12 = FUN_1400bdd30(&local_100,nHeight);
      local_61 = 1;
      FUN_1400b4c30((int *)local_398,uVar12);
      iVar4 = iVar4 + local_398._8_4_ + local_398._0_4_;
      nHeight = nHeight + local_398._12_4_ + local_398._4_4_;
    }
  }
  else {
    local_5b0._0_8_ = (longlong *)0x0;
    stack0xfffffffffffffa58 = (HWND)CONCAT44(nHeight,iVar4);
    local_61 = 1;
    uVar12 = FUN_1400b2ec0(uVar16);
    BVar5 = AdjustWindowRectEx((LPRECT)local_5b0,uVar12,local_88->unused,(DWORD)local_a0);
    if (BVar5 == 0) {
      local_61 = 1;
      lVar10 = FUN_1400cb2a0();
      local_61 = 1;
      FUN_1400bf4e0((undefined8 *)local_398,lVar10,uVar12);
      param_1[4] = local_378._0_8_;
      param_1[2] = (ulonglong)local_388;
      param_1[3] = (ulonglong)pIStack_380;
      *param_1 = local_398._0_8_;
      param_1[1] = local_398._8_8_;
      local_a0 = CONCAT44(local_a0._4_4_,(int)CONCAT71(local_378._1_7_,1));
      goto LAB_140054bce;
    }
    iVar4 = (int)stack0xfffffffffffffa58 - local_5b0._0_4_;
    nHeight = (int)((ulonglong)stack0xfffffffffffffa58 >> 0x20) - local_5b0._4_4_;
  }
  pHVar6 = local_78;
  local_e8 = *(ulonglong *)local_78;
  local_f8 = param_1;
  local_f0 = pHVar24;
  if (local_e8 == 2) {
    local_b8 = 2;
    local_d0 = 2;
    local_98 = (ulonglong *)0x2;
  }
  else {
    puVar15 = *(ulonglong **)(local_78 + 2);
    bVar25 = (local_e8 & 1) == 0;
    if (bVar25) {
      local_a8 = *(ulonglong *)(local_78 + 4);
      memcpy(local_398,local_78 + 6,0xdc);
      local_6c = (ushort)pHVar6[0x3d].unused;
      local_8a = *(short *)((longlong)&pHVar6[0x3d].unused + 2);
    }
    else {
      local_a8 = *(ulonglong *)(local_78 + 4);
    }
    local_b8 = (ulonglong)!bVar25;
    local_d0 = (ulonglong)puVar15 >> 0x20;
    local_98 = puVar15;
    memcpy(local_770,local_398,0xdc);
  }
  pHVar24 = local_88;
  local_b0 = (byte *)CONCAT71(local_b0._1_7_,(char)pHVar6[99].unused);
  local_79 = *(char *)((longlong)&pHVar6[100].unused + 2);
  uVar7 = *(ulonglong *)local_88;
  hMenu = *(HMENU *)((longlong)local_88 + 8);
  memcpy(local_350,pHVar6,0x1a0);
  local_398._0_8_ = *(undefined8 *)pHVar24;
  local_398._8_8_ = *(ulonglong *)((longlong)pHVar24 + 8);
  local_388 = *(char **)((longlong)pHVar24 + 0x10);
  pIStack_380 = *(IMAGE_DOS_HEADER **)((longlong)pHVar24 + 0x18);
  local_378 = *(undefined1 (*) [16])((longlong)pHVar24 + 0x20);
  _local_368 = *(undefined1 (*) [16])((longlong)pHVar24 + 0x30);
  local_358 = *(LPCWSTR *)((longlong)pHVar24 + 0x40);
  local_1a8 = (longlong *)0x0;
  local_64 = 1;
  local_1b0 = param_4;
  local_188 = uVar16;
  uVar8 = FUN_140054100();
  local_690.unused = (int)uVar8;
  uStack_68c = (undefined4)((ulonglong)uVar8 >> 0x20);
  uStack_688 = SUB84(pHVar6,0);
  uStack_684 = (undefined4)((ulonglong)pHVar6 >> 0x20);
  local_64 = 1;
  lpClassName = (LPCWSTR)FUN_140060dc0((longlong)&local_690);
  local_64 = 1;
  local_5b0._0_8_ = FUN_140054100();
  local_64 = 1;
  unique0x10001227 = pHVar6;
  lpWindowName = (LPCWSTR)FUN_140060dc0((longlong)local_5b0);
  if (uVar7 == 0) {
    hMenu = (HMENU)0x0;
  }
  local_160 = CreateWindowExW((DWORD)local_a0,lpClassName,lpWindowName,
                              uVar16 << 0x11 & 0x1000000 |
                              (uVar16 & 0x2000) << 0x10 | (uVar16 & 0x100) << 0x17 | uVar13,
                              (int)local_c0,(int)local_d8,iVar4,nHeight,local_f0,hMenu,
                              (HINSTANCE)&IMAGE_DOS_HEADER_140000000,local_398);
  local_158 = (uint)lpClassName;
  if (local_160 == (HWND)0x0) {
    local_64 = 1;
    local_160 = (HWND)FUN_1400cb2a0();
  }
  else {
    local_158 = 0;
  }
  param_1 = local_f8;
  lVar10 = *(longlong *)(param_4 + 8);
  local_a0 = *(ulonglong *)(lVar10 + 0x70);
  *(undefined8 *)(lVar10 + 0x70) = 0;
  if (local_a0 != 0) {
    local_66 = 1;
    FUN_1400e2b50(local_a0,*(undefined8 *)(lVar10 + 0x78));
LAB_140055314:
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (local_158 != 0) {
    local_66 = 1;
    FUN_1400bf4e0((undefined8 *)local_5b0,(longlong)local_160,local_158);
    param_1[4] = local_590;
    param_1[2] = local_5a0;
    param_1[3] = uStack_598;
    *param_1 = local_5b0._0_8_;
    param_1[1] = (ulonglong)stack0xfffffffffffffa58;
    FUN_14002db40();
    FUN_1400383d0(local_258);
    if (local_1d0[0] != (longlong *)0x0) {
      LOCK();
      *local_1d0[0] = *local_1d0[0] + -1;
      UNLOCK();
      if (*local_1d0[0] == 0) {
        FUN_1400bcee0(local_1d0);
      }
    }
    if (pWStack_360 != (LPCWSTR)0x0) {
      LOCK();
      *(longlong *)pWStack_360 = *(longlong *)pWStack_360 + -1;
      UNLOCK();
      if (*(longlong *)pWStack_360 == 0) {
        FUN_1400bcee0(&pWStack_360);
      }
    }
    FUN_14002db40();
    FUN_1400383d0((longlong *)local_378);
    if (local_1a8 != (longlong *)0x0) {
      local_61 = 0;
      FUN_140053ec0(&local_1a8);
    }
    local_a0 = local_a0 & 0xffffffff00000000;
LAB_140054bce:
    FUN_14002db40();
    local_62 = (undefined1)local_a0;
    FUN_140038410((longlong *)local_150);
    FUN_14002db40();
    cVar17 = (char)local_a0;
    local_63 = cVar17;
    FUN_140038410((longlong *)&local_118);
    if (cVar17 == '\0') {
      return param_1;
    }
    plVar14 = *(longlong **)((longlong)local_88 + 0x38);
    if (plVar14 != (longlong *)0x0) {
      LOCK();
      *plVar14 = *plVar14 + -1;
      UNLOCK();
      if (*plVar14 == 0) {
        FUN_1400bcee0((ulonglong *)((longlong)local_88 + 0x38));
      }
    }
    local_88 = (HWND)((longlong)local_88 + 0x20);
    FUN_14002db40();
    local_65 = 1;
    FUN_1400383d0((longlong *)local_88);
    local_88 = local_78 + 0x3e;
    FUN_14002db40();
    FUN_1400383d0((longlong *)local_88);
    plVar14 = *(longlong **)(local_78 + 0x60);
    if (plVar14 == (longlong *)0x0) {
      return param_1;
    }
    LOCK();
    *plVar14 = *plVar14 + -1;
    UNLOCK();
    if (*plVar14 == 0) {
      FUN_1400bcee0((undefined8 *)(local_78 + 0x60));
      return param_1;
    }
    return param_1;
  }
  local_66 = 1;
  FUN_1400b6170(local_160,CONCAT71((int7)((ulonglong)*(undefined8 *)(lVar10 + 0x78) >> 8),1));
  plVar14 = local_1a8;
  sVar20 = (short)lVar10;
  puVar15 = (ulonglong *)(ulonglong)local_6c;
  if (local_1a8 == (longlong *)0x0) {
    local_66 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_140108c30(&PTR_s_C__actions_runner__work__temp_eg_14010e8c8);
  }
  local_138 = local_1a8;
  pHStack_130 = local_1a0;
  uStack_128 = uStack_198;
  uStack_120 = local_190;
  if ((int)local_e8 == 2) {
    if ((char)local_b0 != '\0') {
      LOCK();
      lVar10 = *local_1a8;
      *local_1a8 = *local_1a8 + 1;
      UNLOCK();
      if (*local_1a8 == 0 || SCARRY8(lVar10,1) != *local_1a8 < 0) goto LAB_140055314;
      local_5b0._0_8_ = local_1a8;
      stack0xfffffffffffffa58 = local_1a0;
      local_5a0 = CONCAT71(local_5a0._1_7_,1);
      puVar15 = (ulonglong *)local_5b0;
      FUN_140061920(&uStack_128,puVar15);
    }
    goto LAB_14005512d;
  }
  LOCK();
  lVar10 = *local_1a8;
  *local_1a8 = *local_1a8 + 1;
  UNLOCK();
  if (*local_1a8 == 0 || SCARRY8(lVar10,1) != *local_1a8 < 0) goto LAB_140055314;
  local_e0 = local_1a8;
  pbVar18 = (byte *)(local_1a8 + 2);
  LOCK();
  bVar25 = (char)local_1a8[2] == '\0';
  if (bVar25) {
    *(char *)(local_1a8 + 2) = '\x01';
  }
  UNLOCK();
  if (!bVar25) {
    local_67 = 1;
    FUN_140105f50(pbVar18,(ulonglong)puVar15,1000000000);
    puVar15 = (ulonglong *)CONCAT62((int6)((ulonglong)puVar15 >> 0x10),local_6c);
  }
  if (plVar14[7] == 2) {
    if ((int)local_b8 == 2) goto LAB_140054d14;
    pbVar19 = (byte *)((ulonglong)local_98 & 0xffffffff | local_d0 << 0x20);
    plVar23 = (longlong *)0x2;
    uVar22 = 0;
    local_c0 = 0;
joined_r0x000140054fb1:
    local_b0 = pbVar18;
    if ((local_b8 & 1) == 0) {
LAB_140054fbd:
      local_b0 = pbVar18;
      memcpy(&local_690,local_770,0xdc);
      lVar10 = 0;
      pbVar18 = pbVar19;
    }
    else {
LAB_140054fb3:
      lVar10 = 1;
      pbVar18 = pbVar19;
    }
LAB_140054fe2:
    uVar7 = local_a8;
    plVar14[7] = lVar10;
    plVar14[8] = (longlong)pbVar18;
    plVar14[9] = local_a8;
    memcpy(plVar14 + 10,&local_690,0xdc);
    uVar3 = local_6c;
    sVar21 = local_8a;
    *(ushort *)((longlong)plVar14 + 300) = local_6c;
    *(short *)((longlong)plVar14 + 0x12e) = local_8a;
    LOCK();
    bVar25 = (char)plVar14[2] == '\x01';
    if (bVar25) {
      *(char *)(plVar14 + 2) = '\0';
    }
    UNLOCK();
    if (!bVar25) {
      local_68 = 1;
      local_69 = 0;
      FUN_140105c60(local_b0,'\0');
    }
    local_3b8 = local_1a0;
    register0x00000000 = (HWND)(local_c0 & 0xffffffff | uVar22 << 0x20);
    local_5a0 = local_d8;
    local_5b0._0_8_ = plVar23;
    memcpy(&uStack_598,local_850,0xdc);
    local_4bc = local_f0._0_2_;
    local_4ba = (undefined2)local_e8;
    local_4b8 = local_b8;
    local_4b0 = (ulonglong)local_98 & 0xffffffff | local_d0 << 0x20;
    local_4a8 = uVar7;
    memcpy(local_4a0,local_770,0xdc);
    local_3c4 = uVar3;
    local_3c2 = sVar21;
    local_3c0 = local_e0;
    local_68 = 0;
    local_69 = 0;
    puVar15 = (ulonglong *)local_5b0;
    FUN_140061d10(&uStack_128,puVar15);
    param_1 = local_f8;
  }
  else {
    uVar7 = plVar14[8];
    if ((plVar14[7] & 1U) != 0) {
      if ((uVar7 & 1) == 0) {
        plVar23 = (longlong *)0x1;
        uVar7 = 0;
        uVar22 = 0;
        plVar9 = plVar23;
        if (local_b8 != 1) goto LAB_140054e5c;
        goto LAB_140054e1a;
      }
      param_4 = plVar14[9];
      uVar7 = 1;
      plVar23 = (longlong *)0x1;
      uVar22 = 0;
      plVar9 = plVar23;
      if (local_b8 == 1) goto LAB_140054e1a;
LAB_140054e5c:
      plVar23 = plVar9;
      goto LAB_140054e5f;
    }
    param_4 = plVar14[9];
    memcpy(local_850,plVar14 + 10,0xdc);
    puVar15 = (ulonglong *)(ulonglong)local_6c;
    sVar20 = *(short *)((longlong)plVar14 + 300);
    sVar21 = *(short *)((longlong)plVar14 + 0x12e);
    plVar23 = (longlong *)0x0;
    uVar22 = uVar7 >> 0x20;
    plVar9 = plVar23;
    if (local_b8 != 0) goto LAB_140054e5c;
LAB_140054e1a:
    if ((char)plVar23 == '\0') {
      if (((((int)local_98 == (int)uVar7) && ((int)local_d0 == (int)uVar22)) &&
          (sVar20 == (short)puVar15)) && ((sVar21 == local_8a && (param_4 == local_a8))))
      goto LAB_140054d14;
      local_e8 = CONCAT62(local_e8._2_6_,sVar21);
      local_f0 = (HWND)CONCAT62(local_f0._2_6_,sVar20);
      pbVar19 = (byte *)((ulonglong)local_98 & 0xffffffff | local_d0 << 0x20);
      plVar23 = (longlong *)0x0;
      local_d8 = param_4;
      local_c0 = uVar7;
      goto LAB_140054fbd;
    }
    if ((uVar7 & 1) == 0) {
      plVar9 = (longlong *)0x1;
      if (((ulonglong)local_98 & 1) != 0) goto LAB_140054e5f;
    }
    else {
      plVar9 = (longlong *)0x1;
      if (((byte)local_98 & param_4 == local_a8) == 0) {
LAB_140054e5f:
        local_f0 = (HWND)CONCAT62(local_f0._2_6_,sVar20);
        local_e8 = CONCAT62(local_e8._2_6_,sVar21);
        local_d8 = param_4;
        if ((byte)(local_b8 != 2 & (byte)plVar9 & (byte)local_b8) != 0) {
          local_b0 = pbVar18;
          if ((((byte)local_98 | ~(byte)uVar7) & 1) == 0) {
            local_68 = 1;
            local_69 = 1;
            puVar15 = local_98;
            uVar7 = FUN_1400bdd50(local_1a0);
            pbVar18 = local_b0;
            if (local_d8 == uVar7) goto LAB_140054d14;
            uVar7 = 1;
            uVar22 = 0;
          }
          pbVar19 = (byte *)((ulonglong)local_98 & 0xffffffff | local_d0 << 0x20);
          plVar23 = (longlong *)0x1;
          local_c0 = uVar7;
          goto LAB_140054fb3;
        }
        local_c0 = uVar7;
        if ((int)local_b8 != 2) {
          pbVar19 = (byte *)((ulonglong)local_98 & 0xffffffff | local_d0 << 0x20);
          goto joined_r0x000140054fb1;
        }
        lVar10 = 2;
        local_b0 = pbVar18;
        goto LAB_140054fe2;
      }
    }
LAB_140054d14:
    param_1 = local_f8;
    LOCK();
    bVar1 = *pbVar18;
    if (bVar1 == 1) {
      *pbVar18 = 0;
    }
    UNLOCK();
    if (bVar1 != 1) {
      local_67 = 1;
      puVar15 = (ulonglong *)0x0;
      FUN_140105c60(pbVar18,'\0');
    }
    LOCK();
    *local_e0 = *local_e0 + -1;
    UNLOCK();
    if (*local_e0 == 0) {
      FUN_1400bcf70(&local_e0);
    }
  }
  FUN_1400b5a30(pHStack_130);
LAB_14005512d:
  plVar14 = local_138;
  if (local_79 == '\0') {
    pbVar18 = (byte *)(local_138 + 2);
    LOCK();
    bVar25 = (char)local_138[2] == '\0';
    if (bVar25) {
      *(char *)(local_138 + 2) = '\x01';
    }
    UNLOCK();
    if (!bVar25) {
      FUN_140105f50(pbVar18,(ulonglong)puVar15,1000000000);
    }
    pbVar19 = (byte *)((longlong)plVar14 + 0x1be);
    *pbVar19 = *pbVar19 & 0xf7;
    plVar14 = plVar14 + 2;
    LOCK();
    bVar25 = (char)*plVar14 == '\x01';
    if (bVar25) {
      *(char *)plVar14 = '\0';
    }
    UNLOCK();
    if (!bVar25) {
      FUN_140105c60(pbVar18,'\0');
    }
  }
  param_1[3] = uStack_128;
  param_1[4] = uStack_120;
  param_1[1] = (ulonglong)local_138;
  param_1[2] = (ulonglong)pHStack_130;
  *param_1 = 0;
  FUN_14002db40();
  FUN_1400383d0(local_258);
  if (local_1d0[0] != (longlong *)0x0) {
    LOCK();
    *local_1d0[0] = *local_1d0[0] + -1;
    UNLOCK();
    if (*local_1d0[0] == 0) {
      FUN_1400bcee0(local_1d0);
    }
  }
  if (pWStack_360 != (LPCWSTR)0x0) {
    LOCK();
    *(longlong *)pWStack_360 = *(longlong *)pWStack_360 + -1;
    UNLOCK();
    if (*(longlong *)pWStack_360 == 0) {
      FUN_1400bcee0(&pWStack_360);
    }
  }
  FUN_14002db40();
  local_61 = 0;
  FUN_1400383d0((longlong *)local_378);
  FUN_14002db40();
  local_62 = 0;
  FUN_140038410((longlong *)local_150);
  FUN_14002db40();
  local_63 = 0;
  FUN_140038410((longlong *)&local_118);
  return param_1;
}


