// FUN_140056240 @ 140056240 size=319
// matched: internal error: entered unreachable codeSetting a menu on a child window is unsupportedC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\tao-0.37.1\src\platform_impl\windows\window.rs

/* matched: internal error: entered unreachable codeSetting a menu on a child window is
   unsupportedC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\tao-0.37.1\src\platform_impl\windows\window.rs
    */

undefined8 *
FUN_140056240(undefined8 *param_1,longlong *param_2,ulonglong *param_3,ulonglong param_4)

{
  longlong *plVar1;
  uint local_90 [2];
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  ulonglong uStack_30;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  plVar1 = (longlong *)param_2[1];
  if (*param_2 == 0) {
    local_58 = *param_3;
    uStack_50 = param_3[1];
    local_48 = param_3[2];
    uStack_40 = param_3[3];
    local_38 = param_3[4];
    uStack_30 = param_3[5];
    FUN_1400669a0((undefined8 *)local_90,plVar1,(longlong *)&local_58,param_4,1000000000);
  }
  else if ((int)*param_2 == 1) {
    local_58 = *param_3;
    uStack_50 = param_3[1];
    local_48 = param_3[2];
    uStack_40 = param_3[3];
    local_38 = param_3[4];
    uStack_30 = param_3[5];
    FUN_140039360((undefined8 *)local_90,(longlong)plVar1,(longlong *)&local_58);
  }
  else {
    local_58 = *param_3;
    uStack_50 = param_3[1];
    local_48 = param_3[2];
    uStack_40 = param_3[3];
    local_38 = param_3[4];
    uStack_30 = param_3[5];
    FUN_140040700((undefined8 *)local_90,(char *)plVar1,&local_58,param_4,1000000000);
  }
  if (local_90[0] == 2) {
    *param_1 = 0x8000000000000014;
  }
  else {
    if ((local_90[0] & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_140108f40("internal error: entered unreachable code",0x28,
                    &PTR_s__rustc_e408947bfd200af42db322daf_14010e950);
    }
    param_1[4] = uStack_68;
    param_1[5] = local_60;
    param_1[2] = uStack_78;
    param_1[3] = local_70;
    *param_1 = uStack_88;
    param_1[1] = local_80;
  }
  return param_1;
}


