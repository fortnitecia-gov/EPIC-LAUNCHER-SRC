// FUN_140085360 @ 140085360 size=240
// matched: PROGRAMDATALOCALAPPDATAEpicEpicGamesLauncherDataPCBPCBIndicatorFilePending

/* matched: PROGRAMDATALOCALAPPDATAEpicEpicGamesLauncherDataPCBPCBIndicatorFilePending */

ulonglong * FUN_140085360(ulonglong *param_1,undefined8 param_2,ulonglong param_3)

{
  bool bVar1;
  short *psVar2;
  longlong lVar3;
  ulonglong uVar4;
  ushort *puVar5;
  undefined4 *local_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  ulonglong local_30;
  ulonglong uStack_28;
  ulonglong local_20;
  
  uVar4 = param_3;
  psVar2 = FUN_1400e0d00(param_2,param_3);
  if ((psVar2 == (short *)0x0) ||
     (FUN_1400fe1e0(&local_58,(longlong)psVar2,uVar4), (char)local_58 != '\0')) {
    *param_1 = 0x8000000000000000;
    return param_1;
  }
  local_40 = (undefined4)local_50;
  uStack_3c = local_50._4_4_;
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  lVar3 = FUN_1400e0930(param_2);
  if ((lVar3 == 0) ||
     ((lVar3 = FUN_1400e0be0(lVar3), lVar3 == 0 ||
      (bVar1 = FUN_140069480(lVar3,param_3,0x140127a13,7), !bVar1)))) {
    puVar5 = (ushort *)&DAT_140127a51;
  }
  else {
    puVar5 = (ushort *)&DAT_140127a62;
  }
  local_50 = FUN_140065990;
  local_58 = &local_40;
  FUN_1400f3af0(&local_30,puVar5,(ulonglong)&local_58);
  param_1[2] = local_20;
  *param_1 = local_30;
  param_1[1] = uStack_28;
  return param_1;
}


