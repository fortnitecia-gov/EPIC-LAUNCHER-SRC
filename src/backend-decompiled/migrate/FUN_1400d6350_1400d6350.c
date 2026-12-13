// FUN_1400d6350 @ 1400d6350 size=1148
// matched: capacity overflowthread name may not contain interior null bytes/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\thread\thread.rs

/* matched: capacity overflowthread name may not contain interior null
   bytes/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\thread\thread.rs */

undefined ** FUN_1400d6350(ulonglong *param_1,char *param_2,byte param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  longlong lVar7;
  ulonglong uVar8;
  byte *pbVar9;
  ulonglong uVar10;
  byte *pbVar11;
  ulonglong uVar12;
  longlong lVar13;
  byte bVar14;
  ulonglong uVar15;
  uint uVar16;
  ulonglong uVar17;
  uint uVar18;
  ushort uVar19;
  
  bVar14 = 2;
  if (*param_2 == '\0') {
    bVar14 = param_3 ^ 1;
  }
  pbVar11 = *(byte **)(param_2 + 0x10);
  lVar13 = *(longlong *)(param_2 + 0x18);
  pbVar2 = pbVar11 + lVar13;
  pbVar9 = pbVar11;
LAB_1400d63ac:
  do {
    if (pbVar9 == pbVar2) {
      if (bVar14 == 0) goto LAB_1400d6499;
      if (bVar14 != 2) {
        lVar7 = 0;
        break;
      }
      bVar6 = false;
      bVar5 = false;
      goto LAB_1400d64bf;
    }
    bVar4 = *pbVar9;
    uVar16 = (uint)bVar4;
    if ((char)bVar4 < '\0') {
      uVar18 = bVar4 & 0x1f;
      pbVar1 = pbVar9 + 1;
      if (bVar4 < 0xe0) {
        pbVar9 = pbVar9 + 2;
        uVar16 = uVar18 << 6 | *pbVar1 & 0x3f;
      }
      else {
        uVar16 = pbVar9[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
        if (bVar4 < 0xf0) {
          pbVar9 = pbVar9 + 3;
          uVar16 = uVar16 | uVar18 << 0xc;
        }
        else {
          pbVar1 = pbVar9 + 3;
          pbVar9 = pbVar9 + 4;
          uVar16 = *pbVar1 & 0x3f | uVar16 << 6 | (bVar4 & 7) << 0x12;
        }
        if (0xffff < uVar16) goto LAB_1400d63ac;
      }
    }
    else {
      pbVar9 = pbVar9 + 1;
    }
    if (uVar16 == 0) {
      return &PTR_s_nul_byte_found_in_provided_data_140140520;
    }
  } while( true );
LAB_1400d6470:
  if (lVar13 != lVar7) {
    pbVar9 = pbVar11 + lVar7;
    if ((*pbVar9 == 9) || (lVar7 = lVar7 + 1, *pbVar9 == 0x20)) goto LAB_1400d6499;
    goto LAB_1400d6470;
  }
  if (lVar13 != 0) {
    bVar5 = true;
    bVar6 = false;
    goto LAB_1400d64bf;
  }
LAB_1400d6499:
  uVar12 = param_1[2];
  if (uVar12 == *param_1) {
    FUN_140107e40(param_1);
  }
  *(undefined2 *)(param_1[1] + uVar12 * 2) = 0x22;
  param_1[2] = uVar12 + 1;
  bVar6 = true;
  bVar5 = true;
LAB_1400d64bf:
  uVar16 = 0;
  uVar12 = 0;
  do {
    if ((short)uVar16 == 0) {
      if (pbVar11 == pbVar2) break;
      bVar14 = *pbVar11;
      uVar19 = (ushort)bVar14;
      if ((char)bVar14 < '\0') {
        uVar18 = bVar14 & 0x1f;
        pbVar9 = pbVar11 + 1;
        if (bVar14 < 0xe0) {
          pbVar11 = pbVar11 + 2;
          uVar18 = uVar18 << 6 | *pbVar9 & 0x3f;
          uVar19 = (ushort)uVar18;
          uVar16 = 0;
        }
        else {
          uVar16 = pbVar11[2] & 0x3f | (*pbVar9 & 0x3f) << 6;
          if (bVar14 < 0xf0) {
            pbVar11 = pbVar11 + 3;
            uVar16 = uVar16 | uVar18 << 0xc;
          }
          else {
            pbVar9 = pbVar11 + 3;
            pbVar11 = pbVar11 + 4;
            uVar16 = *pbVar9 & 0x3f | uVar16 << 6 | (bVar14 & 7) << 0x12;
          }
          if (uVar16 < 0x10000) goto LAB_1400d64f6;
          uVar18 = uVar16 + 0xff0000 >> 10 | 0xd800;
          uVar16 = uVar16 & 0x3ff | 0xdc00;
          uVar19 = (ushort)uVar18;
        }
      }
      else {
        pbVar11 = pbVar11 + 1;
        uVar18 = (uint)bVar14;
        uVar16 = 0;
      }
    }
    else {
LAB_1400d64f6:
      uVar19 = (ushort)uVar16;
      uVar18 = uVar16;
      uVar16 = 0;
    }
    if (bVar5) {
      uVar19 = (ushort)uVar18;
      if (uVar19 == 0x22) {
        uVar15 = uVar12 + 1;
        if (uVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_140108f60("capacity overflow",0x23,&PTR_s__rustc_e408947bfd200af42db322daf_140142568);
        }
        uVar10 = param_1[2];
        if (*param_1 - uVar10 < uVar15) {
          FUN_140108110(param_1,uVar10,uVar15,(void *)0x2,2);
          uVar10 = param_1[2];
          uVar15 = param_1[1];
        }
        else {
          uVar15 = param_1[1];
        }
        if (uVar12 != 0) {
          if (uVar12 < 0x10) {
            uVar8 = 0;
          }
          else {
            uVar8 = uVar12 & 0xfffffffffffffff0;
            lVar13 = uVar15 + uVar10 * 2;
            uVar10 = uVar10 + uVar8;
            uVar17 = 0;
            do {
              puVar3 = (undefined8 *)(lVar13 + uVar17 * 2);
              *puVar3 = 0x5c005c005c005c;
              puVar3[1] = 0x5c005c005c005c;
              puVar3 = (undefined8 *)(lVar13 + 0x10 + uVar17 * 2);
              *puVar3 = 0x5c005c005c005c;
              puVar3[1] = 0x5c005c005c005c;
              uVar17 = uVar17 + 0x10;
            } while (uVar8 != uVar17);
            if (uVar12 == uVar8) goto LAB_1400d668e;
          }
          lVar13 = uVar12 - uVar8;
          do {
            *(undefined2 *)(uVar15 + uVar10 * 2) = 0x5c;
            uVar10 = uVar10 + 1;
            lVar13 = lVar13 + -1;
          } while (lVar13 != 0);
        }
LAB_1400d668e:
        *(undefined2 *)(uVar15 + uVar10 * 2) = 0x5c;
        param_1[2] = uVar10 + 1;
        uVar12 = 0;
      }
      else if ((uVar18 & 0xffff) == 0x5c) {
        uVar12 = uVar12 + 1;
      }
      else {
        uVar12 = 0;
      }
    }
    uVar15 = param_1[2];
    if (uVar15 == *param_1) {
      FUN_140107e40(param_1);
    }
    *(ushort *)(param_1[1] + uVar15 * 2) = uVar19;
    param_1[2] = uVar15 + 1;
  } while( true );
  if (!bVar6) {
    return (undefined **)0x0;
  }
  uVar15 = *param_1;
  uVar10 = param_1[2];
  if (uVar15 - uVar10 < uVar12) {
    FUN_140108110(param_1,uVar10,uVar12,(void *)0x2,2);
    uVar10 = param_1[2];
    uVar15 = param_1[1];
    if (uVar12 < 0x10) goto LAB_1400d66ff;
LAB_1400d675a:
    uVar8 = uVar12 & 0xfffffffffffffff0;
    lVar13 = uVar15 + uVar10 * 2;
    uVar10 = uVar10 + uVar8;
    uVar17 = 0;
    do {
      puVar3 = (undefined8 *)(lVar13 + uVar17 * 2);
      *puVar3 = 0x5c005c005c005c;
      puVar3[1] = 0x5c005c005c005c;
      puVar3 = (undefined8 *)(lVar13 + 0x10 + uVar17 * 2);
      *puVar3 = 0x5c005c005c005c;
      puVar3[1] = 0x5c005c005c005c;
      uVar17 = uVar17 + 0x10;
    } while (uVar8 != uVar17);
    if (uVar12 != uVar8) goto LAB_1400d6789;
  }
  else {
    if (uVar12 == 0) goto LAB_1400d67a1;
    uVar15 = param_1[1];
    if (0xf < uVar12) goto LAB_1400d675a;
LAB_1400d66ff:
    uVar8 = 0;
LAB_1400d6789:
    lVar13 = uVar12 - uVar8;
    do {
      *(undefined2 *)(uVar15 + uVar10 * 2) = 0x5c;
      uVar10 = uVar10 + 1;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
  }
  uVar15 = *param_1;
LAB_1400d67a1:
  param_1[2] = uVar10;
  if (uVar10 == uVar15) {
    FUN_140107e40(param_1);
  }
  *(undefined2 *)(param_1[1] + uVar10 * 2) = 0x22;
  param_1[2] = uVar10 + 1;
  return (undefined **)0x0;
}


