// FUN_140059730 @ 140059730 size=436
// matched: O:BAG:SYD:P(A;OICI;FA;;;SY)(A;OICI;FA;;;BA)(A;OICI;FRFX;;;BU)run.lockO:BAG:SYD:P(A;;FA;;;SY)(A;;FA;;;BA)EpicGamesLauncherMigrate

/* matched:
   O:BAG:SYD:P(A;OICI;FA;;;SY)(A;OICI;FA;;;BA)(A;OICI;FRFX;;;BU)run.lockO:BAG:SYD:P(A;;FA;;;SY)(A;;FA;;;BA)EpicGamesLauncherMigrate
    */

undefined8 FUN_140059730(void)

{
  ulonglong uVar1;
  LPCWSTR lpFileName;
  HANDLE pvVar2;
  int iVar3;
  HLOCAL pvVar4;
  size_t *psVar5;
  _SECURITY_ATTRIBUTES local_a8;
  longlong local_90;
  int local_88;
  size_t local_80;
  size_t local_78;
  longlong local_70;
  size_t local_60;
  size_t *psStack_58;
  undefined2 local_50;
  undefined6 uStack_4e;
  undefined4 uStack_48;
  HLOCAL local_40;
  size_t local_38;
  size_t *psStack_30;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  FUN_140059c60(&local_60);
  if (!SBORROW8(0,local_60)) {
    local_38 = local_60;
    psStack_30 = psStack_58;
    FUN_14004ff50(&local_80,psStack_58,CONCAT62(uStack_4e,local_50),&DAT_14010eb95,8);
    FUN_14002db40();
    FUN_1400383d0((longlong *)&local_38);
    pvVar4 = (HLOCAL)0x23;
    uVar1 = FUN_140057d70(0x14010eb9d,0x23);
    if ((uVar1 & 1) != 0) {
      local_a8.nLength = 0x18;
      local_a8.bInheritHandle = 0;
      psStack_58 = (size_t *)(local_70 + local_78);
      local_60 = local_78;
      local_50 = 0;
      uStack_48 = 1;
      psVar5 = &local_60;
      local_a8.lpSecurityDescriptor = pvVar4;
      local_40 = pvVar4;
      FUN_14005c030(&local_38,(longlong *)psVar5);
      local_60 = FUN_140054100();
      psStack_58 = psVar5;
      lpFileName = (LPCWSTR)FUN_140060dc0((longlong)&local_60);
      iVar3 = 0x40000000;
      pvVar2 = CreateFileW(lpFileName,0x40000000,0,&local_a8,4,0x200080,(HANDLE)0x0);
      if ((1 < (longlong)pvVar2 + 1U) || (local_90 = FUN_1400cb2a0(), local_88 = iVar3, iVar3 == 0))
      {
        FUN_14002db40();
        FUN_140038410((longlong *)&local_38);
        LocalFree(local_40);
        FUN_14002db40();
        FUN_1400383d0((longlong *)&local_80);
        return 1;
      }
      if (local_90 != 0) {
        FUN_1400ca550(&local_90);
      }
      FUN_14002db40();
      FUN_140038410((longlong *)&local_38);
      LocalFree(local_40);
    }
    FUN_14002db40();
    FUN_1400383d0((longlong *)&local_80);
  }
  return 0;
}


