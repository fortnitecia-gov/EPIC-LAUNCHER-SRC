// FUN_14006ec50 @ 14006ec50 size=766
// matched: Software\Epic Games\Unreal Engine\IdentifiersMachineIdMachineId could not be re-read before writing

/* matched: Software\Epic Games\Unreal Engine\IdentifiersMachineIdMachineId could not be re-read
   before writing */

ulonglong FUN_14006ec50(longlong param_1,LPCWSTR **param_2,longlong param_3)

{
  LPCWSTR **pppWVar1;
  longlong lVar2;
  uint uVar3;
  longlong *plVar4;
  HKEY hKey;
  LPCWSTR lpSubKey;
  LPCWSTR lpValueName;
  ulonglong uVar5;
  LPCWSTR ***ppppWVar6;
  undefined8 local_d0;
  LPCWSTR ***local_c8;
  undefined8 local_c0;
  LPCWSTR ***local_b8;
  ulonglong local_b0 [3];
  ulonglong local_98 [3];
  LPCWSTR **local_80;
  byte *pbStack_78;
  int local_70;
  undefined4 uStack_6c;
  LPCWSTR **local_68;
  LPCWSTR ***ppppWStack_60;
  char *local_58;
  undefined4 local_50;
  undefined1 local_39;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  pppWVar1 = *(LPCWSTR ***)(param_1 + 8);
  lVar2 = *(longlong *)(param_1 + 0x10);
  FUN_14006e640((ulonglong *)&local_80,pppWVar1,lVar2);
  uVar5 = (longlong)local_80 >> 0x3f & (longlong)local_80 + 0x8000000000000001U;
  if (uVar5 == 0) {
    local_39 = 1;
    FUN_14006f1d0((undefined1 (*) [16])&local_68,pbStack_78,CONCAT44(uStack_6c,local_70));
    if (local_68 != (LPCWSTR **)0x0 || ppppWStack_60 != (LPCWSTR ***)0x0) {
      local_68 = local_80;
      ppppWStack_60 = (LPCWSTR ***)pbStack_78;
      uVar5 = FUN_14006fb90();
      FUN_14002db40();
      local_39 = 0;
      FUN_1400383d0((longlong *)&local_68);
      return uVar5;
    }
  }
  else if (uVar5 != 1) {
    local_39 = 1;
    FUN_140038130(&local_68,0x2d,'\0',1,1);
    if ((int)local_68 == 1) {
      local_39 = 1;
                    /* WARNING: Subroutine does not return */
      FUN_140108880((longlong)ppppWStack_60,local_58);
    }
    builtin_strncpy(local_58,"MachineId could not be re-read before writing",0x2d);
    local_68 = (LPCWSTR **)ppppWStack_60;
    ppppWStack_60 = (LPCWSTR ***)local_58;
    local_58 = (char *)0x2d;
    FUN_14006e5b0();
    plVar4 = thunk_FUN_1400cbca0(0x18,8);
    if (plVar4 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_140108860(8,0x18);
    }
    plVar4[2] = (longlong)local_58;
    *plVar4 = (longlong)local_68;
    plVar4[1] = (longlong)ppppWStack_60;
    local_39 = 1;
    uVar5 = FUN_1400cf750(0x28,plVar4,&PTR_FUN_14010ff80);
    return uVar5;
  }
  if (-1 < (longlong)local_80) {
    FUN_14002db40();
    FUN_1400383d0((longlong *)&local_80);
  }
  ppppWStack_60 = (LPCWSTR ***)(lVar2 + (longlong)pppWVar1);
  local_58 = (char *)((ulonglong)local_58 & 0xffffffffffff0000);
  local_50 = 1;
  local_68 = pppWVar1;
  FUN_14005bc10(local_98,(longlong *)&local_68);
  local_68 = (LPCWSTR **)0x14010ff23;
  ppppWStack_60 = (LPCWSTR ***)0x14010ff2c;
  local_58 = (char *)((ulonglong)local_58 & 0xffffffffffff0000);
  local_50 = 1;
  FUN_14005bc10(local_b0,(longlong *)&local_68);
  ppppWStack_60 = (LPCWSTR ***)(param_3 + (longlong)param_2);
  local_58 = (char *)((ulonglong)local_58 & 0xffffffffffff0000);
  local_50 = 1;
  ppppWVar6 = &local_68;
  local_68 = param_2;
  FUN_14005bc10((ulonglong *)&local_80,(longlong *)ppppWVar6);
  local_c0 = FUN_140054100();
  local_b8 = ppppWVar6;
  hKey = (HKEY)FUN_140060dc0((longlong)&local_c0);
  local_d0 = FUN_140054100();
  local_c8 = ppppWVar6;
  lpSubKey = (LPCWSTR)FUN_140060dc0((longlong)&local_d0);
  local_68 = (LPCWSTR **)FUN_140054100();
  ppppWStack_60 = ppppWVar6;
  lpValueName = (LPCWSTR)FUN_140060dc0((longlong)&local_68);
  uVar3 = RegSetKeyValueW(hKey,lpSubKey,lpValueName,1,pbStack_78,local_70 * 2);
  FUN_14002db40();
  FUN_140038410((longlong *)&local_80);
  FUN_14002db40();
  FUN_140038410((longlong *)local_b0);
  FUN_14002db40();
  uVar5 = 0;
  if (uVar3 != 0) {
    uVar5 = (ulonglong)uVar3 << 0x20 | 2;
  }
  FUN_140038410((longlong *)local_98);
  return uVar5;
}


