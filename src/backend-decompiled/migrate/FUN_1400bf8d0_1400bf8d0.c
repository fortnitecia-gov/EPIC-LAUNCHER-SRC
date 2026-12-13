// FUN_1400bf8d0 @ 1400bf8d0 size=783
// matched: tao::platform_impl::platform::drop_handlerC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\windows-0.62.2\src\Windows\Win32\UI\Shell\mod.rs | Received null IDataObjectC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* matched:
   tao::platform_impl::platform::drop_handlerC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\windows-0.62.2\src\Windows\Win32\UI\Shell\mod.rs
   | Received null
   IDataObjectC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557
    */

void FUN_1400bf8d0(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  HDROP hDrop;
  undefined **ppuVar2;
  undefined **ppuVar3;
  UINT UVar4;
  longlong *plVar5;
  UINT iFile;
  undefined8 local_170;
  undefined **ppuStack_168;
  undefined **local_160;
  undefined **ppuStack_158;
  undefined **local_150;
  undefined8 local_100;
  char local_f8 [8];
  undefined **local_f0;
  int local_e8;
  undefined4 uStack_e4;
  undefined2 local_d8 [4];
  undefined8 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined **local_b8;
  undefined **ppuStack_b0;
  undefined **local_a8;
  undefined **ppuStack_a0;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined **ppuStack_84;
  undefined **ppuStack_7c;
  longlong local_70;
  UINT local_64;
  undefined **local_60;
  undefined **local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_d8[0] = 0xf;
  local_d0 = 0;
  local_c8 = 0xffffffff00000001;
  local_c0 = 1;
  local_70 = param_2;
  plVar5 = FUN_140096630(&local_70);
  if (plVar5 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_140108bf0("Received null IDataObject",0x19,&PTR_s_C__actions_runner__work__temp_eg_1401377f0
                 );
  }
  FUN_1400ca3b0((ulonglong *)local_f8,plVar5,local_d8);
  if (local_f8[0] == '\0') {
    hDrop = (HDROP)CONCAT44(uStack_e4,local_e8);
    local_64 = DragQueryFileW(hDrop,0xffffffff,(LPWSTR)&local_170,0);
    iFile = 0;
    if (local_64 != 0) {
      do {
        UVar4 = DragQueryFileW(hDrop,iFile,(LPWSTR)&local_170,0);
        uVar1 = (ulonglong)UVar4 + 1;
        FUN_140038130(&local_170,uVar1,'\0',2,2);
        if ((int)local_170 == 1) {
                    /* WARNING: Subroutine does not return */
          FUN_140108880((longlong)ppuStack_168,local_160);
        }
        local_60 = ppuStack_168;
        local_58 = local_160;
        local_50 = 0;
        if ((ulonglong)ppuStack_168 >> 0x20 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_140108c50("called `Result::unwrap()` on an `Err` value",0x2b,&local_170,&DAT_140137980
                        ,&DAT_140137968);
        }
        DragQueryFileW(hDrop,iFile,(LPWSTR)local_160,(UINT)ppuStack_168);
        local_50 = uVar1;
        FUN_1400ec050(&local_170,(ushort *)local_58,(ulonglong)UVar4);
        ppuVar3 = (undefined **)local_170;
        local_a8 = local_160;
        ppuStack_a0 = ppuStack_158;
        local_b8 = (undefined **)local_170;
        ppuStack_b0 = ppuStack_168;
        local_100 = *(undefined8 *)(param_1 + 0x20);
        ppuStack_84 = local_160;
        ppuStack_7c = ppuStack_158;
        local_98._4_4_ = SUB84(local_170,0);
        uStack_90 = (undefined4)((ulonglong)local_170 >> 0x20);
        uStack_8c = SUB84(ppuStack_168,0);
        uStack_88 = (undefined4)((ulonglong)ppuStack_168 >> 0x20);
        ppuVar2 = local_160;
        local_150 = ppuStack_158;
        local_170 = (char *)CONCAT44((undefined4)local_98,0x13c);
        local_160 = ppuStack_168;
        ppuStack_168 = ppuVar3;
        ppuStack_158 = ppuVar2;
        (**(code **)(*(longlong *)(param_1 + 0x18) + 0x28))
                  (*(undefined8 *)(param_1 + 0x10),&local_170);
        FUN_14002db40();
        iFile = iFile + 1;
        FUN_140038410((longlong *)&local_60);
      } while (iFile < local_64);
    }
    DragFinish(hDrop);
  }
  else {
    local_60 = local_f0;
    local_58 = (undefined **)CONCAT44(local_58._4_4_,local_e8);
    if (3 < *(ulonglong *)PTR_DAT_14018a520) {
      local_b8 = (undefined **)&DAT_140137850;
      if (local_e8 == -0x7ffbff9c) {
        local_b8 = (undefined **)&DAT_140137808;
      }
      ppuStack_b0 = (undefined **)((ulonglong)(local_e8 == -0x7ffbff9c) * 9 + 0x3f);
      local_98 = &local_b8;
      uStack_90 = 0x40065990;
      uStack_8c = 1;
      local_170 = 
      "tao::platform_impl::platform::drop_handlerC:\\actions-runner\\_work\\_temp\\egl-build\\cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\windows-0.62.2\\src\\Windows\\Win32\\UI\\Shell\\mod.rs"
      ;
      ppuStack_168 = (undefined **)0x2a;
      local_160 = (undefined **)0x1401378b0;
      ppuStack_158 = (undefined **)0x2a;
      local_150 = &PTR_s_C__actions_runner__work__temp_eg_140137898;
      FUN_14006a010(&DAT_14013788f,&local_98,4,&local_170);
    }
    if (local_60 != (undefined **)0x0) {
      FUN_1400ca550(&local_60);
    }
  }
  return;
}


