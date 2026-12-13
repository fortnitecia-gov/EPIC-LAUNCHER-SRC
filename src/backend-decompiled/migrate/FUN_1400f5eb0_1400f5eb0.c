// FUN_1400f5eb0 @ 1400f5eb0 size=1611
// matched: falsetrue00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899-/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\fmt\num.rs

/* matched:
   falsetrue00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899-/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\fmt\num.rs
    */

ulonglong FUN_1400f5eb0(ulonglong param_1,ulonglong param_2,longlong param_3,ulonglong param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  ulonglong uVar21;
  uint uVar22;
  ulonglong uVar23;
  uint uVar24;
  ulonglong uVar25;
  int iVar26;
  int iVar27;
  ulonglong uVar28;
  
  if (param_1 == 0 && param_2 == 0) {
    uVar21 = param_4 - 1;
    if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_140108d80(0xffffffffffffffff,0,&PTR_DAT_140145810);
    }
    *(undefined1 *)(param_3 + uVar21) = 0x30;
  }
  else {
    if (param_2 < (param_1 < 10000000000000000)) {
      uVar21 = 0x27;
    }
    else {
      auVar6._8_8_ = 0;
      auVar6._0_8_ = param_1;
      auVar18._8_8_ = 0;
      auVar18._0_8_ = SUB168(auVar6 * ZEXT816(0xd30baf9a1e626a6d),8);
      auVar7._8_8_ = 0;
      auVar7._0_8_ = param_2;
      auVar18 = auVar7 * ZEXT816(0xd30baf9a1e626a6d) + auVar18;
      uVar28 = auVar18._8_8_;
      auVar8._8_8_ = 0;
      auVar8._0_8_ = param_1;
      uVar23 = SUB168(auVar8 * ZEXT816(0x39a5652fb1137856),8);
      uVar21 = (ulonglong)CARRY8(SUB168(auVar8 * ZEXT816(0x39a5652fb1137856),0),auVar18._0_8_);
      uVar25 = uVar23 + uVar28;
      auVar19[8] = CARRY8(uVar23,uVar28) || CARRY8(uVar25,uVar21);
      auVar19._0_8_ = uVar25 + uVar21;
      auVar19._9_7_ = 0;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = param_2;
      auVar19 = auVar9 * ZEXT816(0x39a5652fb1137856) + auVar19;
      uVar25 = auVar19._8_8_;
      uVar23 = auVar19._0_8_ >> 0x33 | uVar25 << 0xd;
      uVar21 = uVar23 * -10000000000000000 + param_1;
      if (param_4 < 0x24) {
                    /* WARNING: Subroutine does not return */
        FUN_140108d80(0x23,param_4,&PTR_DAT_140145918);
      }
      iVar26 = (int)(uVar21 / 10000);
      iVar27 = (int)uVar21 + iVar26 * -10000;
      uVar24 = (uint)(iVar27 * 0x147b) >> 0x13;
      *(undefined *)(param_3 + 0x23) = (&DAT_1401456f9)[(ulonglong)uVar24 * 2];
      if (param_4 == 0x24) {
                    /* WARNING: Subroutine does not return */
        FUN_140108d80(0x24,0x24,&PTR_DAT_140145930);
      }
      *(undefined *)(param_3 + 0x24) = (&DAT_1401456fa)[(ulonglong)uVar24 * 2];
      if (param_4 < 0x26) {
                    /* WARNING: Subroutine does not return */
        FUN_140108d80(0x25,param_4,&PTR_DAT_140145948);
      }
      uVar28 = (ulonglong)(iVar27 + uVar24 * -100 & 0xffff);
      *(undefined *)(param_3 + 0x25) = (&DAT_1401456f9)[uVar28 * 2];
      if (param_4 == 0x26) {
                    /* WARNING: Subroutine does not return */
        FUN_140108d80(0x26,0x26,&PTR_DAT_140145960);
      }
      uVar25 = uVar25 >> 0x33;
      *(undefined *)(param_3 + 0x26) = (&DAT_1401456fa)[uVar28 * 2];
      auVar10._8_8_ = 0;
      auVar10._0_8_ = uVar21 / 10000;
      iVar26 = iVar26 + (SUB164(auVar10 * ZEXT816(0xd1b71758e2197),8) >> 1) * -10000;
      uVar24 = (uint)(iVar26 * 0x147b) >> 0x13;
      *(uint *)(param_3 + 0x1f) =
           CONCAT22(*(undefined2 *)
                     (&DAT_1401456f9 + (ulonglong)(iVar26 + uVar24 * -100 & 0xffff) * 2),
                    *(undefined2 *)(&DAT_1401456f9 + (ulonglong)uVar24 * 2));
      auVar11._8_8_ = 0;
      auVar11._0_8_ = uVar21 / 100000000;
      iVar27 = (int)(uVar21 / 100000000) + SUB164(auVar11 * ZEXT816(0x68db8bac710cc),8) * -10000;
      uVar24 = (uint)(iVar27 * 0x147b) >> 0x13;
      *(uint *)(param_3 + 0x1b) =
           CONCAT22(*(undefined2 *)
                     (&DAT_1401456f9 + (ulonglong)(iVar27 + uVar24 * -100 & 0xffff) * 2),
                    *(undefined2 *)(&DAT_1401456f9 + (ulonglong)uVar24 * 2));
      iVar27 = (int)(uVar21 / 1000000000000) + (int)((uVar21 / 1000000000000) / 10000) * -10000;
      uVar24 = (uint)(iVar27 * 0x147b) >> 0x13;
      *(uint *)(param_3 + 0x17) =
           CONCAT22(*(undefined2 *)
                     (&DAT_1401456f9 + (ulonglong)(iVar27 + uVar24 * -100 & 0xffff) * 2),
                    *(undefined2 *)(&DAT_1401456f9 + (ulonglong)uVar24 * 2));
      if (uVar25 < (uVar23 < 10000000000000000)) {
        uVar21 = 0x17;
        param_1 = uVar23;
      }
      else {
        auVar12._8_8_ = 0;
        auVar12._0_8_ = uVar23;
        uVar28 = SUB168(auVar12 * ZEXT816(0xd30baf9a1e626a6d),8);
        auVar13._8_8_ = 0;
        auVar13._0_8_ = uVar25;
        uVar21 = SUB168(auVar13 * ZEXT816(0xd30baf9a1e626a6d),0);
        auVar14._8_8_ = 0;
        auVar14._0_8_ = uVar23;
        auVar20._8_8_ = 0;
        auVar20._0_8_ =
             SUB168(auVar14 * ZEXT816(0x39a5652fb1137856),8) +
             SUB168(auVar13 * ZEXT816(0xd30baf9a1e626a6d),8) + (ulonglong)CARRY8(uVar21,uVar28) +
             (ulonglong)CARRY8(SUB168(auVar14 * ZEXT816(0x39a5652fb1137856),0),uVar21 + uVar28);
        auVar15._8_8_ = 0;
        auVar15._0_8_ = uVar25;
        auVar20 = auVar15 * ZEXT816(0x39a5652fb1137856) + auVar20;
        param_1 = auVar20._8_8_ * 0x2000 | auVar20._0_8_ >> 0x33;
        uVar23 = param_1 * -10000000000000000 + uVar23;
        iVar27 = (int)(uVar23 / 10000);
        uVar22 = (int)uVar23 + iVar27 * -10000;
        uVar24 = (uVar22 & 0xffff) / 100;
        uVar3 = *(undefined2 *)(&DAT_1401456f9 + (ulonglong)uVar24 * 2);
        uVar1 = *(undefined2 *)(&DAT_1401456f9 + (ulonglong)(uVar22 + uVar24 * -100 & 0xffff) * 2);
        auVar16._8_8_ = 0;
        auVar16._0_8_ = uVar23 / 10000;
        iVar27 = iVar27 + (SUB164(auVar16 * ZEXT816(0xd1b71758e2197),8) >> 1) * -10000;
        uVar24 = (uint)(iVar27 * 0x147b) >> 0x13;
        uVar4 = *(undefined2 *)(&DAT_1401456f9 + (ulonglong)uVar24 * 2);
        uVar2 = *(undefined2 *)(&DAT_1401456f9 + (ulonglong)(iVar27 + uVar24 * -100 & 0xffff) * 2);
        auVar17._8_8_ = 0;
        auVar17._0_8_ = uVar23 / 100000000;
        iVar26 = (int)(uVar23 / 100000000) + SUB164(auVar17 * ZEXT816(0x68db8bac710cc),8) * -10000;
        uVar22 = (uint)(iVar26 * 0x147b) >> 0x13;
        iVar27 = (int)(uVar23 / 1000000000000) + (int)((uVar23 / 1000000000000) / 10000) * -10000;
        uVar24 = (uint)(iVar27 * 0x147b) >> 0x13;
        *(ulonglong *)(param_3 + 7) =
             CONCAT44(CONCAT22(*(undefined2 *)
                                (&DAT_1401456f9 + (ulonglong)(iVar26 + uVar22 * -100 & 0xffff) * 2),
                               *(undefined2 *)(&DAT_1401456f9 + (ulonglong)uVar22 * 2)),
                      CONCAT22(*(undefined2 *)
                                (&DAT_1401456f9 + (ulonglong)(iVar27 + uVar24 * -100 & 0xffff) * 2),
                               *(undefined2 *)(&DAT_1401456f9 + (ulonglong)uVar24 * 2)));
        *(ulonglong *)(param_3 + 0xf) = CONCAT44(CONCAT22(uVar1,uVar3),CONCAT22(uVar2,uVar4));
        uVar21 = 7;
      }
    }
    if (999 < param_1) {
      uVar25 = uVar21 - 2;
      uVar23 = param_1;
      do {
        uVar21 = uVar25;
        if (param_4 <= uVar21 - 2) {
                    /* WARNING: Subroutine does not return */
          FUN_140108d80(uVar21 - 2,param_4,&PTR_DAT_140145878);
        }
        param_1 = uVar23 / 10000;
        iVar27 = (int)uVar23 + (int)param_1 * -10000;
        uVar24 = (uint)(iVar27 * 0x147b) >> 0x13;
        *(undefined *)(param_3 + -2 + uVar21) = (&DAT_1401456f9)[(ulonglong)uVar24 * 2];
        if (param_4 <= uVar21 - 1) {
                    /* WARNING: Subroutine does not return */
          FUN_140108d80(uVar21 - 1,param_4,&PTR_DAT_140145890);
        }
        *(undefined *)(param_3 + -1 + uVar21) = (&DAT_1401456fa)[(ulonglong)uVar24 * 2];
        if (param_4 <= uVar21) {
                    /* WARNING: Subroutine does not return */
          FUN_140108d80(uVar21,param_4,&PTR_DAT_1401458a8);
        }
        uVar25 = (ulonglong)(iVar27 + uVar24 * -100 & 0xffff);
        *(undefined *)(param_3 + uVar21) = (&DAT_1401456f9)[uVar25 * 2];
        if (param_4 <= uVar21 + 1) {
                    /* WARNING: Subroutine does not return */
          FUN_140108d80(uVar21 + 1,param_4,&PTR_DAT_1401458c0);
        }
        *(undefined *)(param_3 + 1 + uVar21) = (&DAT_1401456fa)[uVar25 * 2];
        bVar5 = 9999999 < uVar23;
        uVar25 = uVar21 - 4;
        uVar23 = param_1;
      } while (bVar5);
      uVar21 = uVar21 - 2;
    }
    if (9 < param_1) {
      uVar25 = uVar21 - 2;
      if (param_4 <= uVar25) {
                    /* WARNING: Subroutine does not return */
        FUN_140108d80(uVar25,param_4,&PTR_DAT_140145830);
      }
      iVar27 = (int)param_1;
      uVar24 = ((uint)(param_1 >> 2) & 0xffff) * 0x147b >> 0x11;
      param_1 = (ulonglong)uVar24;
      uVar23 = (ulonglong)(iVar27 + uVar24 * -100 & 0xffff);
      *(undefined *)(param_3 + -2 + uVar21) = (&DAT_1401456f9)[uVar23 * 2];
      uVar21 = uVar21 - 1;
      if (param_4 <= uVar21) {
                    /* WARNING: Subroutine does not return */
        FUN_140108d80(uVar21,param_4,&PTR_DAT_140145848);
      }
      *(undefined *)(param_3 + uVar21) = (&DAT_1401456fa)[uVar23 * 2];
      uVar21 = uVar25;
    }
    if (param_1 != 0) {
      uVar21 = uVar21 - 1;
      if (param_4 <= uVar21) {
                    /* WARNING: Subroutine does not return */
        FUN_140108d80(uVar21,param_4,&PTR_DAT_140145860);
      }
      *(undefined *)(param_3 + uVar21) = (&DAT_1401456fa)[param_1 * 2];
    }
  }
  return uVar21;
}


