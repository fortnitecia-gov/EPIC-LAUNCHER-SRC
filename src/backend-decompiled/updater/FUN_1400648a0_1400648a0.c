// FUN_1400648a0 @ 1400648a0 size=106
// matched: Unexpected GetClientRect failure: please report this error to tauri-apps/taoC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\tao-0.37.1\src\platform_impl\windows\util.rs

/* matched: Unexpected GetClientRect failure: please report this error to
   tauri-apps/taoC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\tao-0.37.1\src\platform_impl\windows\util.rs
    */

undefined8 * FUN_1400648a0(undefined8 *param_1,HWND param_2)

{
  BOOL BVar1;
  LPRECT lpRect;
  tagRECT local_28;
  longlong local_18;
  int local_10;
  
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  lpRect = &local_28;
  BVar1 = GetClientRect(param_2,lpRect);
  local_10 = (int)lpRect;
  if (BVar1 == 0) {
    local_18 = FUN_140076b70();
    if (local_10 != 0) {
      FUN_140064210(&local_18);
                    /* WARNING: Subroutine does not return */
      FUN_14009ecc0("Unexpected GetClientRect failure: please report this error to tauri-apps/taoC:\\actions-runner\\_work\\_temp\\egl-build\\cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tao-0.37.1\\src\\platform_impl\\windows\\util.rs"
                    ,0x99,&DAT_1400ca4b0);
    }
  }
  *param_1 = local_28._0_8_;
  param_1[1] = local_28._8_8_;
  return param_1;
}


