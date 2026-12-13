// FUN_140016ec0 @ 140016ec0 size=184
// matched: assertion failed: old_event_handler.is_none()C:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\tao-0.37.1\src\platform_impl\windows\event_loop\runner.rs

/* matched: assertion failed:
   old_event_handler.is_none()C:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\tao-0.37.1\src\platform_impl\windows\event_loop\runner.rs
    */

void FUN_140016ec0(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  
  FUN_140042870();
  puVar9 = thunk_FUN_140077870(0x58,8);
  if (puVar9 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_14009e670(8,0x58);
  }
  puVar9[10] = param_2[10];
  uVar2 = param_2[9];
  puVar9[8] = param_2[8];
  puVar9[9] = uVar2;
  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  uVar6 = param_2[4];
  uVar7 = param_2[5];
  uVar8 = param_2[7];
  puVar9[6] = param_2[6];
  puVar9[7] = uVar8;
  puVar9[4] = uVar6;
  puVar9[5] = uVar7;
  puVar9[2] = uVar4;
  puVar9[3] = uVar5;
  *puVar9 = uVar2;
  puVar9[1] = uVar3;
  lVar1 = *(longlong *)(param_1 + 0x20);
  *(undefined8 **)(param_1 + 0x20) = puVar9;
  *(undefined ***)(param_1 + 0x28) = &PTR_FUN_1400a1388;
  if (lVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_14009eca0("assertion failed: old_event_handler.is_none()C:\\actions-runner\\_work\\_temp\\egl-build\\cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tao-0.37.1\\src\\platform_impl\\windows\\event_loop\\runner.rs"
                  ,0x2d,&DAT_1400a1478);
  }
  return;
}


