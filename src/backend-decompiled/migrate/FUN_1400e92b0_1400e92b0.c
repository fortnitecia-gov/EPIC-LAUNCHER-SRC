// FUN_1400e92b0 @ 1400e92b0 size=986
// matched: internal error: entered unreachable codeOs

/* matched: internal error: entered unreachable codeOs */

void FUN_1400e92b0(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  void *_Src;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ushort uVar4;
  void *_Src_00;
  longlong lVar5;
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
  undefined8 uVar22;
  ulonglong uVar23;
  short sVar24;
  ulonglong uVar25;
  uint uVar26;
  longlong lVar27;
  ulonglong uVar28;
  longlong lVar29;
  longlong lVar30;
  size_t _Size;
  longlong lVar31;
  ulonglong uVar32;
  
  _Src_00 = (void *)param_1[5];
  uVar4 = *(ushort *)((longlong)_Src_00 + 0x3d2);
  uVar23 = (ulonglong)uVar4;
  uVar25 = param_2 + uVar23;
  if (0xb < uVar25) {
                    /* WARNING: Subroutine does not return */
    FUN_140108f40("assertion failed: old_right_len + count <= CAPACITY",0x33,
                  &PTR_s__rustc_e408947bfd200af42db322daf_1401422c8);
  }
  lVar5 = param_1[3];
  uVar28 = (ulonglong)*(ushort *)(lVar5 + 0x3d2);
  lVar31 = uVar28 - param_2;
  if (uVar28 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_140108f40("assertion failed: old_left_len >= count",0x27,
                  &PTR_s__rustc_e408947bfd200af42db322daf_140142308);
  }
  *(short *)(lVar5 + 0x3d2) = (short)lVar31;
  *(short *)((longlong)_Src_00 + 0x3d2) = (short)uVar25;
  _Src = (void *)((longlong)_Src_00 + 0x168);
  memmove((void *)((longlong)_Src_00 + param_2 * 0x38 + 0x168),_Src,uVar23 * 0x38);
  memmove((void *)(param_2 * 0x20 + (longlong)_Src_00),_Src_00,(ulonglong)uVar4 << 5);
  lVar1 = lVar31 + 1;
  lVar29 = uVar28 - lVar1;
  if (lVar29 != param_2 - 1) {
                    /* WARNING: Subroutine does not return */
    FUN_140108f40(&DAT_1401421d0,0x28,&PTR_s__rustc_e408947bfd200af42db322daf_1401421f8);
  }
  _Size = lVar29 * 0x38;
  memcpy(_Src,(void *)(lVar1 * 0x38 + lVar5 + 0x168),_Size);
  uVar28 = (ulonglong)(uint)((int)lVar29 << 5);
  memcpy(_Src_00,(void *)((ulonglong)(uint)((int)lVar1 << 5) + lVar5),uVar28);
  lVar29 = lVar31 * 0x38;
  uVar32 = (ulonglong)(uint)((int)lVar31 << 5);
  puVar2 = (undefined8 *)(lVar5 + uVar32);
  uVar8 = *puVar2;
  uVar9 = puVar2[1];
  puVar2 = (undefined8 *)(lVar5 + 0x10 + uVar32);
  uVar10 = *puVar2;
  uVar11 = puVar2[1];
  lVar31 = *param_1;
  lVar30 = param_1[2] * 0x38;
  lVar27 = param_1[2] * 0x20;
  uVar6 = *(undefined8 *)(lVar31 + 0x198 + lVar30);
  puVar2 = (undefined8 *)(lVar31 + 0x168 + lVar30);
  uVar12 = *puVar2;
  uVar13 = puVar2[1];
  puVar2 = (undefined8 *)(lVar31 + 0x178 + lVar30);
  uVar14 = *puVar2;
  uVar15 = puVar2[1];
  puVar2 = (undefined8 *)(lVar31 + 0x188 + lVar30);
  uVar16 = *puVar2;
  uVar17 = puVar2[1];
  uVar7 = *(undefined8 *)(lVar5 + 0x198 + lVar29);
  puVar2 = (undefined8 *)(lVar5 + 0x168 + lVar29);
  uVar18 = puVar2[1];
  puVar3 = (undefined8 *)(lVar5 + 0x178 + lVar29);
  uVar19 = *puVar3;
  uVar20 = puVar3[1];
  puVar3 = (undefined8 *)(lVar5 + 0x188 + lVar29);
  uVar21 = *puVar3;
  uVar22 = puVar3[1];
  puVar3 = (undefined8 *)(lVar31 + 0x168 + lVar30);
  *puVar3 = *puVar2;
  puVar3[1] = uVar18;
  *(undefined8 *)(lVar31 + 0x198 + lVar30) = uVar7;
  puVar2 = (undefined8 *)(lVar31 + 0x188 + lVar30);
  *puVar2 = uVar21;
  puVar2[1] = uVar22;
  puVar2 = (undefined8 *)(lVar31 + 0x178 + lVar30);
  *puVar2 = uVar19;
  puVar2[1] = uVar20;
  uVar7 = *(undefined8 *)(lVar31 + lVar27);
  uVar18 = ((undefined8 *)(lVar31 + lVar27))[1];
  puVar2 = (undefined8 *)(lVar31 + 0x10 + lVar27);
  uVar19 = *puVar2;
  uVar20 = puVar2[1];
  puVar2 = (undefined8 *)(lVar31 + 0x10 + lVar27);
  *puVar2 = uVar10;
  puVar2[1] = uVar11;
  *(undefined8 *)(lVar31 + lVar27) = uVar8;
  ((undefined8 *)(lVar31 + lVar27))[1] = uVar9;
  *(undefined8 *)((longlong)_Src_00 + _Size + 0x198) = uVar6;
  puVar2 = (undefined8 *)((longlong)_Src_00 + _Size + 0x188);
  *puVar2 = uVar16;
  puVar2[1] = uVar17;
  puVar2 = (undefined8 *)((longlong)_Src_00 + _Size + 0x178);
  *puVar2 = uVar14;
  puVar2[1] = uVar15;
  *(undefined8 *)((longlong)_Src + _Size) = uVar12;
  ((undefined8 *)((longlong)_Src + _Size))[1] = uVar13;
  puVar2 = (undefined8 *)((longlong)_Src_00 + uVar28 + 0x10);
  *puVar2 = uVar19;
  puVar2[1] = uVar20;
  *(undefined8 *)((longlong)_Src_00 + uVar28) = uVar7;
  ((undefined8 *)((longlong)_Src_00 + uVar28))[1] = uVar18;
  if (param_1[4] == 0) {
    if (param_1[6] != 0) goto LAB_1400e9569;
  }
  else {
    if (param_1[6] == 0) {
LAB_1400e9569:
                    /* WARNING: Subroutine does not return */
      FUN_140108f40("internal error: entered unreachable code",0x28,
                    &PTR_s__rustc_e408947bfd200af42db322daf_140142320);
    }
    memmove((void *)((longlong)_Src_00 + param_2 * 8 + 0x3d8),(void *)((longlong)_Src_00 + 0x3d8),
            uVar23 * 8 + 8);
    memcpy((void *)((longlong)_Src_00 + 0x3d8),(void *)(lVar1 * 8 + 0x3d8 + lVar5),param_2 * 8);
    uVar26 = (int)param_2 + (uint)uVar4 + 1;
    uVar23 = (ulonglong)(uVar26 & 3);
    if (uVar25 < 3) {
      uVar25 = 0;
    }
    else {
      uVar25 = 0;
      do {
        lVar5 = *(longlong *)((longlong)_Src_00 + uVar25 * 8 + 0x3d8);
        *(void **)(lVar5 + 0x160) = _Src_00;
        sVar24 = (short)uVar25;
        *(short *)(lVar5 + 0x3d0) = sVar24;
        lVar5 = *(longlong *)((longlong)_Src_00 + uVar25 * 8 + 0x3e0);
        *(void **)(lVar5 + 0x160) = _Src_00;
        *(short *)(lVar5 + 0x3d0) = sVar24 + 1;
        lVar5 = *(longlong *)((longlong)_Src_00 + uVar25 * 8 + 1000);
        *(void **)(lVar5 + 0x160) = _Src_00;
        *(short *)(lVar5 + 0x3d0) = sVar24 + 2;
        lVar5 = *(longlong *)((longlong)_Src_00 + uVar25 * 8 + 0x3f0);
        uVar25 = uVar25 + 4;
        *(void **)(lVar5 + 0x160) = _Src_00;
        *(short *)(lVar5 + 0x3d0) = sVar24 + 3;
      } while (uVar25 != (uVar26 & 0x3c));
    }
    for (; uVar23 != 0; uVar23 = uVar23 - 1) {
      lVar5 = *(longlong *)((longlong)_Src_00 + uVar25 * 8 + 0x3d8);
      *(void **)(lVar5 + 0x160) = _Src_00;
      *(short *)(lVar5 + 0x3d0) = (short)uVar25;
      uVar25 = uVar25 + 1;
    }
  }
  return;
}


