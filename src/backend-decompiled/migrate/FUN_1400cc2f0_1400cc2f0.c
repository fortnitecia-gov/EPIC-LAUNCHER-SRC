// FUN_1400cc2f0 @ 1400cc2f0 size=244
// matched: capacity overflowthread name may not contain interior null bytes/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\thread\thread.rs

/* matched: capacity overflowthread name may not contain interior null
   bytes/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\thread\thread.rs */

void * FUN_1400cc2f0(ulonglong *param_1)

{
  ulonglong uVar1;
  void *pvVar2;
  ulonglong local_50;
  void *local_48;
  void *local_40;
  void *local_38;
  void *local_30;
  ulonglong local_28;
  undefined1 local_19;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  local_28 = *param_1;
  pvVar2 = (void *)param_1[1];
  local_40 = (void *)param_1[2];
  local_30 = pvVar2;
  if (local_40 < (void *)0x10) {
    if (local_40 != (void *)0x0) {
      local_38 = (void *)0x0;
      do {
        if (*(char *)((longlong)pvVar2 + (longlong)local_38) == '\0') goto LAB_1400cc36f;
        local_38 = (void *)((longlong)local_38 + 1);
      } while (local_40 != local_38);
    }
  }
  else {
    local_19 = 0;
    uVar1 = FUN_1400fe640(0,(longlong)pvVar2,(ulonglong)local_40);
    local_38 = pvVar2;
    if ((uVar1 & 1) != 0) {
LAB_1400cc36f:
      if (SBORROW8(0,local_28)) {
        return local_30;
      }
      local_50 = local_28;
      local_48 = local_30;
                    /* WARNING: Subroutine does not return */
      FUN_140108c50("thread name may not contain interior null bytes",0x2f,&local_50,
                    &PTR_FUN_140141f40,&PTR_s__rustc_e408947bfd200af42db322daf_14013f5c8);
    }
  }
  local_19 = 1;
  local_50 = local_28;
  local_48 = local_30;
  pvVar2 = FUN_1400f3970(&local_50);
  return pvVar2;
}


