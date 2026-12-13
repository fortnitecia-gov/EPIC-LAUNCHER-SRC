// FUN_140085450 @ 140085450 size=321
// matched: PROGRAMDATALOCALAPPDATAEpicEpicGamesLauncherDataPCBPCBIndicatorFilePending

/* matched: PROGRAMDATALOCALAPPDATAEpicEpicGamesLauncherDataPCBPCBIndicatorFilePending */

size_t * FUN_140085450(size_t *param_1,longlong *param_2)

{
  size_t local_b8;
  size_t sStack_b0;
  size_t local_a8;
  size_t sStack_a0;
  size_t local_98;
  void *local_90;
  size_t local_88;
  size_t local_78;
  void *local_70;
  size_t local_68;
  size_t local_58;
  void *local_50;
  size_t local_48;
  size_t local_38;
  void *local_30;
  size_t local_28;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  if (SBORROW8(0,*param_2)) {
    *param_1 = 0x8000000000000000;
  }
  else {
    FUN_14004ff50(&local_98,(void *)param_2[1],param_2[2],&DAT_1401279e7,4);
    FUN_14004ff50(&local_78,local_90,local_88,&DAT_1401279eb,0x11);
    FUN_14004ff50(&local_58,local_70,local_68,&DAT_1401279fc,4);
    FUN_14004ff50(&local_38,local_50,local_48,&DAT_140127a00,3);
    FUN_14004ff50(&local_b8,local_30,local_28,&DAT_140127a03,0x10);
    FUN_14002db40();
    FUN_1400383d0((longlong *)&local_38);
    FUN_14002db40();
    FUN_1400383d0((longlong *)&local_58);
    FUN_14002db40();
    FUN_1400383d0((longlong *)&local_78);
    FUN_14002db40();
    FUN_1400383d0((longlong *)&local_98);
    param_1[2] = local_a8;
    param_1[3] = sStack_a0;
    *param_1 = local_b8;
    param_1[1] = sStack_b0;
  }
  return param_1;
}


