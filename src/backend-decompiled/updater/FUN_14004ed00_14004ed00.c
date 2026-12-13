// FUN_14004ed00 @ 14004ed00 size=256
// matched: internal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\mod.rs

/* matched: internal error: entered unreachable
   code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\mod.rs */

undefined8 *
FUN_14004ed00(undefined8 *param_1,longlong *param_2,ulonglong *param_3,ulonglong param_4)

{
  longlong *plVar1;
  uint local_58 [2];
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  ulonglong uStack_30;
  ulonglong local_28;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  plVar1 = (longlong *)param_2[1];
  if (*param_2 == 0) {
    local_28 = param_3[2];
    local_38 = *param_3;
    uStack_30 = param_3[1];
    FUN_140053f00((undefined8 *)local_58,plVar1,(longlong *)&local_38,param_4,1000000000);
  }
  else if ((int)*param_2 == 1) {
    local_28 = param_3[2];
    local_38 = *param_3;
    uStack_30 = param_3[1];
    FUN_1400529d0((undefined8 *)local_58,plVar1,(longlong *)&local_38);
  }
  else {
    local_28 = param_3[2];
    local_38 = *param_3;
    uStack_30 = param_3[1];
    FUN_140055a50((undefined8 *)local_58,(char *)plVar1,&local_38,param_4,1000000000);
  }
  if (local_58[0] == 2) {
    *param_1 = 0x8000000000000005;
  }
  else {
    if ((local_58[0] & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_14009eca0("internal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\std\\src\\sync\\mpmc\\mod.rs"
                    ,0x28,&DAT_1400c52f8);
    }
    param_1[2] = uStack_40;
    *param_1 = uStack_50;
    param_1[1] = local_48;
  }
  return param_1;
}


