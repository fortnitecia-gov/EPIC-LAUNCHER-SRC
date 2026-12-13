// FUN_14003fc90 @ 14003fc90 size=590
// matched: called `Result::unwrap()` on an `Err` value/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\list.rs

/* matched: called `Result::unwrap()` on an `Err`
   value/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\list.rs */

void FUN_14003fc90(char *param_1)

{
  longlong *plVar1;
  char *pcVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  bool bVar11;
  longlong *local_80;
  longlong *local_78;
  char local_70;
  longlong *local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  longlong local_48;
  longlong *local_38;
  char local_29;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  if (param_1[0x38] == '\0') {
    FUN_1400239e0((ulonglong *)&local_80,param_1);
    if ((int)local_80 == 1) {
      local_58 = local_78;
      uStack_50 = CONCAT31(uStack_50._1_3_,local_70);
                    /* WARNING: Subroutine does not return */
      FUN_14009e9b0("called `Result::unwrap()` on an `Err` value",0x2b,&local_58,&PTR_FUN_1400c2388,
                    &PTR_s__rustc_e408947bfd200af42db322daf_1400c24d0);
    }
    plVar1 = local_78;
    if (param_1[0x38] == '\0') {
      local_29 = local_70;
      local_38 = local_78;
      lVar6 = local_78[3];
      if (lVar6 != 0) {
        lVar7 = FUN_14003ffc0(&PTR_thunk_FUN_140081520_1400c2440);
        plVar1 = local_38 + 1;
        lVar4 = local_38[2];
        lVar10 = 0;
        uVar9 = 0;
        do {
          lVar5 = *(longlong *)(lVar4 + lVar10);
          if (*(longlong *)(lVar5 + 0x28) != lVar7) {
            LOCK();
            bVar11 = *(longlong *)(lVar5 + 0x18) == 0;
            if (bVar11) {
              *(longlong *)(lVar5 + 0x18) = *(longlong *)(lVar4 + 8 + lVar10);
            }
            UNLOCK();
            if (bVar11) {
              lVar6 = *(longlong *)(lVar4 + 0x10 + lVar10);
              if (lVar6 != 0) {
                *(longlong *)(lVar5 + 0x20) = lVar6;
              }
              lVar6 = *(longlong *)(lVar5 + 0x10);
              LOCK();
              pcVar2 = (char *)(lVar6 + 0x28);
              cVar3 = *pcVar2;
              *pcVar2 = '\x01';
              UNLOCK();
              if (cVar3 == -1) {
                WakeByAddressSingle(lVar6 + 0x28);
              }
              FUN_140029fb0((longlong *)&local_80,(longlong)plVar1,uVar9,
                            &PTR_s__rustc_e408947bfd200af42db322daf_1400c24a0);
              if (local_80 != (longlong *)0x0) {
                LOCK();
                *local_80 = *local_80 + -1;
                UNLOCK();
                if (*local_80 == 0) {
                  FUN_14004f440(&local_80);
                }
              }
              break;
            }
          }
          uVar9 = uVar9 + 1;
          lVar10 = lVar10 + 0x18;
        } while (lVar6 * 0x18 != lVar10);
      }
      FUN_1400288a0((longlong *)&local_80,(longlong)(local_38 + 4));
      if (local_80 != local_78) {
        do {
          local_58 = (longlong *)*local_80;
          uStack_50 = (undefined4)local_80[1];
          uStack_4c = *(undefined4 *)((longlong)local_80 + 0xc);
          local_48 = local_80[2];
          LOCK();
          bVar11 = local_58[3] == 0;
          if (bVar11) {
            local_58[3] = local_80[1];
          }
          UNLOCK();
          if (bVar11) {
            lVar6 = local_58[2];
            LOCK();
            pcVar2 = (char *)(lVar6 + 0x28);
            cVar3 = *pcVar2;
            *pcVar2 = '\x01';
            UNLOCK();
            if (cVar3 != -1) goto LAB_14003fe1c;
            local_80 = local_80 + 3;
            WakeByAddressSingle(lVar6 + 0x28);
            LOCK();
            *local_58 = *local_58 + -1;
            lVar6 = *local_58;
            UNLOCK();
          }
          else {
LAB_14003fe1c:
            LOCK();
            *local_58 = *local_58 + -1;
            lVar6 = *local_58;
            UNLOCK();
            local_80 = local_80 + 3;
          }
          if (lVar6 == 0) {
            FUN_14004f440(&local_58);
          }
        } while (local_80 != local_78);
      }
      FUN_14002aa10((longlong *)&local_80);
      if (local_38[3] == 0) {
        bVar11 = local_38[6] == 0;
      }
      else {
        bVar11 = false;
      }
      LOCK();
      param_1[0x38] = bVar11;
      UNLOCK();
      plVar1 = local_38;
      local_70 = local_29;
    }
    if (((local_70 == '\0') && ((*(ulonglong *)PTR_DAT_140101550 & 0x7fffffffffffffff) != 0)) &&
       (uVar8 = FUN_14009e0a0(), (char)uVar8 == '\0')) {
      *(char *)((longlong)plVar1 + 1) = '\x01';
    }
    LOCK();
    lVar6 = *plVar1;
    *(char *)plVar1 = '\0';
    UNLOCK();
    if ((char)lVar6 == '\x02') {
      WakeByAddressSingle(plVar1);
    }
  }
  return;
}


