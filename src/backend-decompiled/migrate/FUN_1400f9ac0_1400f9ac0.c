// FUN_1400f9ac0 @ 1400f9ac0 size=498
// matched: assertion failed: digits < 40assertion failed: parts.len() >= 4/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\num\flt2dec\mod.rs

/* matched: assertion failed: digits < 40assertion failed: parts.len() >=
   4/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\num\flt2dec\mod.rs */

void * FUN_1400f9ac0(void *param_1,ulonglong param_2)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  sbyte sVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  uint uVar25;
  ulonglong uVar26;
  uint uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  longlong lVar30;
  
  if (0x4ff < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_140108f40("assertion failed: digits < 40",0x1d,&DAT_140145a98);
  }
  uVar26 = param_2 >> 5;
  uVar28 = *(ulonglong *)((longlong)param_1 + 0xa0);
  if (uVar28 != 0) {
    uVar23 = uVar28;
    do {
      uVar23 = uVar23 - 1;
      if (0x28 < uVar28) goto LAB_1400f9c8d;
      uVar22 = uVar26 + uVar23;
      if (0x27 < uVar22) goto LAB_1400f9c9e;
      *(undefined4 *)((longlong)param_1 + uVar23 * 4 + uVar26 * 4) =
           *(undefined4 *)((longlong)param_1 + uVar23 * 4);
    } while (uVar23 != 0);
  }
  uVar27 = (uint)param_2 & 0x1f;
  if (0x1f < param_2) {
    memset(param_1,0,uVar26 * 4);
  }
  lVar4 = *(longlong *)((longlong)param_1 + 0xa0);
  uVar22 = lVar4 + uVar26;
  if ((param_2 & 0x1f) == 0) goto LAB_1400f9c5e;
  uVar23 = uVar22 - 1;
  if (0x27 < uVar23) {
LAB_1400f9c8d:
                    /* WARNING: Subroutine does not return */
    FUN_140108d80(uVar23,0x28,&DAT_140145a98);
  }
  sVar7 = (sbyte)uVar27;
  uVar25 = *(uint *)((longlong)param_1 + uVar22 * 4 + -4) >> (-sVar7 & 0x1fU);
  uVar28 = uVar22;
  if (uVar25 != 0) {
    if (0x27 < uVar22) {
LAB_1400f9c9e:
                    /* WARNING: Subroutine does not return */
      FUN_140108d80(uVar22,0x28,&DAT_140145a98);
    }
    *(uint *)((longlong)param_1 + uVar22 * 4) = uVar25;
    uVar28 = uVar22 + 1;
  }
  if (uVar26 + 1 < uVar22) {
    uVar25 = 0x20 - uVar27;
    uVar29 = lVar4 - 1;
    uVar23 = uVar22;
    if (7 < uVar29) {
      uVar24 = uVar29 & 0xfffffffffffffff8;
      lVar4 = uVar22 * 4 + -0x10;
      uVar23 = uVar22 - uVar24;
      lVar30 = 0;
      do {
        puVar1 = (uint *)((longlong)param_1 + lVar30 * 4 + uVar22 * 4 + -0x24);
        uVar8 = *puVar1;
        uVar9 = puVar1[1];
        uVar10 = puVar1[2];
        uVar11 = puVar1[3];
        piVar2 = (int *)((longlong)param_1 + lVar30 * 4 + uVar22 * 4 + -0x20);
        iVar12 = *piVar2;
        iVar13 = piVar2[1];
        iVar14 = piVar2[2];
        iVar15 = piVar2[3];
        puVar3 = (uint *)((longlong)param_1 + lVar30 * 4 + uVar22 * 4 + -0x14);
        uVar16 = puVar3[1];
        uVar17 = puVar3[2];
        uVar18 = puVar3[3];
        piVar2 = (int *)((longlong)param_1 + lVar30 * 4 + lVar4);
        iVar19 = piVar2[1];
        iVar20 = piVar2[2];
        iVar21 = piVar2[3];
        uVar6 = (ulonglong)uVar25;
        uVar5 = (ulonglong)uVar27;
        puVar1 = (uint *)((longlong)param_1 + lVar30 * 4 + lVar4);
        *puVar1 = *piVar2 << uVar5 | *puVar3 >> uVar6;
        puVar1[1] = iVar19 << uVar5 | uVar16 >> uVar6;
        puVar1[2] = iVar20 << uVar5 | uVar17 >> uVar6;
        puVar1[3] = iVar21 << uVar5 | uVar18 >> uVar6;
        uVar6 = (ulonglong)uVar25;
        uVar5 = (ulonglong)uVar27;
        puVar1 = (uint *)((longlong)param_1 + lVar30 * 4 + uVar22 * 4 + -0x20);
        *puVar1 = iVar12 << uVar5 | uVar8 >> uVar6;
        puVar1[1] = iVar13 << uVar5 | uVar9 >> uVar6;
        puVar1[2] = iVar14 << uVar5 | uVar10 >> uVar6;
        puVar1[3] = iVar15 << uVar5 | uVar11 >> uVar6;
        lVar30 = lVar30 + -8;
      } while (-lVar30 != uVar24);
      if (uVar29 == uVar24) goto LAB_1400f9c54;
    }
    do {
      *(uint *)((longlong)param_1 + uVar23 * 4 + -4) =
           *(uint *)((longlong)param_1 + uVar23 * 4 + -8) >> ((byte)uVar25 & 0x1f) |
           *(int *)((longlong)param_1 + uVar23 * 4 + -4) << sVar7;
      uVar23 = uVar23 - 1;
    } while (uVar26 + 1 < uVar23);
  }
LAB_1400f9c54:
  piVar2 = (int *)((longlong)param_1 + uVar26 * 4);
  *piVar2 = *piVar2 << sVar7;
  uVar22 = uVar28;
LAB_1400f9c5e:
  *(ulonglong *)((longlong)param_1 + 0xa0) = uVar22;
  return param_1;
}


