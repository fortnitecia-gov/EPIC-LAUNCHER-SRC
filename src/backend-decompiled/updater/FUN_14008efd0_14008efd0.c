// FUN_14008efd0 @ 14008efd0 size=471
// matched: 00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899-/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\fmt\num.rs

/* matched:
   00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899-/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\fmt\num.rs
    */

void FUN_14008efd0(ulonglong param_1,longlong param_2,ulonglong param_3)

{
  bool bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  
  uVar5 = param_1;
  uVar8 = param_3;
  if (999 < param_1) {
    lVar6 = param_2 + -1;
    lVar7 = 0;
    uVar8 = param_1;
    do {
      uVar5 = (param_3 + lVar7) - 4;
      if (param_3 <= uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_14009eae0(uVar5,param_3,&PTR_s__rustc_e408947bfd200af42db322daf_1400d8da8);
      }
      uVar5 = uVar8 / 10000;
      iVar4 = (int)uVar8 + (int)uVar5 * -10000;
      uVar9 = (uint)(iVar4 * 0x147b) >> 0x13;
      *(undefined *)(lVar6 + -3 + param_3) = (&DAT_1400d8c90)[(ulonglong)uVar9 * 2];
      uVar2 = (param_3 + lVar7) - 3;
      if (param_3 <= uVar2) goto LAB_14008f168;
      *(undefined *)(lVar6 + -2 + param_3) = (&DAT_1400d8c91)[(ulonglong)uVar9 * 2];
      uVar2 = (param_3 + lVar7) - 2;
      if (param_3 <= uVar2) goto LAB_14008f168;
      uVar3 = (ulonglong)(iVar4 + uVar9 * -100 & 0xffff);
      *(undefined *)(lVar6 + -1 + param_3) = (&DAT_1400d8c90)[uVar3 * 2];
      uVar2 = (param_3 + lVar7) - 1;
      if (param_3 <= uVar2) goto LAB_14008f168;
      *(undefined *)(lVar6 + param_3) = (&DAT_1400d8c91)[uVar3 * 2];
      lVar7 = lVar7 + -4;
      lVar6 = lVar6 + -4;
      bVar1 = 9999999 < uVar8;
      uVar8 = uVar5;
    } while (bVar1);
    uVar8 = lVar7 + param_3;
  }
  if (9 < uVar5) {
    uVar2 = uVar8 - 2;
    if (param_3 <= uVar2) goto LAB_14008f168;
    iVar4 = (int)uVar5;
    uVar9 = ((uint)(uVar5 >> 2) & 0xffff) * 0x147b >> 0x11;
    uVar5 = (ulonglong)uVar9;
    uVar3 = (ulonglong)(iVar4 + uVar9 * -100 & 0xffff);
    *(undefined *)(param_2 + -2 + uVar8) = (&DAT_1400d8c90)[uVar3 * 2];
    uVar8 = uVar8 - 1;
    if (param_3 <= uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_14009eae0(uVar8,param_3,&PTR_s__rustc_e408947bfd200af42db322daf_1400d8da8);
    }
    *(undefined *)(param_2 + uVar8) = (&DAT_1400d8c91)[uVar3 * 2];
    uVar8 = uVar2;
  }
  if ((param_1 == 0) || (uVar5 != 0)) {
    uVar2 = uVar8 - 1;
    if (param_3 <= uVar2) {
LAB_14008f168:
                    /* WARNING: Subroutine does not return */
      FUN_14009eae0(uVar2,param_3,&PTR_s__rustc_e408947bfd200af42db322daf_1400d8da8);
    }
    *(undefined *)(param_2 + uVar2) = (&DAT_1400d8c91)[(ulonglong)((uint)uVar5 & 0xf) * 2];
  }
  return;
}


