// FUN_1400970e0 @ 1400970e0 size=787
// matched: Received null IDataObjectC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\wry-0.57.0\src\webview2\drag_drop.rs

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* matched: Received null
   IDataObjectC:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\wry-0.57.0\src\webview2\drag_drop.rs
    */

void FUN_1400970e0(longlong param_1,longlong param_2,undefined8 param_3,tagPOINT *param_4,
                  undefined4 *param_5)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  HDROP hDrop;
  UINT UVar3;
  UINT UVar4;
  longlong *plVar5;
  longlong lVar6;
  UINT iFile;
  ulonglong uVar7;
  char local_120 [8];
  longlong local_118;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined2 local_100 [4];
  undefined8 local_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  longlong local_e0;
  int local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  longlong local_b8;
  LPWSTR local_b0;
  ulonglong local_a8;
  tagPOINT local_a0;
  longlong local_98;
  undefined8 local_90;
  LONG LStack_88;
  int iStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  longlong lStack_78;
  ulonglong local_70;
  ulonglong local_68;
  longlong lStack_60;
  ulonglong local_58;
  undefined1 local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_a0 = *param_4;
  local_98 = param_1;
  ScreenToClient(*(HWND *)(param_1 + 0x20),&local_a0);
  local_68 = 0;
  lStack_60 = 8;
  local_58 = 0;
  local_100[0] = 0xf;
  local_f8 = 0;
  local_f0 = 0xffffffff00000001;
  local_e8 = 1;
  local_49 = 1;
  local_e0 = param_2;
  plVar5 = FUN_140096630(&local_e0);
  if (plVar5 == (longlong *)0x0) {
    local_49 = 1;
                    /* WARNING: Subroutine does not return */
    FUN_140108bf0("Received null IDataObject",0x19,&PTR_s_C__actions_runner__work__temp_eg_14012eb00
                 );
  }
  local_49 = 1;
  FUN_1400ca3b0((ulonglong *)local_120,plVar5,local_100);
  if (local_120[0] == '\0') {
    hDrop = (HDROP)CONCAT44(uStack_10c,local_110);
    iFile = 0;
    UVar3 = DragQueryFileW(hDrop,0xffffffff,(LPWSTR)0x0,0);
    if (UVar3 != 0) {
      do {
        UVar4 = DragQueryFileW(hDrop,iFile,(LPWSTR)0x0,0);
        uVar7 = (ulonglong)UVar4;
        uVar1 = uVar7 + 1;
        local_49 = 1;
        FUN_140038130(&local_90,uVar1,'\x01',2,2);
        if ((int)local_90 == 1) {
          local_49 = 1;
                    /* WARNING: Subroutine does not return */
          FUN_140108880(CONCAT44(iStack_84,LStack_88),CONCAT44(uStack_7c,local_80));
        }
        local_b0 = (LPWSTR)CONCAT44(uStack_7c,local_80);
        local_a8 = uVar1;
        if (UVar4 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
          FUN_140108c50("called `Result::unwrap()` on an `Err` value",0x2b,&local_90,&DAT_14012ec98,
                        &PTR_s_C__actions_runner__work__temp_eg_14012ec80);
        }
        DragQueryFileW(hDrop,iFile,local_b0,(UINT)uVar1);
        if (local_a8 < uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_140108b20(0,uVar7,local_a8,&PTR_s_C__actions_runner__work__temp_eg_14012eb18);
        }
        FUN_1400ec050(&local_90,(ushort *)local_b0,uVar7);
        uVar1 = local_58;
        uStack_c8 = local_80;
        uStack_c4 = uStack_7c;
        uStack_c0 = (undefined4)lStack_78;
        uStack_bc = (undefined4)((ulonglong)lStack_78 >> 0x20);
        local_d8 = (int)local_90;
        uStack_d4 = local_90._4_4_;
        uStack_d0 = LStack_88;
        uStack_cc = iStack_84;
        if (local_58 == local_68) {
          FUN_140101590(&local_68);
        }
        lVar6 = uVar1 * 0x20;
        puVar2 = (undefined8 *)(lStack_60 + 0x10 + lVar6);
        *puVar2 = CONCAT44(uStack_c4,uStack_c8);
        puVar2[1] = CONCAT44(uStack_bc,uStack_c0);
        puVar2 = (undefined8 *)(lStack_60 + lVar6);
        *puVar2 = CONCAT44(uStack_d4,local_d8);
        puVar2[1] = CONCAT44(uStack_cc,uStack_d0);
        local_58 = uVar1 + 1;
        FUN_14002db40();
        local_49 = 1;
        FUN_140038410(&local_b8);
        iFile = iFile + 1;
      } while (iFile < UVar3);
    }
    *(undefined1 *)(local_98 + 0x2c) = 1;
    uStack_d4 = (undefined4)local_68;
    uStack_d0 = (undefined4)(local_68 >> 0x20);
    uStack_cc = (undefined4)lStack_60;
    uStack_c8 = (undefined4)((ulonglong)lStack_60 >> 0x20);
    uStack_c4 = (undefined4)local_58;
    uStack_c0 = (undefined4)(local_58 >> 0x20);
    local_90._0_4_ = 0;
    local_90._4_4_ = local_a0.x;
    LStack_88 = local_a0.y;
    iStack_84 = local_d8;
    local_80 = uStack_d4;
    uStack_7c = uStack_d0;
    lStack_78 = lStack_60;
    local_70 = local_58;
    local_49 = 0;
    (**(code **)(*(longlong *)(local_98 + 0x18) + 0x28))
              ((*(longlong *)(*(longlong *)(local_98 + 0x18) + 0x10) - 1U & 0xfffffffffffffff0) +
               *(longlong *)(local_98 + 0x10) + 0x10,&local_90,_guard_dispatch_icall);
    *param_5 = 1;
    *(undefined4 *)(local_98 + 0x28) = 1;
  }
  else {
    local_90._0_4_ = (int)local_118;
    local_90._4_4_ = (LONG)((ulonglong)local_118 >> 0x20);
    LStack_88 = local_110;
    if (local_118 != 0) {
      local_49 = 1;
      FUN_1400ca550(&local_90);
    }
    FUN_14005d680((longlong)&local_68);
    FUN_1400382b0((longlong *)&local_68);
  }
  return;
}


