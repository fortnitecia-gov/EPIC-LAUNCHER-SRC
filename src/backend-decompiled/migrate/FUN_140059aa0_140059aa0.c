// FUN_140059aa0 @ 140059aa0 size=251
// matched: O:BAG:SYD:P(A;OICI;FA;;;SY)(A;OICI;FA;;;BA)(A;OICI;FRFX;;;BU)run.lockO:BAG:SYD:P(A;;FA;;;SY)(A;;FA;;;BA)EpicGamesLauncherMigrate

/* matched:
   O:BAG:SYD:P(A;OICI;FA;;;SY)(A;OICI;FA;;;BA)(A;OICI;FRFX;;;BU)run.lockO:BAG:SYD:P(A;;FA;;;SY)(A;;FA;;;BA)EpicGamesLauncherMigrate
    */

size_t * FUN_140059aa0(size_t *param_1,char *param_2,ulonglong param_3)

{
  bool bVar1;
  size_t local_b8;
  size_t sStack_b0;
  size_t local_a8;
  size_t sStack_a0;
  ulonglong local_98;
  void *pvStack_90;
  size_t local_88;
  undefined8 uStack_80;
  size_t local_78;
  void *local_70;
  size_t local_68;
  ulonglong local_58;
  void *pvStack_50;
  size_t local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  bVar1 = FUN_140077a10(param_2,param_3);
  if ((bVar1) && (FUN_1400591e0(&local_98), !SBORROW8(0,local_98))) {
    local_48 = local_88;
    uStack_40 = uStack_80;
    local_58 = local_98;
    pvStack_50 = pvStack_90;
    FUN_14004ff50(&local_78,pvStack_90,local_88,&DAT_14010ebc0,0x18);
    FUN_1400775a0(&local_98,param_2,param_3);
    FUN_14004fec0(&local_b8,local_70,local_68,(longlong *)&local_98);
    param_1[2] = local_a8;
    param_1[3] = sStack_a0;
    *param_1 = local_b8;
    param_1[1] = sStack_b0;
    FUN_14002db40();
    FUN_1400383d0((longlong *)&local_78);
    FUN_14002db40();
    FUN_1400383d0((longlong *)&local_58);
    return param_1;
  }
  *param_1 = 0x8000000000000000;
  return param_1;
}


