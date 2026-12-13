// FUN_14001f030 @ 14001f030 size=4462
// matched: tao::platform_impl::platform::window | Setting a menu on a child window is unsupportedC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\tao-0.37.1\src\platform_impl\windows\window.rs

/* matched: tao::platform_impl::platform::window | Setting a menu on a child window is
   unsupportedC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\tao-0.37.1\src\platform_impl\windows\window.rs
    */

undefined8 * FUN_14001f030(undefined8 *param_1,LPCWSTR param_2,longlong *param_3,longlong param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  longlong *plVar3;
  code *pcVar4;
  longlong lVar5;
  ulonglong uVar6;
  WCHAR WVar7;
  int nWidth;
  BOOL BVar8;
  HWND pHVar9;
  ulonglong uVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  LPCWSTR pWVar18;
  LPCWSTR pWVar19;
  ulonglong *puVar20;
  HMENU hMenu;
  longlong *plVar21;
  char cVar22;
  HWND pHVar23;
  short sVar24;
  ulonglong uVar25;
  WCHAR WVar26;
  LPCWSTR pWVar27;
  ulonglong uVar28;
  uint uVar29;
  bool bVar30;
  int nHeight;
  undefined1 local_840 [224];
  undefined1 local_760 [224];
  int local_680;
  undefined8 local_67c;
  undefined8 uStack_674;
  undefined4 local_66c;
  undefined1 local_5a0 [12];
  int iStack_594;
  undefined8 local_590;
  undefined8 uStack_588;
  undefined8 local_580;
  undefined2 local_4ac;
  undefined2 local_4aa;
  ulonglong local_4a8;
  ulonglong local_4a0;
  undefined8 *local_498;
  undefined1 local_490 [220];
  WCHAR local_3b4;
  WCHAR local_3b2;
  longlong *local_3b0;
  HWND local_3a8;
  int local_3a0 [6];
  undefined1 local_388 [16];
  char *local_378;
  IMAGE_DOS_HEADER *pIStack_370;
  undefined1 local_368 [16];
  undefined1 local_358 [8];
  LPCWSTR pWStack_350;
  LPCWSTR local_348;
  HICON local_340 [31];
  longlong local_248 [17];
  longlong *local_1c0 [4];
  longlong local_1a0;
  longlong *local_198;
  HWND local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  uint local_178;
  int local_170;
  undefined8 local_16c;
  undefined8 uStack_164;
  undefined4 local_15c;
  HWND local_158;
  uint local_150;
  ulonglong local_148 [3];
  longlong *local_130;
  HWND pHStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  ulonglong local_110;
  LPCWSTR local_108;
  HWND local_f8;
  undefined8 *local_f0;
  longlong local_e8;
  ulonglong local_e0;
  longlong *local_d8;
  undefined8 *local_d0;
  LPCWSTR local_c8;
  ulonglong local_c0;
  uint local_b4;
  ulonglong local_b0;
  undefined8 *local_a8;
  HWND local_a0;
  ulonglong local_98;
  ulonglong *local_90;
  WCHAR local_82;
  longlong *local_80;
  LPCWSTR local_78;
  char local_6e;
  char local_6d;
  WCHAR local_6c;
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
  local_63 = 1;
  local_e8 = param_4;
  local_80 = param_3;
  local_78 = param_2;
  FUN_14002ba30(&local_110,param_3[5],param_3[6]);
  local_388._0_8_ = (char *)0x2300000050;
  local_388._8_8_ = FUN_140026910;
  local_378 = (char *)0x0;
  pIStack_370 = &IMAGE_DOS_HEADER_140000000;
  local_368 = (undefined1  [16])0x0;
  _local_358 = (undefined1  [16])0x0;
  local_348 = local_108;
  local_340[0] = (HICON)0x0;
  RegisterClassExW((WNDCLASSEXW *)local_388);
  uVar29 = (uint)*(byte *)((longlong)local_80 + 0x44) * 0x400000 +
           (((byte)local_78[0xc9] ^ 1) << 0x13 |
           (uint)*(byte *)((longlong)local_78 + 0x193) << 0x17 |
           ((uint)(byte)local_78[0xc5] << 0xb | (uint)*(byte *)((longlong)local_78 + 0x189) << 10 |
           (uint)(byte)local_78[0xc4] |
           (uint)(byte)local_78[199] << 5 |
           (uint)*(byte *)((longlong)local_80 + 0x41) << 4 |
           ((uint)*(byte *)((longlong)local_78 + 0x191) << 9 |
           (uint)*(byte *)((longlong)local_80 + 0x43) << 0x15 |
           (uint)*(byte *)((longlong)local_78 + 399) << 0x14) + (uint)(byte)local_78[200] * 8) &
           0xff37efff) + 0x1000;
  if (local_80[2] == 0) {
    uVar29 = uVar29 | 4;
    pHVar23 = (HWND)0x0;
    local_b4 = uVar29;
  }
  else if ((int)local_80[2] == 1) {
    pHVar23 = (HWND)local_80[3];
    uVar29 = uVar29 | 0x40;
    local_b4 = uVar29;
    if ((*local_80 != 0) && (1 < *(ulonglong *)PTR_DAT_1401014e8)) {
      local_388._0_8_ = "tao::platform_impl::platform::window";
      local_388._8_8_ = &DAT_00000024;
      local_378 = "tao::platform_impl::platform::window";
      pIStack_370 = (IMAGE_DOS_HEADER *)&DAT_00000024;
      local_368._0_8_ = &PTR_s_C__actions_runner__work__temp_eg_1400a2570;
      local_62 = 1;
      FUN_14002b6e0("Setting a menu on a child window is unsupported",0x5f,2,(undefined8 *)local_388
                   );
    }
  }
  else {
    pHVar23 = (HWND)local_80[3];
    uVar29 = uVar29 | 0x100;
    local_b4 = uVar29;
  }
  uVar14 = ((uVar29 & 2) << 0x1b | (uVar29 & 0x400) << 7 | (uVar29 & 0x800) << 5) +
           (uVar29 & 1) * 0x40000 + 0x4c80000;
  uVar16 = (uVar29 & 4) * 0x10000 + (uVar29 << 0x11 & 0x200000 | uVar29 & 8) + 0x110;
  uVar15 = uVar14;
  if (((uVar29 & 0x40) != 0) && (uVar15 = uVar14 | 0x40000000, (uVar29 & 0x100000) == 0)) {
    uVar15 = uVar14 & 0x540f0000 | 0x40000000;
    uVar16 = uVar16 & 0x240018;
  }
  uVar14 = uVar16 | 0x80020;
  if ((uVar29 & 0x4000) == 0) {
    uVar14 = uVar16;
  }
  uVar16 = uVar15 & 0xff30ffff;
  if ((uVar29 & 0x18000) == 0) {
    uVar16 = uVar15;
  }
  uVar15 = uVar14 | 0x403000;
  if ((uVar29 & 0x400000) == 0) {
    uVar15 = uVar14;
  }
  uVar14 = uVar15 + 0x8000000;
  if (0x7fffff < uVar29) {
    uVar14 = uVar15;
  }
  local_98 = CONCAT44(local_98._4_4_,uVar14);
  pWVar19 = local_78 + 0x7c;
  local_62 = 1;
  pWVar18 = pWVar19;
  pWVar27 = local_78;
  FUN_14002b9e0(local_148,(longlong)pWVar19);
  WVar26 = (WCHAR)pWVar27;
  uVar17 = SUB84(pWVar18,0);
  if (*(int *)(local_78 + 0xb4) == 2) {
LAB_14001f44c:
    local_61 = 1;
    pHVar9 = (HWND)FUN_14006e2d0();
    local_b0 = CONCAT44(local_b0._4_4_,0x80000000);
    local_d0 = (undefined8 *)CONCAT44(local_d0._4_4_,0x80000000);
  }
  else {
    local_66c = *(undefined4 *)(local_78 + 0xbe);
    local_67c = *(undefined8 *)(local_78 + 0xb6);
    uStack_674 = *(undefined8 *)(local_78 + 0xba);
    local_61 = 1;
    local_680 = *(int *)(local_78 + 0xb4);
    FUN_14006e3f0((undefined8 *)local_388);
    puVar20 = (ulonglong *)local_388;
    FUN_140040e70((undefined8 *)local_5a0,puVar20,&local_680,&local_b4);
    pHVar9 = stack0xfffffffffffffa68;
    uVar17 = SUB84(puVar20,0);
    cVar22 = local_5a0[0];
    local_b0 = CONCAT44(local_b0._4_4_,(undefined4)local_590);
    local_d0 = (undefined8 *)CONCAT44(local_d0._4_4_,local_590._4_4_);
    FUN_14003f9c0();
    local_61 = 1;
    FUN_140037da0((longlong *)local_388);
    if (cVar22 == '\0') goto LAB_14001f44c;
  }
  local_170 = *(int *)(local_78 + 0x88);
  if (local_170 == 2) {
    local_16c = 0x25800000320;
    local_170 = 0;
  }
  else {
    uVar17 = *(undefined4 *)(local_78 + 0x92);
    local_16c = *(undefined8 *)(local_78 + 0x8a);
    uStack_164 = *(undefined8 *)(local_78 + 0x8e);
    local_15c = uVar17;
  }
  local_61 = 1;
  local_f8 = pHVar9;
  uVar15 = FUN_14006e2a0(&local_f8,uVar17);
  pWVar18 = local_78 + 0x94;
  local_61 = 1;
  FUN_1400636c0(local_3a0,(int *)pWVar18,(byte *)&local_170,(double)uVar15 / 96.0);
  local_61 = 1;
  nHeight = (int)pWVar18;
  uVar15 = FUN_14006e2a0(&local_f8,nHeight);
  local_61 = 1;
  uVar10 = FUN_14003b940(local_3a0,(double)uVar15 / 96.0);
  local_61 = 1;
  nWidth = FUN_14003dfa0((uint)uVar10);
  local_c8 = pWVar19;
  if ((uVar29 & 0x100000) == 0) {
    local_a0 = pHVar23;
    if ((uVar29 & 0x200000) != 0) {
      local_61 = 1;
      uVar15 = FUN_14006e2a0(&local_f8,nHeight);
      local_61 = 1;
      FUN_1400651a0((int *)local_388,uVar15);
      nWidth = nWidth + local_388._8_4_ + local_388._0_4_;
      nHeight = nHeight + local_388._12_4_ + local_388._4_4_;
    }
  }
  else {
    local_5a0._0_8_ = (longlong *)0x0;
    stack0xfffffffffffffa68 = (HWND)CONCAT44(nHeight,nWidth);
    local_61 = 1;
    uVar15 = FUN_140063430(uVar29);
    BVar8 = AdjustWindowRectEx((LPRECT)local_5a0,uVar15,(BOOL)*local_80,(DWORD)local_98);
    if (BVar8 == 0) {
      local_61 = 1;
      lVar13 = FUN_140076b70();
      local_61 = 1;
      FUN_14006f080((undefined8 *)local_388,lVar13,uVar15);
      param_1[4] = local_368._0_8_;
      param_1[2] = local_378;
      param_1[3] = pIStack_370;
      *param_1 = local_388._0_8_;
      param_1[1] = local_388._8_8_;
      local_98 = CONCAT44(local_98._4_4_,(int)CONCAT71(local_368._1_7_,1));
      goto LAB_14001fa74;
    }
    nWidth = (int)stack0xfffffffffffffa68 - local_5a0._0_4_;
    nHeight = (int)((ulonglong)stack0xfffffffffffffa68 >> 0x20) - local_5a0._4_4_;
    local_a0 = pHVar23;
  }
  pWVar19 = local_78;
  uVar10 = *(ulonglong *)local_78;
  local_f0 = param_1;
  if (uVar10 == 2) {
    local_e0 = 2;
    local_c0 = 2;
    local_90 = (ulonglong *)0x2;
  }
  else {
    puVar20 = *(ulonglong **)(local_78 + 4);
    bVar30 = (uVar10 & 1) == 0;
    if (bVar30) {
      local_a8 = *(undefined8 **)(local_78 + 8);
      memcpy(local_388,local_78 + 0xc,0xdc);
      local_6c = pWVar19[0x7a];
      local_82 = pWVar19[0x7b];
    }
    else {
      local_a8 = *(undefined8 **)(local_78 + 8);
    }
    local_e0 = (ulonglong)!bVar30;
    local_c0 = (ulonglong)puVar20 >> 0x20;
    local_90 = puVar20;
    memcpy(local_760,local_388,0xdc);
  }
  plVar3 = local_80;
  local_6d = (char)pWVar19[0xc6];
  local_6e = (char)pWVar19[0xc9];
  lVar13 = *local_80;
  hMenu = (HMENU)local_80[1];
  memcpy(local_340,pWVar19,0x1a0);
  lVar5 = local_e8;
  local_388._0_8_ = *plVar3;
  local_388._8_8_ = plVar3[1];
  local_378 = (char *)plVar3[2];
  pIStack_370 = (IMAGE_DOS_HEADER *)plVar3[3];
  local_368 = *(undefined1 (*) [16])(plVar3 + 4);
  _local_358 = *(undefined1 (*) [16])(plVar3 + 6);
  local_348 = (LPCWSTR)plVar3[8];
  local_1a0 = local_e8;
  local_198 = (longlong *)0x0;
  local_65 = 1;
  local_178 = uVar29;
  FUN_140038e70();
  local_65 = 1;
  pWVar18 = pWVar19;
  FUN_140038e70();
  if (lVar13 == 0) {
    hMenu = (HMENU)0x0;
  }
  local_158 = CreateWindowExW((DWORD)local_98,pWVar19,pWVar18,
                              uVar29 << 0x11 & 0x1000000 |
                              (uVar29 & 0x2000) << 0x10 | (uVar29 & 0x100) << 0x17 | uVar16,
                              (int)local_b0,(int)local_d0,nWidth,nHeight,local_a0,hMenu,
                              (HINSTANCE)&IMAGE_DOS_HEADER_140000000,local_388);
  local_150 = (uint)pWVar19;
  if (local_158 == (HWND)0x0) {
    local_65 = 1;
    local_158 = (HWND)FUN_140076b70();
  }
  else {
    local_150 = 0;
  }
  param_1 = local_f0;
  lVar13 = *(longlong *)(lVar5 + 8);
  local_98 = *(ulonglong *)(lVar13 + 0x70);
  *(undefined8 *)(lVar13 + 0x70) = 0;
  if (local_98 != 0) {
    local_66 = 1;
    FUN_140081d70(local_98,*(undefined8 *)(lVar13 + 0x78));
LAB_1400201a1:
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  if (local_150 != 0) {
    local_66 = 1;
    FUN_14006f080((undefined8 *)local_5a0,(longlong)local_158,local_150);
    param_1[4] = local_580;
    param_1[2] = local_590;
    param_1[3] = uStack_588;
    *param_1 = local_5a0._0_8_;
    param_1[1] = stack0xfffffffffffffa68;
    FUN_140024320();
    FUN_140037f00(local_248);
    if (local_1c0[0] != (longlong *)0x0) {
      LOCK();
      *local_1c0[0] = *local_1c0[0] + -1;
      UNLOCK();
      if (*local_1c0[0] == 0) {
        FUN_14006d450(local_1c0);
      }
    }
    if (pWStack_350 != (LPCWSTR)0x0) {
      LOCK();
      *(longlong *)pWStack_350 = *(longlong *)pWStack_350 + -1;
      UNLOCK();
      if (*(longlong *)pWStack_350 == 0) {
        FUN_14006d450(&pWStack_350);
      }
    }
    FUN_140024320();
    FUN_140037f00((longlong *)local_368);
    if (local_198 != (longlong *)0x0) {
      local_61 = 0;
      FUN_14001ef40(&local_198);
    }
    local_98 = local_98 & 0xffffffff00000000;
LAB_14001fa74:
    FUN_140024320();
    local_62 = (undefined1)local_98;
    FUN_140037f20((longlong *)local_148);
    FUN_140024320();
    cVar22 = (char)local_98;
    local_63 = cVar22;
    FUN_140037f20((longlong *)&local_110);
    if (cVar22 == '\0') {
      return param_1;
    }
    plVar3 = (longlong *)local_80[7];
    if (plVar3 != (longlong *)0x0) {
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
        FUN_14006d450(local_80 + 7);
      }
    }
    local_80 = local_80 + 4;
    FUN_140024320();
    local_64 = 1;
    FUN_140037f00(local_80);
    FUN_140024320();
    FUN_140037f00((longlong *)local_c8);
    plVar3 = *(longlong **)(local_78 + 0xc0);
    if (plVar3 == (longlong *)0x0) {
      return param_1;
    }
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      FUN_14006d450((undefined8 *)(local_78 + 0xc0));
      return param_1;
    }
    return param_1;
  }
  local_66 = 1;
  FUN_1400666e0(local_158,CONCAT71((int7)((ulonglong)*(undefined8 *)(lVar13 + 0x78) >> 8),1));
  uVar6 = local_e0;
  plVar3 = local_198;
  puVar20 = (ulonglong *)(ulonglong)(ushort)local_6c;
  if (local_198 == (longlong *)0x0) {
    local_66 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_14009e990(&PTR_s_C__actions_runner__work__temp_eg_1400a25b0);
  }
  local_130 = local_198;
  pHStack_128 = local_190;
  uStack_120 = uStack_188;
  uStack_118 = local_180;
  if ((int)uVar10 == 2) {
    if (local_6d != '\0') {
      LOCK();
      lVar13 = *local_198;
      *local_198 = *local_198 + 1;
      UNLOCK();
      if (*local_198 == 0 || SCARRY8(lVar13,1) != *local_198 < 0) goto LAB_1400201a1;
      local_5a0._0_8_ = local_198;
      stack0xfffffffffffffa68 = local_190;
      local_590 = (undefined8 *)CONCAT71(local_590._1_7_,1);
      puVar20 = (ulonglong *)local_5a0;
      FUN_140024e80(&uStack_120,puVar20);
    }
    goto LAB_14001ffba;
  }
  LOCK();
  lVar13 = *local_198;
  *local_198 = *local_198 + 1;
  UNLOCK();
  if (*local_198 == 0 || SCARRY8(lVar13,1) != *local_198 < 0) goto LAB_1400201a1;
  local_d8 = local_198;
  pHVar23 = (HWND)(local_198 + 2);
  LOCK();
  bVar30 = (char)local_198[2] == '\0';
  if (bVar30) {
    *(char *)(local_198 + 2) = '\x01';
  }
  UNLOCK();
  if (!bVar30) {
    local_67 = 1;
    FUN_14009c6a0((byte *)pHVar23,(ulonglong)puVar20,1000000000);
    puVar20 = (ulonglong *)CONCAT62((int6)((ulonglong)puVar20 >> 0x10),local_6c);
  }
  if (plVar3[7] == 2) {
    if ((int)uVar6 == 2) goto LAB_14001fbab;
    pHVar9 = (HWND)((ulonglong)local_90 & 0xffffffff | local_c0 << 0x20);
    plVar21 = (longlong *)0x2;
    uVar28 = 0;
    local_b0 = 0;
joined_r0x00014001fe38:
    local_a0 = pHVar23;
    if ((uVar6 & 1) == 0) {
LAB_14001fe44:
      local_a0 = pHVar23;
      memcpy(&local_680,local_760,0xdc);
      lVar13 = 0;
      pHVar23 = pHVar9;
    }
    else {
LAB_14001fe3a:
      lVar13 = 1;
      pHVar23 = pHVar9;
    }
LAB_14001fe69:
    puVar12 = local_a8;
    plVar3[7] = lVar13;
    plVar3[8] = (longlong)pHVar23;
    plVar3[9] = (longlong)local_a8;
    memcpy(plVar3 + 10,&local_680,0xdc);
    WVar7 = local_6c;
    WVar26 = local_82;
    *(WCHAR *)((longlong)plVar3 + 300) = local_6c;
    *(WCHAR *)((longlong)plVar3 + 0x12e) = local_82;
    LOCK();
    bVar30 = (char)plVar3[2] == '\x01';
    if (bVar30) {
      *(char *)(plVar3 + 2) = '\0';
    }
    UNLOCK();
    if (!bVar30) {
      local_68 = 1;
      local_69 = 0;
      FUN_14009c3b0((undefined1 *)local_a0,'\0');
    }
    local_3a8 = local_190;
    register0x00000000 = (HWND)(local_b0 & 0xffffffff | uVar28 << 0x20);
    local_590 = local_d0;
    local_5a0._0_8_ = plVar21;
    memcpy(&uStack_588,local_840,0xdc);
    local_4ac = local_c8._0_2_;
    local_4aa = (undefined2)local_e8;
    local_4a8 = local_e0;
    local_4a0 = (ulonglong)local_90 & 0xffffffff | local_c0 << 0x20;
    local_498 = puVar12;
    memcpy(local_490,local_760,0xdc);
    local_3b4 = WVar7;
    local_3b2 = WVar26;
    local_3b0 = local_d8;
    local_68 = 0;
    local_69 = 0;
    puVar20 = (ulonglong *)local_5a0;
    FUN_140025270(&uStack_120,puVar20);
    param_1 = local_f0;
  }
  else {
    uVar10 = plVar3[8];
    if ((plVar3[7] & 1U) != 0) {
      uVar25 = uVar10;
      if ((uVar10 & 1) == 0) {
        plVar21 = (longlong *)0x1;
        uVar28 = 0;
        plVar11 = plVar21;
        uVar10 = 0;
        if (uVar6 != 1) goto LAB_14001fce8;
        goto LAB_14001fcab;
      }
      param_1 = (undefined8 *)plVar3[9];
      uVar10 = 1;
      plVar21 = (longlong *)0x1;
      uVar28 = 0;
      plVar11 = plVar21;
      if (uVar6 == 1) goto LAB_14001fcab;
LAB_14001fce8:
      sVar24 = (short)uVar25;
      plVar21 = plVar11;
      goto LAB_14001fcea;
    }
    param_1 = (undefined8 *)plVar3[9];
    memcpy(local_840,plVar3 + 10,0xdc);
    puVar20 = (ulonglong *)(ulonglong)(ushort)local_6c;
    uVar25 = (ulonglong)*(ushort *)((longlong)plVar3 + 300);
    WVar26 = *(WCHAR *)((longlong)plVar3 + 0x12e);
    plVar21 = (longlong *)0x0;
    uVar28 = uVar10 >> 0x20;
    plVar11 = plVar21;
    if (uVar6 != 0) goto LAB_14001fce8;
LAB_14001fcab:
    sVar24 = (short)uVar25;
    if ((char)plVar21 == '\0') {
      if (((((int)local_90 == (int)uVar10) && ((int)local_c0 == (int)uVar28)) &&
          (sVar24 == (short)puVar20)) && ((WVar26 == local_82 && (param_1 == local_a8))))
      goto LAB_14001fbab;
      local_e8 = CONCAT62(local_e8._2_6_,WVar26);
      local_c8 = (LPCWSTR)CONCAT62(local_c8._2_6_,sVar24);
      pHVar9 = (HWND)((ulonglong)local_90 & 0xffffffff | local_c0 << 0x20);
      plVar21 = (longlong *)0x0;
      local_d0 = param_1;
      local_b0 = uVar10;
      goto LAB_14001fe44;
    }
    if ((uVar10 & 1) == 0) {
      plVar11 = (longlong *)0x1;
      if (((ulonglong)local_90 & 1) != 0) goto LAB_14001fcea;
    }
    else {
      plVar11 = (longlong *)0x1;
      if (((byte)local_90 & param_1 == local_a8) == 0) {
LAB_14001fcea:
        local_c8 = (LPCWSTR)CONCAT62(local_c8._2_6_,sVar24);
        local_e8 = CONCAT62(local_e8._2_6_,WVar26);
        local_d0 = param_1;
        if ((byte)(uVar6 != 2 & (byte)plVar11 & (byte)uVar6) != 0) {
          local_a0 = pHVar23;
          if ((((byte)local_90 | ~(byte)uVar10) & 1) == 0) {
            local_68 = 1;
            local_69 = 1;
            puVar20 = local_90;
            puVar12 = (undefined8 *)FUN_14006e2c0(local_190);
            pHVar23 = local_a0;
            if (local_d0 == puVar12) goto LAB_14001fbab;
            uVar10 = 1;
            uVar28 = 0;
          }
          pHVar9 = (HWND)((ulonglong)local_90 & 0xffffffff | local_c0 << 0x20);
          plVar21 = (longlong *)0x1;
          local_b0 = uVar10;
          goto LAB_14001fe3a;
        }
        local_b0 = uVar10;
        if ((int)uVar6 != 2) {
          pHVar9 = (HWND)((ulonglong)local_90 & 0xffffffff | local_c0 << 0x20);
          goto joined_r0x00014001fe38;
        }
        lVar13 = 2;
        local_a0 = pHVar23;
        goto LAB_14001fe69;
      }
    }
LAB_14001fbab:
    param_1 = local_f0;
    LOCK();
    bVar30 = (byte)pHVar23->unused == 1;
    if (bVar30) {
      *(byte *)&pHVar23->unused = 0;
    }
    UNLOCK();
    if (!bVar30) {
      local_67 = 1;
      puVar20 = (ulonglong *)0x0;
      FUN_14009c3b0((undefined1 *)pHVar23,'\0');
    }
    LOCK();
    *local_d8 = *local_d8 + -1;
    UNLOCK();
    if (*local_d8 == 0) {
      FUN_14006d4e0(&local_d8);
    }
  }
  FUN_140065fa0(pHStack_128);
LAB_14001ffba:
  plVar3 = local_130;
  if (local_6e == '\0') {
    pbVar1 = (byte *)(local_130 + 2);
    LOCK();
    bVar30 = (char)local_130[2] == '\0';
    if (bVar30) {
      *(char *)(local_130 + 2) = '\x01';
    }
    UNLOCK();
    if (!bVar30) {
      FUN_14009c6a0(pbVar1,(ulonglong)puVar20,1000000000);
    }
    pbVar2 = (byte *)((longlong)plVar3 + 0x1be);
    *pbVar2 = *pbVar2 & 0xf7;
    plVar3 = plVar3 + 2;
    LOCK();
    bVar30 = (char)*plVar3 == '\x01';
    if (bVar30) {
      *(char *)plVar3 = '\0';
    }
    UNLOCK();
    if (!bVar30) {
      FUN_14009c3b0(pbVar1,'\0');
    }
  }
  param_1[3] = uStack_120;
  param_1[4] = uStack_118;
  param_1[1] = local_130;
  param_1[2] = pHStack_128;
  *param_1 = 0;
  FUN_140024320();
  FUN_140037f00(local_248);
  if (local_1c0[0] != (longlong *)0x0) {
    LOCK();
    *local_1c0[0] = *local_1c0[0] + -1;
    UNLOCK();
    if (*local_1c0[0] == 0) {
      FUN_14006d450(local_1c0);
    }
  }
  if (pWStack_350 != (LPCWSTR)0x0) {
    LOCK();
    *(longlong *)pWStack_350 = *(longlong *)pWStack_350 + -1;
    UNLOCK();
    if (*(longlong *)pWStack_350 == 0) {
      FUN_14006d450(&pWStack_350);
    }
  }
  FUN_140024320();
  local_61 = 0;
  FUN_140037f00((longlong *)local_368);
  FUN_140024320();
  local_62 = 0;
  FUN_140037f20((longlong *)local_148);
  FUN_140024320();
  local_63 = 0;
  FUN_140037f20((longlong *)&local_110);
  return param_1;
}


