// FUN_1400e25d0 @ 1400e25d0 size=474
// matched: overflow when subtracting durations/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\time.rs

/* matched: overflow when subtracting
   durations/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\time.rs */

ulonglong FUN_1400e25d0(ulonglong *param_1,ulonglong param_2,uint param_3)

{
  bool bVar1;
  BOOL BVar2;
  DWORD DVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong local_38;
  LARGE_INTEGER local_30;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  if (DAT_14018caa0 == 0) {
    local_30.QuadPart = 0;
    BVar2 = QueryPerformanceFrequency(&local_30);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      local_38 = (ulonglong)DVar3 << 0x20 | 2;
                    /* WARNING: Subroutine does not return */
      FUN_140108c50("called `Result::unwrap()` on an `Err` value",0x2b,&local_38,&PTR_FUN_140141f00,
                    &PTR_s__rustc_e408947bfd200af42db322daf_1401406c0);
    }
    DAT_14018caa0 = local_30.QuadPart;
    if (local_30.QuadPart == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_140108cb0(&PTR_s__rustc_e408947bfd200af42db322daf_140140690);
    }
  }
  if (DAT_14018caa0 < 0x3b9aca01) {
    uVar5 = (uint)(1000000000 / (DAT_14018caa0 & 0xffffffff));
  }
  else {
    uVar5 = 0;
  }
  uVar7 = uVar5 + 0xc4653600;
  if (DAT_14018caa0 >= 2) {
    uVar7 = uVar5;
  }
  uVar4 = *param_1;
  uVar5 = (uint)param_1[1];
  bVar1 = uVar4 < param_2;
  if (param_2 == uVar4) {
    bVar1 = uVar5 < param_3;
  }
  if (bVar1) {
    uVar8 = param_2 - uVar4;
    if (param_2 < uVar4) {
LAB_1400e274c:
                    /* WARNING: Subroutine does not return */
      FUN_140108bf0("overflow when subtracting durations",0x23,
                    &PTR_s__rustc_e408947bfd200af42db322daf_140140748);
    }
    if (param_3 < uVar5) {
      if (uVar8 == 0) goto LAB_1400e274c;
      uVar8 = uVar8 - 1;
      uVar9 = (param_3 + 1000000000) - uVar5;
    }
    else {
      uVar9 = param_3 - uVar5;
    }
    if (999999999 < uVar9) {
      if (uVar8 == 0xffffffffffffffff) goto LAB_1400e2734;
      uVar8 = uVar8 + 1;
      uVar9 = uVar9 + 0xc4653600;
    }
    uVar6 = (ulonglong)(DAT_14018caa0 < 2);
    bVar1 = uVar8 <= uVar6;
    if (uVar8 == uVar6) {
      bVar1 = uVar9 <= uVar7;
    }
    if (bVar1) {
      return 0;
    }
  }
  if (param_2 <= uVar4) {
    uVar4 = uVar4 - param_2;
    if (uVar5 < param_3) {
      if (uVar4 == 0) {
        return 0;
      }
      uVar4 = uVar4 - 1;
      uVar5 = uVar5 + 1000000000;
    }
    if (999999999 < uVar5 - param_3) {
      if (uVar4 == 0xffffffffffffffff) {
LAB_1400e2734:
                    /* WARNING: Subroutine does not return */
        FUN_140108bf0("overflow in Duration::new",0x19,
                      &PTR_s__rustc_e408947bfd200af42db322daf_140141e30);
      }
      uVar4 = uVar4 + 1;
    }
  }
  return uVar4;
}


