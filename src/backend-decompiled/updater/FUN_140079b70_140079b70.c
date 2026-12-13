// FUN_140079b70 @ 140079b70 size=567
// matched: internal error: entered unreachable codeOs

/* matched: internal error: entered unreachable codeOs */

ulonglong FUN_140079b70(longlong *param_1,undefined8 *param_2)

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
    FUN_140090bb0(&local_48,param_2,"Error",5);
    plVar5 = FUN_1400907c0((longlong *)&local_48,0x1400d45b8,4,lVar1 + 0x10,0x1400d4598);
    plVar5 = FUN_1400907c0(plVar5,0x1400d45e0,7,lVar1,0x1400d45f0);
    uVar4 = FUN_140090950(plVar5);
    break;
  case 1:
    local_48 = lVar1 - 1;
    uVar4 = FUN_1400919a0(param_2,"Custom",6,0x1400d45b8,4,lVar1 + 0xf,0x1400d4598,0x1400d4636,5,
                          &local_48,0x1400d4610);
    break;
  case 2:
    local_30 = (uint)((ulonglong)lVar1 >> 0x20);
    FUN_140090bb0(local_58,param_2,"Os",2);
    plVar5 = FUN_1400907c0(local_58,0x1400d4590,4,&local_30,0x1400d4570);
    uVar3 = FUN_14007d130(local_30);
    local_29 = (undefined1)uVar3;
    plVar5 = FUN_1400907c0(plVar5,0x1400d45b8,4,&local_29,0x1400d4598);
    FUN_14007cdb0(&local_48,local_30);
    plVar5 = FUN_1400907c0(plVar5,0x1400d45e0,7,&local_48,0x1400d45c0);
    uVar4 = FUN_140090950(plVar5);
    if (local_48 != 0) {
      uVar4 = uVar4 & 0xffffffff;
      thunk_FUN_1400778d0(local_40,local_48,1);
    }
    break;
  case 3:
    local_58[0]._0_1_ = (undefined1)((ulonglong)lVar1 >> 0x20);
    FUN_140090b60(&local_48,param_2,"Kind",4);
    plVar5 = FUN_140090550((longlong *)&local_48,local_58,0x1400d4598);
    uVar2 = FUN_140090680(plVar5);
    uVar4 = CONCAT44(extraout_var,uVar2);
  }
  return uVar4;
}


