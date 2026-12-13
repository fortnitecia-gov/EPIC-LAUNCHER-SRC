// FUN_1400cf7f0 @ 1400cf7f0 size=567
// matched: internal error: entered unreachable codeOs

/* matched: internal error: entered unreachable codeOs */

ulonglong FUN_1400cf7f0(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  uint uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  undefined4 extraout_var;
  longlong local_58 [2];
  ulonglong local_48;
  LPVOID local_40;
  uint local_30;
  undefined1 local_29;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  lVar1 = *param_1;
  switch((uint)lVar1 & 3) {
  case 0:
    FUN_1400f8450(&local_48,param_2,"Error",5);
    plVar5 = FUN_1400f8060((longlong *)&local_48,0x14013fb70,4,lVar1 + 0x10,0x14013fb50);
    plVar5 = FUN_1400f8060(plVar5,0x14013fb98,7,lVar1,0x14013fba8);
    uVar4 = FUN_1400f81f0(plVar5);
    break;
  case 1:
    local_48 = lVar1 - 1;
    uVar4 = FUN_1400f9240(param_2,"Custom",6,0x14013fb70,4,lVar1 + 0xf,0x14013fb50,0x14013fbee,5,
                          &local_48,0x14013fbc8);
    break;
  case 2:
    local_30 = (uint)((ulonglong)lVar1 >> 0x20);
    FUN_1400f8450(local_58,param_2,"Os",2);
    plVar5 = FUN_1400f8060(local_58,0x14013fb48,4,&local_30,0x14013fb28);
    uVar3 = FUN_1400d4960(local_30);
    local_29 = (undefined1)uVar3;
    plVar5 = FUN_1400f8060(plVar5,0x14013fb70,4,&local_29,0x14013fb50);
    FUN_1400d45e0(&local_48,local_30);
    plVar5 = FUN_1400f8060(plVar5,0x14013fb98,7,&local_48,0x14013fb78);
    uVar4 = FUN_1400f81f0(plVar5);
    if (local_48 != 0) {
      uVar4 = uVar4 & 0xffffffff;
      thunk_FUN_1400cbd00(local_40,local_48,1);
    }
    break;
  case 3:
    local_58[0]._0_1_ = (undefined1)((ulonglong)lVar1 >> 0x20);
    FUN_1400f8400(&local_48,param_2,"Kind",4);
    plVar5 = FUN_1400f7df0((longlong *)&local_48,local_58,0x14013fb50);
    uVar2 = FUN_1400f7f20(plVar5);
    uVar4 = CONCAT44(extraout_var,uVar2);
  }
  return uVar4;
}


