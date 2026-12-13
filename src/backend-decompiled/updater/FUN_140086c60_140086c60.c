// FUN_140086c60 @ 140086c60 size=79
// matched: overflow when adding duration to instant/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\time.rs

/* matched: overflow when adding duration to
   instant/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\time.rs */

longlong FUN_140086c60(ulonglong param_1,int param_2,ulonglong param_3,int param_4)

{
  longlong lVar1;
  
  lVar1 = param_1 + param_3;
  if (CARRY8(param_1,param_3)) {
LAB_140086c97:
                    /* WARNING: Subroutine does not return */
    FUN_14009e950("overflow when adding duration to instant/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\std\\src\\time.rs"
                  ,0x28,&DAT_1400d6ac0);
  }
  if (999999999 < (uint)(param_4 + param_2)) {
    if (lVar1 == -1) goto LAB_140086c97;
    lVar1 = lVar1 + 1;
  }
  return lVar1;
}


