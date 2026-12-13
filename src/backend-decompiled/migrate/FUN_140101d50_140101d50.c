// FUN_140101d50 @ 140101d50 size=211
// matched: a Display implementation returned an error unexpectedly/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\alloc\src\string.rs

/* matched: a Display implementation returned an error
   unexpectedly/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\alloc\src\string.rs */

undefined8 FUN_140101d50(longlong *param_1)

{
  char cVar1;
  undefined8 uVar2;
  ulonglong *local_70;
  undefined **local_68;
  undefined8 local_60;
  ulonglong local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  longlong *local_40;
  ulonglong local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  longlong *local_20;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  local_38 = 0;
  uStack_30 = 1;
  local_28 = 0;
  local_60 = 0x60000020;
  local_70 = &local_38;
  local_68 = &PTR_FUN_14010dba0;
  local_40 = param_1;
  local_20 = param_1;
  cVar1 = FUN_14008d4a0(&local_40,&local_70);
  if (cVar1 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_140108c50("a Display implementation returned an error unexpectedly",0x37,&local_58,
                  &DAT_14010da18,&PTR_s__rustc_e408947bfd200af42db322daf_14010dc58);
  }
  local_58 = local_38;
  uStack_50 = uStack_30;
  local_48 = local_28;
  uVar2 = FUN_14008ca30(&local_58);
  FUN_1400441f0(local_20);
  thunk_FUN_1400cbd00(local_20,0x28,8);
  return uVar2;
}


