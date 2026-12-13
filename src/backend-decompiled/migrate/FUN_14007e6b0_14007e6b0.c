// FUN_14007e6b0 @ 14007e6b0 size=173
// matched: capacity overflow/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\alloc\src\vec\mod.rs

/* matched: capacity
   overflow/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\alloc\src\vec\mod.rs */

void FUN_14007e6b0(ulonglong *param_1,ulonglong param_2,ulonglong param_3)

{
  ulonglong *local_48;
  ulonglong local_40;
  ulonglong local_38;
  ulonglong local_30;
  ulonglong local_28;
  
  local_30 = param_2;
  local_28 = param_3;
  FUN_140080690((longlong *)&local_48,(longlong *)&local_30);
  if ((int)local_40 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_140108f60("capacity overflow/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\alloc\\src\\vec\\mod.rs"
                  ,0x23,&DAT_140126e68);
  }
  local_40 = param_1[2];
  if (*param_1 - local_40 < local_38) {
    FUN_140101330(param_1,local_40,local_38,(void *)0x1,1);
    local_40 = param_1[2];
  }
  local_38 = param_1[1];
  local_48 = param_1 + 2;
  FUN_140080640(param_2,param_3,&local_48);
  return;
}


