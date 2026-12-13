// FUN_140021720 @ 140021720 size=676
// matched: OleInitialize failed! Result was: `RPC_E_CHANGED_MODE`. Make sure other crates are not using multithreaded COM library on the same thread or disable drag and drop support.

/* matched: OleInitialize failed! Result was: `RPC_E_CHANGED_MODE`. Make sure other crates are not
   using multithreaded COM library on the same thread or disable drag and drop support. */

undefined8 * FUN_140021720(undefined8 *param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  HRESULT HVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong *plVar7;
  int iVar8;
  LPDROPTARGET pDropTarget;
  HWND hwnd;
  undefined8 *puVar9;
  longlong *local_88;
  int local_80;
  longlong *local_78;
  longlong *local_70;
  LPDROPTARGET local_68;
  HWND local_60;
  undefined4 local_58;
  undefined1 local_54;
  longlong *local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  if (*(char *)(param_2 + 0x42) == '\0') {
    puVar9 = *(undefined8 **)(param_2 + 0x1e8);
    hwnd = (HWND)param_3[1];
    local_50 = (longlong *)0x0;
  }
  else {
    lVar6 = param_2;
    HVar4 = OleInitialize((LPVOID)0x0);
    iVar8 = (int)lVar6;
    if ((HVar4 < 0) && (plVar7 = (longlong *)FUN_140076be0(), iVar8 != 0)) {
      local_68 = (LPDROPTARGET)CONCAT44(local_68._4_4_,iVar8);
      local_70 = plVar7;
      if (iVar8 == -0x7ffefefa) {
                    /* WARNING: Subroutine does not return */
        FUN_14009ecc0("OleInitialize failed! Result was: `RPC_E_CHANGED_MODE`. Make sure other crates are not using multithreaded COM library on the same thread or disable drag and drop support."
                      ,0x157,&PTR_s_C__actions_runner__work__temp_eg_1400a26e0);
      }
      if (iVar8 == -0x7ffbfff2) {
                    /* WARNING: Subroutine does not return */
        FUN_14009ecc0("OleInitialize failed! Result was: `OLE_E_WRONGCOMPOBJ`",0x6d,
                      &PTR_s_C__actions_runner__work__temp_eg_1400a2618);
      }
      if (plVar7 != (longlong *)0x0) {
        FUN_140075e70(&local_70);
      }
    }
    puVar9 = *(undefined8 **)(param_2 + 0x1e8);
    plVar7 = (longlong *)puVar9[1];
    *plVar7 = *plVar7 + 1;
    if (*plVar7 == 0) goto LAB_1400219c8;
    plVar7 = (longlong *)puVar9[1];
    hwnd = (HWND)param_3[1];
    local_70 = plVar7;
    FUN_140042870();
    pDropTarget = (LPDROPTARGET)&DAT_00000008;
    plVar5 = thunk_FUN_140077870(8,8);
    if (plVar5 == (longlong *)0x0) {
      local_50 = plVar7;
                    /* WARNING: Subroutine does not return */
      FUN_14009e670(8,8);
    }
    *plVar5 = (longlong)plVar7;
    local_68 = (LPDROPTARGET)&PTR_FUN_1400a26f8;
    local_58 = 0;
    local_54 = 0;
    local_70 = plVar5;
    local_60 = hwnd;
    lVar6 = FUN_14006f3c0(&local_70);
    local_78 = (longlong *)FUN_14002b660(lVar6 + 8);
    plVar5 = (longlong *)FUN_14003b900();
    local_70 = plVar5;
    local_68 = pDropTarget;
    HVar4 = RegisterDragDrop(hwnd,pDropTarget);
    iVar8 = (int)pDropTarget;
    if (HVar4 < 0) {
      plVar7 = (longlong *)FUN_140076be0();
      plVar5 = local_70;
    }
    else {
      iVar8 = 0;
    }
    if (plVar5 == (longlong *)0x0) {
      FUN_140075e70(&local_68);
    }
    local_88 = plVar7;
    if (iVar8 != 0) {
      local_80 = iVar8;
      if (plVar7 != (longlong *)0x0) {
        FUN_140075e70(&local_88);
      }
                    /* WARNING: Subroutine does not return */
      FUN_14009eca0("assertion failed: RegisterDragDrop(win.hwnd(), &file_drop_handler).is_ok()",
                    0x4a,&PTR_s_C__actions_runner__work__temp_eg_1400a2778);
    }
    local_50 = local_78;
    local_80 = 0;
  }
  local_70 = local_50;
  FUN_14001df00(puVar9[1] + 0x10,(longlong)hwnd);
  plVar7 = (longlong *)*param_3;
  LOCK();
  lVar6 = *plVar7;
  *plVar7 = *plVar7 + 1;
  UNLOCK();
  if (*plVar7 != 0 && SCARRY8(lVar6,1) == *plVar7 < 0) {
    plVar5 = (longlong *)puVar9[1];
    *plVar5 = *plVar5 + 1;
    if (*plVar5 != 0) {
      plVar5 = (longlong *)*puVar9;
      uVar1 = puVar9[1];
      LOCK();
      lVar6 = *plVar5;
      *plVar5 = *plVar5 + 1;
      UNLOCK();
      if (*plVar5 != 0 && SCARRY8(lVar6,1) == *plVar5 < 0) {
        uVar2 = *puVar9;
        *param_1 = plVar7;
        param_1[1] = uVar1;
        param_1[3] = 0;
        param_1[4] = 2;
        param_1[0x13] = 0;
        param_1[0x14] = 0;
        param_1[0x15] = 8;
        param_1[0x16] = 0;
        *(undefined4 *)(param_1 + 0x17) = 0;
        param_1[0x18] = local_50;
        *(undefined1 *)((longlong)param_1 + 0xcc) = 0;
        *(undefined4 *)(param_1 + 0x19) = 0;
        param_1[2] = uVar2;
        return param_1;
      }
    }
  }
LAB_1400219c8:
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


