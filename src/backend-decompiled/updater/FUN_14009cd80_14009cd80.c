// FUN_14009cd80 @ 14009cd80 size=273
// matched: internal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sys\thread_local\native\lazy.rs

/* matched: internal error: entered unreachable
   code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sys\thread_local\native\lazy.rs
    */

longlong * FUN_14009cd80(longlong *param_1,longlong **param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *local_40;
  longlong *plStack_38;
  longlong *plStack_30;
  longlong *plStack_28;
  longlong *plStack_20;
  longlong *local_18;
  longlong *plStack_10;
  
  if ((char)param_1[7] != '\0') {
    if ((char)param_1[7] != '\x01') {
      param_1 = (longlong *)0x0;
    }
    return param_1;
  }
  if (param_2 != (longlong **)0x0) {
    plVar1 = *param_2;
    *param_2 = (longlong *)0x0;
    if (plVar1 != (longlong *)0x0) {
      plStack_38 = param_2[1];
      plStack_30 = param_2[2];
      plStack_28 = param_2[3];
      plStack_20 = param_2[4];
      local_18 = param_2[5];
      plStack_10 = param_2[6];
      param_1[6] = (longlong)plStack_10;
      *param_1 = (longlong)plVar1;
      param_1[1] = (longlong)plStack_38;
      param_1[4] = (longlong)plStack_20;
      param_1[5] = (longlong)local_18;
      param_1[2] = (longlong)plStack_30;
      param_1[3] = (longlong)plStack_28;
      *(undefined1 *)(param_1 + 7) = 1;
      local_40 = plVar1;
      goto LAB_14009ce5e;
    }
  }
  FUN_140075830((ulonglong *)&local_40,param_2);
  lVar2 = param_1[7];
  *param_1 = (longlong)local_40;
  param_1[1] = (longlong)plStack_38;
  param_1[2] = (longlong)plStack_30;
  param_1[3] = (longlong)plStack_28;
  param_1[4] = (longlong)plStack_20;
  param_1[5] = (longlong)local_18;
  param_1[6] = (longlong)plStack_10;
  *(undefined1 *)(param_1 + 7) = 1;
  if ((char)lVar2 == '\x01') {
    LOCK();
    *(longlong *)PTR_DAT_1401014c0 = *(longlong *)PTR_DAT_1401014c0 + -1;
    UNLOCK();
    return param_1;
  }
  if ((char)lVar2 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_14009eca0("internal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\std\\src\\sys\\thread_local\\native\\lazy.rs"
                  ,0x28,&DAT_1400d36c8);
  }
LAB_14009ce5e:
  FUN_14007ba80(param_1,FUN_140075540);
  return param_1;
}


