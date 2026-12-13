// FUN_1400f74c0 @ 1400f74c0 size=728
// matched: falsetrue00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899-/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\fmt\num.rs

/* WARNING: Instruction at (ram,0x0001400f7874) overlaps instruction at (ram,0x0001400f7873)
    */
/* matched:
   falsetrue00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899-/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\fmt\num.rs
    */

ulonglong FUN_1400f74c0(undefined8 *param_1,char *param_2,char param_3,byte *param_4)

{
  undefined8 uVar1;
  byte *pbVar2;
  char cVar3;
  char *pcVar4;
  undefined8 uVar5;
  byte bVar6;
  byte *unaff_RBX;
  short unaff_BP;
  short unaff_SI;
  int iVar7;
  longlong lVar8;
  longlong unaff_RDI;
  ulonglong uVar9;
  short sVar10;
  uint uVar11;
  ushort uVar12;
  byte *pbVar13;
  uint uVar14;
  short unaff_R13W;
  byte *unaff_R14;
  undefined8 *puVar15;
  int iVar16;
  longlong unaff_R15;
  bool bVar17;
  undefined1 auStack_f6 [13];
  undefined1 local_e9;
  undefined2 uStack_e8;
  byte *pbStack_e0;
  ulonglong local_d8;
  undefined8 local_d0;
  char *local_c8;
  undefined8 local_c0;
  longlong local_b8;
  byte *pbStack_b0;
  undefined8 local_a8;
  undefined2 local_a0 [3];
  int iStack_99;
  undefined5 uStack_95;
  byte *local_58;
  byte *pbStack_50;
  byte *local_48;
  undefined8 local_40;
  
  lVar8 = 0x10000000000000;
  uVar12 = (ushort)((ulonglong)param_2 >> 0x34) & 0x7ff;
  pbVar13 = (byte *)(ulonglong)uVar12;
  local_d8 = ((ulonglong)param_2 & 0xfffffffffffff) + 0x10000000000000;
  if (uVar12 == 0) {
    local_d8 = (longlong)param_2 * 2 & 0x1ffffffffffffe;
  }
  uVar11 = (uint)local_d8 & 1;
  sVar10 = (short)uVar11;
  puVar15 = (undefined8 *)((ulonglong)param_2 & 0x7ff0000000000000);
  bVar17 = ((ulonglong)param_2 & 0xfffffffffffff) == 0;
  uVar14 = 4;
  if (puVar15 == (undefined8 *)0x0) {
    uVar14 = (uint)(bVar17 ^ 3);
  }
  if (puVar15 == (undefined8 *)0x7ff0000000000000) {
    uVar14 = (uint)bVar17;
  }
  uVar9 = (longlong)&switchD_1400f756d::switchdataD_14014a45c +
          (longlong)(int)(&switchD_1400f756d::switchdataD_14014a45c)[uVar14];
  bVar6 = (byte)uVar11;
  switch(uVar14) {
  case 0:
    bVar6 = 2;
    break;
  case 1:
    bVar6 = 3;
    break;
  case 2:
    bVar6 = 4;
    break;
  case 3:
    uVar12 = uVar12 - 0x433;
    bVar6 = bVar6 ^ 1;
    lVar8 = 1;
    break;
  case 4:
    uVar9 = local_d8 * 2;
    bVar17 = local_d8 == 0x10000000000000;
    local_d8 = 0x40000000000000;
    if (!bVar17) {
      local_d8 = uVar9;
    }
    lVar8 = (ulonglong)bVar17 + 1;
    uVar12 = (uVar12 - bVar17) - 0x434;
    bVar6 = bVar6 ^ 1;
    break;
  case 5:
    switch(uVar14) {
    case 0:
      bVar6 = 2;
      break;
    case 1:
      bVar6 = 3;
      break;
    case 2:
      bVar6 = 4;
      break;
    case 3:
      goto code_r0x0001400f788f;
    case 4:
      pbVar2 = (byte *)((longlong)param_4 * 2);
      bVar17 = param_4 == pbVar13;
      uVar9 = (ulonglong)bVar17;
      param_4 = (byte *)0x40000000000000;
      if (!bVar17) {
        param_4 = pbVar2;
      }
      pbVar13 = (byte *)(uVar9 + 1);
      goto code_r0x0001400f7878;
    case 5:
      *param_2 = *param_2 + (char)param_2;
    case 7:
      puVar15[2] = pbStack_b0;
      return 0;
    case 6:
      *(int *)(param_2 + 0x4634800) = *(int *)(param_2 + 0x4634800) + 0x4014a45c;
      *(uint *)(param_2 + 1) = *(uint *)(param_2 + 1) | 0x5d8948c8;
      local_c8 = (char *)(local_d8 & 0xffffffff);
      uVar1 = *puVar15;
      lVar8 = puVar15[1];
      uVar11 = (uint)local_d8 + 1;
      while( true ) {
        uVar12 = (short)uVar11 - 1;
        uVar11 = (uint)uVar12;
        if (uVar12 == 0) break;
        cVar3 = (**(code **)(lVar8 + 0x20))(uVar1,0x14a470);
        if (cVar3 != '\0') {
          return 1;
        }
      }
      uVar5 = FUN_1400f8490(uVar1,lVar8,local_a8._4_4_,(ulonglong)bVar17,(ulonglong)uVar14);
      if ((char)uVar5 != '\0') {
        return 1;
      }
      cVar3 = (**(code **)(lVar8 + 0x18))
                        (uVar1,CONCAT62(local_b8._2_6_,(undefined2)local_b8),local_c0);
      if (cVar3 != '\0') {
        return 1;
      }
      iVar16 = (int)pbStack_b0 - (int)local_c8;
      sVar10 = (short)local_c8;
      iVar7 = 0xffff;
      do {
        if ((short)(((sVar10 + (short)local_d0) - unaff_R13W) + (short)iVar7) == -1) {
          iVar7 = iVar16;
          break;
        }
        cVar3 = (**(code **)(lVar8 + 0x20))(uVar1,0x14a470);
        iVar7 = iVar7 + 1;
      } while (cVar3 == '\0');
      return (ulonglong)CONCAT31((int3)((uint)iVar16 >> 8),(ushort)iVar7 < (ushort)iVar16);
    }
    goto LAB_1400f78a3;
  case 6:
code_r0x0001400f788f:
    sVar10 = sVar10 + -0x433;
    bVar6 = (byte)local_d8 ^ 1;
    pbVar13 = (byte *)0x1;
LAB_1400f78a3:
    pbStack_50 = (byte *)0x1;
    local_40._0_3_ = CONCAT12(bVar6,sVar10);
    local_58 = param_4;
    local_48 = pbVar13;
    if (bVar6 < 2) {
      FUN_1400fa3f0((longlong *)((longlong)register0x00000020 + -0x18),(ulonglong *)&local_58,
                    (longlong)(auStack_f6 + -3),0x11);
      pbStack_e0 = unaff_R14;
      if (unaff_R14 == (byte *)0x0) {
        FUN_1400fba50((undefined8 *)(local_a0 + 0x34),(ulonglong *)&local_58,auStack_f6 + -3,0x11);
        unaff_R15 = unaff_RDI;
        pbStack_e0 = unaff_RBX;
        unaff_BP = unaff_SI;
      }
      if (unaff_R15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_140108f40("assertion failed: !buf.is_empty()",0x21,
                      &PTR_s__rustc_e408947bfd200af42db322daf_140145c08);
      }
      if (*pbStack_e0 < 0x31) {
                    /* WARNING: Subroutine does not return */
        FUN_140108f40("assertion failed: buf[0] > b\'0\'",0x1f,
                      &PTR_s__rustc_e408947bfd200af42db322daf_140145c20);
      }
      local_d8 = 1;
      if (unaff_R15 == 1) {
        puVar15 = &local_d0;
      }
      else {
        puVar15 = (undefined8 *)local_a0;
        uVar9 = (ulonglong)local_d0 >> 0x10;
        local_d0 = CONCAT62((int6)uVar9,2);
        local_c8 = ".";
        local_c0 = 1;
        pbStack_b0 = pbStack_e0 + 1;
        local_a8 = unaff_R15 + -1;
        local_b8._0_2_ = 2;
      }
      sVar10 = unaff_BP + -1;
      pcVar4 = "E";
      if (unaff_BP < 1) {
        sVar10 = 1 - unaff_BP;
        pcVar4 = "E-";
      }
      *(undefined2 *)puVar15 = 2;
      puVar15[1] = pcVar4;
      puVar15[2] = (ulonglong)(unaff_BP < 1) + 1;
      *(undefined2 *)(puVar15 + 3) = 1;
      *(short *)((longlong)puVar15 + 0x1a) = sVar10;
    }
    else if (bVar6 == 2) {
      pbStack_e0 = (byte *)0x140145b70;
      local_d8 = 3;
    }
    else {
      if (bVar6 == 4) {
        pbStack_e0 = (byte *)0x140145b7b;
      }
      else {
        pbStack_e0 = (byte *)0x140145b73;
      }
      local_d8 = 3;
    }
    uStack_e8 = 2;
    uVar9 = FUN_1400f89f0(param_1,(undefined8 *)((longlong)register0x00000020 + -0x18));
    return uVar9;
  case 7:
    iStack_99 = iStack_99 + (int)param_2;
code_r0x0001400f7878:
    sVar10 = (sVar10 - (short)uVar9) + -0x434;
    bVar6 = (byte)local_d8 ^ 1;
    goto LAB_1400f78a3;
  }
  local_d0 = 1;
  local_c0._0_3_ = CONCAT12(bVar6,uVar12);
  local_c8 = (char *)lVar8;
  if (bVar6 < 2) {
    uVar9 = (ulonglong)param_2 >> 0x3f;
    pbVar13 = &DAT_1401457c1;
    pcVar4 = "+";
    if ((longlong)param_2 < 0) {
      pcVar4 = &DAT_1401457c1;
    }
    else {
      pbVar13 = (byte *)0x1;
    }
    if (param_3 != '\0') {
      uVar9 = 1;
      pbVar13 = (byte *)pcVar4;
    }
    FUN_1400fa3f0(&local_b8,&local_d8,(longlong)&local_e9,0x11);
    if (CONCAT62(local_b8._2_6_,(undefined2)local_b8) == 0) {
      FUN_1400fba50(&local_58,&local_d8,&local_e9,0x11);
    }
    else {
      local_48 = (byte *)local_a8;
      local_58 = (byte *)CONCAT62(local_b8._2_6_,(undefined2)local_b8);
      pbStack_50 = pbStack_b0;
    }
    local_48 = (byte *)FUN_1400f9cc0(local_58,(ulonglong)pbStack_50,(ushort)local_48,
                                     (ulonglong)param_4 & 0xffff,(undefined2 *)&local_b8,4);
  }
  else if (bVar6 == 2) {
    local_b8._0_2_ = 2;
    pbStack_b0 = (byte *)0x140145b70;
    local_a8 = 3;
    pbVar13 = (byte *)0x1;
    local_48 = (byte *)&local_b8;
    uVar9 = 0;
    pbStack_50 = (byte *)0x1;
  }
  else {
    uVar9 = (ulonglong)param_2 >> 0x3f;
    pbVar13 = &DAT_1401457c1;
    pcVar4 = "+";
    if ((longlong)param_2 < 0) {
      pcVar4 = &DAT_1401457c1;
    }
    pbStack_50 = (byte *)0x1;
    if ((longlong)param_2 >= 0) {
      pbVar13 = (byte *)0x1;
    }
    if (param_3 != '\0') {
      uVar9 = 1;
      pbVar13 = (byte *)pcVar4;
    }
    if (bVar6 == 4) {
      if ((short)param_4 == 0) {
        pbStack_b0 = &DAT_140145828;
        local_a8 = 1;
      }
      else {
        pbStack_b0 = (byte *)0x140145b76;
        local_a8 = 2;
        local_a0[0] = 0;
        iStack_99 = CONCAT31(1,(undefined1)iStack_99);
        uStack_95 = 0;
        pbStack_50 = (byte *)0x2;
      }
    }
    else {
      pbStack_b0 = (byte *)0x140145b73;
      local_a8 = 3;
    }
    local_b8._0_2_ = 2;
    local_48 = (byte *)&local_b8;
  }
  local_58 = pbVar13;
  local_40 = pbStack_50;
  pbStack_50 = (byte *)uVar9;
  uVar9 = FUN_1400f89f0(param_1,&local_58);
  return uVar9;
}


