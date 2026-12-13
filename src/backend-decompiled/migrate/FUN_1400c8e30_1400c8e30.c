// FUN_1400c8e30 @ 1400c8e30 size=726
// matched: C:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\windows-0.62.2\src\Windows\Win32\UI\Shell\mod.rs

/* matched:
   C:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\windows-0.62.2\src\Windows\Win32\UI\Shell\mod.rs
    */

ulonglong * FUN_1400c8e30(ulonglong *param_1,undefined *param_2,undefined *param_3)

{
  code *pcVar1;
  undefined **ppuVar2;
  code *pcVar3;
  code **local_100;
  code *local_f8;
  undefined **ppuStack_f0;
  code *local_e8;
  code *local_e0;
  code *local_d8;
  code *local_d0;
  code *local_c8;
  undefined **ppuStack_c0;
  code **local_b8;
  code *pcStack_b0;
  undefined **local_a8;
  code *local_a0;
  undefined **ppuStack_98;
  code *local_90;
  code **local_88;
  code *pcStack_80;
  undefined **local_78;
  code **local_68;
  code *pcStack_60;
  undefined **ppuStack_58;
  code *local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_d0 = (code *)param_3;
  local_68 = &local_c8;
  do {
    if (param_2 == param_3) goto LAB_1400c8f1f;
    local_d8 = (code *)(param_2 + 0x10);
    FUN_1400c7a30(&local_b8,&local_68,param_2);
    param_2 = param_2 + 0x10;
  } while (SBORROW8(0,(longlong)local_b8));
  local_78 = local_a8;
  local_88 = local_b8;
  pcStack_80 = pcStack_b0;
  local_a0 = (code *)FUN_14005a350((longlong)pcStack_b0,(longlong)local_a8,0x5c);
  local_68 = &local_a0;
  pcStack_60 = FUN_140065990;
  ppuStack_58 = &PTR_s_Epic_Games_Launcher_14013ec98;
  local_50 = FUN_140065990;
  FUN_1400f3af0((ulonglong *)&local_100,(ushort *)&DAT_14013eca8,(ulonglong)&local_68);
  FUN_1400383d0((longlong *)&local_88);
  local_c8 = local_f8;
  ppuStack_c0 = ppuStack_f0;
  if (SBORROW8(0,(longlong)local_100)) {
LAB_1400c8f1f:
    *param_1 = 0;
    param_1[1] = 8;
    param_1[2] = 0;
  }
  else {
    local_88 = local_100;
    pcStack_80 = local_f8;
    local_78 = ppuStack_f0;
    FUN_140038130(&local_68,4,'\0',8,0x18);
    if ((int)local_68 == 1) {
                    /* WARNING: Subroutine does not return */
      FUN_140108880((longlong)pcStack_60,ppuStack_58);
    }
    ppuStack_58[2] = (undefined *)local_78;
    *ppuStack_58 = (undefined *)local_88;
    ppuStack_58[1] = pcStack_80;
    local_a0 = pcStack_60;
    ppuStack_98 = ppuStack_58;
    local_90 = (code *)0x1;
    local_e0 = local_d0;
    pcVar3 = local_d8;
    while( true ) {
      pcVar1 = local_e0;
      local_68 = &local_d8;
      do {
        if (pcVar3 == pcVar1) goto LAB_1400c90d7;
        local_e8 = pcVar3 + 0x10;
        FUN_1400c7a30(&local_b8,&local_68,pcVar3);
        pcVar3 = pcVar3 + 0x10;
      } while (SBORROW8(0,(longlong)local_b8));
      local_78 = local_a8;
      local_88 = local_b8;
      pcStack_80 = pcStack_b0;
      ppuVar2 = local_a8;
      local_c8 = (code *)FUN_14005a350((longlong)pcStack_b0,(longlong)local_a8,0x5c);
      pcStack_60 = FUN_140065990;
      ppuStack_58 = &PTR_s_Epic_Games_Launcher_14013ec98;
      local_50 = FUN_140065990;
      ppuStack_c0 = ppuVar2;
      local_68 = &local_c8;
      FUN_1400f3af0((ulonglong *)&local_100,(ushort *)&DAT_14013eca8,(ulonglong)&local_68);
      FUN_1400383d0((longlong *)&local_88);
      pcVar3 = local_90;
      if (SBORROW8(0,(longlong)local_100)) break;
      local_68 = local_100;
      pcStack_60 = local_f8;
      ppuStack_58 = ppuStack_f0;
      if (local_90 == local_a0) {
        FUN_140101330((ulonglong *)&local_a0,(ulonglong)local_90,1,&DAT_00000008,0x18);
      }
      ppuStack_98[(longlong)pcVar3 * 3 + 2] = (undefined *)ppuStack_58;
      ppuStack_98[(longlong)pcVar3 * 3] = (undefined *)local_68;
      (ppuStack_98 + (longlong)pcVar3 * 3)[1] = pcStack_60;
      local_90 = pcVar3 + 1;
      pcVar3 = local_e8;
    }
LAB_1400c90d7:
    param_1[2] = (ulonglong)local_90;
    *param_1 = (ulonglong)local_a0;
    param_1[1] = (ulonglong)ppuStack_98;
  }
  return param_1;
}


