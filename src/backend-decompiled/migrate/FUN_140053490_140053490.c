// FUN_140053490 @ 140053490 size=403
// matched: O:BAG:SYD:P(A;OICI;FA;;;SY)(A;OICI;FA;;;BA)(A;OICI;FRFX;;;BU)run.lockO:BAG:SYD:P(A;;FA;;;SY)(A;;FA;;;BA)EpicGamesLauncherMigrate

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* matched:
   O:BAG:SYD:P(A;OICI;FA;;;SY)(A;OICI;FA;;;BA)(A;OICI;FRFX;;;BU)run.lockO:BAG:SYD:P(A;;FA;;;SY)(A;;FA;;;BA)EpicGamesLauncherMigrate
    */

void FUN_140053490(ulonglong *param_1)

{
  LPVOID pvVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong *local_18;
  
  uVar3 = 1;
  if ((longlong)*param_1 < 0) {
    uVar3 = *param_1 ^ 0x8000000000000000;
  }
  switch(uVar3) {
  case 0:
  case 3:
  case 5:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    return;
  case 1:
    FUN_14002db40();
    FUN_1400383d0((longlong *)param_1);
    local_18 = param_1 + 3;
    FUN_14002db40();
    break;
  case 2:
    local_18 = param_1 + 1;
    FUN_14002db40();
    break;
  case 4:
    local_18 = param_1 + 1;
    FUN_14002db40();
    break;
  case 6:
    uVar3 = param_1[1];
    if (((uint)uVar3 & 3) != 1) {
      return;
    }
    pvVar1 = *(LPVOID *)(uVar3 - 1);
    puVar2 = *(undefined8 **)(uVar3 + 7);
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(pvVar1);
    }
    if (puVar2[1] != 0) {
      thunk_FUN_1400cbd00(pvVar1,puVar2[1],puVar2[2]);
    }
    thunk_FUN_1400cbd00((LPVOID)(uVar3 - 1),0x18,8);
    return;
  case 7:
    uVar3 = 1;
    if ((longlong)param_1[1] < 0) {
      uVar3 = param_1[1] ^ 0x8000000000000000;
    }
    if (uVar3 != 1) {
      if (uVar3 != 0) {
        return;
      }
      if (param_1[2] == 0) {
        return;
      }
      FUN_1400ca550(param_1 + 2);
      return;
    }
    local_18 = param_1 + 1;
    FUN_14002db40();
    break;
  case 0x10:
    local_18 = param_1 + 1;
    FUN_14002db40();
    break;
  case 0x11:
    local_18 = param_1 + 1;
    FUN_14002db40();
    break;
  default:
    local_18 = param_1 + 1;
    FUN_14002db40();
  }
  FUN_1400383d0((longlong *)local_18);
  return;
}


