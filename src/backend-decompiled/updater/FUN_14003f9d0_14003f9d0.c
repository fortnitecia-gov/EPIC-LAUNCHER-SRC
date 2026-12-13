// FUN_14003f9d0 @ 14003f9d0 size=495
// matched: called `Result::unwrap()` on an `Err` value/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\list.rs

/* matched: called `Result::unwrap()` on an `Err`
   value/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\list.rs */

void FUN_14003f9d0(char *param_1)

{
  longlong *plVar1;
  char *pcVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong lVar9;
  bool bVar10;
  longlong *local_98;
  longlong *local_90;
  char local_88;
  longlong *local_70;
  longlong *local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  longlong local_58;
  char local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  FUN_1400239e0((ulonglong *)&local_98,param_1);
  plVar7 = local_90;
  if ((int)local_98 == 1) {
    local_68 = local_90;
    uStack_60 = CONCAT31(uStack_60._1_3_,local_88);
                    /* WARNING: Subroutine does not return */
    FUN_14009e9b0("called `Result::unwrap()` on an `Err` value",0x2b,&local_68,&PTR_FUN_1400c2388,
                  &PTR_s__rustc_e408947bfd200af42db322daf_1400c24b8);
  }
  local_49 = local_88;
  lVar4 = local_90[3];
  if (lVar4 != 0) {
    lVar5 = local_90[2];
    lVar9 = 0;
    do {
      plVar1 = (longlong *)(*(longlong *)(lVar5 + lVar9) + 0x18);
      LOCK();
      bVar10 = *plVar1 == 0;
      if (bVar10) {
        *plVar1 = 2;
      }
      UNLOCK();
      if (bVar10) {
        lVar6 = *(longlong *)(*(longlong *)(lVar5 + lVar9) + 0x10);
        LOCK();
        pcVar2 = (char *)(lVar6 + 0x28);
        cVar3 = *pcVar2;
        *pcVar2 = '\x01';
        UNLOCK();
        if (cVar3 == -1) {
          WakeByAddressSingle(lVar6 + 0x28);
        }
      }
      lVar9 = lVar9 + 0x18;
    } while (lVar4 * 0x18 != lVar9);
  }
  local_70 = plVar7;
  FUN_1400288a0((longlong *)&local_98,(longlong)(plVar7 + 4));
  if (local_98 != local_90) {
    do {
      local_68 = (longlong *)*local_98;
      uStack_60 = (undefined4)local_98[1];
      uStack_5c = *(undefined4 *)((longlong)local_98 + 0xc);
      local_58 = local_98[2];
      LOCK();
      bVar10 = local_68[3] == 0;
      if (bVar10) {
        local_68[3] = local_98[1];
      }
      UNLOCK();
      if (bVar10) {
        lVar4 = local_68[2];
        LOCK();
        pcVar2 = (char *)(lVar4 + 0x28);
        cVar3 = *pcVar2;
        *pcVar2 = '\x01';
        UNLOCK();
        if (cVar3 != -1) goto LAB_14003faec;
        local_98 = local_98 + 3;
        WakeByAddressSingle(lVar4 + 0x28);
        LOCK();
        *local_68 = *local_68 + -1;
        lVar4 = *local_68;
        UNLOCK();
      }
      else {
LAB_14003faec:
        LOCK();
        *local_68 = *local_68 + -1;
        lVar4 = *local_68;
        UNLOCK();
        local_98 = local_98 + 3;
      }
      if (lVar4 == 0) {
        FUN_14004f440(&local_68);
      }
    } while (local_98 != local_90);
  }
  FUN_14002aa10((longlong *)&local_98);
  plVar7 = local_70;
  if (local_70[3] == 0) {
    LOCK();
    param_1[0x38] = local_70[6] == 0;
    UNLOCK();
  }
  else {
    LOCK();
    param_1[0x38] = '\0';
    UNLOCK();
  }
  if (((local_49 == '\0') && ((*(ulonglong *)PTR_DAT_140101550 & 0x7fffffffffffffff) != 0)) &&
     (uVar8 = FUN_14009e0a0(), (char)uVar8 == '\0')) {
    *(char *)((longlong)plVar7 + 1) = '\x01';
  }
  LOCK();
  lVar4 = *plVar7;
  *(char *)plVar7 = '\0';
  UNLOCK();
  if ((char)lVar4 == '\x02') {
    WakeByAddressSingle(plVar7);
  }
  return;
}


