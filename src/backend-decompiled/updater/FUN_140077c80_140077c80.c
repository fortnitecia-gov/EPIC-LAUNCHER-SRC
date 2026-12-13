// FUN_140077c80 @ 140077c80 size=244
// matched: thread name may not contain interior null bytes/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\thread\thread.rs

/* matched: thread name may not contain interior null
   bytes/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\thread\thread.rs */

void * FUN_140077c80(ulonglong *param_1)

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
        if (*(char *)((longlong)pvVar2 + (longlong)local_38) == '\0') goto LAB_140077cff;
        local_38 = (void *)((longlong)local_38 + 1);
      } while (local_40 != local_38);
    }
  }
  else {
    local_19 = 0;
    uVar1 = FUN_140096eb0(0,(longlong)pvVar2,(ulonglong)local_40);
    local_38 = pvVar2;
    if ((uVar1 & 1) != 0) {
LAB_140077cff:
      if (SBORROW8(0,local_28)) {
        return local_30;
      }
      local_50 = local_28;
      local_48 = local_30;
                    /* WARNING: Subroutine does not return */
      FUN_14009e9b0("thread name may not contain interior null bytes",0x2f,&local_50,
                    &PTR_FUN_1400d6318,&PTR_s__rustc_e408947bfd200af42db322daf_1400d4098);
    }
  }
  local_19 = 1;
  local_50 = local_28;
  local_48 = local_30;
  pvVar2 = FUN_14008d940(&local_50);
  return pvVar2;
}


