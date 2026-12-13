// FUN_140031d80 @ 140031d80 size=149
// matched: build webview

/* matched: build webview */

void FUN_140031d80(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong local_48;
  longlong lStack_40;
  longlong local_38;
  longlong lStack_30;
  longlong local_28;
  longlong lStack_20;
  undefined8 local_10;
  
  local_10 = 0xfffffffffffffffe;
  if (SBORROW8(0,*param_2)) {
    local_48 = param_2[1];
    lStack_40 = param_2[2];
    local_38 = param_2[3];
    lStack_30 = param_2[4];
    local_28 = param_2[5];
    lStack_20 = param_2[6];
                    /* WARNING: Subroutine does not return */
    FUN_14009e9b0("build webview",0xd,&local_48,&PTR_FUN_1400a3cd8,
                  &PTR_s_crates_update_splash_helper_src__1400c1358);
  }
  param_1[0xc] = param_2[0xc];
  lVar1 = param_2[0xb];
  param_1[10] = param_2[10];
  param_1[0xb] = lVar1;
  lVar1 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = lVar1;
  lVar1 = *param_2;
  lVar2 = param_2[1];
  lVar3 = param_2[2];
  lVar4 = param_2[3];
  lVar5 = param_2[4];
  lVar6 = param_2[5];
  lVar7 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = lVar7;
  param_1[4] = lVar5;
  param_1[5] = lVar6;
  param_1[2] = lVar3;
  param_1[3] = lVar4;
  *param_1 = lVar1;
  param_1[1] = lVar2;
  return;
}


