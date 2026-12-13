// FUN_1400d3430 @ 1400d3430 size=634
// matched: must specify at least one of read, write, or append accesscreating or truncating a file requires write or append access/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sys\fs\windows.rs

/* matched: must specify at least one of read, write, or append accesscreating or truncating a file
   requires write or append
   access/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sys\fs\windows.rs */

undefined8 FUN_1400d3430(LPCWSTR param_1,int *param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  BOOL BVar5;
  DWORD DVar6;
  HANDLE hFile;
  undefined8 uVar7;
  DWORD dwDesiredAccess;
  char *pcVar8;
  byte bVar9;
  FILETIME *lpLastAccessTime;
  size_t sVar10;
  _SECURITY_ATTRIBUTES *lpSecurityAttributes;
  FILETIME *lpLastWriteTime;
  _SECURITY_ATTRIBUTES local_50;
  undefined8 local_38;
  FILETIME local_30;
  
  bVar1 = *(byte *)((longlong)param_2 + 0x19);
  cVar2 = *(char *)((longlong)param_2 + 0x1a);
  if (bVar1 == 0) {
    if (cVar2 != '\0') goto LAB_1400d3463;
    if (((*(char *)((longlong)param_2 + 0x1b) == '\0') && ((char)param_2[7] == '\0')) &&
       (*(char *)((longlong)param_2 + 0x1d) == '\0')) {
      bVar9 = 0;
      bVar3 = 0;
      goto LAB_1400d34b1;
    }
LAB_1400d347a:
    pcVar8 = 
    "creating or truncating a file requires write or append access/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\std\\src\\sys\\fs\\windows.rs"
    ;
    sVar10 = 0x3d;
LAB_1400d3487:
    FUN_1400cf5f0(0x14,pcVar8,sVar10);
    return 1;
  }
  if (cVar2 == '\0') {
    bVar9 = *(byte *)((longlong)param_2 + 0x1b);
    bVar3 = *(byte *)((longlong)param_2 + 0x1d);
  }
  else {
LAB_1400d3463:
    bVar9 = *(byte *)((longlong)param_2 + 0x1b);
    bVar3 = *(byte *)((longlong)param_2 + 0x1d);
    if (((~bVar9 | bVar3) & 1) == 0) goto LAB_1400d347a;
  }
LAB_1400d34b1:
  if (*(byte *)(param_2 + 7) == 0) {
    if ((bVar3 & 1) != 0) goto LAB_1400d34cb;
    DVar6 = (uint)bVar9 * 2 + 3;
  }
  else {
    DVar6 = 4;
    if ((bVar3 & 1) != 0) {
LAB_1400d34cb:
      DVar6 = 1;
    }
  }
  local_50.nLength = 0x18;
  local_50.lpSecurityDescriptor = (LPVOID)0x0;
  local_50.bInheritHandle = (BOOL)*(byte *)((longlong)param_2 + 0x1e);
  if (*param_2 == 1) {
    dwDesiredAccess = param_2[1];
  }
  else if ((char)param_2[6] == '\0') {
    if (bVar1 == 0) {
      dwDesiredAccess = 0x120114;
      if (cVar2 == '\0') {
        if (((*(byte *)(param_2 + 7) | bVar3 | bVar9) & 1) == 0) {
          pcVar8 = "must specify at least one of read, write, or append access";
          sVar10 = 0x3a;
          goto LAB_1400d3487;
        }
        goto LAB_1400d347a;
      }
    }
    else {
      dwDesiredAccess = 0x40000000;
      if (cVar2 != '\0') {
        dwDesiredAccess = 0x120114;
      }
    }
  }
  else {
    dwDesiredAccess = 0x80120114;
    if (cVar2 == '\0') {
      dwDesiredAccess = (bVar1 | 0xfffffffe) << 0x1e;
    }
  }
  lpSecurityAttributes = &local_50;
  if (*(byte *)((longlong)param_2 + 0x1e) == 0) {
    lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  }
  hFile = CreateFileW(param_1,dwDesiredAccess,param_2[4],lpSecurityAttributes,DVar6,
                      (uint)bVar3 << 0x15 | param_2[3] | param_2[2] | param_2[5],(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffffffffffff) {
    GetLastError();
    return 1;
  }
  if (*(char *)((longlong)param_2 + 0x1f) == '\0') {
    if ((char)param_2[8] != '\0') {
      lpLastAccessTime = (FILETIME *)0x0;
      lpLastWriteTime = &local_30;
      goto LAB_1400d35dd;
    }
LAB_1400d35ec:
    if (((DVar6 == 4 & bVar9) != 0) && (DVar6 = GetLastError(), DVar6 == 0xb7)) {
      local_38 = 0;
      BVar5 = SetFileInformationByHandle(hFile,FileAllocationInfo,&local_38,8);
      if (BVar5 == 0) {
        GetLastError();
        local_30.dwLowDateTime = 0;
        local_30.dwHighDateTime = 0;
        bVar4 = FUN_1400d5940(hFile,FileEndOfFileInfo,&local_30,8);
        if (bVar4) goto LAB_1400d3661;
      }
    }
    uVar7 = 0;
  }
  else {
    lpLastAccessTime = &local_30;
    lpLastWriteTime = (FILETIME *)0x0;
    if ((char)param_2[8] != '\0') {
      lpLastWriteTime = lpLastAccessTime;
    }
LAB_1400d35dd:
    local_30.dwLowDateTime = 0xffffffff;
    local_30.dwHighDateTime = 0xffffffff;
    BVar5 = SetFileTime(hFile,(FILETIME *)0x0,lpLastAccessTime,lpLastWriteTime);
    if (BVar5 != 0) goto LAB_1400d35ec;
    GetLastError();
LAB_1400d3661:
    CloseHandle(hFile);
    uVar7 = 1;
  }
  return uVar7;
}


