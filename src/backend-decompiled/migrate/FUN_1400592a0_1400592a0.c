// FUN_1400592a0 @ 1400592a0 size=280
// matched: O:BAG:SYD:P(A;OICI;FA;;;SY)(A;OICI;FA;;;BA)(A;OICI;FRFX;;;BU)run.lockO:BAG:SYD:P(A;;FA;;;SY)(A;;FA;;;BA)EpicGamesLauncherMigrate

/* matched:
   O:BAG:SYD:P(A;OICI;FA;;;SY)(A;OICI;FA;;;BA)(A;OICI;FRFX;;;BU)run.lockO:BAG:SYD:P(A;;FA;;;SY)(A;;FA;;;BA)EpicGamesLauncherMigrate
    */

ulonglong FUN_1400592a0(longlong param_1,longlong param_2)

{
  BOOL BVar1;
  ulonglong uVar2;
  LPCWSTR lpPathName;
  int iVar3;
  HLOCAL pvVar4;
  longlong *plVar5;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  undefined8 unaff_RSI;
  undefined7 uVar7;
  ulonglong uVar6;
  _SECURITY_ATTRIBUTES local_90;
  longlong local_78;
  int local_70;
  ulonglong local_68 [3];
  longlong local_50;
  longlong *local_48;
  undefined2 local_40;
  undefined4 local_38;
  HLOCAL local_30;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  pvVar4 = (HLOCAL)0x3d;
  uVar2 = FUN_140057d70(0x14010eb58,0x3d);
  uVar7 = (undefined7)((ulonglong)unaff_RSI >> 8);
  uVar6 = CONCAT71(uVar7,2);
  if ((uVar2 & 1) == 0) goto LAB_140059361;
  local_90.nLength = 0x18;
  local_90.bInheritHandle = 0;
  local_48 = (longlong *)(param_2 + param_1);
  local_40 = 0;
  local_38 = 1;
  plVar5 = &local_50;
  local_90.lpSecurityDescriptor = pvVar4;
  local_50 = param_1;
  local_30 = pvVar4;
  FUN_14005c030(local_68,plVar5);
  local_50 = FUN_140054100();
  local_48 = plVar5;
  lpPathName = (LPCWSTR)FUN_140060dc0((longlong)&local_50);
  lpSecurityAttributes = &local_90;
  BVar1 = CreateDirectoryW(lpPathName,lpSecurityAttributes);
  iVar3 = (int)lpSecurityAttributes;
  if (BVar1 == 0) {
    local_78 = FUN_1400cb2a0();
    local_70 = iVar3;
    if (iVar3 == 0) goto LAB_140059343;
    if (iVar3 == -0x7ff8ff49) {
      local_48 = (longlong *)CONCAT44(local_48._4_4_,0x800700b7);
      local_50 = local_78;
      if (local_78 != 0) {
        FUN_1400ca550(&local_50);
      }
      uVar6 = CONCAT71(uVar7,1);
    }
    else {
      uVar6 = CONCAT71(uVar7,2);
      if (local_78 != 0) {
        FUN_1400ca550(&local_78);
      }
    }
  }
  else {
LAB_140059343:
    uVar6 = 0;
  }
  FUN_14002db40();
  FUN_140038410((longlong *)local_68);
  LocalFree(local_30);
LAB_140059361:
  return uVar6 & 0xffffffff;
}


