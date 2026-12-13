// FUN_140086a90 @ 140086a90 size=904
// matched: PROGRAMDATALOCALAPPDATAEpicEpicGamesLauncherDataPCBPCBIndicatorFilePending

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* matched: PROGRAMDATALOCALAPPDATAEpicEpicGamesLauncherDataPCBPCBIndicatorFilePending */

void * FUN_140086a90(void *param_1)

{
  void *pvVar1;
  size_t sVar2;
  ulonglong uVar3;
  ulonglong local_188;
  longlong lStack_180;
  size_t sStack_178;
  undefined8 uStack_170;
  ulonglong local_168;
  longlong local_160;
  size_t sStack_158;
  undefined8 local_150;
  ulonglong local_148;
  longlong lStack_140;
  size_t local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_108;
  undefined8 local_e8;
  ulonglong local_c8;
  longlong lStack_c0;
  size_t local_b8;
  undefined8 uStack_b0;
  ulonglong local_a8;
  longlong lStack_a0;
  size_t local_98;
  undefined8 uStack_90;
  LPVOID local_88;
  undefined8 *local_80;
  longlong local_78;
  size_t sStack_70;
  undefined8 local_68;
  ulonglong local_58;
  longlong lStack_50;
  size_t local_48;
  undefined8 uStack_40;
  LPVOID local_38;
  undefined1 local_29;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  FUN_1400d0bb0(&local_188);
  uVar3 = 0x8000000000000000;
  if (SBORROW8(0,local_188)) {
    if (((uint)lStack_180 & 3) == 1) {
      local_88 = (LPVOID)(lStack_180 + -1);
      local_38 = *(LPVOID *)(lStack_180 + -1);
      local_80 = *(undefined8 **)(lStack_180 + 7);
      if ((code *)*local_80 != (code *)0x0) {
        (*(code *)*local_80)(local_38);
      }
      if (local_80[1] != 0) {
        thunk_FUN_1400cbd00(local_38,local_80[1],local_80[2]);
      }
      thunk_FUN_1400cbd00(local_88,0x18,8);
    }
    local_c8 = 0x8000000000000000;
  }
  else {
    uStack_40 = uStack_170;
    lStack_50 = lStack_180;
    local_48 = sStack_178;
    local_58 = local_188;
    sVar2 = sStack_178;
    pvVar1 = (void *)FUN_1400e0930(lStack_180);
    if (pvVar1 == (void *)0x0) {
      local_c8 = 0x8000000000000000;
    }
    else {
      FUN_1400e02d0(&local_188,pvVar1,sVar2);
      local_b8 = sStack_178;
      uStack_b0 = uStack_170;
      local_c8 = local_188;
      lStack_c0 = lStack_180;
    }
    FUN_14002db40();
    FUN_1400383d0((longlong *)&local_58);
  }
  local_188 = 0x8000000000000000;
  local_168 = 0x8000000000000000;
  local_148 = 0x8000000000000000;
  local_128 = 0x8000000000000000;
  local_108 = 0x8000000000000000;
  local_e8 = 0x8000000000000000;
  local_29 = 1;
  FUN_140087c50(&local_a8,0x1401279d0,0xb);
  if (!SBORROW8(0,local_a8)) {
    local_48 = local_98;
    uStack_40 = uStack_90;
    local_58 = local_a8;
    lStack_50 = lStack_a0;
    if (local_98 == 0) {
      FUN_14002db40();
      local_29 = 1;
      FUN_1400383d0((longlong *)&local_58);
      uVar3 = 0x8000000000000000;
    }
    else {
      local_68 = uStack_90;
      local_78 = lStack_a0;
      sStack_70 = local_98;
      uVar3 = local_a8;
    }
  }
  local_38 = (LPVOID)uVar3;
  if (!SBORROW8(0,local_188)) {
    FUN_14002db40();
    FUN_1400383d0((longlong *)&local_188);
  }
  local_188 = (ulonglong)local_38;
  lStack_180 = local_78;
  sStack_178 = sStack_70;
  uStack_170 = local_68;
  local_29 = 1;
  FUN_140087c50(&local_a8,0x1401279db,0xc);
  if (SBORROW8(0,local_a8)) {
    local_38 = (LPVOID)0x8000000000000000;
  }
  else {
    local_48 = local_98;
    uStack_40 = uStack_90;
    local_58 = local_a8;
    lStack_50 = lStack_a0;
    if (local_98 == 0) {
      FUN_14002db40();
      local_29 = 1;
      FUN_1400383d0((longlong *)&local_58);
      local_38 = (LPVOID)0x8000000000000000;
    }
    else {
      local_38 = (LPVOID)local_a8;
      local_78 = lStack_a0;
      sStack_70 = local_98;
      local_68 = uStack_90;
    }
  }
  if (!SBORROW8(0,local_168)) {
    FUN_14002db40();
    FUN_1400383d0((longlong *)&local_168);
  }
  local_168 = (ulonglong)local_38;
  local_160 = local_78;
  sStack_158 = sStack_70;
  local_150 = local_68;
  if (!SBORROW8(0,local_148)) {
    FUN_14002db40();
    FUN_1400383d0((longlong *)&local_148);
  }
  local_138 = local_b8;
  uStack_130 = uStack_b0;
  local_148 = local_c8;
  lStack_140 = lStack_c0;
  memcpy(param_1,&local_188,0xc0);
  return param_1;
}


