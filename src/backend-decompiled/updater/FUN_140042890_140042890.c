// FUN_140042890 @ 140042890 size=576
// matched: SetDllDirectoryW("") failed; legacy DLL search-order hardening incompleteevent crates\dll-hardening\src\lib.rs:81dll_hardening::windows_implmessageerrorT*

/* matched: SetDllDirectoryW("") failed; legacy DLL search-order hardening incompleteevent
   crates\dll-hardening\src\lib.rs:81dll_hardening::windows_implmessageerrorT* */

void FUN_140042890(undefined8 param_1,char ***param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  BOOL BVar4;
  LPCWSTR lpPathName;
  ulonglong uVar5;
  uint uVar6;
  char **local_80;
  undefined *local_78;
  longlong **local_70;
  undefined *local_68;
  char *local_60;
  undefined8 local_58;
  char **local_50;
  char ***local_48;
  undefined8 local_40;
  undefined *local_38;
  longlong *local_30;
  longlong local_28;
  int local_20;
  undefined2 local_12;
  undefined8 local_10;
  
  local_10 = 0xfffffffffffffffe;
  iVar3 = SetDefaultDllDirectories(0x1000);
  if (iVar3 == 0) {
    local_28 = FUN_140076b70();
    local_20 = (int)param_2;
    if (*(ulonglong *)PTR_DAT_140101058 < 4) {
      uVar6 = (uint)DAT_140101030;
      param_2 = (char ***)(ulonglong)uVar6;
      if (uVar6 - 1 < 2) {
LAB_1400428f1:
        cVar1 = FUN_140042b90(PTR_DAT_140101020,(char)param_2);
        if (cVar1 != '\0') {
          local_38 = PTR_DAT_140101020 + 0x30;
          local_60 = "SetDefaultDllDirectories failed; DLL search-order hardening incomplete";
          local_58 = 0x8d;
          local_80 = &local_60;
          local_78 = &DAT_1400c2988;
          local_70 = &local_30;
          local_68 = &DAT_1400c29a8;
          local_50 = (char **)0x1;
          local_48 = &local_80;
          local_40 = 2;
          param_2 = &local_50;
          local_30 = &local_28;
          FUN_140043370(PTR_DAT_140101020,param_2);
        }
      }
      else if (uVar6 != 0) {
        uVar5 = FUN_14009a320(&PTR_DAT_140101020);
        param_2 = (char ***)(uVar5 & 0xffffffff);
        if ((char)uVar5 != '\0') goto LAB_1400428f1;
      }
    }
    if (local_28 != 0) {
      FUN_140075e70(&local_28);
    }
  }
  local_12 = 0;
  local_50 = (char **)FUN_140038e70();
  local_48 = param_2;
  lpPathName = (LPCWSTR)FUN_140021000((longlong)&local_50);
  iVar3 = (int)param_2;
  BVar4 = SetDllDirectoryW(lpPathName);
  if (BVar4 != 0) {
    return;
  }
  local_28 = FUN_140076b70();
  if (iVar3 == 0) {
    return;
  }
  local_20 = iVar3;
  if (3 < *(ulonglong *)PTR_DAT_140101058) goto LAB_140042a80;
  bVar2 = DAT_140101048;
  if (1 < DAT_140101048 - 1) {
    if (DAT_140101048 == 0) goto LAB_140042a80;
    uVar5 = FUN_14009a320(&PTR_DAT_140101038);
    bVar2 = (byte)uVar5;
    if (bVar2 == 0) goto LAB_140042a80;
  }
  cVar1 = FUN_140042b90(PTR_DAT_140101038,bVar2);
  if (cVar1 != '\0') {
    local_38 = PTR_DAT_140101038 + 0x30;
    local_60 = 
    "SetDllDirectoryW(\"\") failed; legacy DLL search-order hardening incompleteevent crates\\dll-hardening\\src\\lib.rs:81dll_hardening::windows_implmessageerrorT*\f@\x01"
    ;
    local_58 = 0x93;
    local_80 = &local_60;
    local_78 = &DAT_1400c2988;
    local_70 = &local_30;
    local_68 = &DAT_1400c29a8;
    local_50 = (char **)0x1;
    local_48 = &local_80;
    local_40 = 2;
    local_30 = &local_28;
    FUN_140043370(PTR_DAT_140101038,&local_50);
  }
LAB_140042a80:
  if (local_28 == 0) {
    return;
  }
  FUN_140075e70(&local_28);
  return;
}


