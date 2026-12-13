// FUN_140076a80 @ 140076a80 size=118
// matched: TryFromIntErrorallocation failedC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\windows-strings-0.5.1\src\hstring_header.rs

/* matched: TryFromIntErrorallocation
   failedC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\windows-strings-0.5.1\src\hstring_header.rs
    */

undefined8 * FUN_140076a80(uint param_1)

{
  HANDLE hHeap;
  undefined8 *puVar1;
  
  if (param_1 == 0) {
    return (undefined8 *)0x0;
  }
  hHeap = GetProcessHeap();
  puVar1 = HeapAlloc(hHeap,0,(ulonglong)param_1 * 2 + 0x20);
  if (puVar1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_14009ecc0("allocation failedC:\\actions-runner\\_work\\_temp\\egl-build\\cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\windows-strings-0.5.1\\src\\hstring_header.rs"
                  ,0x23,&DAT_1400d3cd0);
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(uint *)((longlong)puVar1 + 4) = param_1;
  *(undefined4 *)(puVar1 + 3) = 1;
  puVar1[2] = (longlong)puVar1 + 0x1c;
  return puVar1;
}


