// FUN_140084400 @ 140084400 size=1351
// matched: PROGRAMDATALOCALAPPDATAEpicEpicGamesLauncherDataPCBPCBIndicatorFilePending | itemManifests

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* matched: PROGRAMDATALOCALAPPDATAEpicEpicGamesLauncherDataPCBPCBIndicatorFilePending |
   itemManifests */

void FUN_140084400(longlong *param_1,void *param_2,size_t param_3,longlong param_4,
                  undefined *param_5)

{
  int iVar1;
  longlong *plVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  bool bVar5;
  char cVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  size_t local_870;
  longlong *plStack_868;
  longlong local_860;
  longlong *plStack_858;
  longlong lStack_850;
  undefined1 local_848;
  undefined4 local_847;
  undefined8 local_840;
  undefined1 local_838 [568];
  longlong *local_600;
  longlong lStack_5f8;
  longlong *local_5f0;
  longlong lStack_5e8;
  undefined1 local_5e0;
  undefined4 uStack_5df;
  undefined8 local_5d8;
  undefined1 local_5d0 [552];
  longlong *local_3a8;
  longlong lStack_3a0;
  longlong *local_398;
  longlong lStack_390;
  longlong *plStack_380;
  longlong local_378;
  longlong *plStack_370;
  longlong local_138;
  longlong lStack_130;
  undefined8 local_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  longlong local_108;
  longlong local_100;
  longlong *local_f8;
  longlong lStack_f0;
  longlong *local_e8;
  longlong alStack_e0 [2];
  longlong *plStack_d0;
  longlong local_c8;
  longlong *plStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  LPVOID local_98;
  longlong local_90;
  longlong lStack_88;
  longlong lStack_80;
  longlong lStack_78;
  LPVOID local_70;
  undefined8 *local_68;
  longlong local_60;
  longlong *local_58;
  undefined1 local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_60 = param_4;
  local_58 = param_1;
  FUN_1400e02d0((size_t *)&local_600,param_2,param_3);
  FUN_14004ff50(&local_870,param_2,param_3,&DAT_140127a13,7);
  local_398 = local_5f0;
  lStack_390 = lStack_5e8;
  local_3a8 = local_600;
  lStack_3a0 = lStack_5f8;
  plStack_380 = plStack_868;
  local_378 = local_860;
  plStack_370 = plStack_858;
  local_c8 = local_860;
  plStack_c0 = plStack_858;
  plStack_d0 = plStack_868;
  local_e8 = local_5f0;
  alStack_e0[0] = lStack_5e8;
  local_f8 = local_600;
  lStack_f0 = lStack_5f8;
  local_100 = 2;
  local_108 = 0;
  do {
    lVar9 = local_108 + 1;
    if (SBORROW8(0,alStack_e0[local_108 * 4 + -3])) goto LAB_14008481e;
    local_90 = alStack_e0[local_108 * 4 + -3];
    lStack_78 = alStack_e0[local_108 * 4];
    lStack_88 = alStack_e0[local_108 * 4 + -2];
    lStack_80 = alStack_e0[local_108 * 4 + -1];
    local_108 = local_108 + 1;
    FUN_14004cbf0(&local_870,(longlong)&local_90);
    if ((int)local_870 == 2) {
      switch((uint)plStack_868 & 3) {
      case 0:
        if ((char)plStack_868[2] != '\0') {
LAB_14008493a:
          local_58[2] = lStack_80;
          local_58[3] = lStack_78;
          *local_58 = local_90;
          local_58[1] = lStack_88;
          local_58[4] = (longlong)plStack_868;
LAB_1400848d5:
          FUN_1400840b0((longlong)&local_f8,local_108,local_100);
          return;
        }
        break;
      case 1:
        if (*(char *)((longlong)plStack_868 + 0xf) != '\0') goto LAB_14008493a;
        local_98 = (LPVOID)((longlong)plStack_868 + -1);
        local_70 = *(LPVOID *)((longlong)plStack_868 + -1);
        local_68 = *(undefined8 **)((longlong)plStack_868 + 7);
        if ((code *)*local_68 != (code *)0x0) {
          (*(code *)*local_68)(local_70);
        }
        if (local_68[1] != 0) {
          thunk_FUN_1400cbd00(local_70,local_68[1],local_68[2]);
        }
        thunk_FUN_1400cbd00(local_98,0x18,8);
        break;
      case 2:
        iVar1 = (int)((ulonglong)plStack_868 >> 0x20);
        uVar8 = iVar1 - 0xf;
        if (((0x34 < uVar8) || ((0x10004000000001U >> ((ulonglong)uVar8 & 0x3f) & 1) == 0)) &&
           (1 < iVar1 - 2U)) goto LAB_14008493a;
        break;
      case 3:
        if ((ulonglong)plStack_868 >> 0x20 != 0) goto LAB_14008493a;
      }
      FUN_14002db40();
      FUN_1400383d0(&local_90);
    }
    else {
      memcpy(&local_3a8,&local_870,0x270);
      while (FUN_1400eb9f0(&local_870,(int *)&local_3a8), uVar4 = local_840, uVar3 = local_848,
            lVar9 = local_860, plVar2 = plStack_868, (int)local_870 == 1) {
        if (plStack_868 == (longlong *)0x0) {
          local_60 = local_860;
          FUN_14005d0d0(&local_128,(longlong)&local_90);
          local_138 = CONCAT44(uStack_11c,uStack_120);
          lStack_130 = CONCAT44(uStack_114,local_118);
          local_58[1] = local_138;
          local_58[2] = lStack_130;
          *local_58 = CONCAT44(local_128._4_4_,(undefined4)local_128);
          *(undefined1 *)(local_58 + 3) = (undefined1)lStack_78;
          local_58[4] = local_60;
LAB_14008488e:
          if (local_3a8 != (longlong *)0x0) {
            FUN_1400ec350(&lStack_3a0);
          }
          LOCK();
          *local_398 = *local_398 + -1;
          UNLOCK();
          if (*local_398 == 0) {
            FUN_140083ff0(&local_398);
          }
          FUN_14002db40();
          FUN_1400383d0(&local_90);
          goto LAB_1400848d5;
        }
        memcpy(local_5d0,local_838,0x228);
        local_5f0 = plStack_858;
        lStack_5e8 = lStack_850;
        uStack_5df = local_847;
        local_600 = plVar2;
        lStack_5f8 = lVar9;
        local_5e0 = uVar3;
        local_5d8 = uVar4;
        FUN_1400ce510((size_t *)&local_b8,(longlong *)&local_600);
        lVar9 = CONCAT44(uStack_a4,local_a8);
        local_49 = 1;
        lVar7 = FUN_1400e0b70(CONCAT44(uStack_ac,uStack_b0),lVar9);
        if (lVar7 == 0) {
LAB_1400846b0:
          FUN_14002db40();
          FUN_1400383d0((longlong *)&local_b8);
        }
        else {
          local_49 = 1;
          bVar5 = FUN_140069480(lVar7,lVar9,0x140127a7b,4);
          if (!bVar5) goto LAB_1400846b0;
          local_118 = local_a8;
          uStack_114 = uStack_a4;
          uStack_110 = uStack_a0;
          uStack_10c = uStack_9c;
          local_128._0_4_ = local_b8;
          local_128._4_4_ = uStack_b4;
          uStack_120 = uStack_b0;
          uStack_11c = uStack_ac;
          local_49 = 0;
          cVar6 = (*(code *)param_5)(local_60,&local_128,_guard_dispatch_icall);
          if (cVar6 != '\0') {
            *local_58 = -0x7ffffffffffffffd;
            LOCK();
            *local_600 = *local_600 + -1;
            UNLOCK();
            if (*local_600 == 0) {
              FUN_140083ff0(&local_600);
            }
            goto LAB_14008488e;
          }
        }
        LOCK();
        *local_600 = *local_600 + -1;
        UNLOCK();
        if (*local_600 == 0) {
          FUN_140083ff0(&local_600);
        }
      }
      if (local_3a8 != (longlong *)0x0) {
        FUN_1400ec350(&lStack_3a0);
      }
      LOCK();
      *local_398 = *local_398 + -1;
      UNLOCK();
      if (*local_398 == 0) {
        FUN_140083ff0(&local_398);
      }
      FUN_14002db40();
      FUN_1400383d0(&local_90);
    }
  } while (local_100 != local_108);
  lVar9 = local_108;
LAB_14008481e:
  local_108 = lVar9;
  FUN_1400840b0((longlong)&local_f8,local_108,local_100);
  *local_58 = -0x7ffffffffffffffd;
  return;
}


