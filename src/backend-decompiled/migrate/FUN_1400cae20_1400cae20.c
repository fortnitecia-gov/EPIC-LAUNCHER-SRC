// FUN_1400cae20 @ 1400cae20 size=69
// matched: Object has been over-released.C:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\windows-core-0.62.2\src\imp\ref_count.rs

/* matched: Object has been
   over-released.C:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\windows-core-0.62.2\src\imp\ref_count.rs
    */

void FUN_1400cae20(int *param_1)

{
  int iVar1;
  
  LOCK();
  iVar1 = *param_1;
  *param_1 = *param_1 + -1;
  UNLOCK();
  iVar1 = iVar1 + -1;
  if (0 < iVar1 == iVar1 < 0) {
    return;
  }
  if ((char)((0 < iVar1) - (iVar1 < 0)) != '\x01') {
                    /* WARNING: Subroutine does not return */
    FUN_140108f60("Object has been over-released.C:\\actions-runner\\_work\\_temp\\egl-build\\cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\windows-core-0.62.2\\src\\imp\\ref_count.rs"
                  ,0x3d,&DAT_14013efd0);
  }
  return;
}


