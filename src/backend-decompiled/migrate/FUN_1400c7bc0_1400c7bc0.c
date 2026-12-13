// FUN_1400c7bc0 @ 1400c7bc0 size=952
// matched: Portal\Binaries\Win64\EpicGamesLauncher.exePortal\Binaries\Win32\EpicGamesLauncher.exeEngine\Binaries\Win64\EpicGamesLauncher.exeEngine\Binaries\Win32\EpicGamesLauncher.exeEngine\Binaries\Win64\UnrealEngineLauncher.exe

/* matched:
   Portal\Binaries\Win64\EpicGamesLauncher.exePortal\Binaries\Win32\EpicGamesLauncher.exeEngine\Binaries\Win64\EpicGamesLauncher.exeEngine\Binaries\Win32\EpicGamesLauncher.exeEngine\Binaries\Win64\UnrealEngineLauncher.exe
    */

longlong * FUN_1400c7bc0(longlong *param_1,longlong param_2,void *param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  void *pvVar4;
  ulonglong uVar5;
  bool bVar6;
  longlong lVar7;
  void *_Src;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  void *_Size;
  ulonglong local_198 [5];
  undefined8 local_170;
  longlong local_148;
  longlong local_140;
  longlong local_138 [2];
  longlong local_128;
  ulonglong local_118;
  ulonglong local_110;
  longlong local_108;
  ulonglong local_100;
  longlong local_f8;
  void *local_f0;
  longlong local_e8;
  longlong local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  void *local_c8;
  undefined2 local_c0;
  longlong local_b0;
  longlong local_a8;
  ulonglong local_a0;
  longlong local_98;
  ulonglong local_90;
  longlong *local_88;
  void *local_80;
  ulonglong local_78;
  longlong local_70;
  ulonglong local_68;
  undefined8 local_60;
  
  local_60 = 0xfffffffffffffffe;
  local_e0 = param_2 + (longlong)param_3;
  local_100 = 0x2f0000005c;
  local_d8 = 0;
  uStack_d0 = 0;
  local_c0 = 1;
  local_108 = param_2;
  local_f8 = param_2;
  local_f0 = param_3;
  local_e8 = param_2;
  local_c8 = param_3;
  local_80 = param_3;
  FUN_1400c9250(&local_78,(uint *)&local_100);
  if (local_68 != 0) {
    lVar9 = 0;
    do {
      if ((*(longlong *)(local_70 + 8 + lVar9) == 2) && (**(short **)(local_70 + lVar9) == 0x2e2e))
      {
        *param_1 = -0x8000000000000000;
        FUN_14002db40();
        goto LAB_1400c7f1c;
      }
      lVar9 = lVar9 + 0x10;
    } while (local_68 * 0x10 != lVar9);
  }
  lVar9 = 0;
  local_88 = param_1;
  do {
    while( true ) {
      if (lVar9 == 0x50) {
        *param_1 = -0x8000000000000000;
        goto LAB_1400c7f10;
      }
      local_f8 = *(longlong *)((longlong)&PTR_s_Portal_Binaries_Win64_EpicGamesL_14013eba8 + lVar9);
      local_f0 = *(void **)((longlong)&DAT_14013ebb0 + lVar9);
      local_e0 = local_f8 + (longlong)local_f0;
      local_100 = 0x2f0000005c;
      local_d8 = 0;
      uStack_d0 = 0;
      local_c0 = 1;
      local_e8 = local_f8;
      local_c8 = local_f0;
      FUN_1400c9250(&local_a0,(uint *)&local_100);
      lVar9 = lVar9 + 0x10;
      uVar10 = local_68 - local_90;
      if ((local_90 <= local_68) && (1 < uVar10)) break;
      *param_1 = -0x8000000000000000;
      FUN_14002db40();
      FUN_1400381f0((longlong *)&local_a0);
    }
    FUN_140081a40(local_138,local_70 + uVar10 * 0x10,local_68 * 0x10 + local_70,local_98,
                  local_90 * 0x10 + local_98);
    uVar3 = local_110;
    lVar2 = local_128;
    lVar1 = local_138[0];
    uVar5 = local_118;
    do {
      uVar8 = uVar5;
      if (uVar3 <= uVar8) {
        if (local_68 <= uVar10) {
                    /* WARNING: Subroutine does not return */
          FUN_140108d80(uVar10,local_68,&PTR_s_crates_v1_install_src_lib_rs_14013eab0);
        }
        _Size = (void *)(*(longlong *)(local_70 + uVar10 * 0x10) - local_108);
        if (_Size != (void *)0x0) {
          if (_Size < local_80) {
            if (*(char *)(local_108 + (longlong)_Size) < -0x40) {
LAB_1400c7f66:
                    /* WARNING: Subroutine does not return */
              FUN_140108a30(local_108,(ulonglong)local_80,0,(ulonglong)_Size,
                            &PTR_s_crates_v1_install_src_lib_rs_14013ec38);
            }
          }
          else if (_Size != local_80) goto LAB_1400c7f66;
        }
        _Src = (void *)FUN_140099fc0(local_108,(longlong)_Size,0x2f0000005c);
        FUN_140038130(&local_100,(ulonglong)_Size,'\0',1,1);
        pvVar4 = local_f0;
        lVar1 = local_f8;
        if ((char)local_100 != '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_140108880(local_f8,local_f0);
        }
        memcpy(local_f0,_Src,(size_t)_Size);
        *local_88 = lVar1;
        local_88[1] = (longlong)pvVar4;
        local_88[2] = (longlong)_Size;
        goto LAB_1400c7ed3;
      }
      lVar7 = uVar8 * 0x10;
      local_148 = *(longlong *)(lVar1 + lVar7);
      local_b0 = *(longlong *)(lVar2 + lVar7);
      local_140 = *(longlong *)(lVar1 + 8 + lVar7) + local_148;
      local_a8 = *(longlong *)(lVar2 + 8 + lVar7) + local_b0;
      local_198[0] = 0;
      local_170 = 0;
      local_100 = 0;
      local_d8 = 0;
      bVar6 = FUN_1400c9c70(local_198,&local_100);
      uVar5 = uVar8 + 1;
    } while (bVar6);
    *local_88 = -0x8000000000000000;
LAB_1400c7ed3:
    param_1 = local_88;
    FUN_14002db40();
    FUN_1400381f0((longlong *)&local_a0);
  } while (uVar8 < uVar3);
LAB_1400c7f10:
  FUN_14002db40();
LAB_1400c7f1c:
  FUN_1400381f0((longlong *)&local_78);
  return param_1;
}


