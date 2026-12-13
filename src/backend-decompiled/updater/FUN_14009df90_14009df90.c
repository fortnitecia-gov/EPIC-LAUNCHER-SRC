// FUN_14009df90 @ 14009df90 size=262
// matched: use of std::thread::current() is not possible after the thread's local data has been destroyed/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\thread\current.rs

/* matched: use of std::thread::current() is not possible after the thread's local data has been
   destroyed/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\thread\current.rs */

void FUN_14009df90(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  longlong *plVar4;
  bool bVar5;
  ulonglong local_30 [3];
  undefined4 local_18;
  undefined1 local_14;
  
  if (param_1 != 0) {
LAB_14009e040:
    if (param_1 == 1) {
      local_18 = 0;
      local_14 = 0;
      local_30[0] = FUN_1400798b0(&local_18,
                                  (ushort *)
                                  "fatal runtime error: init_current() was re-entrant, which indicates a bug in the Rust threading implementation, aborting\n"
                                  ,0xf3);
      FUN_140084ce0((longlong *)local_30);
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(7);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
                    /* WARNING: Subroutine does not return */
    FUN_14009ecc0("use of std::thread::current() is not possible after the thread\'s local data has been destroyed/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\std\\src\\thread\\current.rs"
                  ,0xbd,&DAT_1400d5dc8);
  }
  lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  *(undefined8 *)(lVar1 + 0x120) = 1;
  param_1 = *(longlong *)(lVar1 + 0x118);
  if (param_1 == 0) {
    param_1 = 0;
    lVar3 = DAT_140103a28;
    do {
      if (lVar3 == -1) {
        FUN_14009def0();
        goto LAB_14009e040;
      }
      param_1 = lVar3 + 1;
      LOCK();
      bVar5 = lVar3 == DAT_140103a28;
      if (bVar5) {
        DAT_140103a28 = param_1;
      }
      else {
        lVar3 = DAT_140103a28;
      }
      UNLOCK();
    } while (!bVar5);
    *(longlong *)(lVar1 + 0x118) = param_1;
  }
  local_30[0] = 0x8000000000000000;
  plVar4 = (longlong *)FUN_140081f90(param_1,local_30);
  LOCK();
  lVar3 = *plVar4;
  *plVar4 = *plVar4 + 1;
  UNLOCK();
  if (*plVar4 == 0 || SCARRY8(lVar3,1) != *plVar4 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *(longlong **)(lVar1 + 0x120) = plVar4 + 2;
  return;
}


