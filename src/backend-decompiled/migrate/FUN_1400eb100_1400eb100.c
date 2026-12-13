// FUN_1400eb100 @ 1400eb100 size=475
// matched: lock count overflow in reentrant mutex/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\reentrant_lock.rs

/* matched: lock count overflow in reentrant
   mutex/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\reentrant_lock.rs */

longlong FUN_1400eb100(undefined8 *param_1,ushort *param_2,ulonglong param_3)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  bool bVar8;
  longlong **local_60;
  longlong local_58;
  LPVOID local_50;
  longlong *local_48;
  LPVOID local_40;
  undefined8 *local_38;
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  plVar3 = *(longlong **)*param_1;
  lVar4 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  lVar7 = *(longlong *)(lVar4 + 0x118);
  if (lVar7 == 0) {
    lVar5 = DAT_14018cac8;
    do {
      if (lVar5 == -1) {
        FUN_140107940();
        goto LAB_1400eb288;
      }
      lVar7 = lVar5 + 1;
      LOCK();
      bVar8 = lVar5 == DAT_14018cac8;
      if (bVar8) {
        DAT_14018cac8 = lVar7;
      }
      else {
        lVar5 = DAT_14018cac8;
      }
      UNLOCK();
    } while (!bVar8);
    *(longlong *)(lVar4 + 0x118) = lVar7;
    if (lVar7 != *plVar3) goto LAB_1400eb194;
  }
  else if (lVar7 != *plVar3) {
LAB_1400eb194:
    LOCK();
    bVar8 = *(char *)((longlong)plVar3 + 0xc) == '\0';
    if (bVar8) {
      *(char *)((longlong)plVar3 + 0xc) = '\x01';
    }
    UNLOCK();
    if (!bVar8) {
      FUN_140107220((char *)((longlong)plVar3 + 0xc));
    }
    *plVar3 = lVar7;
    *(undefined4 *)(plVar3 + 1) = 1;
    goto LAB_1400eb1ad;
  }
  if ((int)plVar3[1] == -1) {
LAB_1400eb288:
                    /* WARNING: Subroutine does not return */
    FUN_140108bf0("lock count overflow in reentrant mutex/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\std\\src\\sync\\reentrant_lock.rs"
                  ,0x26,&DAT_140141450);
  }
  *(int *)(plVar3 + 1) = (int)plVar3[1] + 1;
LAB_1400eb1ad:
  local_60 = &local_48;
  local_58 = 0;
  local_48 = plVar3;
  uVar6 = FUN_1400f7c30(&local_60,0x14013f960,param_2,param_3);
  if ((char)uVar6 == '\0') {
    if (((uint)local_58 & 3) == 1) {
      local_50 = (LPVOID)(local_58 + -1);
      local_40 = *(LPVOID *)(local_58 + -1);
      local_38 = *(undefined8 **)(local_58 + 7);
      if ((code *)*local_38 != (code *)0x0) {
        (*(code *)*local_38)(local_40);
      }
      if (local_38[1] != 0) {
        thunk_FUN_1400cbd00(local_40,local_38[1],local_38[2]);
      }
      thunk_FUN_1400cbd00(local_50,0x18,8);
    }
    plVar3 = local_48 + 1;
    *(int *)plVar3 = (int)*plVar3 + -1;
    iVar2 = (int)*plVar3;
    lVar7 = 0;
  }
  else {
    if (local_58 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_140108f60("a formatting trait implementation returned an error when the underlying stream did not"
                    ,0xad,&PTR_s__rustc_e408947bfd200af42db322daf_14013f9e8);
    }
    plVar3 = local_48 + 1;
    *(int *)plVar3 = (int)*plVar3 + -1;
    iVar2 = (int)*plVar3;
    lVar7 = local_58;
  }
  if (iVar2 == 0) {
    *local_48 = 0;
    LOCK();
    cVar1 = *(char *)((longlong)local_48 + 0xc);
    *(char *)((longlong)local_48 + 0xc) = '\0';
    UNLOCK();
    if (cVar1 == '\x02') {
      WakeByAddressSingle((longlong)local_48 + 0xc);
    }
  }
  return lVar7;
}


