// FUN_1400f7070 @ 1400f7070 size=1094
// matched: falsetrue00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899-/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\fmt\num.rs

/* WARNING: Instruction at (ram,0x0001400f7874) overlaps instruction at (ram,0x0001400f7873)
    */
/* matched:
   falsetrue00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899-/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\fmt\num.rs
    */

ulonglong FUN_1400f7070(undefined8 *param_1,char *param_2,char param_3,ulonglong param_4)

{
  undefined8 uVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  char cVar4;
  char *pcVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  longlong lVar8;
  uint *puVar9;
  short sVar10;
  ushort uVar11;
  int iVar12;
  short sVar13;
  ulonglong uVar14;
  uint uVar15;
  byte bVar16;
  uint uVar17;
  undefined8 *puVar18;
  ulonglong uVar19;
  byte *pbVar20;
  int iVar21;
  bool bVar22;
  undefined1 local_4e8 [2];
  undefined1 auStack_4e6 [13];
  undefined1 uStack_4d9;
  undefined2 auStack_4d8 [4];
  byte *pbStack_4d0;
  ulonglong uStack_4c8;
  undefined8 uStack_4c0;
  char *pcStack_4b8;
  undefined8 uStack_4b0;
  longlong lStack_4a8;
  byte *pbStack_4a0;
  undefined8 local_498;
  undefined2 auStack_490 [3];
  int iStack_489;
  undefined5 uStack_485;
  byte *pbStack_448;
  byte *pbStack_440;
  undefined2 *puStack_438;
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
  undefined8 local_c8;
  char *pcStack_c0;
  undefined8 local_b8;
  undefined2 local_b0;
  ulonglong local_a8;
  byte *local_68;
  char *pcStack_60;
  undefined8 *local_58;
  char *local_50;
  undefined8 *local_48;
  
  uVar6 = param_4 & 0xffffffff;
  local_e8[2] = 0x10000000000000;
  local_d0 = (ushort)((ulonglong)param_2 >> 0x34) & 0x7ff;
  uStack_4c8 = ((ulonglong)param_2 & 0xfffffffffffff) + 0x10000000000000;
  if (local_d0 == 0) {
    uStack_4c8 = (longlong)param_2 * 2 & 0x1ffffffffffffe;
  }
  uVar15 = (uint)uStack_4c8 & 1;
  pbVar20 = (byte *)(ulonglong)uVar15;
  puVar18 = (undefined8 *)((ulonglong)param_2 & 0x7ff0000000000000);
  bVar22 = ((ulonglong)param_2 & 0xfffffffffffff) == 0;
  uVar17 = 4;
  if (puVar18 == (undefined8 *)0x0) {
    uVar17 = (uint)(bVar22 ^ 3);
  }
  if (puVar18 == (undefined8 *)0x7ff0000000000000) {
    uVar17 = (uint)bVar22;
  }
  puVar9 = &switchD_1400f7126::switchdataD_14014a448;
  sVar10 = (short)uVar6;
  uVar14 = param_4 & 0xffff;
  switch(uVar17) {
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
    local_ce = (byte)uVar15 ^ 1;
    local_e8[2] = 1;
    break;
  case 4:
    uVar6 = uStack_4c8 * 2;
    bVar22 = uStack_4c8 == 0x10000000000000;
    uStack_4c8 = 0x40000000000000;
    if (!bVar22) {
      uStack_4c8 = uVar6;
    }
    local_e8[2] = (ulonglong)bVar22 + 1;
    local_d0 = (local_d0 - bVar22) - 0x434;
    local_ce = (byte)uVar15 ^ 1;
    break;
  case 5:
    uVar14 = (longlong)&switchD_1400f756d::switchdataD_14014a45c +
             (longlong)(int)(&switchD_1400f756d::switchdataD_14014a45c)[uVar17];
    switch(uVar17) {
    case 0:
      bVar16 = 2;
      break;
    case 1:
      bVar16 = 3;
      break;
    case 2:
      bVar16 = 4;
      break;
    case 3:
      goto code_r0x0001400f75af;
    case 4:
      uVar14 = uStack_4c8 * 2;
      bVar22 = uStack_4c8 == uVar6;
      puVar9 = (uint *)(ulonglong)bVar22;
      uStack_4c8 = 0x40000000000000;
      if (!bVar22) {
        uStack_4c8 = uVar14;
      }
      uVar6 = (longlong)puVar9 + 1;
      goto switchD_1400f7126_caseD_7;
    case 5:
      switch(uVar17) {
      case 0:
        bVar16 = 2;
        break;
      case 1:
        bVar16 = 3;
        break;
      case 2:
        bVar16 = 4;
        break;
      case 3:
        goto code_r0x0001400f788f;
      case 4:
        pbVar2 = (byte *)((longlong)pbVar20 * 2);
        bVar22 = pbVar20 == (byte *)0x10000000000000;
        uVar14 = (ulonglong)bVar22;
        pbVar20 = (byte *)0x40000000000000;
        if (!bVar22) {
          pbVar20 = pbVar2;
        }
        local_e8[2] = uVar14 + 1;
        goto code_r0x0001400f7878;
      case 5:
        *param_2 = *param_2 + (char)param_2;
      case 7:
        puVar18[2] = pbStack_4a0;
        return 0;
      case 6:
        *(int *)(param_2 + 0x4634800) = *(int *)(param_2 + 0x4634800) + 0x4014a45c;
        *(uint *)(param_2 + 1) = *(uint *)(param_2 + 1) | 0x5d8948c8;
        pcStack_4b8 = (char *)(uStack_4c8 & 0xffffffff);
        uVar1 = *puVar18;
        lVar8 = puVar18[1];
        uVar15 = (uint)uStack_4c8 + 1;
        while( true ) {
          uVar11 = (short)uVar15 - 1;
          uVar15 = (uint)uVar11;
          if (uVar11 == 0) break;
          cVar4 = (**(code **)(lVar8 + 0x20))(uVar1,0x14a470);
          if (cVar4 != '\0') {
            return 1;
          }
        }
        uVar7 = FUN_1400f8490(uVar1,lVar8,local_498._4_4_,(ulonglong)bVar22,(ulonglong)uVar17);
        if ((char)uVar7 != '\0') {
          return 1;
        }
        cVar4 = (**(code **)(lVar8 + 0x18))
                          (uVar1,CONCAT62(lStack_4a8._2_6_,(undefined2)lStack_4a8),uStack_4b0);
        if (cVar4 != '\0') {
          return 1;
        }
        iVar21 = (int)pbStack_4a0 - (int)pcStack_4b8;
        sVar10 = (short)pcStack_4b8;
        iVar12 = 0xffff;
        do {
          if ((short)(((sVar10 + (short)uStack_4c0) - (short)param_4) + (short)iVar12) == -1) {
            iVar12 = iVar21;
            break;
          }
          cVar4 = (**(code **)(lVar8 + 0x20))(uVar1,0x14a470);
          iVar12 = iVar12 + 1;
        } while (cVar4 == '\0');
        return (ulonglong)CONCAT31((int3)((uint)iVar21 >> 8),(ushort)iVar12 < (ushort)iVar21);
      }
      goto LAB_1400f78a3;
    case 6:
code_r0x0001400f788f:
      local_d0 = local_d0 - 0x433;
      bVar16 = (byte)uStack_4c8 ^ 1;
      local_e8[2] = 1;
LAB_1400f78a3:
      pbStack_440 = (byte *)0x1;
      uStack_430._0_3_ = CONCAT12(bVar16,local_d0);
      pbStack_448 = pbVar20;
      puStack_438 = (undefined2 *)local_e8[2];
      if (bVar16 < 2) {
        uVar6 = (ulonglong)param_2 >> 0x3f;
        pbVar20 = &DAT_1401457c1;
        pcVar5 = "+";
        if ((longlong)param_2 < 0) {
          pcVar5 = &DAT_1401457c1;
        }
        else {
          pbVar20 = (byte *)0x1;
        }
        if (param_3 != '\0') {
          uVar6 = 1;
          pbVar20 = (byte *)pcVar5;
        }
        FUN_1400fa3f0((longlong *)&pbStack_408,(ulonglong *)&pbStack_448,(longlong)(local_4e8 + -1),
                      0x11);
        if (pbStack_408 == (byte *)0x0) {
          FUN_1400fba50(&pbStack_428,(ulonglong *)&pbStack_448,local_4e8 + -1,0x11);
          pbStack_4d0 = pbStack_428;
        }
        else {
          pbStack_4d0 = pbStack_408;
          lStack_420 = uStack_400;
          sStack_418 = (short)puStack_3f8;
        }
        if (lStack_420 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_140108f40("assertion failed: !buf.is_empty()",0x21,
                        &PTR_s__rustc_e408947bfd200af42db322daf_140145c08);
        }
        if (*pbStack_4d0 < 0x31) {
                    /* WARNING: Subroutine does not return */
          FUN_140108f40("assertion failed: buf[0] > b\'0\'",0x1f,
                        &PTR_s__rustc_e408947bfd200af42db322daf_140145c20);
        }
        uStack_4c8 = 1;
        if (lStack_420 == 1) {
          puVar18 = &uStack_4c0;
          uStack_3f0 = 3;
        }
        else {
          puVar18 = (undefined8 *)auStack_490;
          uVar14 = (ulonglong)uStack_4c0 >> 0x10;
          uStack_4c0 = CONCAT62((int6)uVar14,2);
          pcStack_4b8 = ".";
          uStack_4b0 = 1;
          pbStack_4a0 = pbStack_4d0 + 1;
          local_498 = lStack_420 + -1;
          lStack_4a8._0_2_ = 2;
          uStack_3f0 = 5;
        }
        sVar10 = sStack_418 + -1;
        pcVar5 = "E";
        if (sStack_418 < 1) {
          sVar10 = 1 - sStack_418;
          pcVar5 = "E-";
        }
        *(undefined2 *)puVar18 = 2;
        puVar18[1] = pcVar5;
        puVar18[2] = (ulonglong)(sStack_418 < 1) + 1;
        *(undefined2 *)(puVar18 + 3) = 1;
        *(short *)((longlong)puVar18 + 0x1a) = sVar10;
      }
      else if (bVar16 == 2) {
        pbStack_4d0 = (byte *)0x140145b70;
        uStack_4c8 = 3;
        pbVar20 = (byte *)0x1;
        uVar6 = 0;
        uStack_3f0 = 1;
      }
      else {
        uVar6 = (ulonglong)param_2 >> 0x3f;
        pbVar20 = &DAT_1401457c1;
        pcVar5 = "+";
        if ((longlong)param_2 < 0) {
          pcVar5 = &DAT_1401457c1;
        }
        uStack_3f0 = 1;
        if ((longlong)param_2 >= 0) {
          pbVar20 = (byte *)0x1;
        }
        if (param_3 != '\0') {
          uVar6 = 1;
          pbVar20 = (byte *)pcVar5;
        }
        if (bVar16 == 4) {
          pbStack_4d0 = (byte *)0x140145b7b;
        }
        else {
          pbStack_4d0 = (byte *)0x140145b73;
        }
        uStack_4c8 = 3;
      }
      auStack_4d8[0] = 2;
      puStack_3f8 = auStack_4d8;
      pbStack_408 = pbVar20;
      uStack_400 = uVar6;
      uVar6 = FUN_1400f89f0(param_1,&pbStack_408);
      return uVar6;
    case 7:
      iStack_489 = iStack_489 + (int)param_2;
code_r0x0001400f7878:
      local_d0 = (local_d0 - (short)uVar14) - 0x434;
      bVar16 = (byte)uStack_4c8 ^ 1;
      goto LAB_1400f78a3;
    }
LAB_1400f75c4:
    uStack_4c0 = 1;
    uStack_4b0._0_3_ = CONCAT12(bVar16,(short)local_e8[2]);
    pcStack_4b8 = (char *)uVar6;
    if (bVar16 < 2) {
      uVar6 = (ulonglong)param_2 >> 0x3f;
      pbVar20 = &DAT_1401457c1;
      pcVar5 = "+";
      if ((longlong)param_2 < 0) {
        pcVar5 = &DAT_1401457c1;
      }
      else {
        pbVar20 = (byte *)0x1;
      }
      if (param_3 != '\0') {
        uVar6 = 1;
        pbVar20 = (byte *)pcVar5;
      }
      FUN_1400fa3f0(&lStack_4a8,&uStack_4c8,(longlong)&uStack_4d9,0x11);
      if (CONCAT62(lStack_4a8._2_6_,(undefined2)lStack_4a8) == 0) {
        FUN_1400fba50(&pbStack_448,&uStack_4c8,&uStack_4d9,0x11);
      }
      else {
        puStack_438 = (undefined2 *)local_498;
        pbStack_448 = (byte *)CONCAT62(lStack_4a8._2_6_,(undefined2)lStack_4a8);
        pbStack_440 = pbStack_4a0;
      }
      puStack_438 = (undefined2 *)
                    FUN_1400f9cc0(pbStack_448,(ulonglong)pbStack_440,(ushort)puStack_438,
                                  (ulonglong)uVar15,(undefined2 *)&lStack_4a8,4);
    }
    else if (bVar16 == 2) {
      lStack_4a8._0_2_ = 2;
      pbStack_4a0 = (byte *)0x140145b70;
      local_498 = 3;
      pbVar20 = (byte *)0x1;
      puStack_438 = (undefined2 *)&lStack_4a8;
      uVar6 = 0;
      pbStack_440 = (byte *)0x1;
    }
    else {
      uVar6 = (ulonglong)param_2 >> 0x3f;
      pbVar20 = &DAT_1401457c1;
      pcVar5 = "+";
      if ((longlong)param_2 < 0) {
        pcVar5 = &DAT_1401457c1;
      }
      pbStack_440 = (byte *)0x1;
      if ((longlong)param_2 >= 0) {
        pbVar20 = (byte *)0x1;
      }
      if (param_3 != '\0') {
        uVar6 = 1;
        pbVar20 = (byte *)pcVar5;
      }
      if (bVar16 == 4) {
        if ((short)uVar15 == 0) {
          pbStack_4a0 = &DAT_140145828;
          local_498 = 1;
        }
        else {
          pbStack_4a0 = (byte *)0x140145b76;
          local_498 = 2;
          auStack_490[0] = 0;
          iStack_489 = CONCAT31(1,(undefined1)iStack_489);
          uStack_485 = 0;
          pbStack_440 = (byte *)0x2;
        }
      }
      else {
        pbStack_4a0 = (byte *)0x140145b73;
        local_498 = 3;
      }
      lStack_4a8._0_2_ = 2;
      puStack_438 = (undefined2 *)&lStack_4a8;
    }
    pbStack_448 = pbVar20;
    uStack_430 = pbStack_440;
    pbStack_440 = (byte *)uVar6;
    uVar6 = FUN_1400f89f0(param_1,&pbStack_448);
    return uVar6;
  case 6:
code_r0x0001400f75af:
    local_e8[2] = 0xfffffbcd;
    bVar16 = (byte)local_d0 ^ 1;
    uVar6 = 1;
    goto LAB_1400f75c4;
  case 7:
switchD_1400f7126_caseD_7:
    local_e8[2] = (ulonglong)(0xfffffbcc - (int)puVar9);
    bVar16 = (byte)local_d0 ^ 1;
    goto LAB_1400f75c4;
  }
  local_e8[1] = 1;
  local_e8[0] = uStack_4c8;
  if (1 < local_ce) {
    if (local_ce == 2) {
      local_c8._0_2_ = 2;
      pcStack_c0 = "NaN";
      local_b8 = 3;
      pbVar20 = (byte *)0x1;
      puVar18 = &local_c8;
      uVar6 = 0;
      pcStack_60 = (char *)0x1;
    }
    else {
      uVar6 = (ulonglong)param_2 >> 0x3f;
      pbVar20 = &DAT_1401457c1;
      pcVar5 = "+";
      if ((longlong)param_2 < 0) {
        pcVar5 = &DAT_1401457c1;
      }
      pcStack_60 = (char *)0x1;
      if ((longlong)param_2 >= 0) {
        pbVar20 = (byte *)0x1;
      }
      if (param_3 != '\0') {
        uVar6 = 1;
        pbVar20 = (byte *)pcVar5;
      }
      if (local_ce == 4) {
        local_c8._0_2_ = 2;
        if (sVar10 == 0) {
          pcStack_c0 = "0";
          local_b8 = 1;
          puVar18 = &local_c8;
        }
        else {
          pcStack_c0 = "0.";
          local_b8 = 2;
          local_b0 = 0;
          pcStack_60 = (char *)0x2;
          puVar18 = &local_c8;
          local_a8 = uVar14;
        }
      }
      else {
        local_c8._0_2_ = 2;
        pcStack_c0 = "inf";
        local_b8 = 3;
        puVar18 = &local_c8;
      }
    }
    goto LAB_1400f743f;
  }
  uVar6 = (ulonglong)param_2 >> 0x3f;
  pbVar20 = &DAT_1401457c1;
  pcVar5 = "+";
  if ((longlong)param_2 < 0) {
    pcVar5 = &DAT_1401457c1;
  }
  else {
    pbVar20 = (byte *)0x1;
  }
  if (param_3 != '\0') {
    uVar6 = 1;
    pbVar20 = (byte *)pcVar5;
  }
  lVar8 = 5;
  if ((short)local_d0 < 0) {
    lVar8 = -0xc;
  }
  if (0x3ebf < (ulonglong)((short)local_d0 * lVar8)) {
                    /* WARNING: Subroutine does not return */
    FUN_140108f40("assertion failed: buf.len() >= maxlen",0x25,
                  &PTR_s__rustc_e408947bfd200af42db322daf_140145c68);
  }
  uVar19 = ((ulonglong)((short)local_d0 * lVar8) >> 4) + 0x15;
  sVar13 = -0x8000;
  if (-1 < sVar10) {
    sVar13 = -(short)param_4;
  }
  puVar18 = &local_c8;
  local_48 = param_1;
  FUN_1400f9fe0(puVar18,local_e8,local_4e8,uVar19,sVar13);
  if (CONCAT62(local_c8._2_6_,(undefined2)local_c8) == 0) {
    FUN_1400faa60(&local_68,local_e8,local_4e8,uVar19,sVar13);
    uVar11 = (ushort)local_58;
    if ((short)(ushort)local_58 <= sVar13) goto LAB_1400f73b1;
LAB_1400f72c7:
    puVar18 = (undefined8 *)
              FUN_1400f9cc0(local_68,(ulonglong)pcStack_60,uVar11,uVar14,(undefined2 *)&local_c8,4);
  }
  else {
    local_58 = (undefined8 *)local_b8;
    puVar3 = local_58;
    local_68 = (byte *)CONCAT62(local_c8._2_6_,(undefined2)local_c8);
    pcStack_60 = pcStack_c0;
    local_58._0_2_ = (ushort)local_b8;
    bVar22 = sVar13 < (short)(ushort)local_58;
    uVar11 = (ushort)local_58;
    local_58 = puVar3;
    if (bVar22) goto LAB_1400f72c7;
LAB_1400f73b1:
    local_c8._0_2_ = 2;
    if (sVar10 == 0) {
      pcStack_c0 = "0";
      local_b8 = 1;
      pcStack_60 = (char *)0x1;
    }
    else {
      pcStack_c0 = "0.";
      local_b8 = 2;
      local_b0 = 0;
      pcStack_60 = (char *)0x2;
      local_a8 = uVar14;
    }
  }
  param_1 = local_48;
LAB_1400f743f:
  local_68 = pbVar20;
  local_50 = pcStack_60;
  pcStack_60 = (char *)uVar6;
  local_58 = puVar18;
  uVar6 = FUN_1400f89f0(param_1,&local_68);
  return uVar6;
}


