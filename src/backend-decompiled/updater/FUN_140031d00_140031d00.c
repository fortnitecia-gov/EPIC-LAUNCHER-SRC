// FUN_140031d00 @ 140031d00 size=92
// matched: failed to spawn thread/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\thread\functions.rs

/* matched: failed to spawn
   thread/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\thread\functions.rs */

void FUN_140031d00(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong local_18 [2];
  
  local_18[1] = 0xfffffffffffffffe;
  if (*param_2 == 0) {
    local_18[0] = param_2[1];
                    /* WARNING: Subroutine does not return */
    FUN_14009e9b0("failed to spawn thread",0x16,local_18,&PTR_FUN_1400a3cb8,
                  &PTR_s__rustc_e408947bfd200af42db322daf_1400c13e0);
  }
  param_1[2] = param_2[2];
  lVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar1;
  return;
}


