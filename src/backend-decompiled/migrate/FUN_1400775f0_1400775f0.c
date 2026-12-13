// FUN_1400775f0 @ 1400775f0 size=317
// matched: PortalEngine

/* matched: PortalEngine */

ulonglong FUN_1400775f0(int param_1,longlong param_2,longlong param_3,longlong *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong local_b0 [3];
  longlong *local_98;
  longlong local_90;
  longlong local_88;
  ulonglong local_80;
  longlong local_78;
  ulonglong local_70;
  ulonglong local_68;
  longlong local_60;
  ulonglong local_58;
  int local_4c;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_90 = param_3;
  local_88 = param_2;
  local_4c = param_1;
  FUN_1400c7af0(&local_80,param_2,param_3);
  local_98 = param_4;
  FUN_1400c7af0(local_b0,*param_4,param_4[1]);
  lVar6 = 0;
  do {
    if (lVar6 == 0x20) {
      uVar4 = 0;
      goto LAB_1400776f3;
    }
    uVar1 = *(undefined8 *)((longlong)&PTR_s_Portal_1401263c8 + lVar6);
    uVar2 = *(undefined8 *)((longlong)&DAT_1401263d0 + lVar6);
    FUN_14007f090((longlong *)&local_68,(longlong)local_b0);
    uVar4 = local_58;
    if (local_58 == local_68) {
      FUN_1401016e0(&local_68);
    }
    lVar5 = uVar4 * 0x10;
    *(undefined8 *)(local_60 + lVar5) = uVar1;
    *(undefined8 *)(local_60 + 8 + lVar5) = uVar2;
    local_58 = uVar4 + 1;
    cVar3 = FUN_14007a9c0(local_78,local_70,local_60,local_58);
    FUN_14002db40();
    FUN_1400381f0((longlong *)&local_68);
    lVar6 = lVar6 + 0x10;
  } while (cVar3 == '\0');
  uVar4 = FUN_14007aa90(local_4c,local_88,local_90,local_98);
  uVar4 = uVar4 & 0xffffffff ^ 1;
LAB_1400776f3:
  FUN_14002db40();
  FUN_1400381f0((longlong *)local_b0);
  FUN_14002db40();
  FUN_1400381f0((longlong *)&local_80);
  return uVar4;
}


