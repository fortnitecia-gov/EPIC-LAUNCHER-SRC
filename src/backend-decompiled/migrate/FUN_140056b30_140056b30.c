// FUN_140056b30 @ 140056b30 size=681
// matched: OleInitialize failed! Result was: `RPC_E_CHANGED_MODE`. Make sure other crates are not using multithreaded COM library on the same thread or disable drag and drop support.

/* matched: OleInitialize failed! Result was: `RPC_E_CHANGED_MODE`. Make sure other crates are not
   using multithreaded COM library on the same thread or disable drag and drop support. */

undefined8 * FUN_140056b30(undefined8 *param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  HRESULT HVar4;
  longlong *plVar5;
  longlong lVar6;
  LPDROPTARGET pDropTarget;
  longlong *plVar7;
  int iVar8;
  undefined **ppuVar9;
  HWND hwnd;
  undefined8 *puVar10;
  longlong *local_80;
  int local_78;
  longlong *local_70;
  longlong *local_68;
  undefined **local_60;
  HWND local_58;
  undefined4 local_50;
  undefined1 local_4c;
  longlong *local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  if (*(char *)(param_2 + 0x42) == '\0') {
    puVar10 = *(undefined8 **)(param_2 + 0x1e8);
    hwnd = (HWND)param_3[1];
    local_48 = (longlong *)0x0;
  }
  else {
    lVar6 = param_2;
    HVar4 = OleInitialize((LPVOID)0x0);
    iVar8 = (int)lVar6;
    if ((HVar4 < 0) && (plVar7 = (longlong *)FUN_1400cb310(), iVar8 != 0)) {
      local_60 = (undefined **)CONCAT44(local_60._4_4_,iVar8);
      local_68 = plVar7;
      if (iVar8 == -0x7ffefefa) {
                    /* WARNING: Subroutine does not return */
        FUN_140108f60("OleInitialize failed! Result was: `RPC_E_CHANGED_MODE`. Make sure other crates are not using multithreaded COM library on the same thread or disable drag and drop support."
                      ,0x157,&PTR_s_C__actions_runner__work__temp_eg_14010ea68);
      }
      if (iVar8 == -0x7ffbfff2) {
                    /* WARNING: Subroutine does not return */
        FUN_140108f60("OleInitialize failed! Result was: `OLE_E_WRONGCOMPOBJ`",0x6d,
                      &PTR_s_C__actions_runner__work__temp_eg_14010e9a0);
      }
      if (plVar7 != (longlong *)0x0) {
        FUN_1400ca550(&local_68);
      }
    }
    puVar10 = *(undefined8 **)(param_2 + 0x1e8);
    plVar7 = (longlong *)puVar10[1];
    *plVar7 = *plVar7 + 1;
    if (*plVar7 == 0) goto LAB_140056ddd;
    plVar7 = (longlong *)puVar10[1];
    hwnd = (HWND)param_3[1];
    local_68 = plVar7;
    FUN_14006e5b0();
    ppuVar9 = (undefined **)0x8;
    plVar5 = thunk_FUN_1400cbca0(8,8);
    if (plVar5 == (longlong *)0x0) {
      local_48 = plVar7;
                    /* WARNING: Subroutine does not return */
      FUN_140108860(8,8);
    }
    *plVar5 = (longlong)plVar7;
    local_60 = &PTR_FUN_14010ea80;
    local_50 = 0;
    local_4c = 0;
    local_68 = plVar5;
    local_58 = hwnd;
    lVar6 = FUN_1400bf820(&local_68);
    local_70 = (longlong *)FUN_14004feb0(lVar6 + 8);
    local_68 = (longlong *)FUN_140060df0();
    local_60 = ppuVar9;
    pDropTarget = (LPDROPTARGET)FUN_140060dc0((longlong)&local_68);
    HVar4 = RegisterDragDrop(hwnd,pDropTarget);
    iVar8 = (int)pDropTarget;
    if (HVar4 < 0) {
      plVar7 = (longlong *)FUN_1400cb310();
    }
    else {
      iVar8 = 0;
    }
    if ((char)local_68 == '\0') {
      FUN_1400ca550(&local_60);
    }
    local_80 = plVar7;
    if (iVar8 != 0) {
      local_78 = iVar8;
      if (plVar7 != (longlong *)0x0) {
        FUN_1400ca550(&local_80);
      }
                    /* WARNING: Subroutine does not return */
      FUN_140108f40("assertion failed: RegisterDragDrop(win.hwnd(), &file_drop_handler).is_ok()",
                    0x4a,&PTR_s_C__actions_runner__work__temp_eg_14010eb00);
    }
    local_48 = local_70;
    local_78 = 0;
  }
  local_68 = local_48;
  FUN_14001e5e0(puVar10[1] + 0x10,(longlong)hwnd);
  plVar7 = (longlong *)*param_3;
  LOCK();
  lVar6 = *plVar7;
  *plVar7 = *plVar7 + 1;
  UNLOCK();
  if (*plVar7 != 0 && SCARRY8(lVar6,1) == *plVar7 < 0) {
    plVar5 = (longlong *)puVar10[1];
    *plVar5 = *plVar5 + 1;
    if (*plVar5 != 0) {
      plVar5 = (longlong *)*puVar10;
      uVar1 = puVar10[1];
      LOCK();
      lVar6 = *plVar5;
      *plVar5 = *plVar5 + 1;
      UNLOCK();
      if (*plVar5 != 0 && SCARRY8(lVar6,1) == *plVar5 < 0) {
        uVar2 = *puVar10;
        *param_1 = plVar7;
        param_1[1] = uVar1;
        param_1[3] = 0;
        param_1[4] = 2;
        param_1[0x13] = 0;
        param_1[0x14] = 0;
        param_1[0x15] = 8;
        param_1[0x16] = 0;
        *(undefined4 *)(param_1 + 0x17) = 0;
        param_1[0x18] = local_48;
        *(undefined1 *)((longlong)param_1 + 0xcc) = 0;
        *(undefined4 *)(param_1 + 0x19) = 0;
        param_1[2] = uVar2;
        return param_1;
      }
    }
  }
LAB_140056ddd:
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


