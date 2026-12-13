// FUN_140035f90 @ 140035f90 size=534
// matched: Installerno_proven_rootroot_overlaps_protectedservice_outside_rootmarker_outside_rootservice_unreadablemarker_unreadableregistrationrefusedlnk

/* matched:
   Installerno_proven_rootroot_overlaps_protectedservice_outside_rootmarker_outside_rootservice_unreadablemarker_unreadableregistrationrefusedlnk
    */

void FUN_140035f90(void *param_1,size_t param_2,uint param_3,ulonglong *param_4)

{
  size_t *psVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  byte bVar5;
  bool bVar6;
  longlong lVar7;
  size_t sVar8;
  longlong local_c90 [76];
  undefined8 local_a30;
  undefined1 local_7d0 [624];
  longlong local_560 [75];
  int local_308;
  undefined4 uStack_304;
  size_t local_98;
  void *pvStack_90;
  size_t local_88;
  size_t sStack_80;
  size_t local_70;
  void *pvStack_68;
  size_t local_60;
  size_t sStack_58;
  undefined1 local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  if (param_3 < 9) {
    FUN_14004cb90((undefined8 *)&local_308,param_1,param_2);
    if (local_308 == 2) {
      FUN_14002dc90((longlong *)&local_308);
    }
    else {
      memcpy(local_7d0,&local_308,0x270);
      local_c90[0] = 0;
      local_a30 = 0;
      while( true ) {
        FUN_140036340(local_560,(longlong)local_c90);
        if (local_560[0] == 0) break;
        memcpy(&local_308,local_560,600);
        FUN_1400ce510(&local_70,(longlong *)&local_308);
        local_49 = 1;
        bVar5 = FUN_1400e0810((longlong)pvStack_68,local_60);
        if (bVar5 == 0) {
          local_49 = 1;
          sVar8 = local_60;
          lVar7 = FUN_1400e0b70(pvStack_68,local_60);
          if (lVar7 == 0) goto LAB_140036170;
          local_49 = 1;
          bVar6 = FUN_140069480(lVar7,sVar8,0x14010d017,3);
          if (!bVar6) goto LAB_140036170;
          local_88 = local_60;
          sStack_80 = sStack_58;
          local_98 = local_70;
          pvStack_90 = pvStack_68;
          uVar2 = param_4[2];
          if (uVar2 == *param_4) {
            FUN_140101590(param_4);
          }
          uVar3 = param_4[1];
          psVar1 = (size_t *)(uVar3 + 0x10 + uVar2 * 0x20);
          *psVar1 = local_88;
          psVar1[1] = sStack_80;
          psVar1 = (size_t *)(uVar3 + uVar2 * 0x20);
          *psVar1 = local_98;
          psVar1[1] = (size_t)pvStack_90;
          param_4[2] = uVar2 + 1;
        }
        else {
          local_49 = 1;
          FUN_140035f90(pvStack_68,local_60,param_3 + 1,param_4);
LAB_140036170:
          FUN_14002db40();
          FUN_1400383d0((longlong *)&local_70);
        }
        plVar4 = (longlong *)CONCAT44(uStack_304,local_308);
        LOCK();
        *plVar4 = *plVar4 + -1;
        UNLOCK();
        if (*plVar4 == 0) {
          FUN_140083ff0((undefined8 *)&local_308);
        }
      }
      FUN_14002e180(local_c90);
    }
  }
  return;
}


