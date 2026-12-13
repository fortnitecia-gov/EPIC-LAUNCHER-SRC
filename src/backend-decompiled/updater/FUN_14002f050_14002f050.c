// FUN_14002f050 @ 14002f050 size=997
// matched: RUST_MIN_STACK/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\mod.rs

/* matched:
   RUST_MIN_STACK/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\mod.rs */

undefined8 *
FUN_14002f050(undefined8 *param_1,ulonglong *param_2,ulonglong param_3,ulonglong param_4,
             char param_5,ulonglong param_6,ulonglong param_7,undefined4 param_8)

{
  undefined1 auVar1 [16];
  code *pcVar2;
  undefined *puVar3;
  char cVar4;
  bool bVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong *local_e8;
  char *pcStack_e0;
  ulonglong local_d8;
  ulonglong uStack_d0;
  ulonglong *local_c8;
  ulonglong uStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  longlong *local_b0;
  char *pcStack_a8;
  ulonglong local_a0;
  ulonglong uStack_98;
  ulonglong *local_90;
  longlong *local_88;
  longlong *plStack_80;
  undefined **local_78;
  ulonglong uStack_70;
  ulonglong *local_68;
  ulonglong uStack_60;
  undefined8 local_58;
  ulonglong *local_48;
  longlong *local_40;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined8 local_30;
  
  puVar3 = PTR_DAT_140101548;
  local_30 = 0xfffffffffffffffe;
  local_90 = param_2;
  if ((param_3 & 1) != 0) goto LAB_14002f1e5;
  if (*(longlong *)PTR_DAT_140101548 != 0) {
    param_4 = *(longlong *)PTR_DAT_140101548 - 1;
    goto LAB_14002f1e5;
  }
  local_31 = 1;
  local_32 = 1;
  FUN_14002b670((ulonglong *)&local_e8,0x1400a3940,0xe);
  param_4 = 0x200000;
  if (!SBORROW8(0,(longlong)local_e8)) {
    local_88 = local_e8;
    plStack_80 = (longlong *)pcStack_e0;
    local_78 = (undefined **)local_d8;
    uStack_70 = uStack_d0;
    FUN_140096a50(&local_b0,(longlong)pcStack_e0,local_d8);
    if (((int)local_b0 != 1) && (local_a0 != 0)) {
      if (local_a0 == 1) {
        cVar4 = *pcStack_a8;
        if ((cVar4 == '+') || (cVar4 == '-')) goto LAB_14002f1c4;
      }
      else {
        cVar4 = *pcStack_a8;
      }
      uVar11 = (ulonglong)(cVar4 == '+');
      if (local_a0 - uVar11 < 0x11) {
        if (local_a0 == uVar11) {
          param_4 = 0;
        }
        else {
          lVar7 = 0;
          param_4 = 0;
          do {
            if (9 < (byte)pcStack_a8[lVar7 + uVar11] - 0x30) goto LAB_14002f1bb;
            param_4 = (ulonglong)((byte)pcStack_a8[lVar7 + uVar11] - 0x30) + param_4 * 10;
            lVar7 = lVar7 + 1;
          } while (lVar7 != local_a0 + -uVar11);
        }
      }
      else {
        lVar7 = 0;
        param_4 = 0;
        while( true ) {
          if (lVar7 == local_a0 + -uVar11) goto LAB_14002f1c4;
          auVar1._8_8_ = 0;
          auVar1._0_8_ = param_4;
          uVar6 = SUB168(auVar1 * ZEXT816(10),0);
          if (SUB168(auVar1 * ZEXT816(10),8) != 0) break;
          uVar10 = (byte)pcStack_a8[lVar7 + uVar11] - 0x30;
          param_4 = uVar6 + uVar10;
          if ((9 < uVar10) || (lVar7 = lVar7 + 1, CARRY8(uVar6,(ulonglong)uVar10))) break;
        }
LAB_14002f1bb:
        param_4 = 0x200000;
      }
    }
LAB_14002f1c4:
    FUN_140024320();
    local_31 = 1;
    local_32 = 1;
    FUN_140037f00((longlong *)&local_88);
  }
  *(ulonglong *)puVar3 = param_4 + 1;
LAB_14002f1e5:
  local_31 = 1;
  local_32 = 1;
  lVar7 = FUN_140081e60();
  local_31 = 1;
  local_32 = 0;
  local_40 = (longlong *)FUN_140081f90(lVar7,local_90);
  if (param_5 == '\0') {
    local_34 = 1;
    FUN_140082d40((ulonglong *)&local_b0,(longlong)&local_40);
  }
  else {
    local_b0 = (longlong *)0x0;
    pcStack_a8 = &DAT_00000008;
    local_a0 = 0;
    uStack_98 = 0;
  }
  local_88 = (longlong *)0x1;
  plStack_80 = (longlong *)0x1;
  local_78 = (undefined **)param_6;
  uStack_70 = 0;
  FUN_140042870();
  local_48 = thunk_FUN_140077870(0x30,8);
  if (local_48 == (ulonglong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_14009e670(8,0x30);
  }
  local_48[4] = (ulonglong)local_68;
  local_48[5] = uStack_60;
  local_48[2] = (ulonglong)local_78;
  local_48[3] = uStack_70;
  *local_48 = (ulonglong)local_88;
  local_48[1] = (ulonglong)plStack_80;
  LOCK();
  uVar11 = *local_48;
  *local_48 = *local_48 + 1;
  UNLOCK();
  if (*local_48 != 0 && SCARRY8(uVar11,1) == (longlong)*local_48 < 0) {
    uStack_c0 = param_7;
    local_b8 = param_8;
    local_d8 = local_a0;
    uStack_d0 = uStack_98;
    local_e8 = local_b0;
    pcStack_e0 = pcStack_a8;
    local_c8 = local_48;
    if (local_48[2] != 0) {
      local_33 = 1;
      FUN_140081ee0((longlong *)(local_48[2] + 0x10));
    }
    local_58 = CONCAT44(uStack_b4,local_b8);
    local_68 = local_c8;
    uStack_60 = uStack_c0;
    local_78 = (undefined **)local_d8;
    uStack_70 = uStack_d0;
    local_88 = local_e8;
    plStack_80 = (longlong *)pcStack_e0;
    FUN_140042870();
    plVar8 = thunk_FUN_140077870(0x38,8);
    if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_14009e670(8,0x38);
    }
    plVar8[6] = CONCAT44(uStack_b4,local_b8);
    plVar8[4] = (longlong)local_c8;
    plVar8[5] = uStack_c0;
    plVar8[2] = local_d8;
    plVar8[3] = uStack_d0;
    *plVar8 = (longlong)local_e8;
    plVar8[1] = (longlong)pcStack_e0;
    LOCK();
    lVar7 = *local_40;
    *local_40 = *local_40 + 1;
    UNLOCK();
    if (*local_40 != 0 && SCARRY8(lVar7,1) == *local_40 < 0) {
      local_88 = local_40;
      local_78 = &PTR_FUN_1400a3900;
      plStack_80 = plVar8;
      FUN_140042870();
      puVar9 = thunk_FUN_140077870(0x18,8);
      if (puVar9 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_14009e670(8,0x18);
      }
      puVar9[2] = local_78;
      *puVar9 = local_88;
      puVar9[1] = plStack_80;
      local_33 = 0;
      bVar5 = FUN_14007f210(param_4,puVar9);
      if (bVar5) {
        param_1[1] = puVar9;
        *param_1 = 0;
        LOCK();
        *local_48 = *local_48 - 1;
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
          FUN_140085b70(&local_40);
        }
      }
      else {
        *param_1 = local_40;
        param_1[1] = local_48;
        param_1[2] = puVar9;
      }
      return param_1;
    }
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


