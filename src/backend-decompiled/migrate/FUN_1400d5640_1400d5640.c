// FUN_1400d5640 @ 1400d5640 size=625
// matched: internal error: entered unreachable codeOs

/* matched: internal error: entered unreachable codeOs */

void FUN_1400d5640(ulonglong *param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  WCHAR *lpFilename;
  WCHAR local_4a0 [512];
  ulonglong local_a0;
  ulonglong uStack_98;
  ulonglong local_90;
  ulonglong uStack_88;
  ulonglong local_80;
  LPWSTR local_78;
  ulonglong local_70;
  ulonglong *local_68;
  ulonglong local_60;
  LPWSTR local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_60 = 0;
  local_58 = (LPWSTR)0x2;
  local_50 = 0;
  uVar5 = 0x200;
  local_78 = (LPWSTR)0x2;
  local_70 = 0;
  uVar4 = 0;
  uVar3 = 0;
  local_68 = param_1;
LAB_1400d56df:
  local_80 = 0x200;
  uVar6 = uVar5;
  lpFilename = local_4a0;
  do {
    SetLastError(0);
    DVar1 = GetModuleFileNameW((HMODULE)0x0,lpFilename,(DWORD)uVar6);
    if ((DVar1 == 0) && (DVar2 = GetLastError(), DVar2 != 0)) {
      DVar1 = GetLastError();
      local_68[1] = (ulonglong)DVar1 << 0x20 | 2;
      *local_68 = 0x8000000000000000;
joined_r0x0001400d588f:
      if (local_60 != 0) {
        thunk_FUN_1400cbd00(local_58,local_60 * 2,2);
      }
      return;
    }
    uVar5 = (ulonglong)DVar1;
    if (uVar6 == uVar5) {
      DVar1 = GetLastError();
      if (DVar1 != 0x7a) {
                    /* WARNING: Subroutine does not return */
        FUN_140108f40("internal error: entered unreachable code",0x28,
                      &PTR_s__rustc_e408947bfd200af42db322daf_1401405a8);
      }
      uVar5 = uVar6 * 2;
      if (0xfffffffe < uVar5) {
        uVar5 = 0xffffffff;
      }
    }
    else if (uVar5 <= uVar6) {
      if (local_80 < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_140108b20(0,uVar5,local_80,&PTR_s__rustc_e408947bfd200af42db322daf_140140590);
      }
      FUN_1400f4f20(&local_a0,(ushort *)lpFilename,uVar5);
      local_68[2] = local_90;
      local_68[3] = uStack_88;
      *local_68 = local_a0;
      local_68[1] = uStack_98;
      goto joined_r0x0001400d588f;
    }
    if (uVar5 < 0x201) goto LAB_1400d56df;
    if (uVar4 - uVar3 < uVar5 - uVar3) {
      FUN_140108110(&local_60,uVar3,uVar5 - uVar3,(void *)0x2,2);
      local_70 = local_60;
      local_78 = local_58;
    }
    uVar3 = 0xffffffff;
    if (local_70 < 0xffffffff) {
      uVar3 = local_70;
    }
    uVar4 = local_70;
    uVar6 = uVar3;
    lpFilename = local_78;
    local_80 = uVar3;
    local_50 = uVar3;
  } while( true );
}


