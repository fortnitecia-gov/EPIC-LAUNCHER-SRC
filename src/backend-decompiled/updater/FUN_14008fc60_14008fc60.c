// FUN_14008fc60 @ 14008fc60 size=728
// matched: 00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899-/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\fmt\num.rs

/* WARNING: Instruction at (ram,0x000140090014) overlaps instruction at (ram,0x000140090013)
    */
/* matched:
   00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899-/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\fmt\num.rs
    */

ulonglong FUN_14008fc60(undefined8 *param_1,char *param_2,char param_3,byte *param_4)

{
  byte *pbVar1;
  uint *puVar2;
  char *pcVar3;
  byte bVar4;
  uint **ppuVar5;
  byte *unaff_RBX;
  short unaff_BP;
  short unaff_SI;
  longlong lVar6;
  longlong unaff_RDI;
  ulonglong uVar7;
  byte bVar8;
  short sVar9;
  uint uVar10;
  ushort uVar11;
  byte *pbVar12;
  byte *unaff_R14;
  ulonglong uVar13;
  longlong unaff_R15;
  bool bVar14;
  undefined1 auStack_f6 [13];
  undefined1 local_e9;
  undefined2 uStack_e8;
  byte *pbStack_e0;
  ulonglong local_d8;
  uint *local_d0;
  char *local_c8;
  undefined8 local_c0;
  undefined2 local_b8;
  undefined6 uStack_b6;
  byte *pbStack_b0;
  longlong local_a8;
  undefined2 local_a0 [3];
  int iStack_99;
  undefined5 uStack_95;
  byte *local_58;
  byte *pbStack_50;
  byte *local_48;
  undefined8 local_40;
  
  uVar7 = (ulonglong)param_2 & 0xfffffffffffff;
  lVar6 = 0x10000000000000;
  uVar11 = (ushort)((ulonglong)param_2 >> 0x34) & 0x7ff;
  pbVar12 = (byte *)(ulonglong)uVar11;
  local_d8 = uVar7 + 0x10000000000000;
  if (uVar11 == 0) {
    local_d8 = (longlong)param_2 * 2 & 0x1ffffffffffffe;
  }
  uVar10 = (uint)local_d8 & 1;
  sVar9 = (short)uVar10;
  uVar13 = (ulonglong)param_2 & 0x7ff0000000000000;
  bVar4 = 4;
  if (uVar13 == 0) {
    bVar4 = uVar7 == 0 ^ 3;
  }
  if (uVar13 == 0x7ff0000000000000) {
    bVar4 = uVar7 == 0;
  }
  uVar7 = (longlong)&switchD_14008fd0d::switchdataD_1400da9dc +
          (longlong)(int)(&switchD_14008fd0d::switchdataD_1400da9dc)[bVar4];
  bVar8 = (byte)uVar10;
  switch(bVar4) {
  case 0:
    bVar8 = 2;
    break;
  case 1:
    bVar8 = 3;
    break;
  case 2:
    bVar8 = 4;
    break;
  case 3:
    uVar11 = uVar11 - 0x433;
    bVar8 = bVar8 ^ 1;
    lVar6 = 1;
    break;
  case 4:
    uVar7 = local_d8 * 2;
    bVar14 = local_d8 == 0x10000000000000;
    local_d8 = 0x40000000000000;
    if (!bVar14) {
      local_d8 = uVar7;
    }
    lVar6 = (ulonglong)bVar14 + 1;
    uVar11 = (uVar11 - bVar14) - 0x434;
    bVar8 = bVar8 ^ 1;
    break;
  case 5:
    switch(bVar4) {
    case 0:
      bVar4 = 2;
      break;
    case 1:
      bVar4 = 3;
      break;
    case 2:
      bVar4 = 4;
      break;
    case 3:
      goto code_r0x00014009002f;
    case 4:
      pbVar1 = (byte *)((longlong)param_4 * 2);
      bVar14 = param_4 == pbVar12;
      uVar7 = (ulonglong)bVar14;
      param_4 = (byte *)0x40000000000000;
      if (!bVar14) {
        param_4 = pbVar1;
      }
      pbVar12 = (byte *)(uVar7 + 1);
      goto code_r0x000140090018;
    case 5:
      *param_2 = *param_2 + (char)param_2;
    case 7:
      *(byte **)(uVar13 + 0x10) = pbStack_b0;
      return 0;
    case 6:
      *(uint *)(local_d8 + 0x63480004) = *(uint *)(local_d8 + 0x63480004) & 0x400da9dc;
      local_d0 = &switchD_14008fd0d::switchdataD_1400da9dc;
      pbStack_b0 = (byte *)CONCAT44(pbStack_b0._4_4_,(uint)local_d8);
                    /* WARNING: Could not recover jumptable at 0x000140090ff1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*(code *)(CONCAT71((int7)((ulonglong)param_2 >> 8),(char)param_2 + -0x7f) +
                        (longlong)param_1))();
      return uVar7;
    }
    goto LAB_140090043;
  case 6:
code_r0x00014009002f:
    sVar9 = sVar9 + -0x433;
    bVar4 = (byte)local_d8 ^ 1;
    pbVar12 = (byte *)0x1;
LAB_140090043:
    pbStack_50 = (byte *)0x1;
    local_40._0_3_ = CONCAT12(bVar4,sVar9);
    local_58 = param_4;
    local_48 = pbVar12;
    if (bVar4 < 2) {
      FUN_140092c60((longlong *)((longlong)register0x00000020 + -0x18),(ulonglong *)&local_58,
                    (longlong)(auStack_f6 + -3),0x11);
      pbStack_e0 = unaff_R14;
      if (unaff_R14 == (byte *)0x0) {
        FUN_1400942c0((undefined8 *)(local_a0 + 0x34),(ulonglong *)&local_58,auStack_f6 + -3,0x11);
        unaff_R15 = unaff_RDI;
        pbStack_e0 = unaff_RBX;
        unaff_BP = unaff_SI;
      }
      if (unaff_R15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_14009eca0("assertion failed: !buf.is_empty()",0x21,
                      &PTR_s__rustc_e408947bfd200af42db322daf_1400d9078);
      }
      if (*pbStack_e0 < 0x31) {
                    /* WARNING: Subroutine does not return */
        FUN_14009eca0("assertion failed: buf[0] > b\'0\'",0x1f,
                      &PTR_s__rustc_e408947bfd200af42db322daf_1400d9090);
      }
      local_d8 = 1;
      if (unaff_R15 == 1) {
        ppuVar5 = &local_d0;
      }
      else {
        ppuVar5 = (uint **)local_a0;
        uVar7 = (ulonglong)local_d0 >> 0x10;
        local_d0 = (uint *)CONCAT62((int6)uVar7,2);
        local_c8 = ".";
        local_c0 = 1;
        pbStack_b0 = pbStack_e0 + 1;
        local_a8 = unaff_R15 + -1;
        local_b8 = 2;
      }
      sVar9 = unaff_BP + -1;
      puVar2 = (uint *)"E";
      if (unaff_BP < 1) {
        sVar9 = 1 - unaff_BP;
        puVar2 = (uint *)"E-";
      }
      *(undefined2 *)ppuVar5 = 2;
      ppuVar5[1] = puVar2;
      ppuVar5[2] = (uint *)((ulonglong)(unaff_BP < 1) + 1);
      *(undefined2 *)(ppuVar5 + 3) = 1;
      *(short *)((longlong)ppuVar5 + 0x1a) = sVar9;
    }
    else if (bVar4 == 2) {
      pbStack_e0 = (byte *)0x1400d8fe0;
      local_d8 = 3;
    }
    else {
      if (bVar4 == 4) {
        pbStack_e0 = (byte *)0x1400d8feb;
      }
      else {
        pbStack_e0 = (byte *)0x1400d8fe3;
      }
      local_d8 = 3;
    }
    uStack_e8 = 2;
    uVar7 = FUN_140091150(param_1,(undefined8 *)((longlong)register0x00000020 + -0x18));
    return uVar7;
  case 7:
    iStack_99 = iStack_99 + (int)param_2;
code_r0x000140090018:
    sVar9 = (sVar9 - (short)uVar7) + -0x434;
    bVar4 = (byte)local_d8 ^ 1;
    goto LAB_140090043;
  }
  local_d0 = (uint *)0x1;
  local_c0._0_3_ = CONCAT12(bVar8,uVar11);
  local_c8 = (char *)lVar6;
  if (bVar8 < 2) {
    uVar7 = (ulonglong)param_2 >> 0x3f;
    pbVar12 = &DAT_1400d8d58;
    pcVar3 = "+";
    if ((longlong)param_2 < 0) {
      pcVar3 = &DAT_1400d8d58;
    }
    else {
      pbVar12 = (byte *)0x1;
    }
    if (param_3 != '\0') {
      uVar7 = 1;
      pbVar12 = (byte *)pcVar3;
    }
    FUN_140092c60((longlong *)&local_b8,&local_d8,(longlong)&local_e9,0x11);
    if (CONCAT62(uStack_b6,local_b8) == 0) {
      FUN_1400942c0(&local_58,&local_d8,&local_e9,0x11);
    }
    else {
      local_48 = (byte *)local_a8;
      local_58 = (byte *)CONCAT62(uStack_b6,local_b8);
      pbStack_50 = pbStack_b0;
    }
    local_48 = (byte *)FUN_140092530(local_58,(ulonglong)pbStack_50,(ushort)local_48,
                                     (ulonglong)param_4 & 0xffff,&local_b8,4);
  }
  else if (bVar8 == 2) {
    local_b8 = 2;
    pbStack_b0 = (byte *)0x1400d8fe0;
    local_a8 = 3;
    pbVar12 = (byte *)0x1;
    local_48 = (byte *)&local_b8;
    uVar7 = 0;
    pbStack_50 = (byte *)0x1;
  }
  else {
    uVar7 = (ulonglong)param_2 >> 0x3f;
    pbVar12 = &DAT_1400d8d58;
    pcVar3 = "+";
    if ((longlong)param_2 < 0) {
      pcVar3 = &DAT_1400d8d58;
    }
    pbStack_50 = (byte *)0x1;
    if ((longlong)param_2 >= 0) {
      pbVar12 = (byte *)0x1;
    }
    if (param_3 != '\0') {
      uVar7 = 1;
      pbVar12 = (byte *)pcVar3;
    }
    if (bVar8 == 4) {
      if ((short)param_4 == 0) {
        pbStack_b0 = &DAT_1400d8da5;
        local_a8 = 1;
      }
      else {
        pbStack_b0 = (byte *)0x1400d8fe6;
        local_a8 = 2;
        local_a0[0] = 0;
        iStack_99 = CONCAT31(1,(undefined1)iStack_99);
        uStack_95 = 0;
        pbStack_50 = (byte *)0x2;
      }
    }
    else {
      pbStack_b0 = (byte *)0x1400d8fe3;
      local_a8 = 3;
    }
    local_b8 = 2;
    local_48 = (byte *)&local_b8;
  }
  local_58 = pbVar12;
  local_40 = pbStack_50;
  pbStack_50 = (byte *)uVar7;
  uVar7 = FUN_140091150(param_1,&local_58);
  return uVar7;
}


