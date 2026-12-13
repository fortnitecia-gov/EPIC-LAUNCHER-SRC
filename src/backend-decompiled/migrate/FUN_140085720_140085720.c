// FUN_140085720 @ 140085720 size=775
// matched: PROGRAMDATALOCALAPPDATAEpicEpicGamesLauncherDataPCBPCBIndicatorFilePending

/* matched: PROGRAMDATALOCALAPPDATAEpicEpicGamesLauncherDataPCBPCBIndicatorFilePending */

ulonglong FUN_140085720(longlong param_1,HANDLE param_2,void *param_3,size_t param_4)

{
  HANDLE _Size;
  int iVar1;
  short *psVar2;
  code **ppcVar3;
  longlong lVar4;
  bool bVar5;
  ulonglong local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  code *local_148;
  HANDLE pvStack_140;
  code **local_138;
  code *pcStack_130;
  HANDLE local_128;
  ulonglong local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  void *local_100;
  code **local_f8;
  code *pcStack_f0;
  HANDLE local_e8;
  longlong lStack_e0;
  void *local_d8;
  size_t sStack_d0;
  code **local_c8;
  code *pcStack_c0;
  HANDLE local_b8;
  longlong lStack_b0;
  void *local_a8;
  size_t sStack_a0;
  code ***local_90;
  code **local_88;
  code *pcStack_80;
  HANDLE local_78;
  longlong lStack_70;
  void *local_68;
  size_t sStack_60;
  size_t local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  FUN_140084ea0((longlong *)&local_88,param_1,param_2);
  if (!SBORROW8(0,(longlong)local_88)) {
    local_a8 = local_68;
    sStack_a0 = sStack_60;
    local_b8 = local_78;
    lStack_b0 = lStack_70;
    local_c8 = local_88;
    pcStack_c0 = pcStack_80;
    psVar2 = FUN_1400e0d00(param_1,(longlong)param_2);
    if (psVar2 != (short *)0x0) {
      FUN_1400fe1e0(&local_88,(longlong)psVar2,(ulonglong)param_2);
      if ((int)local_88 != 1) {
        local_148 = pcStack_80;
        pvStack_140 = local_78;
        ppcVar3 = &local_148;
        pcStack_f0 = FUN_140065990;
        local_f8 = ppcVar3;
        FUN_1400f3af0((ulonglong *)&local_88,(ushort *)&DAT_140127a1a,(ulonglong)&local_f8);
        local_f8 = local_88;
        pcStack_f0 = pcStack_80;
        local_e8 = local_78;
        pcStack_80 = FUN_140065990;
        local_88 = ppcVar3;
        FUN_1400f3af0(&local_160,(ushort *)&DAT_140127a22,(ulonglong)&local_88);
        _Size = local_b8;
        local_138 = local_f8;
        pcStack_130 = pcStack_f0;
        local_128 = local_e8;
        local_120 = local_160;
        uStack_118 = uStack_158;
        local_110 = local_150;
        local_90 = (code ***)pcStack_c0;
        local_50 = sStack_a0;
        local_100 = local_a8;
        lVar4 = 0;
        do {
          do {
            ppcVar3 = (code **)CONCAT71((int7)((ulonglong)ppcVar3 >> 8),lVar4 != 0x30);
            if (lVar4 == 0x30) goto LAB_1400859b4;
            FUN_140087c00((size_t *)&local_88,param_3,param_4,(longlong)&local_138 + lVar4);
            FUN_140084ea0((longlong *)&local_f8,(longlong)pcStack_80,local_78);
            FUN_14002db40();
            FUN_1400383d0((longlong *)&local_88);
            lVar4 = lVar4 + 0x18;
          } while (SBORROW8(0,(longlong)local_f8));
          local_78 = local_e8;
          lStack_70 = lStack_e0;
          local_68 = local_d8;
          sStack_60 = sStack_d0;
          local_88 = local_f8;
          pcStack_80 = pcStack_f0;
          if (local_e8 == _Size) {
            iVar1 = memcmp(pcStack_f0,local_90,(size_t)_Size);
            bVar5 = false;
            if ((iVar1 == 0) && (sStack_60 == local_50)) {
              iVar1 = memcmp(local_68,local_100,local_50);
              bVar5 = iVar1 == 0;
            }
          }
          else {
            bVar5 = false;
          }
          FUN_14002db40();
          FUN_1400383d0((longlong *)&local_88);
          FUN_14002db40();
          FUN_1400383d0(&lStack_70);
        } while (!bVar5);
LAB_1400859b4:
        FUN_14002db40();
        FUN_1400383d0((longlong *)&local_c8);
        FUN_14002db40();
        FUN_1400383d0(&lStack_b0);
        local_50 = 0;
        while (local_50 != 2) {
          local_90 = &local_138 + local_50 * 3;
          local_50 = local_50 + 1;
          FUN_14002db40();
          FUN_1400383d0((longlong *)local_90);
        }
        goto LAB_1400857e1;
      }
    }
    FUN_14002db40();
    FUN_1400383d0((longlong *)&local_c8);
    FUN_14002db40();
    FUN_1400383d0(&lStack_b0);
  }
  ppcVar3 = (code **)0x0;
LAB_1400857e1:
  return (ulonglong)ppcVar3 & 0xffffffff;
}


