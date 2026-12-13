// FUN_14002f6c0 @ 14002f6c0 size=1167
// matched: RUST_MIN_STACK/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\mod.rs

/* matched:
   RUST_MIN_STACK/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\mod.rs */

undefined8 *
FUN_14002f6c0(undefined8 *param_1,ulonglong *param_2,ulonglong param_3,ulonglong param_4,
             char param_5,longlong param_6,undefined8 *param_7)

{
  undefined1 auVar1 [16];
  code *pcVar2;
  undefined *puVar3;
  char cVar4;
  bool bVar5;
  ulonglong uVar6;
  longlong lVar7;
  LPVOID _Dst;
  undefined8 *puVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong *local_198;
  char *pcStack_190;
  ulonglong local_188;
  undefined8 uStack_180;
  longlong *local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  longlong *local_108;
  char *pcStack_100;
  undefined **local_f8;
  longlong lStack_f0;
  longlong local_e8;
  longlong lStack_e0;
  longlong *local_78;
  longlong *local_70;
  char *pcStack_68;
  ulonglong local_60;
  undefined8 uStack_58;
  ulonglong *local_50;
  longlong *local_48;
  longlong *local_40;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined8 local_30;
  
  puVar3 = PTR_DAT_140101548;
  local_30 = 0xfffffffffffffffe;
  local_50 = param_2;
  if ((param_3 & 1) != 0) goto LAB_14002f881;
  if (*(longlong *)PTR_DAT_140101548 != 0) {
    param_4 = *(longlong *)PTR_DAT_140101548 - 1;
    goto LAB_14002f881;
  }
  local_31 = 1;
  local_32 = 1;
  local_33 = 1;
  FUN_14002b670((ulonglong *)&local_198,0x1400a3940,0xe);
  param_4 = 0x200000;
  if (!SBORROW8(0,(longlong)local_198)) {
    local_108 = local_198;
    pcStack_100 = pcStack_190;
    local_f8 = (undefined **)local_188;
    lStack_f0 = uStack_180;
    FUN_140096a50(&local_70,(longlong)pcStack_190,local_188);
    if (((int)local_70 != 1) && (local_60 != 0)) {
      if (local_60 == 1) {
        cVar4 = *pcStack_68;
        if ((cVar4 == '+') || (cVar4 == '-')) goto LAB_14002f853;
      }
      else {
        cVar4 = *pcStack_68;
      }
      uVar10 = (ulonglong)(cVar4 == '+');
      if (local_60 - uVar10 < 0x11) {
        if (local_60 == uVar10) {
          param_4 = 0;
        }
        else {
          lVar7 = 0;
          param_4 = 0;
          do {
            if (9 < (byte)pcStack_68[lVar7 + uVar10] - 0x30) goto LAB_14002f84a;
            param_4 = (ulonglong)((byte)pcStack_68[lVar7 + uVar10] - 0x30) + param_4 * 10;
            lVar7 = lVar7 + 1;
          } while (lVar7 != local_60 + -uVar10);
        }
      }
      else {
        lVar7 = 0;
        param_4 = 0;
        while( true ) {
          if (lVar7 == local_60 + -uVar10) goto LAB_14002f853;
          auVar1._8_8_ = 0;
          auVar1._0_8_ = param_4;
          uVar6 = SUB168(auVar1 * ZEXT816(10),0);
          if (SUB168(auVar1 * ZEXT816(10),8) != 0) break;
          uVar9 = (byte)pcStack_68[lVar7 + uVar10] - 0x30;
          param_4 = uVar6 + uVar9;
          if ((9 < uVar9) || (lVar7 = lVar7 + 1, CARRY8(uVar6,(ulonglong)uVar9))) break;
        }
LAB_14002f84a:
        param_4 = 0x200000;
      }
    }
LAB_14002f853:
    FUN_140024320();
    local_31 = 1;
    local_32 = 1;
    local_33 = 1;
    FUN_140037f00((longlong *)&local_108);
  }
  *(ulonglong *)puVar3 = param_4 + 1;
LAB_14002f881:
  local_31 = 1;
  local_32 = 1;
  local_33 = 1;
  lVar7 = FUN_140081e60();
  local_31 = 1;
  local_32 = 1;
  local_33 = 0;
  local_40 = (longlong *)FUN_140081f90(lVar7,local_50);
  if (param_5 == '\0') {
    local_35 = 1;
    local_36 = 1;
    FUN_140082d40((ulonglong *)&local_70,(longlong)&local_40);
  }
  else {
    local_70 = (longlong *)0x0;
    pcStack_68 = &DAT_00000008;
    local_60 = 0;
    uStack_58 = 0;
  }
  local_108 = (longlong *)0x1;
  pcStack_100 = (char *)0x1;
  local_f8 = (undefined **)param_6;
  lStack_f0 = 0;
  FUN_140042870();
  local_78 = thunk_FUN_140077870(0x30,8);
  if (local_78 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_14009e670(8,0x30);
  }
  local_78[4] = local_e8;
  local_78[5] = lStack_e0;
  local_78[2] = (longlong)local_f8;
  local_78[3] = lStack_f0;
  *local_78 = (longlong)local_108;
  local_78[1] = (longlong)pcStack_100;
  LOCK();
  lVar7 = *local_78;
  *local_78 = *local_78 + 1;
  UNLOCK();
  local_48 = local_78;
  if (*local_78 != 0 && SCARRY8(lVar7,1) == *local_78 < 0) {
    local_110 = param_7[0xc];
    local_120 = param_7[10];
    uStack_118 = param_7[0xb];
    local_130 = param_7[8];
    uStack_128 = param_7[9];
    local_170 = *param_7;
    uStack_168 = param_7[1];
    local_160 = param_7[2];
    uStack_158 = param_7[3];
    local_150 = param_7[4];
    uStack_148 = param_7[5];
    local_140 = param_7[6];
    uStack_138 = param_7[7];
    local_188 = local_60;
    uStack_180 = uStack_58;
    local_198 = local_70;
    pcStack_190 = pcStack_68;
    local_178 = local_78;
    if (local_78[2] != 0) {
      local_34 = 1;
      FUN_140081ee0((longlong *)(local_78[2] + 0x10));
    }
    memcpy(&local_108,&local_198,0x90);
    FUN_140042870();
    _Dst = thunk_FUN_140077870(0x90,8);
    if (_Dst == (LPVOID)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_14009e670(8,0x90);
    }
    memcpy(_Dst,&local_198,0x90);
    LOCK();
    lVar7 = *local_40;
    *local_40 = *local_40 + 1;
    UNLOCK();
    if (*local_40 != 0 && SCARRY8(lVar7,1) == *local_40 < 0) {
      local_108 = local_40;
      local_f8 = &PTR_FUN_1400a3920;
      pcStack_100 = _Dst;
      FUN_140042870();
      puVar8 = thunk_FUN_140077870(0x18,8);
      if (puVar8 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_14009e670(8,0x18);
      }
      puVar8[2] = local_f8;
      *puVar8 = local_108;
      puVar8[1] = pcStack_100;
      local_34 = 0;
      bVar5 = FUN_14007f210(param_4,puVar8);
      if (bVar5) {
        param_1[1] = puVar8;
        *param_1 = 0;
        LOCK();
        *local_48 = *local_48 + -1;
        UNLOCK();
        if (*local_48 == 0) {
          FUN_140085ae0(&local_48);
        }
        LOCK();
        *local_40 = *local_40 + -1;
        UNLOCK();
        if (*local_40 == 0) {
          local_31 = 0;
          local_32 = 0;
          local_33 = 0;
          FUN_140085b70(&local_40);
        }
      }
      else {
        *param_1 = local_40;
        param_1[1] = local_48;
        param_1[2] = puVar8;
      }
      return param_1;
    }
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


