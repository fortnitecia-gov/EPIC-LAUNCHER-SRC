// FUN_14003eca0 @ 14003eca0 size=1768
// matched: uespemosarenegylmodnarodsetybdetinternal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\context.rs

/* matched: uespemosarenegylmodnarodsetybdetinternal error: entered unreachable
   code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\context.rs */

void FUN_14003eca0(undefined8 *param_1,longlong *param_2,undefined8 *param_3)

{
  char *pcVar1;
  undefined8 *puVar2;
  int iVar3;
  char cVar4;
  longlong *plVar5;
  code *pcVar6;
  longlong *plVar7;
  uint uVar8;
  ulonglong uVar9;
  char *pcVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  bool bVar17;
  longlong local_108;
  longlong lStack_100;
  longlong local_f8;
  longlong lStack_f0;
  longlong local_e8;
  longlong lStack_e0;
  longlong local_d8;
  longlong lStack_d0;
  longlong local_c8;
  longlong lStack_c0;
  longlong local_b8;
  undefined2 local_b0;
  longlong *local_a0;
  longlong *local_98;
  longlong *plStack_90;
  longlong *local_88;
  char *local_70;
  longlong *local_68;
  longlong *plStack_60;
  longlong *local_58;
  longlong *local_50;
  undefined1 local_43;
  char local_42;
  undefined1 local_41;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  plVar5 = (longlong *)param_2[0xd];
  local_b0 = 0x100;
  local_108 = *param_2;
  lStack_100 = param_2[1];
  local_f8 = param_2[2];
  lStack_f0 = param_2[3];
  local_e8 = param_2[4];
  lStack_e0 = param_2[5];
  local_d8 = param_2[6];
  lStack_d0 = param_2[7];
  local_c8 = param_2[8];
  lStack_c0 = param_2[9];
  local_b8 = param_2[10];
  local_70 = (char *)param_2[0xb];
  local_98 = (longlong *)*param_3;
  LOCK();
  lVar11 = *local_98;
  *local_98 = *local_98 + 1;
  UNLOCK();
  local_a0 = param_2;
  if (*local_98 == 0 || SCARRY8(lVar11,1) != *local_98 < 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  local_88 = &local_108;
  lVar11 = *(longlong *)(local_70 + 0x18);
  plStack_90 = plVar5;
  local_50 = local_98;
  if (lVar11 == *(longlong *)(local_70 + 8)) {
    FUN_140101670((ulonglong *)(local_70 + 8));
  }
  lVar12 = *(longlong *)(local_70 + 0x10);
  *(longlong **)(lVar12 + 0x10 + lVar11 * 0x18) = local_88;
  puVar2 = (undefined8 *)(lVar12 + lVar11 * 0x18);
  *puVar2 = local_98;
  puVar2[1] = plStack_90;
  *(longlong *)(local_70 + 0x18) = lVar11 + 1;
  pcVar10 = local_70 + 0x50;
  local_41 = 1;
  FUN_14005a3f0((longlong *)&local_98,(longlong)pcVar10);
  plVar7 = local_50;
  if (local_98 != plStack_90) {
    do {
      local_68 = (longlong *)*local_98;
      pcVar10 = (char *)local_98[1];
      local_58 = (longlong *)local_98[2];
      LOCK();
      bVar17 = local_68[3] == 0;
      if (bVar17) {
        local_68[3] = (longlong)pcVar10;
      }
      UNLOCK();
      plStack_60 = (longlong *)pcVar10;
      if (bVar17) {
        lVar11 = local_68[2];
        LOCK();
        pcVar1 = (char *)(lVar11 + 0x28);
        cVar4 = *pcVar1;
        *pcVar1 = '\x01';
        UNLOCK();
        if (cVar4 != -1) goto LAB_14003edff;
        local_98 = local_98 + 3;
        WakeByAddressSingle(lVar11 + 0x28);
        LOCK();
        *local_68 = *local_68 + -1;
        lVar11 = *local_68;
        UNLOCK();
      }
      else {
LAB_14003edff:
        LOCK();
        *local_68 = *local_68 + -1;
        lVar11 = *local_68;
        UNLOCK();
        local_98 = local_98 + 3;
      }
      if (lVar11 == 0) {
        FUN_14009f2b0(&local_68);
      }
    } while (local_98 != plStack_90);
  }
  local_41 = 1;
  FUN_14006e2d0((longlong *)&local_98);
  if (((char)local_a0[0xc] == '\0') && ((*(ulonglong *)PTR_DAT_14018a588 & 0x7fffffffffffffff) != 0)
     ) {
    local_41 = 0;
    uVar13 = FUN_140107af0();
    if ((char)uVar13 == '\0') {
      local_70[1] = '\x01';
    }
  }
  LOCK();
  cVar4 = *local_70;
  *local_70 = '\0';
  UNLOCK();
  if (cVar4 == '\x02') {
    local_41 = 0;
    WakeByAddressSingle(local_70);
  }
  uVar14 = (uint)((ulonglong *)local_a0[0xe])[1];
  if (uVar14 == 1000000000) {
    while (lVar11 = plVar7[3], lVar11 == 0) {
      local_41 = 0;
      FUN_1400e2ea0(plVar7 + 2);
    }
  }
  else {
    uVar16 = *(ulonglong *)local_a0[0xe];
    while( true ) {
      uVar15 = (uint)pcVar10;
      lVar11 = plVar7[3];
      if (lVar11 != 0) break;
      local_41 = 0;
      uVar9 = FUN_1400e27e0();
      bVar17 = uVar15 < uVar14;
      if (uVar9 != uVar16) {
        bVar17 = uVar9 < uVar16;
      }
      if (!bVar17) {
        lVar12 = 0;
        LOCK();
        lVar11 = plVar7[3];
        if (lVar11 == 0) {
          plVar7[3] = 1;
        }
        else {
          lVar12 = lVar11;
        }
        UNLOCK();
        if ((lVar11 == 0) || (lVar12 == 1)) goto LAB_14003f08c;
        if (lVar12 == 2) goto LAB_14003ef16;
        if (lVar12 == 0) {
          local_41 = 0;
                    /* WARNING: Subroutine does not return */
          FUN_140108f40("internal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\std\\src\\sync\\mpmc\\context.rs"
                        ,0x28,&PTR_s__rustc_e408947bfd200af42db322daf_14010d4e0);
        }
        goto LAB_14003f059;
      }
      local_41 = 0;
      uVar8 = uVar14;
      pcVar10 = (char *)FUN_1400eb0c0(uVar16,uVar14,uVar9,uVar15);
      local_41 = 0;
      FUN_1400e2ce0(plVar7 + 2,(ulonglong)pcVar10,uVar8);
    }
  }
  if (lVar11 - 1U < 2) {
    if (lVar11 == 2) {
LAB_14003ef16:
      local_41 = 0;
      FUN_140052980((ulonglong *)&local_98,(char *)local_a0[0xf]);
      if ((int)local_98 == 1) {
        local_68 = plStack_90;
        plStack_60 = (longlong *)CONCAT71(plStack_60._1_7_,(char)local_88);
                    /* WARNING: Subroutine does not return */
        FUN_140108c50("called `Result::unwrap()` on an `Err` value",0x2b,&local_68,
                      &PTR_FUN_14010d6b8,&PTR_s__rustc_e408947bfd200af42db322daf_14010d540);
      }
      local_42 = (char)local_88;
      lVar11 = plStack_90[2];
      local_50 = plStack_90;
      lVar12 = plStack_90[3] * 0x18;
      uVar16 = 0xffffffffffffffff;
      do {
        if (lVar12 == 0) goto LAB_14003f376;
        uVar16 = uVar16 + 1;
        lVar12 = lVar12 + -0x18;
        puVar2 = (undefined8 *)(lVar11 + 8);
        lVar11 = lVar11 + 0x18;
      } while ((longlong *)*puVar2 != plVar5);
      FUN_14005b6d0((longlong *)&local_98,(longlong)(plStack_90 + 1),uVar16,
                    &PTR_s__rustc_e408947bfd200af42db322daf_14010d828);
      if (local_98 == (longlong *)0x0) {
LAB_14003f376:
                    /* WARNING: Subroutine does not return */
        FUN_140108c30(&PTR_s__rustc_e408947bfd200af42db322daf_14010d558);
      }
      local_58 = local_88;
      local_68 = local_98;
      plStack_60 = plStack_90;
      LOCK();
      *local_98 = *local_98 + -1;
      UNLOCK();
      if (*local_98 == 0) {
        FUN_14009f2b0(&local_68);
      }
      if ((local_42 == '\0') && ((*(ulonglong *)PTR_DAT_14018a588 & 0x7fffffffffffffff) != 0)) {
        local_41 = 0;
        uVar13 = FUN_140107af0();
        if ((char)uVar13 == '\0') {
          *(char *)((longlong)local_50 + 1) = '\x01';
        }
      }
      LOCK();
      lVar11 = *local_50;
      *(char *)local_50 = '\0';
      UNLOCK();
      if ((char)lVar11 == '\x02') {
        local_41 = 0;
        WakeByAddressSingle(local_50);
      }
      lVar11 = local_108;
      local_108 = 3;
      uVar13 = 1;
      if (lVar11 == 3) {
        local_41 = 0;
                    /* WARNING: Subroutine does not return */
        FUN_140108c30(&PTR_s__rustc_e408947bfd200af42db322daf_14010d570);
      }
    }
    else {
LAB_14003f08c:
      local_41 = 0;
      FUN_140052980((ulonglong *)&local_98,(char *)local_a0[0xf]);
      if ((int)local_98 == 1) {
        local_68 = plStack_90;
        plStack_60 = (longlong *)CONCAT71(plStack_60._1_7_,(char)local_88);
                    /* WARNING: Subroutine does not return */
        FUN_140108c50("called `Result::unwrap()` on an `Err` value",0x2b,&local_68,
                      &PTR_FUN_14010d6b8,&PTR_s__rustc_e408947bfd200af42db322daf_14010d4f8);
      }
      local_42 = (char)local_88;
      lVar11 = plStack_90[2];
      local_50 = plStack_90;
      lVar12 = plStack_90[3] * 0x18;
      uVar16 = 0xffffffffffffffff;
      do {
        if (lVar12 == 0) goto LAB_14003f384;
        uVar16 = uVar16 + 1;
        lVar12 = lVar12 + -0x18;
        puVar2 = (undefined8 *)(lVar11 + 8);
        lVar11 = lVar11 + 0x18;
      } while ((longlong *)*puVar2 != plVar5);
      FUN_14005b6d0((longlong *)&local_98,(longlong)(plStack_90 + 1),uVar16,
                    &PTR_s__rustc_e408947bfd200af42db322daf_14010d828);
      if (local_98 == (longlong *)0x0) {
LAB_14003f384:
                    /* WARNING: Subroutine does not return */
        FUN_140108c30(&PTR_s__rustc_e408947bfd200af42db322daf_14010d510);
      }
      local_58 = local_88;
      local_68 = local_98;
      plStack_60 = plStack_90;
      LOCK();
      *local_98 = *local_98 + -1;
      UNLOCK();
      if (*local_98 == 0) {
        FUN_14009f2b0(&local_68);
      }
      if ((local_42 == '\0') && ((*(ulonglong *)PTR_DAT_14018a588 & 0x7fffffffffffffff) != 0)) {
        local_41 = 0;
        uVar13 = FUN_140107af0();
        if ((char)uVar13 == '\0') {
          *(char *)((longlong)local_50 + 1) = '\x01';
        }
      }
      LOCK();
      lVar11 = *local_50;
      *(char *)local_50 = '\0';
      UNLOCK();
      if ((char)lVar11 == '\x02') {
        local_41 = 0;
        WakeByAddressSingle();
      }
      lVar11 = local_108;
      local_108 = 3;
      if (lVar11 == 3) {
        local_41 = 0;
                    /* WARNING: Subroutine does not return */
        FUN_140108c30(&PTR_s__rustc_e408947bfd200af42db322daf_14010d528);
      }
      uVar13 = 0;
    }
    param_1[10] = lStack_c0;
    param_1[0xb] = local_b8;
    param_1[8] = lStack_d0;
    param_1[9] = local_c8;
    param_1[6] = lStack_e0;
    param_1[7] = local_d8;
    param_1[4] = lStack_f0;
    param_1[5] = local_e8;
    param_1[2] = lStack_100;
    param_1[3] = local_f8;
    *param_1 = uVar13;
    param_1[1] = lVar11;
  }
  else {
LAB_14003f059:
    if ((char)local_b0 == '\0') {
      uVar15 = 0;
      uVar14 = 0;
      do {
        if (uVar14 < 7) {
          if (uVar14 != 0) {
            if (6 < uVar15 - 1) {
              uVar8 = uVar15 & 0xfffffff8;
              do {
                uVar8 = uVar8 - 8;
              } while (uVar8 != 0);
            }
            for (uVar8 = uVar15 & 7; uVar8 != 0; uVar8 = uVar8 - 1) {
            }
          }
        }
        else {
          local_41 = 0;
          SwitchToThread();
        }
        iVar3 = uVar14 * 2;
        uVar14 = uVar14 + 1;
        uVar15 = uVar15 + iVar3 + 1;
      } while ((char)local_b0 == '\0');
    }
    *param_1 = 2;
    if (local_108 != 3) {
      local_43 = 0;
      FUN_14003d400(&local_108);
    }
  }
  return;
}


