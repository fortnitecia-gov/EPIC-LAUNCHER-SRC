// FUN_140052310 @ 140052310 size=543
// matched: called `Result::unwrap()` on an `Err` value/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\list.rs

/* matched: called `Result::unwrap()` on an `Err`
   value/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\list.rs */

bool FUN_140052310(longlong param_1)

{
  longlong *plVar1;
  char *pcVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  char cVar10;
  bool bVar11;
  longlong *local_a0;
  longlong *local_98;
  char local_90;
  longlong *local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  longlong local_68;
  longlong *local_58;
  char local_4a;
  char local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  LOCK();
  puVar3 = (ulonglong *)(param_1 + 0x80);
  uVar4 = *puVar3;
  *puVar3 = *puVar3 | 1;
  cVar10 = (uVar4 & 1) != 0;
  UNLOCK();
  if (!(bool)cVar10) {
    FUN_14004f3d0((ulonglong *)&local_a0,(char *)(param_1 + 0x100));
    if ((int)local_a0 == 1) {
      local_78 = local_98;
      uStack_70 = CONCAT31(uStack_70._1_3_,local_90);
                    /* WARNING: Subroutine does not return */
      FUN_14009e9b0("called `Result::unwrap()` on an `Err` value/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\std\\src\\sync\\mpmc\\list.rs"
                    ,0x2b,&local_78,&PTR_FUN_1400c5688,
                    &PTR_s__rustc_e408947bfd200af42db322daf_1400c57b8);
    }
    local_49 = local_90;
    local_58 = local_98;
    lVar5 = local_98[3];
    local_4a = cVar10;
    if (lVar5 != 0) {
      lVar6 = local_98[2];
      lVar9 = 0;
      do {
        plVar1 = (longlong *)(*(longlong *)(lVar6 + lVar9) + 0x18);
        LOCK();
        bVar11 = *plVar1 == 0;
        if (bVar11) {
          *plVar1 = 2;
        }
        UNLOCK();
        if (bVar11) {
          lVar7 = *(longlong *)(*(longlong *)(lVar6 + lVar9) + 0x10);
          LOCK();
          pcVar2 = (char *)(lVar7 + 0x28);
          cVar10 = *pcVar2;
          *pcVar2 = '\x01';
          UNLOCK();
          if (cVar10 == -1) {
            WakeByAddressSingle(lVar7 + 0x28);
          }
        }
        lVar9 = lVar9 + 0x18;
      } while (lVar5 * 0x18 != lVar9);
    }
    FUN_14004fa70((longlong *)&local_a0,(longlong)(local_58 + 4));
    if (local_a0 != local_98) {
      do {
        local_78 = (longlong *)*local_a0;
        uStack_70 = (undefined4)local_a0[1];
        uStack_6c = *(undefined4 *)((longlong)local_a0 + 0xc);
        local_68 = local_a0[2];
        LOCK();
        bVar11 = local_78[3] == 0;
        if (bVar11) {
          local_78[3] = local_a0[1];
        }
        UNLOCK();
        if (bVar11) {
          lVar5 = local_78[2];
          LOCK();
          pcVar2 = (char *)(lVar5 + 0x28);
          cVar10 = *pcVar2;
          *pcVar2 = '\x01';
          UNLOCK();
          if (cVar10 != -1) goto LAB_14005245c;
          local_a0 = local_a0 + 3;
          WakeByAddressSingle(lVar5 + 0x28);
          LOCK();
          *local_78 = *local_78 + -1;
          lVar5 = *local_78;
          UNLOCK();
        }
        else {
LAB_14005245c:
          LOCK();
          *local_78 = *local_78 + -1;
          lVar5 = *local_78;
          UNLOCK();
          local_a0 = local_a0 + 3;
        }
        if (lVar5 == 0) {
          FUN_14004f440(&local_78);
        }
      } while (local_a0 != local_98);
    }
    FUN_14002aa10((longlong *)&local_a0);
    cVar10 = local_4a;
    plVar1 = local_58;
    if (local_58[3] == 0) {
      bVar11 = local_58[6] == 0;
    }
    else {
      bVar11 = false;
    }
    LOCK();
    *(bool *)(param_1 + 0x138) = bVar11;
    UNLOCK();
    if (((local_49 == '\0') && ((*(ulonglong *)PTR_DAT_140101550 & 0x7fffffffffffffff) != 0)) &&
       (uVar8 = FUN_14009e0a0(), (char)uVar8 == '\0')) {
      *(char *)((longlong)plVar1 + 1) = '\x01';
    }
    LOCK();
    lVar5 = *plVar1;
    *(char *)plVar1 = '\0';
    UNLOCK();
    if ((char)lVar5 == '\x02') {
      WakeByAddressSingle(plVar1);
    }
  }
  return cVar10 == '\0';
}


