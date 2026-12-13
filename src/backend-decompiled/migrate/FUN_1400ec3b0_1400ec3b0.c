// FUN_1400ec3b0 @ 1400ec3b0 size=79
// matched: overflow when adding duration to instant/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\time.rs

/* matched: overflow when adding duration to
   instant/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\time.rs */

longlong FUN_1400ec3b0(ulonglong param_1,int param_2,ulonglong param_3,int param_4)

{
  longlong lVar1;
  
  lVar1 = param_1 + param_3;
  if (CARRY8(param_1,param_3)) {
LAB_1400ec3e7:
                    /* WARNING: Subroutine does not return */
    FUN_140108bf0("overflow when adding duration to instant/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\std\\src\\time.rs"
                  ,0x28,&DAT_140142cd8);
  }
  if (999999999 < (uint)(param_4 + param_2)) {
    if (lVar1 == -1) goto LAB_1400ec3e7;
    lVar1 = lVar1 + 1;
  }
  return lVar1;
}


