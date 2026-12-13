// FUN_1400e9690 @ 1400e9690 size=1074
// matched: internal error: entered unreachable codeOs

/* matched: internal error: entered unreachable codeOs */

void FUN_1400e9690(longlong *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  ushort uVar2;
  longlong lVar3;
  void *_Src;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  short sVar23;
  longlong lVar24;
  ulonglong uVar25;
  longlong lVar26;
  longlong lVar27;
  longlong lVar28;
  longlong lVar29;
  
  lVar3 = param_1[3];
  uVar2 = *(ushort *)(lVar3 + 0x3d2);
  uVar22 = (ulonglong)uVar2;
  if (0xb < param_2 + uVar22) {
                    /* WARNING: Subroutine does not return */
    FUN_140108f40("assertion failed: old_left_len + count <= CAPACITY",0x32,
                  &PTR_s__rustc_e408947bfd200af42db322daf_140142370);
  }
  _Src = (void *)param_1[5];
  lVar29 = *(ushort *)((longlong)_Src + 0x3d2) - param_2;
  if (*(ushort *)((longlong)_Src + 0x3d2) < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_140108f40(&DAT_140142388,0x28,&PTR_s__rustc_e408947bfd200af42db322daf_1401423b0);
  }
  *(short *)(lVar3 + 0x3d2) = (short)(param_2 + uVar22);
  *(short *)((longlong)_Src + 0x3d2) = (short)lVar29;
  lVar26 = param_2 * 0x38;
  lVar28 = param_2 * 0x20;
  puVar1 = (undefined8 *)((longlong)_Src + lVar28 + -0x20);
  uVar6 = *puVar1;
  uVar7 = puVar1[1];
  puVar1 = (undefined8 *)((longlong)_Src + lVar28 + -0x10);
  uVar8 = *puVar1;
  uVar9 = puVar1[1];
  lVar4 = *param_1;
  lVar24 = param_1[2];
  lVar27 = lVar24 * 0x38;
  uVar5 = *(undefined8 *)(lVar4 + 0x198 + lVar27);
  puVar1 = (undefined8 *)(lVar4 + 0x168 + lVar27);
  uVar10 = *puVar1;
  uVar11 = puVar1[1];
  puVar1 = (undefined8 *)(lVar4 + 0x178 + lVar27);
  uVar12 = *puVar1;
  uVar13 = puVar1[1];
  puVar1 = (undefined8 *)(lVar4 + 0x188 + lVar27);
  uVar14 = *puVar1;
  uVar15 = puVar1[1];
  puVar1 = (undefined8 *)((longlong)_Src + lVar26 + 0x130);
  uVar16 = *puVar1;
  uVar17 = puVar1[1];
  puVar1 = (undefined8 *)((longlong)_Src + lVar26 + 0x140);
  uVar18 = *puVar1;
  uVar19 = puVar1[1];
  puVar1 = (undefined8 *)((longlong)_Src + lVar26 + 0x150);
  uVar20 = *puVar1;
  uVar21 = puVar1[1];
  *(undefined8 *)(lVar4 + 0x198 + lVar27) = *(undefined8 *)((longlong)_Src + lVar26 + 0x160);
  puVar1 = (undefined8 *)(lVar4 + 0x168 + lVar27);
  *puVar1 = uVar16;
  puVar1[1] = uVar17;
  puVar1 = (undefined8 *)(lVar4 + 0x188 + lVar27);
  *puVar1 = uVar20;
  puVar1[1] = uVar21;
  puVar1 = (undefined8 *)(lVar4 + 0x178 + lVar27);
  *puVar1 = uVar18;
  puVar1[1] = uVar19;
  lVar24 = lVar24 * 0x20;
  uVar16 = *(undefined8 *)(lVar4 + lVar24);
  uVar17 = ((undefined8 *)(lVar4 + lVar24))[1];
  puVar1 = (undefined8 *)(lVar4 + 0x10 + lVar24);
  uVar18 = *puVar1;
  uVar19 = puVar1[1];
  puVar1 = (undefined8 *)(lVar4 + 0x10 + lVar24);
  *puVar1 = uVar8;
  puVar1[1] = uVar9;
  *(undefined8 *)(lVar4 + lVar24) = uVar6;
  ((undefined8 *)(lVar4 + lVar24))[1] = uVar7;
  lVar24 = uVar22 * 0x38;
  *(undefined8 *)(lVar3 + 0x198 + lVar24) = uVar5;
  puVar1 = (undefined8 *)(lVar3 + 0x188 + lVar24);
  *puVar1 = uVar14;
  puVar1[1] = uVar15;
  puVar1 = (undefined8 *)(lVar3 + 0x178 + lVar24);
  *puVar1 = uVar12;
  puVar1[1] = uVar13;
  puVar1 = (undefined8 *)(lVar3 + 0x168 + lVar24);
  *puVar1 = uVar10;
  puVar1[1] = uVar11;
  puVar1 = (undefined8 *)(lVar3 + 0x10 + (ulonglong)uVar2 * 0x20);
  *puVar1 = uVar18;
  puVar1[1] = uVar19;
  puVar1 = (undefined8 *)(lVar3 + (ulonglong)uVar2 * 0x20);
  *puVar1 = uVar16;
  puVar1[1] = uVar17;
  lVar4 = uVar22 + 1;
  memcpy((void *)(lVar24 + lVar3 + 0x1a0),(void *)((longlong)_Src + 0x168),lVar26 - 0x38);
  memcpy((void *)((ulonglong)(uint)((int)lVar4 << 5) + lVar3),_Src,lVar28 - 0x20);
  memmove((void *)((longlong)_Src + 0x168),(void *)((longlong)_Src + lVar26 + 0x168),lVar29 * 0x38);
  memmove(_Src,(void *)(lVar28 + (longlong)_Src),(ulonglong)((uint)lVar29 << 5));
  if (param_1[4] == 0) {
    if (param_1[6] != 0) goto LAB_1400e99b9;
  }
  else {
    if (param_1[6] == 0) {
LAB_1400e99b9:
                    /* WARNING: Subroutine does not return */
      FUN_140108f40("internal error: entered unreachable code",0x28,
                    &PTR_s__rustc_e408947bfd200af42db322daf_1401423c8);
    }
    memcpy((void *)(lVar4 * 8 + 0x3d8 + lVar3),(void *)((longlong)_Src + 0x3d8),param_2 * 8);
    memmove((void *)((longlong)_Src + 0x3d8),(void *)((longlong)_Src + param_2 * 8 + 0x3d8),
            lVar29 * 8 + 8);
    lVar24 = *(longlong *)(lVar3 + 0x3e0 + uVar22 * 8);
    *(longlong *)(lVar24 + 0x160) = lVar3;
    *(short *)(lVar24 + 0x3d0) = (short)lVar4;
    if (param_2 != 1) {
      lVar4 = *(longlong *)(lVar3 + 1000 + uVar22 * 8);
      *(longlong *)(lVar4 + 0x160) = lVar3;
      *(ushort *)(lVar4 + 0x3d0) = uVar2 + 2;
      if (param_2 != 2) {
        lVar4 = *(longlong *)(lVar3 + 0x3f0 + uVar22 * 8);
        *(longlong *)(lVar4 + 0x160) = lVar3;
        *(ushort *)(lVar4 + 0x3d0) = uVar2 + 3;
        if (param_2 != 3) {
          lVar4 = *(longlong *)(lVar3 + 0x3f8 + uVar22 * 8);
          *(longlong *)(lVar4 + 0x160) = lVar3;
          *(ushort *)(lVar4 + 0x3d0) = uVar2 + 4;
          if (param_2 != 4) {
            lVar4 = *(longlong *)(lVar3 + 0x400 + uVar22 * 8);
            *(longlong *)(lVar4 + 0x160) = lVar3;
            *(ushort *)(lVar4 + 0x3d0) = uVar2 + 5;
          }
        }
      }
    }
    uVar22 = (ulonglong)((uint)(lVar29 + 1U) & 3);
    if ((uint)lVar29 < 3) {
      uVar25 = 0;
    }
    else {
      uVar25 = 0;
      do {
        lVar3 = *(longlong *)((longlong)_Src + uVar25 * 8 + 0x3d8);
        *(void **)(lVar3 + 0x160) = _Src;
        sVar23 = (short)uVar25;
        *(short *)(lVar3 + 0x3d0) = sVar23;
        lVar3 = *(longlong *)((longlong)_Src + uVar25 * 8 + 0x3e0);
        *(void **)(lVar3 + 0x160) = _Src;
        *(short *)(lVar3 + 0x3d0) = sVar23 + 1;
        lVar3 = *(longlong *)((longlong)_Src + uVar25 * 8 + 1000);
        *(void **)(lVar3 + 0x160) = _Src;
        *(short *)(lVar3 + 0x3d0) = sVar23 + 2;
        lVar3 = *(longlong *)((longlong)_Src + uVar25 * 8 + 0x3f0);
        uVar25 = uVar25 + 4;
        *(void **)(lVar3 + 0x160) = _Src;
        *(short *)(lVar3 + 0x3d0) = sVar23 + 3;
      } while (uVar25 != (lVar29 + 1U & 0xfffffffffffffffc));
    }
    for (; uVar22 != 0; uVar22 = uVar22 - 1) {
      lVar3 = *(longlong *)((longlong)_Src + uVar25 * 8 + 0x3d8);
      *(void **)(lVar3 + 0x160) = _Src;
      *(short *)(lVar3 + 0x3d0) = (short)uVar25;
      uVar25 = uVar25 + 1;
    }
  }
  return;
}


