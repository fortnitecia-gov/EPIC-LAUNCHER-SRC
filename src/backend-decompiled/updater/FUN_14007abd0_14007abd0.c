// FUN_14007abd0 @ 14007abd0 size=992
// matched: internal error: entered unreachable codeOs

/* matched: internal error: entered unreachable codeOs */

ulonglong * FUN_14007abd0(ulonglong *param_1,longlong param_2,longlong param_3)

{
  DWORD DVar1;
  DWORD DVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  LPWSTR lpBuffer;
  ulonglong uVar8;
  ulonglong uVar9;
  bool bVar10;
  ulonglong local_4b8;
  LPCWSTR local_4b0;
  ulonglong local_b8;
  ulonglong local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  LPVOID local_88;
  ulonglong local_80;
  LPWSTR local_78;
  ulonglong local_70;
  LPVOID local_68;
  LPCWSTR local_60;
  ulonglong *local_58;
  LPWSTR local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  FUN_14007d990(&local_4b8,param_2,param_3);
  if (SBORROW8(0,local_4b8)) {
    if (((uint)local_4b0 & 3) == 1) {
      local_68 = (LPVOID)((longlong)local_4b0 + -1);
      local_60 = *(LPCWSTR *)((longlong)local_4b0 + -1);
      local_50 = *(LPWSTR *)((longlong)local_4b0 + 7);
      if (*(code **)local_50 != (code *)0x0) {
        (**(code **)local_50)(local_60);
      }
      if (*(longlong *)((longlong)local_50 + 8) != 0) {
        thunk_FUN_1400778d0(local_60,*(longlong *)((longlong)local_50 + 8),
                            *(ulonglong *)((longlong)local_50 + 0x10));
      }
      thunk_FUN_1400778d0(local_68,0x18,8);
    }
    *param_1 = 0x8000000000000000;
    return param_1;
  }
  local_68 = (LPVOID)local_4b8;
  local_60 = local_4b0;
  local_80 = 0;
  local_78 = (LPWSTR)0x2;
  local_70 = 0;
  uVar6 = 0x200;
  local_50 = (LPWSTR)0x2;
  uVar4 = 0;
  uVar5 = 0;
  uVar8 = 0;
  local_58 = param_1;
LAB_14007ad0f:
  lpBuffer = (LPWSTR)&local_4b8;
  uVar9 = 0x200;
  do {
    SetLastError(0);
    DVar1 = GetEnvironmentVariableW(local_60,lpBuffer,(DWORD)uVar6);
    if ((DVar1 == 0) && (DVar2 = GetLastError(), DVar2 != 0)) {
      DVar1 = GetLastError();
      local_b0 = (ulonglong)DVar1 << 0x20 | 2;
      if (local_80 == 0) {
        puVar3 = local_58;
      }
      else {
        local_b8 = 0x8000000000000000;
LAB_14007ae7c:
        puVar3 = local_58;
        thunk_FUN_1400778d0(local_78,local_80 * 2,2);
joined_r0x00014007ae97:
        if (!SBORROW8(0,local_b8)) {
          puVar3[2] = CONCAT44(uStack_94,local_98);
          puVar3[3] = CONCAT44(uStack_8c,uStack_90);
          *puVar3 = local_b8;
          puVar3[1] = local_b0;
          goto joined_r0x00014007af82;
        }
      }
      *puVar3 = 0x8000000000000000;
      if (((uint)local_b0 & 3) == 1) {
        local_88 = (LPVOID)(local_b0 - 1);
        local_50 = *(LPWSTR *)(local_b0 - 1);
        local_58 = *(ulonglong **)(local_b0 + 7);
        if ((code *)*local_58 != (code *)0x0) {
          (*(code *)*local_58)(local_50);
        }
        if (local_58[1] != 0) {
          thunk_FUN_1400778d0(local_50,local_58[1],local_58[2]);
        }
        thunk_FUN_1400778d0(local_88,0x18,8);
      }
joined_r0x00014007af82:
      if (local_68 == (LPVOID)0x0) {
        return puVar3;
      }
      thunk_FUN_1400778d0(local_60,(longlong)local_68 * 2,2);
      return puVar3;
    }
    uVar7 = (ulonglong)DVar1;
    bVar10 = uVar7 <= uVar6;
    if (uVar6 == uVar7) {
      DVar1 = GetLastError();
      if (DVar1 != 0x7a) {
                    /* WARNING: Subroutine does not return */
        FUN_14009eca0("internal error: entered unreachable code",0x28,
                      &PTR_s__rustc_e408947bfd200af42db322daf_1400d4e78);
      }
      uVar6 = uVar6 * 2;
      if (0xfffffffe < uVar6) {
        uVar6 = 0xffffffff;
      }
    }
    else {
      uVar6 = uVar7;
      if (bVar10) {
        if (uVar9 < uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_14009e880(0,uVar7,uVar9,&PTR_s__rustc_e408947bfd200af42db322daf_1400d4e60);
        }
        FUN_14008df40(&local_b8,(ushort *)lpBuffer,uVar7);
        local_98 = local_a8;
        uStack_94 = uStack_a4;
        uStack_90 = uStack_a0;
        uStack_8c = uStack_9c;
        puVar3 = local_58;
        if (local_80 != 0) goto LAB_14007ae7c;
        goto joined_r0x00014007ae97;
      }
    }
    if (uVar6 < 0x201) goto LAB_14007ad0f;
    if (uVar5 - uVar8 < uVar6 - uVar8) {
      FUN_14009e5a0(&local_80,uVar8,uVar6 - uVar8,(void *)0x2,2);
      local_50 = local_78;
      uVar4 = local_80;
    }
    uVar6 = 0xffffffff;
    if (uVar4 < 0xffffffff) {
      uVar6 = uVar4;
    }
    uVar5 = uVar4;
    lpBuffer = local_50;
    uVar8 = uVar6;
    uVar9 = uVar6;
    local_70 = uVar6;
  } while( true );
}


