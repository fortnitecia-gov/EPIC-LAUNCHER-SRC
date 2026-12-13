// FUN_140031e40 @ 140031e40 size=108
// matched:     </script><!--TITLE-->build window

/* matched:     </script><!--TITLE-->build window */

void FUN_140031e40(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong local_38;
  longlong lStack_30;
  longlong local_28;
  longlong lStack_20;
  longlong local_18;
  undefined8 local_10;
  
  local_10 = 0xfffffffffffffffe;
  if (*param_2 != 0) {
    local_18 = param_2[4];
    local_38 = *param_2;
    lStack_30 = param_2[1];
    local_28 = param_2[2];
    lStack_20 = param_2[3];
                    /* WARNING: Subroutine does not return */
    FUN_14009e9b0("build window",0xc,&local_38,&PTR_FUN_1400a3cf8,
                  &PTR_s_crates_update_splash_helper_src__1400c1330);
  }
  lVar1 = param_2[1];
  lVar2 = param_2[2];
  lVar3 = param_2[4];
  param_1[2] = param_2[3];
  param_1[3] = lVar3;
  *param_1 = lVar1;
  param_1[1] = lVar2;
  return;
}


