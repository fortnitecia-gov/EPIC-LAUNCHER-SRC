// FUN_14008d510 @ 14008d510 size=263
// matched: a Display implementation returned an error unexpectedly/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\alloc\src\string.rs

/* matched: a Display implementation returned an error
   unexpectedly/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\alloc\src\string.rs */

ulonglong FUN_14008d510(undefined8 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 unaff_RBX;
  longlong *local_90;
  undefined **local_88;
  longlong *local_80;
  code *local_78;
  longlong *local_70;
  code *local_68;
  longlong local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  longlong local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  plVar1 = (longlong *)*param_1;
  local_60 = 0;
  uStack_58 = 1;
  local_50 = 0;
  local_80 = (longlong *)0x60000020;
  local_90 = &local_60;
  local_88 = &PTR_FUN_140128ca0;
  cVar2 = FUN_14008d210(plVar1);
  if (cVar2 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_140108c50("a Display implementation returned an error unexpectedly",0x37,&local_48,
                  &DAT_140128870,&PTR_s__rustc_e408947bfd200af42db322daf_140128d58);
  }
  local_48 = local_60;
  uStack_40 = uStack_58;
  local_38 = local_50;
  local_80 = plVar1 + 3;
  local_70 = plVar1 + 4;
  local_90 = &local_48;
  local_88 = (undefined **)FUN_14008d780;
  local_78 = FUN_1400f6ac0;
  local_68 = FUN_1400f6ac0;
  uVar3 = FUN_1400f7c30(*param_2,param_2[1],(ushort *)&DAT_140128c45,(ulonglong)&local_90);
  FUN_14002db40();
  FUN_1400383d0(&local_48);
  return CONCAT71((int7)((ulonglong)unaff_RBX >> 8),(char)uVar3) & 0xffffffff;
}


