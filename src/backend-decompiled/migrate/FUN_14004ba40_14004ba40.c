// FUN_14004ba40 @ 14004ba40 size=1684
// matched: webview-data-dir--ui-webview-dat--ui-close-label--ui-stuck-detail

/* matched: webview-data-dir--ui-webview-dat--ui-close-label--ui-stuck-detail */

undefined8 FUN_14004ba40(ulonglong *param_1,longlong *param_2,undefined8 param_3,longlong param_4)

{
  char *pcVar1;
  void *pvVar2;
  char cVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  void **ppvVar6;
  longlong lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  void *local_e8;
  void *pvStack_e0;
  void *local_d8;
  void *local_d0;
  void *local_c8;
  void *pvStack_c0;
  void *local_b8;
  void *local_a8;
  void *pvStack_a0;
  void *local_98;
  void *local_88;
  void *pvStack_80;
  void *pvStack_78;
  void *local_70;
  void *pvStack_68;
  void *local_60;
  void *local_58;
  void *pvStack_50;
  void *local_48;
  char local_40;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  ulonglong *local_30;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  uVar4 = 0;
  local_30 = param_1;
  switch(param_3) {
  case 9:
    if ((char)param_2[1] == 'g' && *param_2 == 0x6e616c2d69752d2d) {
      lVar7 = *(longlong *)(param_4 + 0x20);
      if (lVar7 == 0) {
        FUN_1400eb8c0(&local_88,param_4);
      }
      else {
        *(undefined8 *)(param_4 + 0x20) = 0;
        FUN_14002dc10(&local_88,param_4,lVar7);
      }
      local_30 = param_1 + 9;
      if (!SBORROW8(0,param_1[9])) {
        FUN_14002db40();
        FUN_1400383d0((longlong *)local_30);
      }
      goto LAB_14004be34;
    }
    if ((char)param_2[1] == 'p' && *param_2 == 0x6574732d69752d2d) {
      FUN_14004fa60(&local_e8,param_4);
      FUN_14004fa60(&local_c8,param_4);
      FUN_14004fa60(&local_a8,param_4);
      pvStack_78 = local_d8;
      local_88 = local_e8;
      pvStack_80 = pvStack_e0;
      local_70 = local_c8;
      pvStack_68 = pvStack_c0;
      local_60 = local_b8;
      ppvVar6 = &local_58;
      local_58 = local_a8;
      pvStack_50 = pvStack_a0;
      local_48 = local_98;
      if (((!SBORROW8(0,(longlong)local_e8)) && (!SBORROW8(0,(longlong)local_c8))) &&
         (!SBORROW8(0,(longlong)local_a8))) {
        local_33 = 1;
        uVar4 = FUN_140072f80(pvStack_e0,(size_t)local_d8);
        cVar3 = (char)uVar4;
        if (cVar3 != '\x04') {
          uVar5 = param_1[1];
          lVar7 = param_1[2] * 0x50;
          do {
            if (lVar7 == 0) {
              pvStack_78 = local_b8;
              local_88 = local_c8;
              pvStack_80 = pvStack_c0;
              local_70 = local_a8;
              pvStack_68 = pvStack_a0;
              local_60 = local_98;
              local_58 = (void *)0x8000000000000000;
              local_33 = 0;
              local_40 = cVar3;
              FUN_14004eda0(param_1,&local_88);
              goto LAB_14004c04e;
            }
            lVar7 = lVar7 + -0x50;
            pcVar1 = (char *)(uVar5 + 0x48);
            uVar5 = uVar5 + 0x50;
          } while (*pcVar1 != cVar3);
        }
        local_31 = 1;
        FUN_140005010((longlong *)&local_a8);
        FUN_140005010((longlong *)&local_c8);
LAB_14004c04e:
        ppvVar6 = &local_e8;
        goto LAB_14004c052;
      }
      if (!SBORROW8(0,(longlong)local_e8)) {
        FUN_140005010((longlong *)&local_88);
      }
      if (!SBORROW8(0,(longlong)local_70)) {
        FUN_140005010((longlong *)&local_70);
      }
      local_d0 = (void *)0x0;
      pvVar2 = local_58;
    }
    else {
      if ((char)param_2[1] != 'w' || *param_2 != 0x6f6c732d69752d2d) {
        return 0;
      }
      FUN_14004fa60(&local_c8,param_4);
      FUN_14004fa60(&local_a8,param_4);
      pvStack_78 = local_b8;
      local_88 = local_c8;
      pvStack_80 = pvStack_c0;
      ppvVar6 = &local_70;
      local_70 = local_a8;
      pvStack_68 = pvStack_a0;
      local_60 = local_98;
      if (!SBORROW8(0,(longlong)local_a8) && !SBORROW8(0,(longlong)local_c8)) {
        local_32 = 1;
        uVar4 = FUN_140072f80(pvStack_c0,(size_t)local_b8);
        if ((char)uVar4 == '\x04') {
          FUN_140005010((longlong *)&local_a8);
        }
        else {
          local_70 = local_98;
          pvStack_80 = local_a8;
          pvStack_78 = pvStack_a0;
          local_88 = (void *)CONCAT71(local_88._1_7_,(char)uVar4);
          local_32 = 0;
          FUN_14004ee50(param_1 + 3,&local_88);
        }
        ppvVar6 = &local_c8;
LAB_14004c052:
        local_d0 = (void *)FUN_140005010((longlong *)ppvVar6);
        break;
      }
      if (!SBORROW8(0,(longlong)local_c8)) {
        FUN_140005010((longlong *)&local_88);
      }
      local_d0 = (void *)-(longlong)local_70;
      pvVar2 = local_70;
    }
    if (!SBORROW8(0,(longlong)pvVar2)) {
      local_d0 = (void *)FUN_140005010((longlong *)ppvVar6);
    }
    break;
  case 10:
    if ((short)param_2[1] == 0x656c && *param_2 == 0x7469742d69752d2d) {
      lVar7 = *(longlong *)(param_4 + 0x20);
      if (lVar7 == 0) {
        FUN_1400eb8c0(&local_88,param_4);
      }
      else {
        *(undefined8 *)(param_4 + 0x20) = 0;
        FUN_14002dc10(&local_88,param_4,lVar7);
      }
      local_30 = param_1 + 6;
      if (!SBORROW8(0,param_1[6])) {
        FUN_14002db40();
        FUN_1400383d0((longlong *)local_30);
      }
    }
    else {
      if ((short)param_2[1] != 0x6b63 || *param_2 != 0x7574732d69752d2d) {
        return 0;
      }
      lVar7 = *(longlong *)(param_4 + 0x20);
      if (lVar7 == 0) {
        FUN_1400eb8c0(&local_88,param_4);
      }
      else {
        *(undefined8 *)(param_4 + 0x20) = 0;
        FUN_14002dc10(&local_88,param_4,lVar7);
      }
      local_30 = param_1 + 0xc;
      if (!SBORROW8(0,param_1[0xc])) {
        FUN_14002db40();
        FUN_1400383d0((longlong *)local_30);
      }
    }
    goto LAB_14004be34;
  default:
    goto switchD_14004ba7c_caseD_b;
  case 0xf:
    if (*(longlong *)((longlong)param_2 + 7) != 0x656c69662d65736f || *param_2 != 0x6f6c632d69752d2d
       ) {
      return 0;
    }
    FUN_14004fa60(&local_88,param_4);
    local_d0 = local_88;
    if (!SBORROW8(0,(longlong)local_88)) {
      local_a8 = pvStack_80;
      pvStack_a0 = pvStack_78;
    }
    FUN_140005260((longlong *)(param_1 + 0x15));
    local_30[0x15] = (ulonglong)local_d0;
    local_30[0x16] = (ulonglong)local_a8;
    local_30[0x17] = (ulonglong)pvStack_a0;
    *(undefined1 *)(local_30 + 0x18) = 1;
    break;
  case 0x10:
    auVar9[0] = -((char)*param_2 == '-');
    auVar9[1] = -(*(char *)((longlong)param_2 + 1) == '-');
    auVar9[2] = -(*(char *)((longlong)param_2 + 2) == 'u');
    auVar9[3] = -(*(char *)((longlong)param_2 + 3) == 'i');
    auVar9[4] = -(*(char *)((longlong)param_2 + 4) == '-');
    auVar9[5] = -(*(char *)((longlong)param_2 + 5) == 'c');
    auVar9[6] = -(*(char *)((longlong)param_2 + 6) == 'l');
    auVar9[7] = -(*(char *)((longlong)param_2 + 7) == 'o');
    auVar9[8] = -((char)param_2[1] == 's');
    auVar9[9] = -(*(char *)((longlong)param_2 + 9) == 'e');
    auVar9[10] = -(*(char *)((longlong)param_2 + 10) == '-');
    auVar9[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'l');
    auVar9[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'a');
    auVar9[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'b');
    auVar9[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'e');
    auVar9[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'l');
    if ((ushort)((ushort)(SUB161(auVar9 >> 7,0) & 1) | (ushort)(SUB161(auVar9 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar9 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar9 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar9 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar9 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar9 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar9 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar9 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar9 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar9 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar9 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar9 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar9 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar9 >> 0x77,0) & 1) << 0xe | (ushort)(auVar9[0xf] >> 7) << 0xf)
        != 0xffff) {
      return 0;
    }
    lVar7 = *(longlong *)(param_4 + 0x20);
    if (lVar7 == 0) {
      FUN_1400eb8c0(&local_88,param_4);
    }
    else {
      *(undefined8 *)(param_4 + 0x20) = 0;
      FUN_14002dc10(&local_88,param_4,lVar7);
    }
    local_30 = param_1 + 0x12;
    if (!SBORROW8(0,param_1[0x12])) {
      FUN_14002db40();
      FUN_1400383d0((longlong *)local_30);
    }
    goto LAB_14004be34;
  case 0x11:
    auVar10[0] = -((char)*param_2 == '-');
    auVar10[1] = -(*(char *)((longlong)param_2 + 1) == '-');
    auVar10[2] = -(*(char *)((longlong)param_2 + 2) == 'u');
    auVar10[3] = -(*(char *)((longlong)param_2 + 3) == 'i');
    auVar10[4] = -(*(char *)((longlong)param_2 + 4) == '-');
    auVar10[5] = -(*(char *)((longlong)param_2 + 5) == 's');
    auVar10[6] = -(*(char *)((longlong)param_2 + 6) == 't');
    auVar10[7] = -(*(char *)((longlong)param_2 + 7) == 'u');
    auVar10[8] = -((char)param_2[1] == 'c');
    auVar10[9] = -(*(char *)((longlong)param_2 + 9) == 'k');
    auVar10[10] = -(*(char *)((longlong)param_2 + 10) == '-');
    auVar10[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'd');
    auVar10[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'e');
    auVar10[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 't');
    auVar10[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'a');
    auVar10[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'i');
    auVar12[0] = -((char)param_2[2] == 'l');
    auVar12[1] = 0xff;
    auVar12[2] = 0xff;
    auVar12[3] = 0xff;
    auVar12[4] = 0xff;
    auVar12[5] = 0xff;
    auVar12[6] = 0xff;
    auVar12[7] = 0xff;
    auVar12[8] = 0xff;
    auVar12[9] = 0xff;
    auVar12[10] = 0xff;
    auVar12[0xb] = 0xff;
    auVar12[0xc] = 0xff;
    auVar12[0xd] = 0xff;
    auVar12[0xe] = 0xff;
    auVar12[0xf] = 0xff;
    auVar12 = auVar12 & auVar10;
    if ((ushort)((ushort)(SUB161(auVar12 >> 7,0) & 1) | (ushort)(SUB161(auVar12 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar12 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar12 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar12 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar12 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar12 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar12 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar12 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar12 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar12 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar12 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar12 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar12 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar12 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar12[0xf] >> 7) << 0xf) != 0xffff) {
      return 0;
    }
    lVar7 = *(longlong *)(param_4 + 0x20);
    if (lVar7 == 0) {
      FUN_1400eb8c0(&local_88,param_4);
    }
    else {
      *(undefined8 *)(param_4 + 0x20) = 0;
      FUN_14002dc10(&local_88,param_4,lVar7);
    }
    local_30 = param_1 + 0xf;
    if (!SBORROW8(0,param_1[0xf])) {
      FUN_14002db40();
      FUN_1400383d0((longlong *)local_30);
    }
LAB_14004be34:
    local_30[2] = (ulonglong)pvStack_78;
    *local_30 = (ulonglong)local_88;
    local_30[1] = (ulonglong)pvStack_80;
    local_d0 = pvStack_78;
    break;
  case 0x15:
    auVar11[0] = -(*(char *)((longlong)param_2 + 5) == 'w');
    auVar11[1] = -(*(char *)((longlong)param_2 + 6) == 'e');
    auVar11[2] = -(*(char *)((longlong)param_2 + 7) == 'b');
    auVar11[3] = -((char)param_2[1] == 'v');
    auVar11[4] = -(*(char *)((longlong)param_2 + 9) == 'i');
    auVar11[5] = -(*(char *)((longlong)param_2 + 10) == 'e');
    auVar11[6] = -(*(char *)((longlong)param_2 + 0xb) == 'w');
    auVar11[7] = -(*(char *)((longlong)param_2 + 0xc) == '-');
    auVar11[8] = -(*(char *)((longlong)param_2 + 0xd) == 'd');
    auVar11[9] = -(*(char *)((longlong)param_2 + 0xe) == 'a');
    auVar11[10] = -(*(char *)((longlong)param_2 + 0xf) == 't');
    auVar11[0xb] = -((char)param_2[2] == 'a');
    auVar11[0xc] = -(*(char *)((longlong)param_2 + 0x11) == '-');
    auVar11[0xd] = -(*(char *)((longlong)param_2 + 0x12) == 'd');
    auVar11[0xe] = -(*(char *)((longlong)param_2 + 0x13) == 'i');
    auVar11[0xf] = -(*(char *)((longlong)param_2 + 0x14) == 'r');
    auVar8[0] = -((char)*param_2 == '-');
    auVar8[1] = -(*(char *)((longlong)param_2 + 1) == '-');
    auVar8[2] = -(*(char *)((longlong)param_2 + 2) == 'u');
    auVar8[3] = -(*(char *)((longlong)param_2 + 3) == 'i');
    auVar8[4] = -(*(char *)((longlong)param_2 + 4) == '-');
    auVar8[5] = -(*(char *)((longlong)param_2 + 5) == 'w');
    auVar8[6] = -(*(char *)((longlong)param_2 + 6) == 'e');
    auVar8[7] = -(*(char *)((longlong)param_2 + 7) == 'b');
    auVar8[8] = -((char)param_2[1] == 'v');
    auVar8[9] = -(*(char *)((longlong)param_2 + 9) == 'i');
    auVar8[10] = -(*(char *)((longlong)param_2 + 10) == 'e');
    auVar8[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'w');
    auVar8[0xc] = -(*(char *)((longlong)param_2 + 0xc) == '-');
    auVar8[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'd');
    auVar8[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'a');
    auVar8[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 't');
    auVar8 = auVar8 & auVar11;
    if ((ushort)((ushort)(SUB161(auVar8 >> 7,0) & 1) | (ushort)(SUB161(auVar8 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar8 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar8 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar8 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar8 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar8 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar8 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar8 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar8 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar8 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar8 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar8 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar8 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar8 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar8[0xf] >> 7) << 0xf) != 0xffff) {
      return 0;
    }
    FUN_14004fa60(&local_88,param_4);
    local_d0 = local_88;
    if (!SBORROW8(0,(longlong)local_88)) {
      local_a8 = pvStack_80;
      pvStack_a0 = pvStack_78;
    }
    FUN_140005260((longlong *)(param_1 + 0x19));
    local_30[0x19] = (ulonglong)local_d0;
    local_30[0x1a] = (ulonglong)local_a8;
    local_30[0x1b] = (ulonglong)pvStack_a0;
    *(undefined1 *)(local_30 + 0x1c) = 1;
  }
  uVar4 = CONCAT71((int7)((ulonglong)local_d0 >> 8),1);
switchD_14004ba7c_caseD_b:
  return uVar4;
}


