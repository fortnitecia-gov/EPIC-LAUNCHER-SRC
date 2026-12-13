// FUN_14008ee10 @ 14008ee10 size=438
// matched: 00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899-/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\fmt\num.rs

/* matched:
   00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899-/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\fmt\num.rs
    */

void FUN_14008ee10(uint param_1,longlong param_2,ulonglong param_3)

{
  bool bVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  longlong lVar8;
  
  uVar4 = param_3;
  uVar5 = param_1;
  if (999 < param_1) {
    lVar8 = param_2 + -1;
    lVar3 = 0;
    uVar7 = param_1;
    do {
      uVar2 = (param_3 + lVar3) - 4;
      if (param_3 <= uVar2) goto LAB_14008ef9c;
      uVar5 = uVar7 / 10000;
      uVar4 = (ulonglong)((uVar7 % 10000) / 100);
      *(undefined *)(lVar8 + -3 + param_3) = (&DAT_1400d8c90)[uVar4 * 2];
      uVar2 = (param_3 + lVar3) - 3;
      if (param_3 <= uVar2) goto LAB_14008ef9c;
      *(undefined *)(lVar8 + -2 + param_3) = (&DAT_1400d8c91)[uVar4 * 2];
      uVar2 = (param_3 + lVar3) - 2;
      if (param_3 <= uVar2) goto LAB_14008ef9c;
      uVar4 = (ulonglong)((uVar7 % 10000) % 100);
      *(undefined *)(lVar8 + -1 + param_3) = (&DAT_1400d8c90)[uVar4 * 2];
      uVar2 = (param_3 + lVar3) - 1;
      if (param_3 <= uVar2) goto LAB_14008ef9c;
      *(undefined *)(lVar8 + param_3) = (&DAT_1400d8c91)[uVar4 * 2];
      lVar3 = lVar3 + -4;
      lVar8 = lVar8 + -4;
      bVar1 = 9999999 < uVar7;
      uVar7 = uVar7 / 10000;
    } while (bVar1);
    uVar4 = lVar3 + param_3;
  }
  if (9 < uVar5) {
    uVar2 = uVar4 - 2;
    if (param_3 <= uVar2) goto LAB_14008ef9c;
    uVar7 = (uVar5 & 0xffff) / 100;
    uVar6 = (ulonglong)(uVar5 + uVar7 * -100 & 0xffff);
    *(undefined *)(param_2 + -2 + uVar4) = (&DAT_1400d8c90)[uVar6 * 2];
    uVar4 = uVar4 - 1;
    if (param_3 <= uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_14009eae0(uVar4,param_3,&PTR_s__rustc_e408947bfd200af42db322daf_1400d8da8);
    }
    *(undefined *)(param_2 + uVar4) = (&DAT_1400d8c91)[uVar6 * 2];
    uVar4 = uVar2;
    uVar5 = uVar7;
  }
  if ((param_1 == 0) || (uVar5 != 0)) {
    uVar2 = uVar4 - 1;
    if (param_3 <= uVar2) {
LAB_14008ef9c:
                    /* WARNING: Subroutine does not return */
      FUN_14009eae0(uVar2,param_3,&PTR_s__rustc_e408947bfd200af42db322daf_1400d8da8);
    }
    *(undefined *)(param_2 + uVar2) = (&DAT_1400d8c91)[(ulonglong)(uVar5 & 0xf) * 2];
  }
  return;
}


