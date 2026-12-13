// FUN_1400d08d0 @ 1400d08d0 size=625
// matched: internal error: entered unreachable codeOs

/* matched: internal error: entered unreachable codeOs */

ulonglong * FUN_1400d08d0(ulonglong *param_1)

{
  ulonglong *puVar1;
  DWORD DVar2;
  DWORD DVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  WCHAR *lpBuffer;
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
  uVar6 = 0x200;
  local_78 = (LPWSTR)0x2;
  local_70 = 0;
  uVar5 = 0;
  uVar4 = 0;
  local_68 = param_1;
LAB_1400d096f:
  local_80 = 0x200;
  uVar7 = uVar6;
  lpBuffer = local_4a0;
  do {
    SetLastError(0);
    DVar2 = GetCurrentDirectoryW((DWORD)uVar7,lpBuffer);
    if ((DVar2 == 0) && (DVar3 = GetLastError(), DVar3 != 0)) {
      DVar2 = GetLastError();
      local_68[1] = (ulonglong)DVar2 << 0x20 | 2;
      *local_68 = 0x8000000000000000;
      puVar1 = local_68;
joined_r0x0001400d0b1f:
      if (local_60 != 0) {
        local_68 = puVar1;
        thunk_FUN_1400cbd00(local_58,local_60 * 2,2);
      }
      return puVar1;
    }
    uVar6 = (ulonglong)DVar2;
    if (uVar7 == uVar6) {
      DVar2 = GetLastError();
      if (DVar2 != 0x7a) {
                    /* WARNING: Subroutine does not return */
        FUN_140108f40("internal error: entered unreachable code",0x28,
                      &PTR_s__rustc_e408947bfd200af42db322daf_1401405a8);
      }
      uVar6 = uVar7 * 2;
      if (0xfffffffe < uVar6) {
        uVar6 = 0xffffffff;
      }
    }
    else if (uVar6 <= uVar7) {
      if (local_80 < uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_140108b20(0,uVar6,local_80,&PTR_s__rustc_e408947bfd200af42db322daf_140140590);
      }
      FUN_1400f4f20(&local_a0,(ushort *)lpBuffer,uVar6);
      local_68[2] = local_90;
      local_68[3] = uStack_88;
      *local_68 = local_a0;
      local_68[1] = uStack_98;
      puVar1 = local_68;
      goto joined_r0x0001400d0b1f;
    }
    if (uVar6 < 0x201) goto LAB_1400d096f;
    if (uVar5 - uVar4 < uVar6 - uVar4) {
      FUN_140108110(&local_60,uVar4,uVar6 - uVar4,(void *)0x2,2);
      local_70 = local_60;
      local_78 = local_58;
    }
    uVar4 = 0xffffffff;
    if (local_70 < 0xffffffff) {
      uVar4 = local_70;
    }
    uVar5 = local_70;
    uVar7 = uVar4;
    lpBuffer = local_78;
    local_80 = uVar4;
    local_50 = uVar4;
  } while( true );
}


