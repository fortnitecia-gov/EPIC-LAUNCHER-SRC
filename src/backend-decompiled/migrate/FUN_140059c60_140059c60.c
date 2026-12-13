// FUN_140059c60 @ 140059c60 size=267
// matched: O:BAG:SYD:P(A;OICI;FA;;;SY)(A;OICI;FA;;;BA)(A;OICI;FRFX;;;BU)run.lockO:BAG:SYD:P(A;;FA;;;SY)(A;;FA;;;BA)EpicGamesLauncherMigrate

/* matched:
   O:BAG:SYD:P(A;OICI;FA;;;SY)(A;OICI;FA;;;BA)(A;OICI;FRFX;;;BU)run.lockO:BAG:SYD:P(A;;FA;;;SY)(A;;FA;;;BA)EpicGamesLauncherMigrate
    */

void FUN_140059c60(size_t *param_1)

{
  void *pvVar1;
  size_t sVar2;
  ulonglong uVar3;
  size_t local_68;
  void *pvStack_60;
  size_t local_58;
  size_t sStack_50;
  size_t local_48;
  void *pvStack_40;
  size_t local_38;
  size_t sStack_30;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  FUN_1400591e0(&local_48);
  sVar2 = local_38;
  pvVar1 = pvStack_40;
  if (SBORROW8(0,local_48)) {
    *param_1 = 0x8000000000000000;
    return;
  }
  local_58 = local_38;
  sStack_50 = sStack_30;
  local_68 = local_48;
  pvStack_60 = pvStack_40;
  uVar3 = FUN_140059450((ulonglong)pvStack_40,local_38);
  if ((char)uVar3 == '\0') {
    *param_1 = 0x8000000000000000;
  }
  else {
    FUN_14004ff50(&local_48,pvVar1,sVar2,&DAT_14010ebc0,0x18);
    sVar2 = local_38;
    pvVar1 = pvStack_40;
    uVar3 = FUN_1400592a0((longlong)pvStack_40,local_38);
    if (((char)uVar3 != '\x02') &&
       (uVar3 = FUN_140059450((ulonglong)pvVar1,sVar2), (char)uVar3 != '\0')) {
      param_1[2] = local_38;
      param_1[3] = sStack_30;
      *param_1 = local_48;
      param_1[1] = (size_t)pvStack_40;
      FUN_14002db40();
      goto LAB_140059d58;
    }
    *param_1 = 0x8000000000000000;
    FUN_14002db40();
    FUN_1400383d0((longlong *)&local_48);
  }
  FUN_14002db40();
LAB_140059d58:
  FUN_1400383d0((longlong *)&local_68);
  return;
}


