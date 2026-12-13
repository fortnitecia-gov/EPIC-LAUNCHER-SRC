// FUN_140019ab0 @ 140019ab0 size=12558
// matched: Unexpected GetWindowRect failure; please report this error to tauri-apps/tao on GitHubC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\tao-0.37.1\src\platform_impl\windows\event_loop.rs

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* matched: Unexpected GetWindowRect failure; please report this error to tauri-apps/tao on
   GitHubC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\tao-0.37.1\src\platform_impl\windows\event_loop.rs
    */

longlong * FUN_140019ab0(undefined8 *param_1,ulonglong param_2)

{
  byte *pbVar1;
  ushort uVar2;
  short sVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  code *pcVar8;
  code *pcVar9;
  code *pcVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  HDC hDC;
  LPCRECT lprc;
  undefined1 (*pauVar13) [16];
  undefined8 *puVar14;
  undefined1 auVar15 [12];
  uint3 uVar16;
  int *piVar17;
  LONG *pLVar18;
  undefined *puVar19;
  undefined4 uVar20;
  byte bVar21;
  char cVar22;
  HRESULT HVar23;
  uint uVar24;
  undefined4 uVar25;
  BOOL BVar26;
  uint uVar27;
  undefined7 extraout_var;
  HBRUSH hbr;
  longlong lVar28;
  longlong lVar29;
  undefined4 extraout_var_00;
  undefined7 uVar35;
  undefined4 extraout_var_01;
  undefined8 *puVar30;
  longlong *plVar31;
  HMONITOR pHVar32;
  HMONITOR pHVar33;
  ulonglong uVar34;
  undefined1 uVar36;
  int iVar37;
  HTOUCHINPUT pHVar38;
  uint uVar39;
  UINT UVar40;
  LPRECT ptVar41;
  RECT *pRVar42;
  uint *puVar43;
  int *piVar44;
  undefined *puVar45;
  HWND pHVar46;
  char cVar47;
  PTOUCHINPUT pInputs;
  int iVar48;
  ulonglong *puVar49;
  int iVar50;
  uint uVar51;
  bool bVar52;
  double dVar53;
  double dVar54;
  undefined8 uVar55;
  uint uVar58;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  float fVar61;
  double dVar62;
  double dVar63;
  double _X;
  uint uVar64;
  int iVar65;
  undefined4 unaff_XMM12_Da;
  undefined4 unaff_XMM12_Db;
  longlong local_288;
  undefined8 uStack_280;
  undefined *local_248;
  tagPOINT local_240;
  uint *local_238;
  code *local_230;
  tagRECT local_228;
  uint uStack_218;
  uint uStack_214;
  int iStack_210;
  undefined4 uStack_20c;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  ulonglong local_1b8;
  longlong local_1b0;
  int local_1a4;
  int local_1a0;
  DWORD local_19c;
  undefined8 local_198;
  ulonglong local_190;
  RECT local_188 [2];
  undefined1 local_168 [12];
  float fStack_15c;
  undefined4 uStack_158;
  LONG LStack_154;
  uint uStack_150;
  int iStack_14c;
  int local_148;
  DWORD DStack_144;
  undefined8 uStack_140;
  double local_138;
  double dStack_130;
  ulonglong local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  ulonglong local_f8;
  int local_dc;
  undefined8 *local_d8;
  undefined1 local_ca;
  undefined1 local_c9;
  HTOUCHINPUT local_c8;
  undefined8 local_c0;
  
  puVar19 = PTR_PTR_1401012e8;
  puVar45 = PTR_PTR_140101290;
  pHVar46 = (HWND)CONCAT44(fStack_15c,local_168._8_4_);
  dVar63 = (double)CONCAT44(unaff_XMM12_Db,unaff_XMM12_Da);
  local_c0 = 0xfffffffffffffffe;
  piVar7 = (int *)*param_1;
  iVar37 = *piVar7;
  uVar35 = (undefined7)(param_2 >> 8);
  if (iVar37 < 0x200) {
    switch(iVar37) {
    case 2:
      puVar30 = (undefined8 *)param_1[3];
      HVar23 = RevokeDragDrop((HWND)*puVar30);
      uVar27 = (uint)param_2;
      if (HVar23 < 0) {
        lVar28 = FUN_140076be0();
        local_168._0_4_ = SUB84(lVar28,0);
        local_168._4_4_ = SUB84((ulonglong)lVar28 >> 0x20,0);
        local_168._8_4_ = uVar27;
        if (uVar27 != 0 && lVar28 != 0) {
          FUN_140075e70((undefined8 *)local_168);
        }
      }
      lVar28 = param_1[1];
      local_f8 = *puVar30;
      local_168._0_4_ = 0x137;
      puVar43 = (uint *)local_168;
      FUN_14001dff0(*(longlong *)(lVar28 + 8) + 0x10,puVar43);
      lVar28 = *(longlong *)(lVar28 + 8);
      uVar12 = *puVar30;
      lVar29 = FUN_14003ff80(&PTR_FUN_1400a1610);
      local_208 = *(undefined8 *)(lVar28 + 0x60);
      uStack_200 = *(undefined8 *)(lVar28 + 0x68);
      uStack_218 = (uint)*(undefined8 *)(lVar28 + 0x50);
      uStack_214 = (uint)((ulonglong)*(undefined8 *)(lVar28 + 0x50) >> 0x20);
      iStack_210 = (int)*(undefined8 *)(lVar28 + 0x58);
      uStack_20c = (undefined4)((ulonglong)*(undefined8 *)(lVar28 + 0x58) >> 0x20);
      local_228.left = (LONG)*(undefined8 *)(lVar28 + 0x40);
      local_228.top = (LONG)((ulonglong)*(undefined8 *)(lVar28 + 0x40) >> 0x20);
      local_228.right = (LONG)*(undefined8 *)(lVar28 + 0x48);
      local_228.bottom = (LONG)((ulonglong)*(undefined8 *)(lVar28 + 0x48) >> 0x20);
      *(undefined8 *)(lVar28 + 0x50) = 0;
      *(undefined8 *)(lVar28 + 0x58) = 0;
      *(undefined **)(lVar28 + 0x40) = &DAT_1400a1620;
      *(undefined8 *)(lVar28 + 0x48) = 0;
      *(longlong *)(lVar28 + 0x60) = lVar29;
      *(uint **)(lVar28 + 0x68) = puVar43;
      local_168._0_4_ = SUB84(uVar12,0);
      local_168._4_4_ = SUB84((ulonglong)uVar12 >> 0x20,0);
      local_ca = 1;
      FUN_1400226b0((longlong *)&local_228,(longlong *)local_168);
      uVar12 = *(undefined8 *)(lVar28 + 0x40);
      uVar55 = *(undefined8 *)(lVar28 + 0x50);
      uStack_140 = *(undefined8 *)(lVar28 + 0x68);
      local_148 = (int)*(undefined8 *)(lVar28 + 0x60);
      DStack_144 = (DWORD)((ulonglong)*(undefined8 *)(lVar28 + 0x60) >> 0x20);
      uStack_158._0_2_ = (undefined2)uVar55;
      uStack_158._2_2_ = (undefined2)((ulonglong)uVar55 >> 0x10);
      LStack_154 = (LONG)((ulonglong)uVar55 >> 0x20);
      uStack_150 = (uint)*(undefined8 *)(lVar28 + 0x58);
      iStack_14c = (int)((ulonglong)*(undefined8 *)(lVar28 + 0x58) >> 0x20);
      local_168._0_4_ = SUB84(uVar12,0);
      local_168._4_4_ = SUB84((ulonglong)uVar12 >> 0x20,0);
      local_168._8_4_ = SUB84(*(undefined8 *)(lVar28 + 0x48),0);
      fStack_15c = (float)((ulonglong)*(undefined8 *)(lVar28 + 0x48) >> 0x20);
      *(undefined8 *)(lVar28 + 0x40) = CONCAT44(local_228.top,local_228.left);
      *(ulonglong *)(lVar28 + 0x48) = CONCAT44(local_228.bottom,local_228.right);
      *(ulonglong *)(lVar28 + 0x50) = CONCAT44(uStack_214,uStack_218);
      *(ulonglong *)(lVar28 + 0x58) = CONCAT44(uStack_20c,iStack_210);
      *(undefined8 *)(lVar28 + 0x60) = local_208;
      *(undefined8 *)(lVar28 + 0x68) = uStack_200;
      local_ca = 0;
      FUN_140040b60((longlong *)local_168);
      break;
    case 3:
    case 4:
    case 6:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x48:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x62:
    case 99:
    case 100:
    case 0x65:
    case 0x66:
    case 0x67:
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x6b:
    case 0x6c:
    case 0x6d:
    case 0x6e:
    case 0x6f:
    case 0x70:
    case 0x71:
    case 0x72:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x79:
    case 0x7a:
    case 0x7b:
    case 0x7c:
    case 0x7d:
    case 0x7e:
    case 0x7f:
    case 0x80:
    case 0x81:
    case 0x85:
    case 0x87:
    case 0x88:
    case 0x89:
    case 0x8a:
    case 0x8b:
    case 0x8c:
    case 0x8d:
    case 0x8e:
    case 0x8f:
    case 0x90:
    case 0x91:
    case 0x92:
    case 0x93:
    case 0x94:
    case 0x95:
    case 0x96:
    case 0x97:
    case 0x98:
    case 0x99:
    case 0x9a:
    case 0x9b:
    case 0x9c:
    case 0x9d:
    case 0x9e:
    case 0x9f:
    case 0xa0:
      goto switchD_140019b43_caseD_3;
    case 5:
      local_228.top = *(uint *)param_1[4] & 0xffff;
      local_228.right = *(uint *)param_1[4] >> 0x10;
      local_1b8 = *(ulonglong *)param_1[3];
      local_228.left = 0x134;
      plVar31 = (longlong *)param_1[1];
      lVar28 = *plVar31;
      pbVar1 = (byte *)(lVar28 + 0x10);
      LOCK();
      bVar52 = *(char *)(lVar28 + 0x10) == '\0';
      if (bVar52) {
        *(char *)(lVar28 + 0x10) = '\x01';
      }
      UNLOCK();
      if (!bVar52) {
        local_c9 = 1;
        FUN_14009c6a0(pbVar1,local_1b8,1000000000);
      }
      uVar27 = *(uint *)(lVar28 + 0x1bc);
      if ((uVar27 & 0x20000) == 0) {
        uVar58 = uVar27 | 0x80;
        if (*(longlong *)param_1[5] != 2) {
          uVar58 = uVar27 & 0xfffdff7f;
        }
        *(uint *)(lVar28 + 0x1bc) = uVar58;
      }
      LOCK();
      bVar21 = *pbVar1;
      if (bVar21 == 1) {
        *pbVar1 = 0;
      }
      UNLOCK();
      if (bVar21 != 1) {
        local_c9 = 1;
        FUN_14009c3b0(pbVar1,'\0');
      }
      local_f8 = local_1b8;
      local_108 = local_1c8;
      uStack_100 = uStack_1c0;
      local_118 = local_1d8;
      uStack_110 = uStack_1d0;
      local_128 = local_1e8;
      uStack_120 = uStack_1e0;
      local_138 = (double)local_1f8;
      dStack_130 = (double)uStack_1f0;
      local_148 = (int)local_208;
      DStack_144 = (DWORD)((ulonglong)local_208 >> 0x20);
      uStack_140 = uStack_200;
      uStack_158._0_2_ = (undefined2)uStack_218;
      uStack_158._2_2_ = (undefined2)(uStack_218 >> 0x10);
      local_168._0_4_ = local_228.left;
      local_168._4_4_ = local_228.top;
      local_168._8_4_ = local_228.right;
      local_c9 = 0;
      FUN_14001dff0(plVar31[1] + 0x10,(uint *)local_168);
      break;
    case 7:
      plVar31 = (longlong *)param_1[1];
      lVar28 = *plVar31;
      LOCK();
      bVar52 = *(char *)(lVar28 + 0x10) == '\0';
      if (bVar52) {
        *(char *)(lVar28 + 0x10) = '\x01';
      }
      UNLOCK();
      if (bVar52) {
        cVar22 = *(char *)(lVar28 + 0x1c3);
        if (cVar22 == '\x01') goto LAB_14001a794;
LAB_14001c0a6:
        cVar47 = '\0';
      }
      else {
        FUN_14009c6a0((byte *)(lVar28 + 0x10),(ulonglong)plVar31,1000000000);
        cVar22 = *(char *)(lVar28 + 0x1c3);
        if (cVar22 != '\x01') goto LAB_14001c0a6;
LAB_14001a794:
        cVar47 = *(char *)(lVar28 + 0x1c4);
      }
      *(undefined1 *)(lVar28 + 0x1c4) = 1;
      LOCK();
      bVar52 = *(char *)(lVar28 + 0x10) == '\x01';
      if (bVar52) {
        *(char *)(lVar28 + 0x10) = '\0';
      }
      UNLOCK();
      if (!bVar52) {
        FUN_14009c3b0((undefined1 *)(lVar28 + 0x10),'\0');
      }
      if (cVar47 != cVar22) {
        FUN_1400265a0(*(undefined8 *)param_1[3],plVar31);
      }
      break;
    case 8:
      plVar31 = (longlong *)param_1[1];
      lVar28 = *plVar31;
      LOCK();
      bVar52 = *(char *)(lVar28 + 0x10) == '\0';
      if (bVar52) {
        *(char *)(lVar28 + 0x10) = '\x01';
      }
      UNLOCK();
      if (bVar52) {
        cVar22 = *(char *)(lVar28 + 0x1c3);
      }
      else {
        FUN_14009c6a0((byte *)(lVar28 + 0x10),(ulonglong)plVar31,1000000000);
        cVar22 = *(char *)(lVar28 + 0x1c3);
      }
      if (cVar22 == '\x01') {
                    /* WARNING: Read-only address (ram,0x0001400a1370) is written */
        cVar22 = *(char *)(lVar28 + 0x1c4);
        *(undefined1 *)(lVar28 + 0x1c4) = 0;
        LOCK();
        bVar52 = *(char *)(lVar28 + 0x10) == '\x01';
        if (bVar52) {
          *(char *)(lVar28 + 0x10) = '\0';
        }
        UNLOCK();
        if (!bVar52) {
          FUN_14009c3b0((undefined1 *)(lVar28 + 0x10),'\0');
        }
        if (cVar22 != '\0') {
          FUN_140026680(*(undefined8 *)param_1[3],plVar31);
        }
        break;
      }
                    /* WARNING: Read-only address (ram,0x0001400a1370) is written */
      *(undefined1 *)(lVar28 + 0x1c4) = 0;
      goto LAB_14001c157;
    case 0xf:
      lVar28 = param_1[1];
      puVar30 = (undefined8 *)param_1[3];
      pHVar46 = (HWND)*puVar30;
      if (*(longlong *)(*(longlong *)(lVar28 + 8) + 0x30) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00014001b81d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        BVar26 = RedrawWindow(pHVar46,(RECT *)0x0,(HRGN)0x0,2);
        return (longlong *)CONCAT44(extraout_var_00,BVar26);
      }
      bVar52 = FUN_140026730(1,pHVar46,*(longlong *)(lVar28 + 8) + 0x10);
      uVar12 = *puVar30;
      local_168._8_4_ = SUB84(uVar12,0);
      fStack_15c = (float)((ulonglong)uVar12 >> 0x20);
      local_168._0_4_ = 0x153;
      plVar31 = (longlong *)FUN_14001dff0(*(longlong *)(lVar28 + 8) + 0x10,(uint *)local_168);
      if (!bVar52) {
        return plVar31;
      }
      FUN_14001e320(*(longlong *)(lVar28 + 8) + 0x10,1);
      plVar31 = (longlong *)FUN_1400267a0(*(longlong *)(lVar28 + 8) + 0x10);
      return plVar31;
    case 0x10:
      local_f8 = *(undefined8 *)param_1[3];
      local_168._0_4_ = 0x136;
      uVar34 = *(ulonglong *)(param_1[1] + 8);
      goto LAB_14001c477;
    case 0x14:
      pHVar38 = *(HTOUCHINPUT *)param_1[1];
      LOCK();
      bVar52 = *(char *)((longlong)pHVar38 + 0x10) == '\0';
      if (bVar52) {
        *(char *)((longlong)pHVar38 + 0x10) = '\x01';
      }
      UNLOCK();
      if (bVar52) {
        if (*(char *)((longlong)pHVar38 + 0x1c5) == '\x01') goto LAB_14001a946;
LAB_14001c228:
        puVar30 = (undefined8 *)param_1[2];
        *puVar30 = 0;
      }
      else {
        FUN_14009c6a0((byte *)((longlong)pHVar38 + 0x10),param_2,1000000000);
        if (*(char *)((longlong)pHVar38 + 0x1c5) != '\x01') goto LAB_14001c228;
LAB_14001a946:
        uVar16 = *(uint3 *)((longlong)pHVar38 + 0x1c6);
        hDC = *(HDC *)param_1[5];
        local_228.left = 0;
        local_228.top = 0;
        local_228.right = 0;
        local_228.bottom = 0;
        ptVar41 = &local_228;
        BVar26 = GetClientRect(*(HWND *)param_1[3],ptVar41);
        uVar27 = (uint)ptVar41;
        if (BVar26 == 0) {
          local_c8 = pHVar38;
          lVar28 = FUN_140076b70();
          local_168._0_4_ = SUB84(lVar28,0);
          local_168._4_4_ = SUB84((ulonglong)lVar28 >> 0x20,0);
          pHVar38 = local_c8;
          local_168._8_4_ = uVar27;
          if (uVar27 == 0) goto LAB_14001a97f;
          if (lVar28 != 0) {
            FUN_140075e70((undefined8 *)local_168);
          }
          puVar30 = (undefined8 *)param_1[2];
          *puVar30 = 0;
          pHVar38 = local_c8;
        }
        else {
LAB_14001a97f:
          hbr = CreateSolidBrush((uint)uVar16);
          FillRect(hDC,&local_228,hbr);
          DeleteObject(hbr);
          puVar30 = (undefined8 *)param_1[2];
          *puVar30 = 1;
          puVar30[1] = 1;
        }
      }
      uVar35 = (undefined7)((ulonglong)puVar30 >> 8);
      plVar31 = (longlong *)CONCAT71(uVar35,1);
      LOCK();
      cVar22 = *(char *)((longlong)pHVar38 + 0x10);
      if (cVar22 == '\x01') {
        *(char *)((longlong)pHVar38 + 0x10) = '\0';
      }
      else {
        plVar31 = (longlong *)CONCAT71(uVar35,cVar22);
      }
      UNLOCK();
      if (cVar22 == '\x01') {
        return plVar31;
      }
      goto LAB_14001c246;
    case 0x1a:
      bVar21 = FUN_140025f70((longlong *)param_1[1],*(HWND *)param_1[3],1);
      return (longlong *)CONCAT71(extraout_var,bVar21);
    case 0x20:
      lVar28 = *(longlong *)param_1[1];
      LOCK();
      bVar52 = *(char *)(lVar28 + 0x10) == '\0';
      if (bVar52) {
        *(char *)(lVar28 + 0x10) = '\x01';
      }
      UNLOCK();
      if (bVar52) {
        sVar3 = *(short *)param_1[4];
      }
      else {
        FUN_14009c6a0((byte *)(lVar28 + 0x10),param_2,1000000000);
        sVar3 = *(short *)param_1[4];
      }
      if (sVar3 != 1) {
LAB_14001b5d1:
        LOCK();
        bVar52 = *(char *)(lVar28 + 0x10) == '\x01';
        if (bVar52) {
          *(char *)(lVar28 + 0x10) = '\0';
        }
        UNLOCK();
        if (!bVar52) {
          FUN_14009c3b0((undefined1 *)(lVar28 + 0x10),'\0');
        }
        goto switchD_140019e41_caseD_106;
      }
      bVar21 = *(byte *)(lVar28 + 0x34);
      LOCK();
      bVar52 = *(char *)(lVar28 + 0x10) == '\x01';
      if (bVar52) {
        *(char *)(lVar28 + 0x10) = '\0';
      }
      UNLOCK();
      if (!bVar52) {
        FUN_14009c3b0((undefined1 *)(lVar28 + 0x10),'\0');
      }
      if (bVar21 - 1 < 0x22) {
                    /* WARNING: Could not recover jumptable at 0x00014001a595. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        plVar31 = (longlong *)
                  (*(code *)(&DAT_1400a2310 + *(int *)(&DAT_1400a2310 + (ulonglong)(bVar21 - 1) * 4)
                            ))(&DAT_1400a2310 +
                               *(int *)(&DAT_1400a2310 + (ulonglong)(bVar21 - 1) * 4));
        return plVar31;
      }
      FUN_1400197c0((undefined8 *)local_168,0x7f00);
      if (local_168._8_4_ == 0) {
        SetCursor((HCURSOR)CONCAT44(local_168._4_4_,local_168._0_4_));
        break;
      }
      if ((HCURSOR)CONCAT44(local_168._4_4_,local_168._0_4_) == (HCURSOR)0x0) break;
      goto LAB_14001cb58;
    case 0x24:
      lVar28 = *(longlong *)param_1[4];
      puVar30 = *(undefined8 **)param_1[1];
      LOCK();
      bVar52 = *(char *)(puVar30 + 2) == '\0';
      if (bVar52) {
        *(char *)(puVar30 + 2) = '\x01';
      }
      UNLOCK();
      local_d8 = param_1;
      if (!bVar52) {
        FUN_14009c6a0((byte *)(puVar30 + 2),param_2,1000000000);
      }
      uVar27 = *(uint *)((longlong)puVar30 + 0x1bc);
      uVar58 = *(uint *)(puVar30 + 0x2e);
      uVar24 = *(uint *)((longlong)puVar30 + 0x17c);
      uVar12 = *(undefined8 *)((longlong)puVar30 + 0x174);
      uVar64 = *(uint *)(puVar30 + 0x30);
      uVar55 = *(undefined8 *)((longlong)puVar30 + 0x184);
      uVar5 = *(uint *)((longlong)puVar30 + 0x18c);
      uVar51 = *(uint *)(puVar30 + 0x32);
      uVar6 = *(uint *)((longlong)puVar30 + 0x19c);
      uVar11 = *(undefined8 *)((longlong)puVar30 + 0x194);
      local_c8 = (HTOUCHINPUT)puVar30;
      if (*(uint *)(puVar30 + 0x2c) == 2) {
        if (uVar58 != 2) {
          iVar37 = GetSystemMetrics(0x22);
          dVar63 = (double)iVar37;
          bVar52 = NAN(dVar63);
          if (dVar63 <= -2147483648.0) {
            dVar63 = -2147483648.0;
          }
          if (2147483647.0 <= dVar63) {
            dVar63 = 2147483647.0;
          }
          local_228.top = 0;
          if (!bVar52) {
            local_228.top = (int)dVar63;
          }
          local_228.left = 0;
          goto LAB_14001b738;
        }
      }
      else {
        local_228.top = (LONG)*(undefined8 *)((longlong)puVar30 + 0x164);
        local_228.right = (LONG)((ulonglong)*(undefined8 *)((longlong)puVar30 + 0x164) >> 0x20);
        local_228.bottom = *(uint *)((longlong)puVar30 + 0x16c);
        local_228.left = *(uint *)(puVar30 + 0x2c);
LAB_14001b738:
        lVar29 = FUN_14003bb20(&local_228.left,(double)puVar30[0x36]);
        uVar39 = (uint)lVar29;
        if (uVar58 == 2) {
          iVar37 = GetSystemMetrics(0x23);
          dVar63 = (double)iVar37;
          uVar58 = 0;
          bVar52 = NAN(dVar63);
          if (dVar63 <= -2147483648.0) {
            dVar63 = -2147483648.0;
          }
          if (2147483647.0 <= dVar63) {
            dVar63 = 2147483647.0;
          }
          local_168._4_4_ = (int)dVar63;
          if (bVar52) {
            local_168._4_4_ = uVar58;
          }
        }
        else {
          local_168._4_4_ = SUB84(uVar12,0);
          local_168._8_4_ = SUB84((ulonglong)uVar12 >> 0x20,0);
          fStack_15c = (float)uVar24;
        }
        local_168._0_4_ = uVar58;
        lVar29 = FUN_14003bb20((int *)local_168,*(double *)((longlong)local_c8 + 0x1b0));
        uVar58 = FUN_1400647f0(*(HWND *)local_d8[3],uVar39,(LONG)lVar29,(byte)(uVar27 >> 0x14) & 1);
        lVar29 = FUN_14003dff0(uVar58);
        *(int *)(lVar28 + 0x18) = (int)lVar29;
        *(uint *)(lVar28 + 0x1c) = uVar39;
      }
      pHVar38 = local_c8;
      if (uVar64 == 2) {
        if (uVar51 != 2) {
          iVar37 = GetSystemMetrics(0x3b);
          dVar63 = (double)iVar37;
          bVar52 = NAN(dVar63);
          if (dVar63 <= -2147483648.0) {
            dVar63 = -2147483648.0;
          }
          if (2147483647.0 <= dVar63) {
            dVar63 = 2147483647.0;
          }
          local_228.top = 0;
          if (!bVar52) {
            local_228.top = (int)dVar63;
          }
          local_228.left = 0;
          goto LAB_14001b8f0;
        }
      }
      else {
        local_228.top = (LONG)uVar55;
        local_228.right = (LONG)((ulonglong)uVar55 >> 0x20);
        local_228.left = uVar64;
        local_228.bottom = uVar5;
LAB_14001b8f0:
        lVar29 = FUN_14003bb20(&local_228.left,*(double *)((longlong)pHVar38 + 0x1b0));
        uVar58 = (uint)lVar29;
        if (uVar51 == 2) {
          iVar37 = GetSystemMetrics(0x3c);
          dVar63 = (double)iVar37;
          uVar51 = 0;
          bVar52 = NAN(dVar63);
          if (dVar63 <= -2147483648.0) {
            dVar63 = -2147483648.0;
          }
          if (2147483647.0 <= dVar63) {
            dVar63 = 2147483647.0;
          }
          local_168._4_4_ = (int)dVar63;
          if (bVar52) {
            local_168._4_4_ = uVar51;
          }
        }
        else {
          local_168._4_4_ = SUB84(uVar11,0);
          local_168._8_4_ = SUB84((ulonglong)uVar11 >> 0x20,0);
          fStack_15c = (float)uVar6;
        }
        local_168._0_4_ = uVar51;
        lVar29 = FUN_14003bb20((int *)local_168,*(double *)((longlong)local_c8 + 0x1b0));
        uVar27 = FUN_1400647f0(*(HWND *)local_d8[3],uVar58,(LONG)lVar29,(byte)(uVar27 >> 0x14) & 1);
        lVar29 = FUN_14003dff0(uVar27);
        *(int *)(lVar28 + 0x20) = (int)lVar29;
        *(uint *)(lVar28 + 0x24) = uVar58;
      }
      puVar30 = (undefined8 *)local_d8[2];
      *puVar30 = 1;
      puVar30[1] = 0;
      uVar35 = (undefined7)((ulonglong)puVar30 >> 8);
      plVar31 = (longlong *)CONCAT71(uVar35,1);
      LOCK();
      cVar22 = *(char *)((longlong)local_c8 + 0x10);
      bVar52 = cVar22 == '\x01';
      if (bVar52) {
        *(char *)((longlong)local_c8 + 0x10) = '\0';
      }
      else {
        plVar31 = (longlong *)CONCAT71(uVar35,cVar22);
      }
      UNLOCK();
      pHVar38 = local_c8;
      goto joined_r0x00014001bce7;
    case 0x46:
      pHVar38 = *(HTOUCHINPUT *)param_1[1];
      LOCK();
      bVar52 = *(char *)((longlong)pHVar38 + 0x10) == '\0';
      if (bVar52) {
        *(char *)((longlong)pHVar38 + 0x10) = '\x01';
      }
      UNLOCK();
      if (bVar52) {
        iVar37 = *(int *)((longlong)pHVar38 + 0x38);
      }
      else {
        FUN_14009c6a0((byte *)((longlong)pHVar38 + 0x10),param_2,1000000000);
        iVar37 = *(int *)((longlong)pHVar38 + 0x38);
      }
      local_c8 = pHVar38;
      if (iVar37 != 2) {
        lVar28 = *(longlong *)param_1[4];
        if ((*(byte *)(lVar28 + 0x20) & 3) == 0) {
          uVar12 = *(undefined8 *)(lVar28 + 0x10);
switchD_14001a81d_caseD_2:
          uVar55 = *(undefined8 *)(lVar28 + 0x18);
        }
        else {
          FUN_140064ac0((undefined4 *)local_168,*(HWND *)param_1[3]);
          if (local_168._0_4_ != 1) {
                    /* WARNING: Subroutine does not return */
            FUN_14009e950("Unexpected GetWindowRect failure; please report this error to tauri-apps/tao on GitHub"
                          ,0x56,&PTR_s_C__actions_runner__work__temp_eg_1400a1850);
          }
          uVar12 = CONCAT44(local_168._8_4_,local_168._4_4_);
          pHVar38 = local_c8;
          switch(*(uint *)(lVar28 + 0x20) & 3) {
          case 1:
            uVar55 = CONCAT44((int)(CONCAT26(uStack_158._2_2_,
                                             CONCAT24((undefined2)uStack_158,fStack_15c)) >> 0x20) -
                              local_168._8_4_,(int)fStack_15c - local_168._4_4_);
            uVar12 = *(undefined8 *)(lVar28 + 0x10);
            break;
          case 2:
            goto switchD_14001a81d_caseD_2;
          case 3:
            goto switchD_14001a81d_caseD_3;
          }
        }
        pHVar38 = local_c8;
        local_228.left = (LONG)uVar12;
        local_228.right = (int)uVar55 + local_228.left;
        local_228.top = (LONG)((ulonglong)uVar12 >> 0x20);
        local_228.bottom = (int)((ulonglong)uVar55 >> 0x20) + local_228.top;
        pHVar32 = MonitorFromRect(&local_228,0);
        if (*(char *)((longlong)pHVar38 + 0x38) == '\0') {
          FUN_14006e2e0((uint *)local_168,*(HMONITOR *)((longlong)pHVar38 + 0x48));
          if (local_168._0_4_ != 1) {
            *(ulonglong *)(lVar28 + 0x10) = CONCAT44(fStack_15c,local_168._8_4_);
            *(ulonglong *)(lVar28 + 0x18) =
                 CONCAT44(LStack_154 - (int)fStack_15c,
                          CONCAT22(uStack_158._2_2_,(undefined2)uStack_158) - local_168._8_4_);
          }
          FUN_140018ce0(local_168._0_4_,CONCAT44(fStack_15c,local_168._8_4_));
          pHVar38 = local_c8;
        }
        else if (((undefined1 *)0x1 < (undefined1 *)((longlong)&pHVar32->unused + 1U)) &&
                ((*(int *)((longlong)pHVar38 + 0x40) != 1 ||
                 (pHVar32 != *(HMONITOR *)((longlong)pHVar38 + 0x48))))) {
          FUN_14006e2e0((uint *)local_168,pHVar32);
          if (local_168._0_4_ != 1) {
            *(ulonglong *)(lVar28 + 0x10) = CONCAT44(fStack_15c,local_168._8_4_);
            *(ulonglong *)(lVar28 + 0x18) =
                 CONCAT44(LStack_154 - (int)fStack_15c,
                          CONCAT22(uStack_158._2_2_,(undefined2)uStack_158) - local_168._8_4_);
          }
          FUN_140018ce0(local_168._0_4_,CONCAT44(fStack_15c,local_168._8_4_));
          *(undefined8 *)((longlong)local_c8 + 0x40) = 1;
          *(HMONITOR *)((longlong)local_c8 + 0x48) = pHVar32;
          pHVar38 = local_c8;
        }
      }
switchD_14001a81d_caseD_3:
      if ((*(byte *)((longlong)pHVar38 + 0x1bd) & 2) != 0) {
        *(undefined8 *)(*(longlong *)param_1[4] + 8) = 1;
      }
      puVar30 = (undefined8 *)param_1[2];
      *puVar30 = 1;
      puVar30[1] = 0;
      uVar35 = (undefined7)((ulonglong)puVar30 >> 8);
      plVar31 = (longlong *)CONCAT71(uVar35,1);
      LOCK();
      cVar22 = *(char *)((longlong)pHVar38 + 0x10);
      bVar52 = cVar22 == '\x01';
      if (bVar52) {
        *(char *)((longlong)pHVar38 + 0x10) = '\0';
      }
      else {
        plVar31 = (longlong *)CONCAT71(uVar35,cVar22);
      }
      UNLOCK();
      pHVar38 = local_c8;
joined_r0x00014001bce7:
      if (bVar52) {
        return plVar31;
      }
      local_c8 = pHVar38;
LAB_14001c249:
      goto LAB_14001c24d;
    case 0x47:
      if ((*(byte *)(*(longlong *)param_1[4] + 0x20) & 2) == 0) {
        local_f8 = *(undefined8 *)param_1[3];
        local_168._0_4_ = 0x135;
        uVar12 = *(undefined8 *)(*(longlong *)param_1[4] + 0x10);
        local_168._4_4_ = SUB84(uVar12,0);
        local_168._8_4_ = SUB84((ulonglong)uVar12 >> 0x20,0);
        FUN_14001dff0(*(longlong *)(param_1[1] + 8) + 0x10,(uint *)local_168);
      }
      goto switchD_140019e41_caseD_106;
    case 0x82:
      SetWindowLongPtrW(*(HWND *)param_1[3],-0x15,0);
      *(undefined1 *)(param_1[1] + 0xcc) = 1;
      break;
    case 0x83:
      plVar31 = (longlong *)param_1[1];
      lVar28 = *plVar31;
      LOCK();
      bVar52 = *(char *)(lVar28 + 0x10) == '\0';
      if (bVar52) {
        *(char *)(lVar28 + 0x10) = '\x01';
      }
      UNLOCK();
      if (!bVar52) {
        FUN_14009c6a0((byte *)(lVar28 + 0x10),param_2,1000000000);
      }
      uVar27 = *(uint *)(lVar28 + 0x1bc);
      LOCK();
      bVar52 = *(char *)(lVar28 + 0x10) == '\x01';
      if (bVar52) {
        *(char *)(lVar28 + 0x10) = '\0';
      }
      UNLOCK();
      if (bVar52) {
        lVar28 = *plVar31;
        LOCK();
        bVar52 = *(char *)(lVar28 + 0x10) == '\0';
        if (bVar52) {
          *(char *)(lVar28 + 0x10) = '\x01';
        }
        UNLOCK();
      }
      else {
        param_2 = 0;
        FUN_14009c3b0((undefined1 *)(lVar28 + 0x10),'\0');
        lVar28 = *plVar31;
        LOCK();
        bVar52 = *(char *)(lVar28 + 0x10) == '\0';
        if (bVar52) {
          *(char *)(lVar28 + 0x10) = '\x01';
        }
        UNLOCK();
      }
      if (!bVar52) {
                    /* WARNING: Read-only address (ram,0x0001400a1370) is written */
        FUN_14009c6a0((byte *)(lVar28 + 0x10),param_2,1000000000);
      }
      uVar12 = *(undefined8 *)(lVar28 + 0x38);
      LOCK();
      bVar52 = *(char *)(lVar28 + 0x10) == '\x01';
      if (bVar52) {
        *(char *)(lVar28 + 0x10) = '\0';
      }
      UNLOCK();
      if (!bVar52) {
        FUN_14009c3b0((undefined1 *)(lVar28 + 0x10),'\0');
      }
      if (((uVar27 & 0x100000) != 0) || (*(longlong *)param_1[5] == 0))
      goto switchD_140019e41_caseD_106;
      puVar30 = (undefined8 *)param_1[3];
      FUN_140064980((undefined8 *)local_168,(HWND)*puVar30);
      if (local_168._8_4_ == 0) {
        if (local_168[0] != '\0') {
          lprc = *(LPCRECT *)param_1[4];
          pHVar32 = MonitorFromRect(lprc,0);
          FUN_14006e2e0((uint *)local_168,pHVar32);
          if (local_168._0_4_ != 1) {
            bVar52 = FUN_140062310(3);
            local_c8 = (HTOUCHINPUT)CONCAT71(local_c8._1_7_,bVar52);
            bVar52 = FUN_140062310(0);
            local_d8 = (undefined8 *)CONCAT71(local_d8._1_7_,bVar52);
            bVar52 = FUN_140062310(1);
            local_1b0 = CONCAT71(local_1b0._1_7_,bVar52);
            bVar52 = FUN_140062310(2);
            lprc->left = uStack_150 + (byte)local_d8;
            lprc->top = iStack_14c + (uint)(byte)local_1b0;
            lprc->right = local_148 - (uint)bVar52;
            lprc->bottom = DStack_144 - (byte)local_c8;
          }
          FUN_140018ce0(local_168._0_4_,CONCAT44(fStack_15c,local_168._8_4_));
          break;
        }
      }
      else if (CONCAT44(local_168._4_4_,local_168._0_4_) != 0) {
        FUN_140075e70((undefined8 *)local_168);
      }
      if (((uVar27 & 0x200000) != 0) && ((int)uVar12 == 2)) {
        pauVar13 = *(undefined1 (**) [16])param_1[4];
        FUN_140064fc0((int *)local_168,(HWND)*puVar30);
        auVar60 = *pauVar13;
        auVar15._4_8_ = auVar60._8_8_;
        auVar15._0_4_ = auVar60._4_4_ - local_168._4_4_;
        auVar57._0_8_ = auVar15._0_8_ << 0x20;
        auVar57._8_4_ = auVar60._8_4_ - local_168._8_4_;
        auVar57._12_4_ = auVar60._12_4_ - (int)fStack_15c;
        *(ulonglong *)*pauVar13 =
             CONCAT44(auVar60._4_4_ + local_168._4_4_,auVar60._0_4_ + local_168._0_4_);
        *(longlong *)(*pauVar13 + 8) = auVar57._8_8_;
      }
      break;
    case 0x84:
      pHVar38 = *(HTOUCHINPUT *)param_1[1];
      LOCK();
      bVar52 = *(char *)((longlong)pHVar38 + 0x10) == '\0';
      if (bVar52) {
        *(char *)((longlong)pHVar38 + 0x10) = '\x01';
      }
      UNLOCK();
      if (!bVar52) {
        FUN_14009c6a0((byte *)((longlong)pHVar38 + 0x10),param_2,1000000000);
      }
      uVar27 = *(uint *)((longlong)pHVar38 + 0x1bc);
      if (((uVar27 & 0x100001) == 1) && (*(int *)((longlong)pHVar38 + 0x38) == 2)) {
        puVar30 = (undefined8 *)param_1[3];
        local_d8 = param_1;
        local_c8 = pHVar38;
        FUN_140064980((undefined8 *)local_168,(HWND)*puVar30);
        if (local_168._8_4_ == 0) {
          if (local_168[0] != '\0') {
            param_1 = local_d8;
            pHVar38 = local_c8;
            goto LAB_14001bd6c;
          }
        }
        else if (CONCAT44(local_168._4_4_,local_168._0_4_) != 0) {
          FUN_140075e70((undefined8 *)local_168);
        }
        iVar37 = *(int *)local_d8[4];
        uVar58 = FUN_140064610((HWND)*puVar30);
        iVar48 = FUN_140065270(0x21,(ulonglong)uVar58);
        uVar64 = (uint)(short)iVar37;
        uVar24 = iVar37 >> 0x10;
        if ((uVar27 & 0x200000) == 0) {
          iVar37 = FUN_140065270(0x20,(ulonglong)uVar58);
          FUN_140064910((undefined8 *)&local_228,(HWND)*puVar30);
          local_168._0_4_ = local_228.left;
          local_168._4_4_ = local_228.top;
          local_168._8_4_ = local_228.right;
          fStack_15c = (float)local_228.bottom;
          bVar21 = FUN_14001ea70((int *)local_168,uVar64,uVar24,iVar37,iVar48);
          puVar30 = *(undefined8 **)(&DAT_1400a1d50 + (ulonglong)bVar21 * 8);
          puVar14 = (undefined8 *)local_d8[2];
          *puVar14 = *(undefined8 *)(&DAT_1400a1d08 + (ulonglong)bVar21 * 8);
          puVar14[1] = puVar30;
        }
        else {
          FUN_1400648a0((undefined8 *)local_168,(HWND)*puVar30);
          local_228.left = uVar64;
          local_228.top = uVar24;
          BVar26 = ScreenToClient((HWND)*puVar30,(LPPOINT)&local_228);
          puVar30 = (undefined8 *)CONCAT44(extraout_var_01,BVar26);
          if ((((BVar26 != 0) &&
               (puVar30 = (undefined8 *)(ulonglong)(uint)local_228.top, -1 < local_228.top)) &&
              (local_228.top <= iVar48)) &&
             ((puVar30 = (undefined8 *)(ulonglong)(uint)local_228.left, -1 < local_228.left &&
              (local_228.left <= (int)local_168._8_4_)))) {
            puVar30 = (undefined8 *)local_d8[2];
            *puVar30 = 1;
            puVar30[1] = 0xc;
          }
        }
        pHVar38 = local_c8;
      }
      else {
LAB_14001bd6c:
        puVar30 = (undefined8 *)param_1[2];
        *puVar30 = 0;
      }
      goto LAB_14001be8a;
    case 0x86:
      plVar31 = (longlong *)param_1[1];
      lVar28 = *(longlong *)param_1[5];
      lVar29 = *plVar31;
      LOCK();
      bVar52 = *(char *)(lVar29 + 0x10) == '\0';
      if (bVar52) {
        *(char *)(lVar29 + 0x10) = '\x01';
      }
      UNLOCK();
      if (bVar52) {
        if (*(char *)(lVar29 + 0x1c3) == '\x01') goto LAB_14001a914;
LAB_14001c19b:
        cVar22 = '\0';
      }
      else {
        FUN_14009c6a0((byte *)(lVar29 + 0x10),(ulonglong)plVar31,1000000000);
        if (*(char *)(lVar29 + 0x1c3) != '\x01') goto LAB_14001c19b;
LAB_14001a914:
        cVar22 = *(char *)(lVar29 + 0x1c4);
      }
      *(bool *)(lVar29 + 0x1c3) = lVar28 != 0;
      if (lVar28 == 0) {
        cVar47 = '\0';
      }
      else {
        cVar47 = *(char *)(lVar29 + 0x1c4);
      }
      LOCK();
      bVar52 = *(char *)(lVar29 + 0x10) == '\x01';
      if (bVar52) {
        *(char *)(lVar29 + 0x10) = '\0';
      }
      UNLOCK();
      if (!bVar52) {
        FUN_14009c3b0((undefined1 *)(lVar29 + 0x10),'\0');
      }
      if (cVar22 != cVar47) {
        if (lVar28 == 0) {
          FUN_140026680(*(undefined8 *)param_1[3],plVar31);
        }
        else {
          FUN_1400265a0(*(undefined8 *)param_1[3],plVar31);
        }
      }
      goto switchD_140019e41_caseD_106;
    case 0xa1:
      if (*(longlong *)param_1[5] == 2) {
        puVar30 = (undefined8 *)param_1[3];
        uVar27 = 0x200;
        lVar28 = FUN_14001eae0((HWND)*puVar30,0x200,*(LPARAM *)param_1[4]);
        local_168._0_4_ = SUB84(lVar28,0);
        local_168._4_4_ = SUB84((ulonglong)lVar28 >> 0x20,0);
        local_168._8_4_ = uVar27;
        if (lVar28 != 0 && uVar27 != 0) {
          FUN_140075e70((undefined8 *)local_168);
        }
      }
      else {
        puVar30 = (undefined8 *)param_1[3];
      }
      local_f8 = *puVar30;
      local_168._0_4_ = 0x14d;
      plVar31 = (longlong *)FUN_14001dff0(*(longlong *)(param_1[1] + 8) + 0x10,(uint *)local_168);
      return plVar31;
    default:
      if (iVar37 - 0x100U < 0x13) {
        switch(iVar37) {
        case 0x100:
          return (longlong *)
                 ((longlong)&switchD_140019e41::switchdataD_1400a2034 +
                 (longlong)(int)(&switchD_140019e41::switchdataD_1400a2034)[iVar37 - 0x100U]);
        case 0x104:
          if (*(longlong *)param_1[5] != 0x73) {
            return (longlong *)param_1[5];
          }
        case 0x106:
switchD_140019e41_caseD_106:
          plVar31 = (longlong *)param_1[2];
          *plVar31 = 0;
          return plVar31;
        case 0x10e:
          puVar30 = (undefined8 *)param_1[3];
          local_198 = FUN_14006dc70((HWND)*puVar30);
          local_190 = param_2;
          FUN_14006d9e0((undefined8 *)local_188,(longlong)&local_198);
          if (!SBORROW8(0,local_188[0]._0_8_)) {
            local_f8 = *puVar30;
            local_228.top = local_188[0].left;
            local_228.right = local_188[0].top;
            local_228.bottom = local_188[0].right;
            uStack_218 = local_188[0].bottom;
            uStack_214 = local_188[1].left;
            iStack_210 = local_188[1].top;
            local_168._0_4_ = 0x13f;
            local_168._8_4_ = local_228.top;
            fStack_15c = (float)local_228.right;
            uStack_158._0_2_ = (undefined2)local_188[0].right;
            uStack_158._2_2_ = local_188[0].right._2_2_;
            LStack_154 = uStack_218;
            uStack_150 = uStack_214;
            iStack_14c = iStack_210;
            FUN_14001dff0(*(longlong *)(param_1[1] + 8) + 0x10,(uint *)local_168);
          }
          plVar31 = (longlong *)FUN_14006dd80(&local_198);
          return plVar31;
        case 0x112:
          plVar31 = (longlong *)param_1[5];
          lVar28 = *plVar31;
          if (lVar28 == 0xf120) {
            lVar28 = *(longlong *)param_1[1];
            LOCK();
            bVar52 = *(char *)(lVar28 + 0x10) == '\0';
            if (bVar52) {
              *(char *)(lVar28 + 0x10) = '\x01';
            }
            UNLOCK();
            if (!bVar52) {
              FUN_14009c6a0((byte *)(lVar28 + 0x10),param_2,1000000000);
            }
            *(byte *)(lVar28 + 0x1bd) = *(byte *)(lVar28 + 0x1bd) & 0xdf;
            LOCK();
            bVar52 = *(char *)(lVar28 + 0x10) == '\x01';
            if (bVar52) {
              *(char *)(lVar28 + 0x10) = '\0';
            }
            UNLOCK();
            if (!bVar52) {
              param_2 = 0;
              FUN_14009c3b0((undefined1 *)(lVar28 + 0x10),'\0');
            }
            lVar28 = *plVar31;
          }
          if (lVar28 == 0xf020) {
            lVar28 = *(longlong *)param_1[1];
            LOCK();
            bVar52 = *(char *)(lVar28 + 0x10) == '\0';
            if (bVar52) {
              *(char *)(lVar28 + 0x10) = '\x01';
            }
            UNLOCK();
            if (!bVar52) {
              FUN_14009c6a0((byte *)(lVar28 + 0x10),param_2,1000000000);
            }
            *(byte *)(lVar28 + 0x1bd) = *(byte *)(lVar28 + 0x1bd) | 0x20;
            LOCK();
            bVar52 = *(char *)(lVar28 + 0x10) == '\x01';
            if (bVar52) {
              *(char *)(lVar28 + 0x10) = '\0';
            }
            UNLOCK();
            if (bVar52) goto LAB_14001b5a4;
            param_2 = 0;
            FUN_14009c3b0((undefined1 *)(lVar28 + 0x10),'\0');
            lVar28 = *plVar31;
          }
          else {
LAB_14001b5a4:
            lVar28 = *plVar31;
          }
          if (lVar28 != 0xf140) goto switchD_140019e41_caseD_106;
          lVar28 = *(longlong *)param_1[1];
          LOCK();
          bVar52 = *(char *)(lVar28 + 0x10) == '\0';
          if (bVar52) {
            *(char *)(lVar28 + 0x10) = '\x01';
          }
          UNLOCK();
          if (bVar52) {
            iVar37 = *(int *)(lVar28 + 0x38);
          }
          else {
            FUN_14009c6a0((byte *)(lVar28 + 0x10),param_2,1000000000);
            iVar37 = *(int *)(lVar28 + 0x38);
          }
          if (iVar37 != 2) {
LAB_14001c75c:
            puVar30 = (undefined8 *)param_1[2];
            *puVar30 = 1;
            puVar30[1] = 0;
            uVar35 = (undefined7)((ulonglong)puVar30 >> 8);
            plVar31 = (longlong *)CONCAT71(uVar35,1);
            LOCK();
            cVar22 = *(char *)(lVar28 + 0x10);
            if (cVar22 == '\x01') {
              *(char *)(lVar28 + 0x10) = '\0';
            }
            else {
              plVar31 = (longlong *)CONCAT71(uVar35,cVar22);
            }
            UNLOCK();
            if (cVar22 != '\x01') {
              plVar31 = (longlong *)FUN_14009c3b0((undefined1 *)(lVar28 + 0x10),'\0');
              return plVar31;
            }
            return plVar31;
          }
          goto LAB_14001b5d1;
        }
      }
      goto switchD_140019b43_caseD_3;
    }
    goto LAB_14001c487;
  }
  switch(iVar37) {
  case 0x200:
    puVar49 = (ulonglong *)param_1[1];
    puVar30 = (undefined8 *)*puVar49;
    LOCK();
    bVar52 = *(char *)(puVar30 + 2) == '\0';
    if (bVar52) {
      *(char *)(puVar30 + 2) = '\x01';
    }
    UNLOCK();
    if (!bVar52) {
      FUN_14009c6a0((byte *)(puVar30 + 2),param_2,1000000000);
    }
    bVar21 = *(byte *)((longlong)puVar30 + 0x35);
    puVar14 = (undefined8 *)param_1[3];
    local_c8 = (HTOUCHINPUT)puVar30;
    lVar28 = FUN_1400226e0((longlong)(puVar30 + 3),(HWND)*puVar14);
    if (lVar28 != 0) {
      FUN_140018eb0(lVar28);
    }
    puVar43 = (uint *)0x0;
    LOCK();
    bVar52 = *(char *)((longlong)local_c8 + 0x10) == '\x01';
    if (bVar52) {
      *(char *)((longlong)local_c8 + 0x10) = '\0';
    }
    UNLOCK();
    if (!bVar52) {
      puVar43 = (uint *)0x0;
      FUN_14009c3b0((undefined1 *)((longlong)local_c8 + 0x10),'\0');
    }
    if ((bVar21 & 4) == 0) {
      local_f8 = *puVar14;
      local_168._0_4_ = 0x144;
      local_168._8_4_ = 0;
      fStack_15c = 0.0;
      puVar43 = (uint *)local_168;
      FUN_14001dff0(puVar49[1] + 0x10,puVar43);
      local_168._0_4_ = 0x18;
      local_168._4_4_ = 2;
      local_168._8_4_ = SUB84(*puVar14,0);
      fStack_15c = (float)((ulonglong)*puVar14 >> 0x20);
      uStack_158._0_2_ = 0xffff;
      uStack_158._2_2_ = 0xffff;
      BVar26 = TrackMouseEvent((LPTRACKMOUSEEVENT)local_168);
      if (BVar26 == 0) {
        lVar28 = FUN_140076b70();
        local_228.left = (LONG)lVar28;
        local_228.top = (LONG)((ulonglong)lVar28 >> 0x20);
        local_228.right = (LONG)puVar43;
        if (local_228.right != 0 && lVar28 != 0) {
          FUN_140075e70((undefined8 *)&local_228);
        }
      }
    }
    iVar37 = (int)(short)*(undefined4 *)param_1[4];
    iVar48 = (int)((longlong)((ulonglong)(ushort)((uint)*(undefined4 *)param_1[4] >> 0x10) << 0x30)
                  >> 0x30);
    uVar34 = *puVar49;
    LOCK();
    bVar52 = *(char *)(uVar34 + 0x10) == '\0';
    if (bVar52) {
      *(char *)(uVar34 + 0x10) = '\x01';
    }
    UNLOCK();
    if (bVar52) {
      if (*(int *)(uVar34 + 0x18) == 1) goto LAB_14001b1a9;
LAB_14001c41f:
      *(undefined8 *)(uVar34 + 0x18) = 1;
      *(double *)(uVar34 + 0x20) = (double)iVar37;
      *(double *)(uVar34 + 0x28) = (double)iVar48;
      LOCK();
      bVar52 = *(char *)(uVar34 + 0x10) == '\x01';
      if (bVar52) {
        *(char *)(uVar34 + 0x10) = '\0';
      }
      UNLOCK();
      if (!bVar52) {
        FUN_14009c3b0((undefined1 *)(uVar34 + 0x10),'\0');
      }
    }
    else {
      FUN_14009c6a0((byte *)(uVar34 + 0x10),(ulonglong)puVar43,1000000000);
      if (*(int *)(uVar34 + 0x18) != 1) goto LAB_14001c41f;
LAB_14001b1a9:
      dVar54 = (double)iVar48;
      dVar63 = (double)iVar37;
      if ((*(double *)(uVar34 + 0x20) != dVar63) || (NAN(*(double *)(uVar34 + 0x20)) || NAN(dVar63))
         ) goto LAB_14001c41f;
      dVar62 = *(double *)(uVar34 + 0x28);
      *(undefined8 *)(uVar34 + 0x18) = 1;
      *(double *)(uVar34 + 0x20) = dVar63;
      *(double *)(uVar34 + 0x28) = dVar54;
      LOCK();
      bVar52 = *(char *)(uVar34 + 0x10) == '\x01';
      if (bVar52) {
        *(char *)(uVar34 + 0x10) = '\0';
      }
      UNLOCK();
      if (bVar52) {
        if ((dVar62 == dVar54) && (!NAN(dVar62) && !NAN(dVar54))) goto LAB_14001c487;
      }
      else {
        FUN_14009c3b0((undefined1 *)(uVar34 + 0x10),'\0');
        if ((dVar62 == dVar54) && (!NAN(dVar62) && !NAN(dVar54))) goto LAB_14001c487;
      }
    }
    dVar63 = (double)iVar48;
    pHVar46 = (HWND)(double)iVar37;
    uVar34 = FUN_1400264e0(*puVar14,(longlong *)puVar49);
    local_f8 = *puVar14;
    local_168._0_4_ = 0x143;
    uStack_150 = 0;
    iStack_14c = 0;
    local_148 = (int)uVar34;
    goto LAB_14001c473;
  case 0x201:
    puVar49 = (ulonglong *)param_1[1];
    puVar30 = (undefined8 *)param_1[3];
    uVar12 = *puVar30;
    puVar14 = (undefined8 *)*puVar49;
    LOCK();
    bVar52 = *(char *)(puVar14 + 2) == '\0';
    if (bVar52) {
      *(char *)(puVar14 + 2) = '\x01';
    }
    UNLOCK();
    if (!bVar52) {
      FUN_14009c6a0((byte *)(puVar14 + 2),CONCAT71(uVar35,1),1000000000);
    }
    local_c8 = (HTOUCHINPUT)puVar14;
    FUN_140062720(uVar12,(longlong)(puVar14 + 3));
    LOCK();
    bVar52 = *(char *)((longlong)local_c8 + 0x10) == '\x01';
    if (bVar52) {
      *(char *)((longlong)local_c8 + 0x10) = '\0';
    }
    UNLOCK();
    if (!bVar52) {
      FUN_14009c3b0((undefined1 *)((longlong)local_c8 + 0x10),'\0');
    }
    uVar34 = FUN_1400264e0(*puVar30,(longlong *)puVar49);
    uVar25 = (undefined4)uVar34;
    local_f8 = *puVar30;
    uStack_158._0_2_ = 0;
    break;
  case 0x202:
    puVar49 = (ulonglong *)param_1[1];
    uVar34 = *puVar49;
    LOCK();
    bVar52 = *(char *)(uVar34 + 0x10) == '\0';
    if (bVar52) {
      *(char *)(uVar34 + 0x10) = '\x01';
    }
    UNLOCK();
    if (!bVar52) {
      FUN_14009c6a0((byte *)(uVar34 + 0x10),uVar34,1000000000);
    }
    FUN_140062730((char *)(uVar34 + 0x10));
    puVar30 = (undefined8 *)param_1[3];
    uVar34 = FUN_1400264e0(*puVar30,(longlong *)puVar49);
    uVar25 = (undefined4)uVar34;
    local_f8 = *puVar30;
    uStack_158._0_2_ = 0;
    goto LAB_14001b257;
  case 0x203:
  case 0x206:
  case 0x209:
  case 0x20d:
  case 0x20f:
  case 0x210:
  case 0x211:
  case 0x212:
  case 0x213:
  case 0x214:
  case 0x216:
  case 0x217:
  case 0x218:
  case 0x219:
  case 0x21a:
  case 0x21b:
  case 0x21c:
  case 0x21d:
  case 0x21e:
  case 0x21f:
  case 0x220:
  case 0x221:
  case 0x222:
  case 0x223:
  case 0x224:
  case 0x225:
  case 0x226:
  case 0x227:
  case 0x228:
  case 0x229:
  case 0x22a:
  case 0x22b:
  case 0x22c:
  case 0x22d:
  case 0x22e:
  case 0x22f:
  case 0x230:
  case 0x233:
  case 0x234:
  case 0x235:
  case 0x236:
  case 0x237:
  case 0x238:
  case 0x239:
  case 0x23a:
  case 0x23b:
  case 0x23c:
  case 0x23d:
  case 0x23e:
  case 0x23f:
  case 0x241:
  case 0x242:
  case 0x243:
  case 0x244:
  case 0x248:
  case 0x249:
  case 0x24a:
  case 0x24b:
  case 0x24c:
  case 0x24d:
  case 0x24e:
  case 0x24f:
  case 0x250:
  case 0x251:
  case 0x252:
  case 0x253:
  case 0x254:
  case 0x255:
  case 0x256:
  case 599:
  case 600:
  case 0x259:
  case 0x25a:
  case 0x25b:
  case 0x25c:
  case 0x25d:
  case 0x25e:
  case 0x25f:
  case 0x260:
  case 0x261:
  case 0x262:
  case 0x263:
  case 0x264:
  case 0x265:
  case 0x266:
  case 0x267:
  case 0x268:
  case 0x269:
  case 0x26a:
  case 0x26b:
  case 0x26c:
  case 0x26d:
  case 0x26e:
  case 0x26f:
  case 0x270:
  case 0x271:
  case 0x272:
  case 0x273:
  case 0x274:
  case 0x275:
  case 0x276:
  case 0x277:
  case 0x278:
  case 0x279:
  case 0x27a:
  case 0x27b:
  case 0x27c:
  case 0x27d:
  case 0x27e:
  case 0x27f:
  case 0x280:
  case 0x281:
  case 0x282:
  case 0x283:
  case 0x284:
  case 0x285:
  case 0x286:
  case 0x287:
  case 0x288:
  case 0x289:
  case 0x28a:
  case 0x28b:
  case 0x28c:
  case 0x28d:
  case 0x28e:
  case 0x28f:
  case 0x290:
  case 0x291:
  case 0x292:
  case 0x293:
  case 0x294:
  case 0x295:
  case 0x296:
  case 0x297:
  case 0x298:
  case 0x299:
  case 0x29a:
  case 0x29b:
  case 0x29c:
  case 0x29d:
  case 0x29e:
  case 0x29f:
  case 0x2a0:
  case 0x2a1:
  case 0x2a2:
    goto switchD_140019b43_caseD_3;
  case 0x204:
    puVar49 = (ulonglong *)param_1[1];
    puVar30 = (undefined8 *)param_1[3];
    uVar12 = *puVar30;
    puVar14 = (undefined8 *)*puVar49;
    LOCK();
    bVar52 = *(char *)(puVar14 + 2) == '\0';
    if (bVar52) {
      *(char *)(puVar14 + 2) = '\x01';
    }
    UNLOCK();
    if (!bVar52) {
      FUN_14009c6a0((byte *)(puVar14 + 2),CONCAT71(uVar35,1),1000000000);
    }
    local_c8 = (HTOUCHINPUT)puVar14;
    FUN_140062720(uVar12,(longlong)(puVar14 + 3));
    LOCK();
    bVar52 = *(char *)((longlong)local_c8 + 0x10) == '\x01';
    if (bVar52) {
      *(char *)((longlong)local_c8 + 0x10) = '\0';
    }
    UNLOCK();
    if (!bVar52) {
      FUN_14009c3b0((undefined1 *)((longlong)local_c8 + 0x10),'\0');
    }
    uVar34 = FUN_1400264e0(*puVar30,(longlong *)puVar49);
    uVar25 = (undefined4)uVar34;
    local_f8 = *puVar30;
    uStack_158._0_2_ = 1;
    break;
  case 0x205:
    puVar49 = (ulonglong *)param_1[1];
    uVar34 = *puVar49;
    LOCK();
    bVar52 = *(char *)(uVar34 + 0x10) == '\0';
    if (bVar52) {
      *(char *)(uVar34 + 0x10) = '\x01';
    }
    UNLOCK();
    if (!bVar52) {
      FUN_14009c6a0((byte *)(uVar34 + 0x10),uVar34,1000000000);
    }
    FUN_140062730((char *)(uVar34 + 0x10));
    puVar30 = (undefined8 *)param_1[3];
    uVar34 = FUN_1400264e0(*puVar30,(longlong *)puVar49);
    uVar25 = (undefined4)uVar34;
    local_f8 = *puVar30;
    uStack_158._0_2_ = 1;
    goto LAB_14001b257;
  case 0x207:
    puVar49 = (ulonglong *)param_1[1];
    puVar30 = (undefined8 *)param_1[3];
    uVar12 = *puVar30;
    puVar14 = (undefined8 *)*puVar49;
    LOCK();
    bVar52 = *(char *)(puVar14 + 2) == '\0';
    if (bVar52) {
      *(char *)(puVar14 + 2) = '\x01';
    }
    UNLOCK();
    if (!bVar52) {
      FUN_14009c6a0((byte *)(puVar14 + 2),CONCAT71(uVar35,1),1000000000);
    }
    local_c8 = (HTOUCHINPUT)puVar14;
    FUN_140062720(uVar12,(longlong)(puVar14 + 3));
    LOCK();
    bVar52 = *(char *)((longlong)local_c8 + 0x10) == '\x01';
    if (bVar52) {
      *(char *)((longlong)local_c8 + 0x10) = '\0';
    }
    UNLOCK();
    if (!bVar52) {
      FUN_14009c3b0((undefined1 *)((longlong)local_c8 + 0x10),'\0');
    }
    uVar34 = FUN_1400264e0(*puVar30,(longlong *)puVar49);
    uVar25 = (undefined4)uVar34;
    local_f8 = *puVar30;
    uStack_158._0_2_ = 2;
    break;
  case 0x208:
    puVar49 = (ulonglong *)param_1[1];
    uVar34 = *puVar49;
    LOCK();
    bVar52 = *(char *)(uVar34 + 0x10) == '\0';
    if (bVar52) {
      *(char *)(uVar34 + 0x10) = '\x01';
    }
    UNLOCK();
    if (!bVar52) {
      FUN_14009c6a0((byte *)(uVar34 + 0x10),uVar34,1000000000);
    }
    FUN_140062730((char *)(uVar34 + 0x10));
    puVar30 = (undefined8 *)param_1[3];
    uVar34 = FUN_1400264e0(*puVar30,(longlong *)puVar49);
    uVar25 = (undefined4)uVar34;
    local_f8 = *puVar30;
    uStack_158._0_2_ = 2;
    goto LAB_14001b257;
  case 0x20a:
    sVar3 = *(short *)(param_1[5] + 2);
    puVar49 = (ulonglong *)param_1[1];
    puVar30 = (undefined8 *)param_1[3];
    uVar34 = FUN_1400264e0(*puVar30,(longlong *)puVar49);
    uVar25 = (undefined4)uVar34;
    local_228.left = 3;
    local_228.top = 0;
    iVar37 = 0;
    BVar26 = SystemParametersInfoW(0x68,0,&local_228,0);
    if (BVar26 == 0) {
      lVar28 = FUN_140076b70();
      local_168._0_4_ = SUB84(lVar28,0);
      local_168._4_4_ = SUB84((ulonglong)lVar28 >> 0x20,0);
      if (lVar28 != 0 && iVar37 != 0) {
        local_168._8_4_ = iVar37;
        FUN_140075e70((undefined8 *)local_168);
      }
    }
    lVar28 = CONCAT44(local_228.top,local_228.left);
    if (local_228.left == 0xffffffff) {
      local_228.left = 3;
      local_228.top = 0;
      lVar28 = 3;
    }
    local_f8 = *puVar30;
    fVar61 = ((float)(int)sVar3 / 120.0) * (float)lVar28;
    fStack_15c = 0.0;
    goto LAB_14001b4a1;
  case 0x20b:
    uVar4 = *(undefined2 *)(param_1[5] + 2);
    puVar49 = (ulonglong *)param_1[1];
    puVar30 = (undefined8 *)param_1[3];
    uVar12 = *puVar30;
    puVar14 = (undefined8 *)*puVar49;
    LOCK();
    bVar52 = *(char *)(puVar14 + 2) == '\0';
    if (bVar52) {
      *(char *)(puVar14 + 2) = '\x01';
    }
    UNLOCK();
    if (!bVar52) {
      FUN_14009c6a0((byte *)(puVar14 + 2),CONCAT71(uVar35,1),1000000000);
    }
    local_c8 = (HTOUCHINPUT)puVar14;
    FUN_140062720(uVar12,(longlong)(puVar14 + 3));
    LOCK();
    bVar52 = *(char *)((longlong)local_c8 + 0x10) == '\x01';
    if (bVar52) {
      *(char *)((longlong)local_c8 + 0x10) = '\0';
    }
    UNLOCK();
    if (!bVar52) {
      FUN_14009c3b0((undefined1 *)((longlong)local_c8 + 0x10),'\0');
    }
    uVar34 = FUN_1400264e0(*puVar30,(longlong *)puVar49);
    uVar25 = (undefined4)uVar34;
    local_f8 = *puVar30;
    uStack_158._0_2_ = 3;
    uStack_158._2_2_ = uVar4;
    break;
  case 0x20c:
    puVar49 = (ulonglong *)param_1[1];
    uVar4 = *(undefined2 *)(param_1[5] + 2);
    uVar34 = *puVar49;
    LOCK();
    bVar52 = *(char *)(uVar34 + 0x10) == '\0';
    if (bVar52) {
      *(char *)(uVar34 + 0x10) = '\x01';
    }
    UNLOCK();
    if (!bVar52) {
      FUN_14009c6a0((byte *)(uVar34 + 0x10),uVar34,1000000000);
    }
    FUN_140062730((char *)(uVar34 + 0x10));
    puVar30 = (undefined8 *)param_1[3];
    uVar34 = FUN_1400264e0(*puVar30,(longlong *)puVar49);
    uVar25 = (undefined4)uVar34;
    local_f8 = *puVar30;
    uStack_158._0_2_ = 3;
    uStack_158._2_2_ = uVar4;
LAB_14001b257:
    dVar63 = (double)CONCAT44(uVar25,CONCAT22(uStack_158._2_2_,(undefined2)uStack_158));
    pHVar46 = (HWND)0x0;
    local_168._0_4_ = 0x147;
    uStack_150 = CONCAT31(uStack_150._1_3_,1);
    goto LAB_14001c473;
  case 0x20e:
    sVar3 = *(short *)(param_1[5] + 2);
    puVar49 = (ulonglong *)param_1[1];
    puVar30 = (undefined8 *)param_1[3];
    uVar34 = FUN_1400264e0(*puVar30,(longlong *)puVar49);
    uVar25 = (undefined4)uVar34;
    local_228.left = 3;
    local_228.top = 0;
    iVar37 = 0;
    BVar26 = SystemParametersInfoW(0x6c,0,&local_228,0);
    if (BVar26 == 0) {
      lVar28 = FUN_140076b70();
      local_168._0_4_ = SUB84(lVar28,0);
      local_168._4_4_ = SUB84((ulonglong)lVar28 >> 0x20,0);
      if (lVar28 != 0 && iVar37 != 0) {
        local_168._8_4_ = iVar37;
        FUN_140075e70((undefined8 *)local_168);
      }
    }
    local_f8 = *puVar30;
    fStack_15c = ((float)(int)sVar3 / 120.0) * (float)CONCAT44(local_228.top,local_228.left);
    fVar61 = 0.0;
LAB_14001b4a1:
    dVar63 = (double)CONCAT44(LStack_154,fVar61);
    pHVar46 = (HWND)((ulonglong)(uint)fStack_15c << 0x20);
    local_168._0_4_ = 0x146;
    local_148 = 0;
    DStack_144 = 0;
    uStack_140._0_5_ = CONCAT14(1,uVar25);
    goto LAB_14001c473;
  case 0x215:
    if (*(longlong *)param_1[4] == *(longlong *)param_1[3]) goto LAB_14001c487;
    lVar28 = *(longlong *)param_1[1];
    LOCK();
    bVar52 = *(char *)(lVar28 + 0x10) == '\0';
    if (bVar52) {
      *(char *)(lVar28 + 0x10) = '\x01';
    }
    UNLOCK();
    if (!bVar52) {
      FUN_14009c6a0((byte *)(lVar28 + 0x10),param_2,1000000000);
    }
    *(undefined4 *)(lVar28 + 0x30) = 0;
    goto LAB_14001c157;
  case 0x231:
    lVar28 = *(longlong *)param_1[1];
    LOCK();
    bVar52 = *(char *)(lVar28 + 0x10) == '\0';
    if (bVar52) {
      *(char *)(lVar28 + 0x10) = '\x01';
    }
    UNLOCK();
    if (!bVar52) {
      FUN_14009c6a0((byte *)(lVar28 + 0x10),param_2,1000000000);
    }
    *(byte *)(lVar28 + 0x1be) = *(byte *)(lVar28 + 0x1be) | 4;
LAB_14001c157:
    LOCK();
    bVar52 = *(char *)(lVar28 + 0x10) == '\x01';
    if (bVar52) {
      *(char *)(lVar28 + 0x10) = '\0';
    }
    UNLOCK();
    if (!bVar52) {
      FUN_14009c3b0((undefined1 *)(lVar28 + 0x10),'\0');
    }
    goto LAB_14001c487;
  case 0x232:
    pHVar38 = *(HTOUCHINPUT *)param_1[1];
    LOCK();
    bVar52 = *(char *)((longlong)pHVar38 + 0x10) == '\0';
    if (bVar52) {
      *(char *)((longlong)pHVar38 + 0x10) = '\x01';
    }
    UNLOCK();
    if (bVar52) {
      cVar22 = *(char *)((longlong)pHVar38 + 0x1c0);
    }
    else {
      FUN_14009c6a0((byte *)((longlong)pHVar38 + 0x10),param_2,1000000000);
      cVar22 = *(char *)((longlong)pHVar38 + 0x1c0);
    }
    if (cVar22 != '\0') {
      *(undefined1 *)((longlong)pHVar38 + 0x1c0) = 0;
      uVar27 = 0x202;
      local_c8 = pHVar38;
      lVar28 = FUN_14001eae0(*(HWND *)param_1[3],0x202,*(LPARAM *)param_1[4]);
      local_168._0_4_ = SUB84(lVar28,0);
      local_168._4_4_ = SUB84((ulonglong)lVar28 >> 0x20,0);
      local_168._8_4_ = uVar27;
      if (lVar28 != 0 && uVar27 != 0) {
        FUN_140075e70((undefined8 *)local_168);
      }
      pHVar38 = local_c8;
    }
    *(byte *)((longlong)pHVar38 + 0x1be) = *(byte *)((longlong)pHVar38 + 0x1be) & 0xfb;
    puVar30 = (undefined8 *)param_1[2];
    *puVar30 = 1;
    puVar30[1] = 0;
LAB_14001be8a:
    uVar35 = (undefined7)((ulonglong)puVar30 >> 8);
    plVar31 = (longlong *)CONCAT71(uVar35,1);
    LOCK();
    cVar22 = *(char *)((longlong)pHVar38 + 0x10);
    if (cVar22 == '\x01') {
      *(char *)((longlong)pHVar38 + 0x10) = '\0';
    }
    else {
      plVar31 = (longlong *)CONCAT71(uVar35,cVar22);
    }
    UNLOCK();
    if (cVar22 == '\x01') {
      return plVar31;
    }
LAB_14001c246:
    goto LAB_14001c249;
  case 0x240:
    uVar2 = *(ushort *)param_1[5];
    FUN_140037cc0((undefined8 *)local_168,(ulonglong)uVar2,'\0',8,0x30);
    pRVar42 = (RECT *)CONCAT44(fStack_15c,local_168._8_4_);
    if (local_168[0] != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_14009e690((longlong)pRVar42,
                    CONCAT44(LStack_154,CONCAT22(uStack_158._2_2_,(undefined2)uStack_158)));
    }
    local_228.right = CONCAT22(uStack_158._2_2_,(undefined2)uStack_158);
    pInputs = (PTOUCHINPUT)CONCAT44(LStack_154,local_228.right);
    local_228.bottom = LStack_154;
    uStack_218 = 0;
    uStack_214 = 0;
    if (fStack_15c != 0.0) {
                    /* WARNING: Subroutine does not return */
      FUN_14009e9b0(&DAT_1400a1a10,0x2b,local_188,&DAT_1400a19f0,
                    &PTR_s_C__actions_runner__work__temp_eg_1400a1cc0);
    }
    local_c8 = *(HTOUCHINPUT *)param_1[4];
    BVar26 = GetTouchInputInfo(local_c8,local_168._8_4_,pInputs,0x30);
    if (BVar26 == 0) {
      lVar28 = FUN_140076b70();
      local_168._0_4_ = SUB84(lVar28,0);
      local_168._4_4_ = SUB84((ulonglong)lVar28 >> 0x20,0);
      UVar40 = (UINT)pRVar42;
      local_168._8_4_ = UVar40;
      if (UVar40 != 0) {
        if (lVar28 != 0) {
          FUN_140075e70((undefined8 *)local_168);
        }
        goto LAB_14001ba0b;
      }
      pInputs = (PTOUCHINPUT)CONCAT44(local_228.bottom,local_228.right);
    }
    auVar60 = _DAT_1400a1370;
    uStack_218 = (uint)uVar2;
    uStack_214 = 0;
    pLVar18 = &pInputs->x;
    lVar28 = param_1[1];
    puVar30 = (undefined8 *)param_1[3];
    while( true ) {
      UVar40 = (UINT)pRVar42;
      if (pInputs == (PTOUCHINPUT)((longlong)pLVar18 + (ulonglong)((uint)uVar2 * 0x30))) break;
      local_188[0].top = pInputs->y / 100;
      local_188[0].left = pInputs->x / 100;
      pRVar42 = local_188;
      BVar26 = ScreenToClient((HWND)*puVar30,(LPPOINT)local_188);
      if (BVar26 != 0) {
        uVar34._0_4_ = pInputs->x;
        uVar34._4_4_ = pInputs->y;
        iVar37 = (int)((uVar34 & 0xffffffff) * 0x51eb851f >> 0x20) -
                 (-(uint)((int)(undefined4)uVar34 < 0) & 0x51eb851f);
        iVar48 = (int)((ulonglong)(uint)uVar34._4_4_ * 0x51eb851f >> 0x20) -
                 (-(uint)((longlong)uVar34 < 0) & 0x51eb851f);
        auVar56._0_8_ = (double)((undefined4)uVar34 + ((iVar37 >> 5) - (iVar37 >> 0x1f)) * -100);
        auVar56._8_8_ = (double)(uVar34._4_4_ + ((iVar48 >> 5) - (iVar48 >> 0x1f)) * -100);
        auVar57 = divpd(auVar56,auVar60);
        uVar27 = pInputs->dwFlags;
        pRVar42 = (RECT *)(ulonglong)uVar27;
        if ((uVar27 & 2) == 0) {
          uVar36 = 2;
          if (((uVar27 & 4) == 0) && (uVar36 = 1, (uVar27 & 1) == 0)) goto LAB_14001ade6;
        }
        else {
          uVar36 = 0;
        }
        local_138 = auVar57._0_8_ + (double)local_188[0].left;
        dStack_130 = auVar57._8_8_ + (double)local_188[0].top;
        local_128 = (ulonglong)pInputs->dwID;
        local_168._0_4_ = 0x14a;
        local_168._8_4_ = 3;
        fStack_15c = 0.0;
        uStack_140 = 0;
        uStack_120 = CONCAT71(uStack_120._1_7_,uVar36);
        pRVar42 = (RECT *)local_168;
        local_f8 = *puVar30;
        FUN_14001dff0(*(longlong *)(lVar28 + 8) + 0x10,(uint *)pRVar42);
      }
LAB_14001ade6:
      pInputs = pInputs + 1;
    }
LAB_14001ba0b:
    BVar26 = CloseTouchInputHandle(local_c8);
    if (BVar26 == 0) {
      lVar28 = FUN_140076b70();
      local_168._0_4_ = SUB84(lVar28,0);
      local_168._4_4_ = SUB84((ulonglong)lVar28 >> 0x20,0);
      local_168._8_4_ = UVar40;
      if (lVar28 != 0 && UVar40 != 0) {
        FUN_140075e70((undefined8 *)local_168);
      }
    }
    puVar30 = (undefined8 *)param_1[2];
    *puVar30 = 1;
    puVar30[1] = 0;
    FUN_140024320();
    plVar31 = (longlong *)FUN_140037ec0((longlong *)&local_228);
    return plVar31;
  case 0x245:
  case 0x246:
  case 0x247:
    if (*(int *)(PTR_PTR_1401012e8 + 8) != 0) {
      local_168._0_8_ = &local_228;
      local_228._0_8_ = PTR_PTR_1401012e8;
      FUN_14009d770((uint *)(PTR_PTR_1401012e8 + 8),'\x01',local_168,0x1400a1598,
                    &PTR_s__rustc_e408947bfd200af42db322daf_1400a1508);
    }
    puVar45 = PTR_PTR_1401012e0;
    pcVar8 = *(code **)puVar19;
    if (*(int *)(PTR_PTR_1401012e0 + 8) != 0) {
      local_228.left = (LONG)PTR_PTR_1401012e0;
      local_228.top = (LONG)((ulonglong)PTR_PTR_1401012e0 >> 0x20);
      local_168._0_8_ = &local_228;
      FUN_14009d770((uint *)(PTR_PTR_1401012e0 + 8),'\x01',local_168,0x1400a1520,
                    &PTR_s__rustc_e408947bfd200af42db322daf_1400a1508);
    }
    puVar19 = PTR_PTR_1401012d0;
    pcVar9 = *(code **)puVar45;
    if (*(int *)(PTR_PTR_1401012d0 + 8) != 0) {
      local_228.left = (LONG)PTR_PTR_1401012d0;
      local_228.top = (LONG)((ulonglong)PTR_PTR_1401012d0 >> 0x20);
      local_168._0_8_ = &local_228;
      FUN_14009d770((uint *)(PTR_PTR_1401012d0 + 8),'\x01',local_168,0x1400a1490,
                    &PTR_s__rustc_e408947bfd200af42db322daf_1400a1508);
    }
    pcVar10 = *(code **)puVar19;
    if (pcVar10 != (code *)0x0 && (pcVar9 != (code *)0x0 && pcVar8 != (code *)0x0)) {
      uVar2 = *(ushort *)param_1[5];
      local_1a0 = 0;
      local_1a4 = 0;
      iVar37 = (*pcVar8)(uVar2,&local_1a0,&local_1a4,0);
      if (iVar37 != 0) {
        uVar27 = local_1a4 * local_1a0;
        local_230 = pcVar9;
        local_d8 = param_1;
        FUN_140037cc0((undefined8 *)local_168,(ulonglong)uVar27,'\0',8,0x60);
        if (local_168[0] != '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_14009e690(CONCAT44(fStack_15c,local_168._8_4_),
                        CONCAT44(LStack_154,CONCAT22(uStack_158._2_2_,(undefined2)uStack_158)));
        }
        local_228.right = CONCAT22(uStack_158._2_2_,(undefined2)uStack_158);
        local_228.bottom = LStack_154;
        uStack_218 = 0;
        uStack_214 = 0;
        iVar37 = (*pcVar8)(uVar2,&local_1a0,&local_1a4);
        puVar19 = PTR_PTR_1401012c0;
        puVar45 = PTR_PTR_1401012b8;
        if (iVar37 == 0) {
          puVar30 = (undefined8 *)local_d8[2];
          *puVar30 = 1;
          puVar30[1] = 0;
          plVar31 = (longlong *)FUN_140018fd0((longlong *)&local_228);
          return plVar31;
        }
        local_19c = (DWORD)uVar2;
        uStack_214 = 0;
        uStack_218 = uVar27;
        if (uVar27 != 0) {
          lVar29 = CONCAT44(local_228.bottom,local_228.right);
          lVar28 = (ulonglong)uVar27 * 0x60;
          local_1b0 = local_d8[1];
          local_c8 = (HTOUCHINPUT)local_d8[3];
          local_238 = (uint *)(PTR_PTR_1401012b8 + 8);
          do {
            iVar37 = (*pcVar10)(*(undefined8 *)(lVar29 + -0x50 + lVar28),&local_198,local_188);
            if (iVar37 != 0) {
              auVar59._0_8_ = (double)(local_188[0].right - local_188[0].left);
              auVar59._8_8_ = (double)(local_188[0].bottom - local_188[0].top);
              auVar60._0_8_ = (double)((int)local_190 - (int)local_198);
              auVar60._8_8_ =
                   (double)((int)(local_190 >> 0x20) - (int)((ulonglong)local_198 >> 0x20));
              auVar60 = divpd(auVar59,auVar60);
              uVar12 = *(undefined8 *)(lVar29 + -0x38 + lVar28);
              dVar62 = (double)(int)uVar12 * auVar60._0_8_ + (double)local_188[0].left;
              _X = (double)(int)((ulonglong)uVar12 >> 0x20) * auVar60._8_8_ +
                   (double)local_188[0].top;
              dVar54 = floor(dVar62);
              bVar52 = NAN(dVar54);
              if (dVar54 <= -2147483648.0) {
                dVar54 = -2147483648.0;
              }
              if (2147483647.0 <= dVar54) {
                dVar54 = 2147483647.0;
              }
              iVar37 = (int)dVar54;
              if (bVar52) {
                iVar37 = 0;
              }
              dVar54 = floor(_X);
              bVar52 = NAN(dVar54);
              if (dVar54 <= -2147483648.0) {
                dVar54 = -2147483648.0;
              }
              if (2147483647.0 <= dVar54) {
                dVar54 = 2147483647.0;
              }
              local_240.y = (LONG)dVar54;
              if (bVar52) {
                local_240.y = 0;
              }
              local_240.x = iVar37;
              BVar26 = ScreenToClient(*(HWND *)local_c8,&local_240);
              if (BVar26 != 0) {
                iVar37 = *(int *)(lVar29 + -0x60 + lVar28);
                if (iVar37 == 3) {
                  if (*(int *)(puVar45 + 8) == 0) {
                    pcVar8 = *(code **)puVar45;
                  }
                  else {
                    local_248 = puVar45;
                    local_168._0_8_ = &local_248;
                    FUN_14009d770(local_238,'\x01',local_168,0x1400a1548,
                                  &PTR_s__rustc_e408947bfd200af42db322daf_1400a1508);
                    pcVar8 = *(code **)puVar45;
                  }
                  uVar27 = 3;
                  if (pcVar8 != (code *)0x0) {
                    uVar27 = 3;
                    iVar37 = (*pcVar8)(*(undefined4 *)(lVar29 + -0x5c + lVar28),local_168);
                    if (iVar37 != 0) {
                      iVar37 = (int)uStack_100;
LAB_140019fcd:
                      uVar27 = 3;
                      if (iVar37 - 1U < 0x400) {
                        dVar63 = (double)iVar37 * 0.0009765625;
                        uVar27 = 2;
                      }
                    }
                  }
                }
                else {
                  uVar27 = 3;
                  if (iVar37 == 2) {
                    if (*(int *)(puVar19 + 8) != 0) {
                      local_248 = puVar19;
                      local_168._0_8_ = &local_248;
                      FUN_14009d770((uint *)(puVar19 + 8),'\x01',local_168,0x1400a1570,
                                    &PTR_s__rustc_e408947bfd200af42db322daf_1400a1508);
                    }
                    if (*(code **)puVar19 != (code *)0x0) {
                      iVar37 = (**(code **)puVar19)
                                         (*(undefined4 *)(lVar29 + -0x5c + lVar28),local_168);
                      if (iVar37 != 0) {
                        iVar37 = local_dc;
                        goto LAB_140019fcd;
                      }
                    }
                  }
                }
                dVar54 = (double)trunc(dVar62);
                dVar53 = (double)trunc(_X);
                uVar58 = *(uint *)(lVar29 + -0x54 + lVar28);
                if ((uVar58 & 0x10000) == 0) {
                  uVar36 = 2;
                  if (((uVar58 & 0x40000) == 0) && (uVar36 = 1, (uVar58 & 0x20000) == 0))
                  goto LAB_140019e5c;
                }
                else {
                  uVar36 = 0;
                }
                local_138 = (dVar62 - dVar54) + (double)local_240.x;
                dStack_130 = (_X - dVar53) + (double)local_240.y;
                local_128 = (ulonglong)*(uint *)(lVar29 + -0x5c + lVar28);
                local_168._0_4_ = 0x14a;
                fStack_15c = 0.0;
                uStack_158._0_2_ = SUB82(dVar63,0);
                uStack_158._2_2_ = (undefined2)((ulonglong)dVar63 >> 0x10);
                LStack_154 = (LONG)((ulonglong)dVar63 >> 0x20);
                uStack_140 = 0;
                uStack_120 = CONCAT71(uStack_120._1_7_,uVar36);
                local_168._8_4_ = uVar27;
                local_f8 = *(undefined8 *)local_c8;
                FUN_14001dff0(*(longlong *)(local_1b0 + 8) + 0x10,(uint *)local_168);
              }
            }
LAB_140019e5c:
            lVar28 = lVar28 + -0x60;
          } while (lVar28 != 0);
        }
        (*local_230)(local_19c);
        FUN_140018fd0((longlong *)&local_228);
        param_1 = local_d8;
      }
    }
    goto LAB_14001c487;
  case 0x2a3:
    puVar49 = (ulonglong *)param_1[1];
    puVar30 = (undefined8 *)*puVar49;
    LOCK();
    bVar52 = *(char *)(puVar30 + 2) == '\0';
    if (bVar52) {
      *(char *)(puVar30 + 2) = '\x01';
    }
    UNLOCK();
    if (!bVar52) {
      FUN_14009c6a0((byte *)(puVar30 + 2),param_2,1000000000);
    }
    puVar14 = (undefined8 *)param_1[3];
    local_c8 = (HTOUCHINPUT)puVar30;
    lVar28 = FUN_140022710((longlong)(puVar30 + 3),(HWND)*puVar14);
    if (lVar28 != 0) {
      FUN_140018eb0(lVar28);
    }
    LOCK();
    bVar52 = *(char *)((longlong)local_c8 + 0x10) == '\x01';
    if (bVar52) {
      *(char *)((longlong)local_c8 + 0x10) = '\0';
    }
    UNLOCK();
    if (!bVar52) {
      FUN_14009c3b0((undefined1 *)((longlong)local_c8 + 0x10),'\0');
    }
    dVar63 = (double)CONCAT44(LStack_154,CONCAT22(uStack_158._2_2_,(undefined2)uStack_158));
    local_f8 = *puVar14;
    local_168._0_4_ = 0x145;
    pHVar46 = (HWND)0x0;
    goto LAB_14001c473;
  default:
    if (iVar37 == 0x2e0) {
      plVar31 = (longlong *)param_1[1];
      dVar63 = (double)*(ushort *)param_1[5] / 96.0;
      lVar28 = *plVar31;
      LOCK();
      bVar52 = *(char *)(lVar28 + 0x10) == '\0';
      if (bVar52) {
        *(char *)(lVar28 + 0x10) = '\x01';
      }
      UNLOCK();
      if (!bVar52) {
        FUN_14009c6a0((byte *)(lVar28 + 0x10),param_2,1000000000);
      }
      dVar54 = *(double *)(lVar28 + 0x1b0);
      *(double *)(lVar28 + 0x1b0) = dVar63;
      dVar62 = 2.220446049250313e-16;
      if (ABS(dVar63 - dVar54) < 2.220446049250313e-16) goto LAB_14001c75c;
      iVar37 = *(int *)(lVar28 + 0x38);
      uVar27 = *(uint *)(lVar28 + 0x1bc);
      LOCK();
      bVar52 = *(char *)(lVar28 + 0x10) == '\x01';
      if (bVar52) {
        *(char *)(lVar28 + 0x10) = '\0';
      }
      UNLOCK();
      local_d8 = param_1;
      if (!bVar52) {
        FUN_14009c3b0((undefined1 *)(lVar28 + 0x10),'\0');
      }
      puVar14 = local_d8;
      puVar30 = (undefined8 *)local_d8[3];
      uVar24 = GetWindowLongW((HWND)*puVar30,-0x10);
      uVar58 = uVar24 & 0xff3bffff;
      if ((uVar27 & 0x100000) != 0) {
        uVar58 = uVar24;
      }
      local_19c = GetWindowLongW((HWND)*puVar30,-0x14);
      puVar43 = *(uint **)puVar14[4];
      uVar24 = *puVar43;
      uVar64 = puVar43[1];
      local_228.right = puVar43[2];
      local_228.bottom = puVar43[3];
      local_230 = (code *)CONCAT44(local_230._4_4_,local_228.right);
      local_238 = (uint *)CONCAT44(local_238._4_4_,local_228.bottom);
      local_228.left = uVar24;
      local_228.top = uVar64;
      FUN_140065300((undefined4 *)local_168,(HWND)*puVar30,uVar58,local_19c,&local_228);
      iVar48 = uVar24 - local_168._4_4_;
      local_1b0 = CONCAT44(local_1b0._4_4_,uVar64);
      iVar50 = uVar64 - local_168._8_4_;
      if (local_168[0] == '\0') {
        iVar48 = 0;
        iVar50 = 0;
      }
      local_228.left = 0;
      local_228.top = 0;
      local_228.right = 0;
      local_228.bottom = 0;
      ptVar41 = &local_228;
      BVar26 = GetClientRect((HWND)*puVar30,ptVar41);
      uVar64 = (uint)ptVar41;
      if (BVar26 == 0) {
        lVar28 = FUN_140076b70();
        local_168._0_4_ = SUB84(lVar28,0);
        local_168._4_4_ = SUB84((ulonglong)lVar28 >> 0x20,0);
        local_168._8_4_ = uVar64;
        if (lVar28 != 0 && uVar64 != 0) {
          FUN_140075e70((undefined8 *)local_168);
        }
      }
      local_168._0_4_ = 0;
      local_168._4_4_ = 0;
      local_c8 = (HTOUCHINPUT)puVar30;
      ClientToScreen((HWND)*puVar30,(LPPOINT)local_168);
      uVar64 = local_228.right - local_228.left;
      iVar65 = local_228.bottom - local_228.top;
      local_198 = (HWND)CONCAT44(iVar65,uVar64);
      if (iVar37 == 2 && -1 < (char)uVar27) {
        iVar37 = iVar65;
        dVar54 = (double)FUN_140018c20(uVar64,iVar65,(ulonglong)dVar54);
        uVar34 = FUN_140018b60(dVar54,dVar62,dVar63);
        local_198 = (HWND)CONCAT44(iVar37,(int)uVar34);
      }
      bVar21 = FUN_140062980();
      if (bVar21 == 0) {
        local_198 = (HWND)CONCAT44(iVar65,uVar64);
      }
      local_f8 = *(ulonglong *)local_c8;
      local_168._0_4_ = 0x14b;
      unique0x00009000 = (HWND)&local_198;
      uStack_158._0_2_ = SUB82(dVar63,0);
      uStack_158._2_2_ = (undefined2)((ulonglong)dVar63 >> 0x10);
      LStack_154 = (LONG)((ulonglong)dVar63 >> 0x20);
      puVar43 = (uint *)local_168;
      FUN_14001dff0(plVar31[1] + 0x10,puVar43);
      lVar28 = *plVar31;
      pbVar1 = (byte *)(lVar28 + 0x10);
      LOCK();
      bVar52 = *(char *)(lVar28 + 0x10) == '\0';
      if (bVar52) {
        *(char *)(lVar28 + 0x10) = '\x01';
      }
      UNLOCK();
      if (bVar52) {
        uVar27 = *(uint *)(lVar28 + 0x1bc);
        if ((uint)local_198 == uVar64) goto LAB_14001a3b9;
LAB_14001c809:
        pHVar38 = local_c8;
        FUN_1400222d0((char *)pbVar1,*(HWND *)local_c8);
      }
      else {
        FUN_14009c6a0(pbVar1,(ulonglong)puVar43,1000000000);
        uVar27 = *(uint *)(lVar28 + 0x1bc);
        if ((uint)local_198 != uVar64) goto LAB_14001c809;
LAB_14001a3b9:
        pHVar38 = local_c8;
        if (local_198._4_4_ != iVar65) goto LAB_14001c809;
        LOCK();
        bVar21 = *pbVar1;
        if (bVar21 == 1) {
          *pbVar1 = 0;
        }
        UNLOCK();
        if (bVar21 != 1) {
          FUN_14009c3b0(pbVar1,'\0');
        }
      }
      FUN_140016fe0();
      if (*(uint *)(PTR_DAT_1401013a0 + 0xc) < 22000) {
        local_228.left = iVar48 + uVar24;
        local_228.top = iVar50 + (int)local_1b0;
        local_228.right = (uint)local_198 + local_228.left;
        local_228.bottom = local_198._4_4_ + local_228.top;
        local_188[0].top = local_228.top;
        local_188[0].left = local_228.left;
        local_188[0].bottom = local_228.bottom;
        local_188[0].right = local_228.right;
        pHVar46 = *(HWND *)pHVar38;
        FUN_140065300((undefined4 *)local_168,pHVar46,uVar58,local_19c,&local_228);
        iVar37 = (int)pHVar46;
        local_288._0_4_ = local_188[0].left;
        local_288._4_4_ = local_188[0].top;
        uStack_280._0_4_ = local_188[0].right;
        uStack_280._4_4_ = local_188[0].bottom;
        if (local_168[0] != '\0') {
          local_288 = CONCAT44(local_168._8_4_,local_168._4_4_);
          uStack_280._4_2_ = (undefined2)uStack_158;
          uStack_280._0_4_ = (LONG)fStack_15c;
          uStack_280._6_2_ = uStack_158._2_2_;
        }
        local_188[0].left = (undefined4)local_288;
        local_188[0].top = local_288._4_4_;
        local_188[0].right = (LONG)uStack_280;
        local_188[0].bottom = uStack_280._4_4_;
        if ((uVar27 & 0x40000) != 0) {
          local_228.left = 0;
          local_228.top = 0;
          BVar26 = GetCursorPos((LPPOINT)&local_228);
          if (BVar26 == 0) {
            lVar28 = FUN_140076b70();
            unique0x10002600 = (HWND)CONCAT44(fStack_15c,iVar37);
            local_168._0_4_ = SUB84(lVar28,0);
            local_168._4_4_ = SUB84((ulonglong)lVar28 >> 0x20,0);
            if (iVar37 != 0 && lVar28 != 0) {
              local_168._8_4_ = iVar37;
              FUN_140075e70((undefined8 *)local_168);
            }
          }
          iVar37 = local_188[0].right - local_188[0].left;
          dVar63 = (double)iVar37 *
                   ((double)(int)(local_228.left - uVar24) / (double)(int)((int)local_230 - uVar24))
          ;
          bVar52 = NAN(dVar63);
          if (dVar63 <= -2147483648.0) {
            dVar63 = -2147483648.0;
          }
          if (2147483647.0 <= dVar63) {
            dVar63 = 2147483647.0;
          }
          iVar48 = 0;
          if (!bVar52) {
            iVar48 = (int)dVar63;
          }
          local_188[0].left = local_228.left - iVar48;
          local_188[0].right = (local_228.left - iVar48) + iVar37;
        }
        pHVar32 = MonitorFromWindow(*(HWND *)pHVar38,0);
        pHVar33 = MonitorFromRect(local_188,0);
        if (pHVar33 != pHVar32) {
          local_168._0_4_ = 0x28;
          local_168._4_4_ = 0;
          local_168._8_4_ = 0;
          fStack_15c = 0.0;
          uStack_158._0_2_ = 0;
          uStack_158._2_2_ = 0;
          LStack_154 = 0;
          uStack_150 = 0;
          iStack_14c = 0;
          local_148 = 0;
          DStack_144 = 0;
          GetMonitorInfoW(pHVar33,(LPMONITORINFO)local_168);
          fVar61 = fStack_15c;
          uVar20 = local_168._8_4_;
          uVar25 = local_168._4_4_;
          iVar37 = CONCAT22(uStack_158._2_2_,(undefined2)uStack_158);
          local_168._0_4_ = 0x28;
          local_168._4_4_ = 0;
          local_168._8_4_ = 0;
          fStack_15c = 0.0;
          uStack_158._0_2_ = 0;
          uStack_158._2_2_ = 0;
          LStack_154 = 0;
          uStack_150 = 0;
          iStack_14c = 0;
          local_148 = 0;
          DStack_144 = 0;
          GetMonitorInfoW(pHVar32,(LPMONITORINFO)local_168);
          iVar48 = ((int)fStack_15c - (local_168._4_4_ + local_168._8_4_)) +
                   CONCAT22(uStack_158._2_2_,(undefined2)uStack_158);
          unique0x10004166 = (HWND)CONCAT44(fStack_15c,local_168._8_4_);
          if (0 < iVar48) {
            uVar58 = -(uint)(local_168._8_4_ == iVar37);
            uVar27 = -(uint)(fStack_15c == (float)uVar25) |
                     ~-(uint)(fStack_15c == (float)uVar25) &
                     (uint)(fVar61 == (float)local_168._4_4_);
            uVar58 = uVar58 & 1 |
                     ~uVar58 & -(uint)(uVar20 == CONCAT22(uStack_158._2_2_,(undefined2)uStack_158));
            iVar37 = 1;
            do {
              local_188[0].top = local_188[0].top + uVar58;
              local_188[0].left = local_188[0].left + uVar27;
              local_188[0].bottom = local_188[0].bottom + uVar58;
              local_188[0].right = local_188[0].right + uVar27;
              pHVar33 = MonitorFromRect(local_188,0);
              unique0x1000416e = (HWND)CONCAT44(fStack_15c,local_168._8_4_);
              if (pHVar33 == pHVar32) break;
              bVar52 = iVar37 < iVar48;
              iVar37 = iVar37 + 1;
              unique0x10004176 = (HWND)CONCAT44(fStack_15c,local_168._8_4_);
            } while (bVar52);
          }
        }
        uVar24 = local_188[0].left;
        iVar37 = local_188[0].top;
        iVar48 = local_188[0].right;
        iVar50 = local_188[0].bottom;
      }
      else {
        iVar37 = (int)local_1b0;
        iVar48 = (int)local_230;
        iVar50 = (int)local_238;
      }
      lVar28 = FUN_14001eb10(*(HWND *)pHVar38,uVar24,iVar37,iVar48 - uVar24,iVar50 - iVar37);
      local_168._0_4_ = SUB84(lVar28,0);
      local_168._4_4_ = SUB84((ulonglong)lVar28 >> 0x20,0);
      param_1 = local_d8;
      local_168._8_4_ = uVar24;
      if (lVar28 == 0 || uVar24 == 0) goto LAB_14001c487;
      goto LAB_14001cb58;
    }
    goto switchD_140019b43_caseD_3;
  }
  dVar63 = (double)CONCAT44(uVar25,CONCAT22(uStack_158._2_2_,(undefined2)uStack_158));
  pHVar46 = (HWND)0x0;
  local_168._0_4_ = 0x147;
  uStack_150 = uStack_150 & 0xffffff00;
LAB_14001c473:
  LStack_154 = (LONG)((ulonglong)dVar63 >> 0x20);
  uStack_158 = SUB84(dVar63,0);
  uVar34 = puVar49[1];
LAB_14001c477:
  unique0x1000414e = pHVar46;
  FUN_14001dff0(uVar34 + 0x10,(uint *)local_168);
LAB_14001c487:
  plVar31 = (longlong *)param_1[2];
  *plVar31 = 1;
  plVar31[1] = 0;
                    /* WARNING: Read-only address (ram,0x0001400a1370) is written */
  return plVar31;
switchD_140019b43_caseD_3:
  if (*(int *)(PTR_PTR_140101290 + 8) == 0) {
    iVar48 = *(int *)PTR_PTR_140101290;
    piVar17 = (int *)PTR_PTR_1401012f0;
  }
  else {
    local_168._0_8_ = &local_228;
    param_2 = CONCAT71(uVar35,1);
    local_228._0_8_ = PTR_PTR_140101290;
    FUN_14009d770((uint *)(PTR_PTR_140101290 + 8),'\x01',local_168,0x1400a15e8,
                  &PTR_s__rustc_e408947bfd200af42db322daf_1400a1508);
    iVar48 = *(int *)puVar45;
    piVar17 = (int *)PTR_PTR_1401012f0;
  }
  PTR_PTR_1401012f0 = (undefined *)piVar17;
  if (iVar37 == iVar48) {
    uVar27 = (uint)param_2;
    BVar26 = DestroyWindow(*(HWND *)param_1[3]);
    if (BVar26 == 0) {
      lVar28 = FUN_140076b70();
      local_168._0_4_ = SUB84(lVar28,0);
      local_168._4_4_ = SUB84((ulonglong)lVar28 >> 0x20,0);
      local_168._8_4_ = uVar27;
      if (uVar27 != 0 && lVar28 != 0) {
LAB_14001cb58:
        FUN_140075e70((undefined8 *)local_168);
      }
    }
  }
  else {
    iVar37 = *piVar7;
    piVar44 = piVar17;
    FUN_140017030((uint *)(piVar17 + 2),piVar17);
    puVar45 = PTR_PTR_1401012a8;
    if (iVar37 == *piVar17) {
      pHVar38 = *(HTOUCHINPUT *)param_1[1];
      LOCK();
      bVar52 = *(char *)((longlong)pHVar38 + 0x10) == '\0';
      if (bVar52) {
        *(char *)((longlong)pHVar38 + 0x10) = '\x01';
      }
      UNLOCK();
      if (!bVar52) {
        FUN_14009c6a0((byte *)((longlong)pHVar38 + 0x10),(ulonglong)piVar44,1000000000);
      }
      *(uint *)((longlong)pHVar38 + 0x1bc) =
           (uint)(*(longlong *)param_1[5] != 0) << 0x11 |
           *(uint *)((longlong)pHVar38 + 0x1bc) & 0xfffdffff;
      puVar30 = (undefined8 *)param_1[2];
      *puVar30 = 1;
      puVar30[1] = 0;
      uVar35 = (undefined7)((ulonglong)puVar30 >> 8);
      plVar31 = (longlong *)CONCAT71(uVar35,1);
      LOCK();
      cVar22 = *(char *)((longlong)pHVar38 + 0x10);
      if (cVar22 == '\x01') {
        *(char *)((longlong)pHVar38 + 0x10) = '\0';
      }
      else {
        plVar31 = (longlong *)CONCAT71(uVar35,cVar22);
      }
      UNLOCK();
      if (cVar22 == '\x01') {
        return plVar31;
      }
LAB_14001c24d:
      plVar31 = (longlong *)FUN_14009c3b0((undefined1 *)((longlong)pHVar38 + 0x10),'\0');
      return plVar31;
    }
    iVar37 = *piVar7;
    FUN_140017030((uint *)(PTR_PTR_1401012a8 + 8),PTR_PTR_1401012a8);
    puVar19 = PTR_PTR_1401012b0;
    if (iVar37 != *(int *)puVar45) {
      iVar37 = *piVar7;
      puVar45 = PTR_PTR_1401012b0;
      plVar31 = (longlong *)FUN_140017030((uint *)(PTR_PTR_1401012b0 + 8),PTR_PTR_1401012b0);
      if (iVar37 != *(int *)puVar19) {
        return plVar31;
      }
      lVar28 = *(longlong *)param_1[1];
      LOCK();
      bVar52 = *(char *)(lVar28 + 0x10) == '\0';
      if (bVar52) {
        *(char *)(lVar28 + 0x10) = '\x01';
      }
      uVar34 = 0;
      UNLOCK();
      if (!bVar52) {
        uVar34 = FUN_14009c6a0((byte *)(lVar28 + 0x10),(ulonglong)puVar45,1000000000);
      }
      cVar47 = *(char *)(lVar28 + 0x1c1);
      uVar35 = (undefined7)(uVar34 >> 8);
      plVar31 = (longlong *)CONCAT71(uVar35,1);
      LOCK();
      cVar22 = *(char *)(lVar28 + 0x10);
      if (cVar22 == '\x01') {
        *(char *)(lVar28 + 0x10) = '\0';
      }
      else {
        plVar31 = (longlong *)CONCAT71(uVar35,cVar22);
      }
      UNLOCK();
      if (cVar22 != '\x01') {
        plVar31 = (longlong *)FUN_14009c3b0((undefined1 *)(lVar28 + 0x10),'\0');
      }
      if (cVar47 == '\0') {
        return plVar31;
      }
      FUN_140065dd0((undefined8 *)local_168,*(undefined8 *)param_1[3],'\x01');
      plVar31 = (longlong *)FUN_140018dc0(local_168);
      return plVar31;
    }
    FUN_140025f70((longlong *)param_1[1],*(HWND *)param_1[3],0);
  }
  goto LAB_14001c487;
}


