// FUN_14004ee80 @ 14004ee80 size=226
// matched: a Display implementation returned an error unexpectedly/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\alloc\src\string.rs

/* matched: a Display implementation returned an error
   unexpectedly/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\alloc\src\string.rs */

undefined4 * FUN_14004ee80(undefined4 *param_1,LPVOID param_2)

{
  char cVar1;
  undefined8 *local_78;
  undefined **local_70;
  undefined8 local_68;
  LPVOID local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 local_38;
  undefined8 local_30;
  LPVOID local_28;
  undefined8 local_20;
  
  local_20 = 0xfffffffffffffffe;
  local_58 = 0;
  uStack_50 = 1;
  local_48 = 0;
  local_68 = 0x60000020;
  local_78 = &local_58;
  local_70 = &PTR_FUN_1400c5330;
  local_60 = param_2;
  local_28 = param_2;
  FUN_14004f1a0(&local_40,(longlong *)&local_60);
  cVar1 = FUN_140091fe0(&local_78,local_38,local_30);
  FUN_140024320();
  FUN_140037f00((longlong *)&local_40);
  if (cVar1 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_14009e9b0("a Display implementation returned an error unexpectedly",0x37,&local_40,
                  &DAT_1400c5310,&PTR_s__rustc_e408947bfd200af42db322daf_1400c53e8);
  }
  *(undefined8 *)(param_1 + 4) = local_48;
  *param_1 = (undefined4)local_58;
  param_1[1] = local_58._4_4_;
  param_1[2] = (undefined4)uStack_50;
  param_1[3] = uStack_50._4_4_;
  if (local_28 != (LPVOID)0x0) {
    CoTaskMemFree(local_28);
  }
  return param_1;
}


