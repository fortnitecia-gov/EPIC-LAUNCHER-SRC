// FUN_14006f860 @ 14006f860 size=805
// matched: tao::platform_impl::platform::drop_handlerC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\windows-0.62.2\src\Windows\Win32\UI\Shell\mod.rs | Received null IDataObjectC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* matched:
   tao::platform_impl::platform::drop_handlerC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\windows-0.62.2\src\Windows\Win32\UI\Shell\mod.rs
   | Received null
   IDataObjectC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557
    */

void FUN_14006f860(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  uint *param_5)

{
  ulonglong uVar1;
  HDROP hDrop;
  undefined **ppuVar2;
  undefined **ppuVar3;
  UINT UVar4;
  longlong *plVar5;
  UINT iFile;
  undefined8 local_180;
  undefined **ppuStack_178;
  undefined **local_170;
  undefined **ppuStack_168;
  undefined **local_160;
  undefined8 local_110;
  byte local_108 [8];
  undefined **local_100;
  int local_f8;
  undefined4 uStack_f4;
  undefined2 local_e8 [4];
  undefined8 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined **local_c8;
  undefined **ppuStack_c0;
  undefined **local_b8;
  undefined **ppuStack_b0;
  undefined8 local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined **ppuStack_8c;
  undefined **ppuStack_84;
  longlong local_78;
  UINT local_6c;
  undefined **local_68;
  undefined **local_60;
  ulonglong local_58;
  byte local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_e8[0] = 0xf;
  local_e0 = 0;
  local_d8 = 0xffffffff00000001;
  local_d0 = 1;
  local_78 = param_2;
  plVar5 = FUN_140046bd0(&local_78);
  if (plVar5 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_14009e950("Received null IDataObject",0x19,&PTR_s_C__actions_runner__work__temp_eg_1400ccaa8
                 );
  }
  FUN_140075da0((ulonglong *)local_108,plVar5,local_e8);
  local_49 = local_108[0];
  if (local_108[0] == 0) {
    hDrop = (HDROP)CONCAT44(uStack_f4,local_f8);
    local_6c = DragQueryFileW(hDrop,0xffffffff,(LPWSTR)&local_180,0);
    iFile = 0;
    if (local_6c != 0) {
      do {
        UVar4 = DragQueryFileW(hDrop,iFile,(LPWSTR)&local_180,0);
        uVar1 = (ulonglong)UVar4 + 1;
        FUN_140037cc0(&local_180,uVar1,'\0',2,2);
        if ((int)local_180 == 1) {
                    /* WARNING: Subroutine does not return */
          FUN_14009e690((longlong)ppuStack_178,local_170);
        }
        local_68 = ppuStack_178;
        local_60 = local_170;
        local_58 = 0;
        if ((ulonglong)ppuStack_178 >> 0x20 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_14009e9b0("called `Result::unwrap()` on an `Err` value",0x2b,&local_180,&DAT_1400ccc38
                        ,&DAT_1400ccc20);
        }
        DragQueryFileW(hDrop,iFile,(LPWSTR)local_170,(UINT)ppuStack_178);
        local_58 = uVar1;
        FUN_140086a00(&local_180,(ushort *)local_60,(ulonglong)UVar4);
        ppuVar3 = (undefined **)local_180;
        local_b8 = local_170;
        ppuStack_b0 = ppuStack_168;
        local_c8 = (undefined **)local_180;
        ppuStack_c0 = ppuStack_178;
        local_110 = *(undefined8 *)(param_1 + 0x20);
        ppuStack_8c = local_170;
        ppuStack_84 = ppuStack_168;
        local_a0._4_4_ = SUB84(local_180,0);
        uStack_98 = (undefined4)((ulonglong)local_180 >> 0x20);
        uStack_94 = SUB84(ppuStack_178,0);
        uStack_90 = (undefined4)((ulonglong)ppuStack_178 >> 0x20);
        ppuVar2 = local_170;
        local_160 = ppuStack_168;
        local_180 = (char *)CONCAT44((undefined4)local_a0,0x13d);
        local_170 = ppuStack_178;
        ppuStack_178 = ppuVar3;
        ppuStack_168 = ppuVar2;
        (**(code **)(*(longlong *)(param_1 + 0x18) + 0x28))
                  (*(undefined8 *)(param_1 + 0x10),&local_180);
        FUN_140024320();
        iFile = iFile + 1;
        FUN_140037f20((longlong *)&local_68);
      } while (iFile < local_6c);
    }
  }
  else {
    local_68 = local_100;
    local_60 = (undefined **)CONCAT44(local_60._4_4_,local_f8);
    if (3 < *(ulonglong *)PTR_DAT_1401014e8) {
      local_c8 = (undefined **)&DAT_1400ccb08;
      if (local_f8 == -0x7ffbff9c) {
        local_c8 = (undefined **)&DAT_1400ccac0;
      }
      ppuStack_c0 = (undefined **)((ulonglong)(local_f8 == -0x7ffbff9c) * 9 + 0x3f);
      local_a0 = &local_c8;
      uStack_98 = 0x40037fd0;
      uStack_94 = 1;
      local_180 = 
      "tao::platform_impl::platform::drop_handlerC:\\actions-runner\\_work\\_temp\\egl-build\\cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\windows-0.62.2\\src\\Windows\\Win32\\UI\\Shell\\mod.rs"
      ;
      ppuStack_178 = (undefined **)0x2a;
      local_170 = (undefined **)0x1400ccb68;
      ppuStack_168 = (undefined **)0x2a;
      local_160 = &PTR_s_C__actions_runner__work__temp_eg_1400ccb50;
      FUN_14002b6e0(&DAT_1400ccb47,&local_a0,4,&local_180);
    }
    if (local_68 != (undefined **)0x0) {
      FUN_140075e70(&local_68);
    }
  }
  local_49 = local_49 ^ 1;
  *(byte *)(param_1 + 0x2c) = local_49;
  *(uint *)(param_1 + 0x28) = (uint)local_49;
  *param_5 = (uint)local_49;
  return;
}


