// FUN_14009a2f0 @ 14009a2f0 size=231
// matched: send over mpsc channelC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\webview2-com-0.39.1\src\callback.rs

/* matched: send over mpsc
   channelC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\webview2-com-0.39.1\src\callback.rs
    */

void FUN_14009a2f0(longlong *param_1,longlong param_2,uint param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong local_60;
  undefined8 local_58;
  int local_50;
  longlong local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  longlong *local_18;
  undefined8 local_10;
  
  local_10 = 0xfffffffffffffffe;
  uVar3 = (ulonglong)param_3;
  lVar2 = param_1[3];
  uStack_40 = CONCAT44(uStack_40._4_4_,param_3);
  local_38 = *param_4;
  uStack_30 = param_4[1];
  local_28 = param_4[2];
  local_48 = param_2;
  local_18 = param_1;
  uVar1 = FUN_14009fa40((LPVOID)param_1[2],lVar2,param_2,param_3,(undefined4 *)&local_38);
  if ((int)lVar2 == 0) {
    local_60 = 0x8000000000000004;
  }
  else {
    local_60 = 0x8000000000000000;
    local_58 = uVar1;
    local_50 = (int)lVar2;
  }
  FUN_14009ebe0(&local_78,local_18,&local_60,uVar3);
  if (local_78 != -0x7ffffffffffffffb) {
    local_38 = local_68;
    local_48 = local_78;
    uStack_40 = uStack_70;
                    /* WARNING: Subroutine does not return */
    FUN_140108c50("send over mpsc channel",0x16,&local_48,&PTR_FUN_14012f420,
                  &PTR_s_C__actions_runner__work__temp_eg_14012f408);
  }
  FUN_14009f1a0(local_18);
  return;
}


