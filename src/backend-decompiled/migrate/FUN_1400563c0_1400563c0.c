// FUN_1400563c0 @ 1400563c0 size=92
// matched: internal error: entered unreachable codeSetting a menu on a child window is unsupportedC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\tao-0.37.1\src\platform_impl\windows\window.rs

/* matched: internal error: entered unreachable codeSetting a menu on a child window is
   unsupportedC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\tao-0.37.1\src\platform_impl\windows\window.rs
    */

bool FUN_1400563c0(longlong *param_1,ulonglong param_2)

{
  longlong *plVar1;
  byte bVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  plVar1 = (longlong *)param_1[1];
  if (*param_1 == 0) {
    uVar4 = FUN_140068480(plVar1,param_2,1000000000);
    bVar2 = (byte)uVar4;
  }
  else if ((int)*param_1 == 1) {
    uVar3 = FUN_14003b8a0((longlong)plVar1);
    bVar2 = (byte)uVar3;
  }
  else {
    uVar4 = FUN_140042f90((char *)plVar1,param_2,1000000000);
    bVar2 = (byte)uVar4;
  }
  if (bVar2 != 2 && (bVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140108f40("internal error: entered unreachable code",0x28,
                  &PTR_s__rustc_e408947bfd200af42db322daf_14010e950);
  }
  return bVar2 != 2;
}


