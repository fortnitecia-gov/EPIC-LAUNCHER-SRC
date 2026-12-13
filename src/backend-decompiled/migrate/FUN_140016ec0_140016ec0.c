// FUN_140016ec0 @ 140016ec0 size=160
// matched: assertion failed: old_event_handler.is_none()C:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\tao-0.37.1\src\platform_impl\windows\event_loop\runner.rs

/* matched: assertion failed:
   old_event_handler.is_none()C:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\tao-0.37.1\src\platform_impl\windows\event_loop\runner.rs
    */

void FUN_140016ec0(longlong param_1,void *param_2)

{
  longlong lVar1;
  LPVOID _Dst;
  
  FUN_14006e5b0();
  _Dst = thunk_FUN_1400cbca0(0xb0,8);
  if (_Dst == (LPVOID)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_140108860(8,0xb0);
  }
  memcpy(_Dst,param_2,0xb0);
  lVar1 = *(longlong *)(param_1 + 0x20);
  *(LPVOID *)(param_1 + 0x20) = _Dst;
  *(undefined ***)(param_1 + 0x28) = &PTR_FUN_14010b7b8;
  if (lVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140108f40("assertion failed: old_event_handler.is_none()C:\\actions-runner\\_work\\_temp\\egl-build\\cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tao-0.37.1\\src\\platform_impl\\windows\\event_loop\\runner.rs"
                  ,0x2d,&DAT_14010b8a8);
  }
  return;
}


