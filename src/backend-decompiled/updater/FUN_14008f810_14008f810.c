// FUN_14008f810 @ 14008f810 size=1094
// matched: 00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899-/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\fmt\num.rs

/* WARNING: Instruction at (ram,0x000140090014) overlaps instruction at (ram,0x000140090013)
    */
/* matched:
   00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899-/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\fmt\num.rs
    */

ulonglong FUN_14008f810(undefined8 *param_1,char *param_2,char param_3,ulonglong param_4)

{
  byte *pbVar1;
  undefined8 *puVar2;
  char *pcVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint **ppuVar6;
  uint *puVar7;
  short sVar8;
  ushort uVar9;
  ulonglong uVar10;
  ushort uVar11;
  uint uVar12;
  byte bVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  byte *pbVar16;
  bool bVar17;
  undefined1 local_4e8 [2];
  undefined1 auStack_4e6 [13];
  undefined1 uStack_4d9;
  undefined2 auStack_4d8 [4];
  byte *pbStack_4d0;
  ulonglong uStack_4c8;
  uint *puStack_4c0;
  char *pcStack_4b8;
  undefined8 uStack_4b0;
  undefined2 uStack_4a8;
  undefined6 uStack_4a6;
  byte *pbStack_4a0;
  longlong local_498;
  undefined2 auStack_490 [3];
  int iStack_489;
  undefined5 uStack_485;
  byte *pbStack_448;
  byte *pbStack_440;
  longlong *plStack_438;
  undefined8 uStack_430;
  byte *pbStack_428;
  longlong lStack_420;
  short sStack_418;
  byte *pbStack_408;
  ulonglong uStack_400;
  undefined2 *puStack_3f8;
  undefined8 uStack_3f0;
  ulonglong local_e8 [3];
  ushort local_d0;
  byte local_ce;
  undefined2 local_c8;
  undefined6 uStack_c6;
  char *pcStack_c0;
  undefined8 local_b8;
  undefined2 local_b0;
  ulonglong local_a8;
  byte *local_68;
  char *pcStack_60;
  undefined8 *local_58;
  char *local_50;
  undefined8 *local_48;
  
  uVar4 = param_4 & 0xffffffff;
  uVar10 = (ulonglong)param_2 & 0xfffffffffffff;
  local_e8[2] = 0x10000000000000;
  local_d0 = (ushort)((ulonglong)param_2 >> 0x34) & 0x7ff;
  uStack_4c8 = uVar10 + 0x10000000000000;
  if (local_d0 == 0) {
    uStack_4c8 = (longlong)param_2 * 2 & 0x1ffffffffffffe;
  }
  uVar12 = (uint)uStack_4c8 & 1;
  pbVar16 = (byte *)(ulonglong)uVar12;
  uVar14 = (ulonglong)param_2 & 0x7ff0000000000000;
  bVar13 = 4;
  if (uVar14 == 0) {
    bVar13 = uVar10 == 0 ^ 3;
  }
  if (uVar14 == 0x7ff0000000000000) {
    bVar13 = uVar10 == 0;
  }
  puVar7 = &switchD_14008f8c6::switchdataD_1400da9c8;
  sVar8 = (short)uVar4;
  uVar10 = param_4 & 0xffff;
  switch(bVar13) {
  case 0:
    local_ce = 2;
    break;
  case 1:
    local_ce = 3;
    break;
  case 2:
    local_ce = 4;
    break;
  case 3:
    local_d0 = local_d0 - 0x433;
    local_ce = (byte)uVar12 ^ 1;
    local_e8[2] = 1;
    break;
  case 4:
    uVar4 = uStack_4c8 * 2;
    bVar17 = uStack_4c8 == 0x10000000000000;
    uStack_4c8 = 0x40000000000000;
    if (!bVar17) {
      uStack_4c8 = uVar4;
    }
    local_e8[2] = (ulonglong)bVar17 + 1;
    local_d0 = (local_d0 - bVar17) - 0x434;
    local_ce = (byte)uVar12 ^ 1;
    break;
  case 5:
    uVar10 = (longlong)&switchD_14008fd0d::switchdataD_1400da9dc +
             (longlong)(int)(&switchD_14008fd0d::switchdataD_1400da9dc)[bVar13];
    switch(bVar13) {
    case 0:
      bVar13 = 2;
      break;
    case 1:
      bVar13 = 3;
      break;
    case 2:
      bVar13 = 4;
      break;
    case 3:
      goto code_r0x00014008fd4f;
    case 4:
      uVar10 = uStack_4c8 * 2;
      bVar17 = uStack_4c8 == uVar4;
      puVar7 = (uint *)(ulonglong)bVar17;
      uStack_4c8 = 0x40000000000000;
      if (!bVar17) {
        uStack_4c8 = uVar10;
      }
      uVar4 = (longlong)puVar7 + 1;
      goto switchD_14008f8c6_caseD_7;
    case 5:
      switch(bVar13) {
      case 0:
        bVar13 = 2;
        break;
      case 1:
        bVar13 = 3;
        break;
      case 2:
        bVar13 = 4;
        break;
      case 3:
        goto code_r0x00014009002f;
      case 4:
        pbVar1 = (byte *)((longlong)pbVar16 * 2);
        bVar17 = pbVar16 == (byte *)0x10000000000000;
        uVar10 = (ulonglong)bVar17;
        pbVar16 = (byte *)0x40000000000000;
        if (!bVar17) {
          pbVar16 = pbVar1;
        }
        local_e8[2] = uVar10 + 1;
        goto code_r0x000140090018;
      case 5:
        *param_2 = *param_2 + (char)param_2;
      case 7:
        *(byte **)(uVar14 + 0x10) = pbStack_4a0;
        return 0;
      case 6:
        *(uint *)(uStack_4c8 + 0x63480004) = *(uint *)(uStack_4c8 + 0x63480004) & 0x400da9dc;
        puStack_4c0 = &switchD_14008fd0d::switchdataD_1400da9dc;
        pbStack_4a0 = (byte *)CONCAT44(pbStack_4a0._4_4_,(uint)uStack_4c8);
                    /* WARNING: Could not recover jumptable at 0x000140090ff1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (*(code *)(CONCAT71((int7)((ulonglong)param_2 >> 8),(char)param_2 + -0x7f) +
                          (longlong)param_1))();
        return uVar4;
      }
      goto LAB_140090043;
    case 6:
code_r0x00014009002f:
      local_d0 = local_d0 - 0x433;
      bVar13 = (byte)uStack_4c8 ^ 1;
      local_e8[2] = 1;
LAB_140090043:
      pbStack_440 = (byte *)0x1;
      uStack_430._0_3_ = CONCAT12(bVar13,local_d0);
      pbStack_448 = pbVar16;
      plStack_438 = (longlong *)local_e8[2];
      if (bVar13 < 2) {
        uVar4 = (ulonglong)param_2 >> 0x3f;
        pbVar16 = &DAT_1400d8d58;
        pcVar3 = "+";
        if ((longlong)param_2 < 0) {
          pcVar3 = &DAT_1400d8d58;
        }
        else {
          pbVar16 = (byte *)0x1;
        }
        if (param_3 != '\0') {
          uVar4 = 1;
          pbVar16 = (byte *)pcVar3;
        }
        FUN_140092c60((longlong *)&pbStack_408,(ulonglong *)&pbStack_448,(longlong)(local_4e8 + -1),
                      0x11);
        if (pbStack_408 == (byte *)0x0) {
          FUN_1400942c0(&pbStack_428,(ulonglong *)&pbStack_448,local_4e8 + -1,0x11);
          pbStack_4d0 = pbStack_428;
        }
        else {
          pbStack_4d0 = pbStack_408;
          lStack_420 = uStack_400;
          sStack_418 = (short)puStack_3f8;
        }
        if (lStack_420 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_14009eca0("assertion failed: !buf.is_empty()",0x21,
                        &PTR_s__rustc_e408947bfd200af42db322daf_1400d9078);
        }
        if (*pbStack_4d0 < 0x31) {
                    /* WARNING: Subroutine does not return */
          FUN_14009eca0("assertion failed: buf[0] > b\'0\'",0x1f,
                        &PTR_s__rustc_e408947bfd200af42db322daf_1400d9090);
        }
        uStack_4c8 = 1;
        if (lStack_420 == 1) {
          ppuVar6 = &puStack_4c0;
          uStack_3f0 = 3;
        }
        else {
          ppuVar6 = (uint **)auStack_490;
          uVar10 = (ulonglong)puStack_4c0 >> 0x10;
          puStack_4c0 = (uint *)CONCAT62((int6)uVar10,2);
          pcStack_4b8 = ".";
          uStack_4b0 = 1;
          pbStack_4a0 = pbStack_4d0 + 1;
          local_498 = lStack_420 + -1;
          uStack_4a8 = 2;
          uStack_3f0 = 5;
        }
        sVar8 = sStack_418 + -1;
        puVar7 = (uint *)"E";
        if (sStack_418 < 1) {
          sVar8 = 1 - sStack_418;
          puVar7 = (uint *)"E-";
        }
        *(undefined2 *)ppuVar6 = 2;
        ppuVar6[1] = puVar7;
        ppuVar6[2] = (uint *)((ulonglong)(sStack_418 < 1) + 1);
        *(undefined2 *)(ppuVar6 + 3) = 1;
        *(short *)((longlong)ppuVar6 + 0x1a) = sVar8;
      }
      else if (bVar13 == 2) {
        pbStack_4d0 = (byte *)0x1400d8fe0;
        uStack_4c8 = 3;
        pbVar16 = (byte *)0x1;
        uVar4 = 0;
        uStack_3f0 = 1;
      }
      else {
        uVar4 = (ulonglong)param_2 >> 0x3f;
        pbVar16 = &DAT_1400d8d58;
        pcVar3 = "+";
        if ((longlong)param_2 < 0) {
          pcVar3 = &DAT_1400d8d58;
        }
        uStack_3f0 = 1;
        if ((longlong)param_2 >= 0) {
          pbVar16 = (byte *)0x1;
        }
        if (param_3 != '\0') {
          uVar4 = 1;
          pbVar16 = (byte *)pcVar3;
        }
        if (bVar13 == 4) {
          pbStack_4d0 = (byte *)0x1400d8feb;
        }
        else {
          pbStack_4d0 = (byte *)0x1400d8fe3;
        }
        uStack_4c8 = 3;
      }
      auStack_4d8[0] = 2;
      puStack_3f8 = auStack_4d8;
      pbStack_408 = pbVar16;
      uStack_400 = uVar4;
      uVar4 = FUN_140091150(param_1,&pbStack_408);
      return uVar4;
    case 7:
      iStack_489 = iStack_489 + (int)param_2;
code_r0x000140090018:
      local_d0 = (local_d0 - (short)uVar10) - 0x434;
      bVar13 = (byte)uStack_4c8 ^ 1;
      goto LAB_140090043;
    }
LAB_14008fd64:
    puStack_4c0 = (uint *)0x1;
    uStack_4b0._0_3_ = CONCAT12(bVar13,(short)local_e8[2]);
    pcStack_4b8 = (char *)uVar4;
    if (bVar13 < 2) {
      uVar4 = (ulonglong)param_2 >> 0x3f;
      pbVar16 = &DAT_1400d8d58;
      pcVar3 = "+";
      if ((longlong)param_2 < 0) {
        pcVar3 = &DAT_1400d8d58;
      }
      else {
        pbVar16 = (byte *)0x1;
      }
      if (param_3 != '\0') {
        uVar4 = 1;
        pbVar16 = (byte *)pcVar3;
      }
      FUN_140092c60((longlong *)&uStack_4a8,&uStack_4c8,(longlong)&uStack_4d9,0x11);
      if (CONCAT62(uStack_4a6,uStack_4a8) == 0) {
        FUN_1400942c0(&pbStack_448,&uStack_4c8,&uStack_4d9,0x11);
      }
      else {
        plStack_438 = (longlong *)local_498;
        pbStack_448 = (byte *)CONCAT62(uStack_4a6,uStack_4a8);
        pbStack_440 = pbStack_4a0;
      }
      plStack_438 = (longlong *)
                    FUN_140092530(pbStack_448,(ulonglong)pbStack_440,(ushort)plStack_438,
                                  (ulonglong)uVar12,&uStack_4a8,4);
    }
    else if (bVar13 == 2) {
      uStack_4a8 = 2;
      pbStack_4a0 = (byte *)0x1400d8fe0;
      local_498 = 3;
      pbVar16 = (byte *)0x1;
      plStack_438 = (longlong *)&uStack_4a8;
      uVar4 = 0;
      pbStack_440 = (byte *)0x1;
    }
    else {
      uVar4 = (ulonglong)param_2 >> 0x3f;
      pbVar16 = &DAT_1400d8d58;
      pcVar3 = "+";
      if ((longlong)param_2 < 0) {
        pcVar3 = &DAT_1400d8d58;
      }
      pbStack_440 = (byte *)0x1;
      if ((longlong)param_2 >= 0) {
        pbVar16 = (byte *)0x1;
      }
      if (param_3 != '\0') {
        uVar4 = 1;
        pbVar16 = (byte *)pcVar3;
      }
      if (bVar13 == 4) {
        if ((short)uVar12 == 0) {
          pbStack_4a0 = &DAT_1400d8da5;
          local_498 = 1;
        }
        else {
          pbStack_4a0 = (byte *)0x1400d8fe6;
          local_498 = 2;
          auStack_490[0] = 0;
          iStack_489 = CONCAT31(1,(undefined1)iStack_489);
          uStack_485 = 0;
          pbStack_440 = (byte *)0x2;
        }
      }
      else {
        pbStack_4a0 = (byte *)0x1400d8fe3;
        local_498 = 3;
      }
      uStack_4a8 = 2;
      plStack_438 = (longlong *)&uStack_4a8;
    }
    pbStack_448 = pbVar16;
    uStack_430 = pbStack_440;
    pbStack_440 = (byte *)uVar4;
    uVar4 = FUN_140091150(param_1,&pbStack_448);
    return uVar4;
  case 6:
code_r0x00014008fd4f:
    local_e8[2] = 0xfffffbcd;
    bVar13 = (byte)local_d0 ^ 1;
    uVar4 = 1;
    goto LAB_14008fd64;
  case 7:
switchD_14008f8c6_caseD_7:
    local_e8[2] = (ulonglong)(0xfffffbcc - (int)puVar7);
    bVar13 = (byte)local_d0 ^ 1;
    goto LAB_14008fd64;
  }
  local_e8[1] = 1;
  local_e8[0] = uStack_4c8;
  if (1 < local_ce) {
    if (local_ce == 2) {
      local_c8 = 2;
      pcStack_c0 = "NaN";
      local_b8 = 3;
      pbVar16 = (byte *)0x1;
      puVar2 = (undefined8 *)&local_c8;
      uVar4 = 0;
      pcStack_60 = (char *)0x1;
    }
    else {
      uVar4 = (ulonglong)param_2 >> 0x3f;
      pbVar16 = &DAT_1400d8d58;
      pcVar3 = "+";
      if ((longlong)param_2 < 0) {
        pcVar3 = &DAT_1400d8d58;
      }
      pcStack_60 = (char *)0x1;
      if ((longlong)param_2 >= 0) {
        pbVar16 = (byte *)0x1;
      }
      if (param_3 != '\0') {
        uVar4 = 1;
        pbVar16 = (byte *)pcVar3;
      }
      if (local_ce == 4) {
        local_c8 = 2;
        if (sVar8 == 0) {
          pcStack_c0 = "0";
          local_b8 = 1;
          puVar2 = (undefined8 *)&local_c8;
        }
        else {
          pcStack_c0 = "0.";
          local_b8 = 2;
          local_b0 = 0;
          pcStack_60 = (char *)0x2;
          puVar2 = (undefined8 *)&local_c8;
          local_a8 = uVar10;
        }
      }
      else {
        local_c8 = 2;
        pcStack_c0 = "inf";
        local_b8 = 3;
        puVar2 = (undefined8 *)&local_c8;
      }
    }
    goto LAB_14008fbdf;
  }
  uVar4 = (ulonglong)param_2 >> 0x3f;
  pbVar16 = &DAT_1400d8d58;
  pcVar3 = "+";
  if ((longlong)param_2 < 0) {
    pcVar3 = &DAT_1400d8d58;
  }
  else {
    pbVar16 = (byte *)0x1;
  }
  if (param_3 != '\0') {
    uVar4 = 1;
    pbVar16 = (byte *)pcVar3;
  }
  lVar5 = 5;
  if ((short)local_d0 < 0) {
    lVar5 = -0xc;
  }
  if (0x3ebf < (ulonglong)((short)local_d0 * lVar5)) {
                    /* WARNING: Subroutine does not return */
    FUN_14009eca0("assertion failed: buf.len() >= maxlen",0x25,
                  &PTR_s__rustc_e408947bfd200af42db322daf_1400d90d8);
  }
  puVar15 = (undefined8 *)(((ulonglong)((short)local_d0 * lVar5) >> 4) + 0x15);
  uVar9 = 0x8000;
  if (-1 < sVar8) {
    uVar9 = -(short)param_4;
  }
  puVar2 = (undefined8 *)&local_c8;
  local_48 = param_1;
  FUN_140092850(puVar2,local_e8,local_4e8,puVar15,uVar9);
  if (CONCAT62(uStack_c6,local_c8) == 0) {
    FUN_1400932d0(&local_68,local_e8,local_4e8,(ulonglong)puVar15,uVar9);
    uVar11 = (ushort)local_58;
    if ((short)(ushort)local_58 <= (short)uVar9) goto LAB_14008fb51;
LAB_14008fa67:
    puVar2 = (undefined8 *)FUN_140092530(local_68,(ulonglong)pcStack_60,uVar11,uVar10,&local_c8,4);
  }
  else {
    local_58 = (undefined8 *)local_b8;
    puVar15 = local_58;
    local_68 = (byte *)CONCAT62(uStack_c6,local_c8);
    pcStack_60 = pcStack_c0;
    local_58._0_2_ = (ushort)local_b8;
    bVar17 = (short)uVar9 < (short)(ushort)local_58;
    uVar11 = (ushort)local_58;
    local_58 = puVar15;
    if (bVar17) goto LAB_14008fa67;
LAB_14008fb51:
    local_c8 = 2;
    if (sVar8 == 0) {
      pcStack_c0 = "0";
      local_b8 = 1;
      pcStack_60 = (char *)0x1;
    }
    else {
      pcStack_c0 = "0.";
      local_b8 = 2;
      local_b0 = 0;
      pcStack_60 = (char *)0x2;
      local_a8 = uVar10;
    }
  }
  param_1 = local_48;
LAB_14008fbdf:
  local_68 = pbVar16;
  local_50 = pcStack_60;
  pcStack_60 = (char *)uVar4;
  local_58 = puVar2;
  uVar4 = FUN_140091150(param_1,&local_68);
  return uVar4;
}


