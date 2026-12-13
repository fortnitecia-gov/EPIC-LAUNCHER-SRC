// FUN_1400818c0 @ 1400818c0 size=475
// matched: overflow when subtracting durations/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\time.rs

/* matched: overflow when subtracting
   durations/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\time.rs */

ulonglong FUN_1400818c0(ulonglong *param_1,ulonglong param_2,uint param_3)

{
  code *pcVar1;
  bool bVar2;
  BOOL BVar3;
  DWORD DVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong local_38;
  LARGE_INTEGER local_30;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  if (DAT_140103a00 == 0) {
    local_30.QuadPart = 0;
    BVar3 = QueryPerformanceFrequency(&local_30);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      local_38 = (ulonglong)DVar4 << 0x20 | 2;
                    /* WARNING: Subroutine does not return */
      FUN_14009e9b0("called `Result::unwrap()` on an `Err` value",0x2b,&local_38,&PTR_FUN_1400d62d8,
                    &PTR_s__rustc_e408947bfd200af42db322daf_1400d4f90);
    }
    DAT_140103a00 = local_30.QuadPart;
    if (local_30.QuadPart == 0) {
      FUN_14009ea10(&PTR_s__rustc_e408947bfd200af42db322daf_1400d4f60);
      pcVar1 = (code *)swi(3);
      uVar5 = (*pcVar1)();
      return uVar5;
    }
  }
  if (DAT_140103a00 < 0x3b9aca01) {
    uVar6 = (uint)(1000000000 / (DAT_140103a00 & 0xffffffff));
  }
  else {
    uVar6 = 0;
  }
  uVar8 = uVar6 + 0xc4653600;
  if (DAT_140103a00 >= 2) {
    uVar8 = uVar6;
  }
  uVar5 = *param_1;
  uVar6 = (uint)param_1[1];
  bVar2 = uVar5 < param_2;
  if (param_2 == uVar5) {
    bVar2 = uVar6 < param_3;
  }
  if (bVar2) {
    uVar9 = param_2 - uVar5;
    if (param_2 < uVar5) {
LAB_140081a3c:
                    /* WARNING: Subroutine does not return */
      FUN_14009e950("overflow when subtracting durations",0x23,
                    &PTR_s__rustc_e408947bfd200af42db322daf_1400d5018);
    }
    if (param_3 < uVar6) {
      if (uVar9 == 0) goto LAB_140081a3c;
      uVar9 = uVar9 - 1;
      uVar10 = (param_3 + 1000000000) - uVar6;
    }
    else {
      uVar10 = param_3 - uVar6;
    }
    if (999999999 < uVar10) {
      if (uVar9 == 0xffffffffffffffff) goto LAB_140081a24;
      uVar9 = uVar9 + 1;
      uVar10 = uVar10 + 0xc4653600;
    }
    uVar7 = (ulonglong)(DAT_140103a00 < 2);
    bVar2 = uVar9 <= uVar7;
    if (uVar9 == uVar7) {
      bVar2 = uVar10 <= uVar8;
    }
    if (bVar2) {
      return 0;
    }
  }
  if (param_2 <= uVar5) {
    uVar5 = uVar5 - param_2;
    if (uVar6 < param_3) {
      if (uVar5 == 0) {
        return 0;
      }
      uVar5 = uVar5 - 1;
      uVar6 = uVar6 + 1000000000;
    }
    if (999999999 < uVar6 - param_3) {
      if (uVar5 == 0xffffffffffffffff) {
LAB_140081a24:
                    /* WARNING: Subroutine does not return */
        FUN_14009e950("overflow in Duration::new",0x19,
                      &PTR_s__rustc_e408947bfd200af42db322daf_1400d6208);
      }
      uVar5 = uVar5 + 1;
    }
  }
  return uVar5;
}


