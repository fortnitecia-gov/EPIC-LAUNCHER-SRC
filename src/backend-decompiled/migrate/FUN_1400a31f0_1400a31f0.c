// FUN_1400a31f0 @ 1400a31f0 size=1006
// matched: internal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\array.rs

/* matched: internal error: entered unreachable
   code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\array.rs */

void FUN_1400a31f0(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  char cVar3;
  uint uVar4;
  char *pcVar5;
  longlong *plVar6;
  longlong *plVar7;
  ulonglong uVar8;
  code *pcVar9;
  char *pcVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  longlong lVar14;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  bool bVar18;
  char *local_88;
  undefined8 uStack_80;
  char *local_70;
  longlong *local_68;
  char *pcStack_60;
  undefined8 local_58;
  char local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  pcVar5 = (char *)*param_1;
  plVar6 = (longlong *)param_1[1];
  plVar7 = (longlong *)*param_2;
  FUN_14009f240((ulonglong *)&local_68,(char *)(plVar6 + 0x20));
  if ((int)local_68 == 1) {
    local_88 = pcStack_60;
    uStack_80 = CONCAT71(uStack_80._1_7_,(char)local_58);
                    /* WARNING: Subroutine does not return */
    FUN_140108c50("called `Result::unwrap()` on an `Err` value",0x2b,&local_88,&PTR_FUN_140130590,
                  &PTR_s__rustc_e408947bfd200af42db322daf_1401306b8);
  }
  local_49 = (char)local_58;
  LOCK();
  lVar11 = *plVar7;
  *plVar7 = *plVar7 + 1;
  UNLOCK();
  if (*plVar7 == 0 || SCARRY8(lVar11,1) != *plVar7 < 0) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  local_58 = 0;
  lVar11 = *(longlong *)(pcStack_60 + 0x18);
  local_70 = pcStack_60;
  local_68 = plVar7;
  pcVar10 = pcVar5;
  if (lVar11 == *(longlong *)(pcStack_60 + 8)) {
    puVar1 = (ulonglong *)(pcStack_60 + 8);
    pcStack_60 = pcVar5;
    FUN_140101670(puVar1);
    pcVar10 = pcStack_60;
  }
  pcStack_60 = pcVar10;
  pcVar10 = local_70;
  lVar12 = *(longlong *)(local_70 + 0x10);
  *(undefined8 *)(lVar12 + 0x10 + lVar11 * 0x18) = local_58;
  puVar2 = (undefined8 *)(lVar12 + lVar11 * 0x18);
  *puVar2 = local_68;
  puVar2[1] = pcStack_60;
  *(longlong *)(local_70 + 0x18) = lVar11 + 1;
  if (lVar11 + 1 == 0) {
    bVar18 = *(longlong *)(local_70 + 0x30) == 0;
  }
  else {
    bVar18 = false;
  }
  LOCK();
  *(bool *)(plVar6 + 0x27) = bVar18;
  UNLOCK();
  if (((local_49 == '\0') && ((*(ulonglong *)PTR_DAT_14018a588 & 0x7fffffffffffffff) != 0)) &&
     (uVar13 = FUN_140107af0(), (char)uVar13 == '\0')) {
    pcVar10[1] = '\x01';
  }
  LOCK();
  cVar3 = *pcVar10;
  *pcVar10 = '\0';
  UNLOCK();
  if (cVar3 == '\x02') {
    WakeByAddressSingle(pcVar10);
  }
  uVar17 = ~plVar6[0x32] & plVar6[0x10];
  if ((*plVar6 + plVar6[0x31] != uVar17) || ((plVar6[0x32] & plVar6[0x10]) != 0)) {
    LOCK();
    if (plVar7[3] == 0) {
      plVar7[3] = 1;
    }
    UNLOCK();
  }
  uVar4 = (uint)((ulonglong *)param_1[2])[1];
  if (uVar4 == 1000000000) {
    lVar11 = plVar7[3];
    while (lVar11 == 0) {
      FUN_1400e2ea0(plVar7 + 2);
      lVar11 = plVar7[3];
    }
  }
  else {
    uVar8 = *(ulonglong *)param_1[2];
    lVar11 = plVar7[3];
    while (lVar11 == 0) {
      uVar15 = (uint)uVar17;
      uVar17 = FUN_1400e27e0();
      bVar18 = uVar17 < uVar8;
      if (uVar17 == uVar8) {
        bVar18 = uVar15 < uVar4;
      }
      if (!bVar18) {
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
        if ((lVar11 != 0) && (1 < lVar12 - 1U)) {
          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_140108f40("internal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\std\\src\\sync\\mpmc\\array.rs"
                          ,0x28,&DAT_140130560);
          }
          return;
        }
        goto LAB_1400a3367;
      }
      uVar16 = uVar4;
      uVar17 = FUN_1400eb0c0(uVar8,uVar4,uVar17,uVar15);
      FUN_1400e2ce0(plVar7 + 2,uVar17,uVar16);
      lVar11 = plVar7[3];
    }
  }
  if (lVar11 - 1U < 2) {
LAB_1400a3367:
    FUN_14009f240((ulonglong *)&local_68,(char *)(plVar6 + 0x20));
    if ((int)local_68 == 1) {
      local_88 = pcStack_60;
      uStack_80 = CONCAT71(uStack_80._1_7_,(char)local_58);
                    /* WARNING: Subroutine does not return */
      FUN_140108c50("called `Result::unwrap()` on an `Err` value",0x2b,&local_88,&PTR_FUN_140130590,
                    &PTR_s__rustc_e408947bfd200af42db322daf_140130688);
    }
    lVar11 = *(longlong *)(pcStack_60 + 0x10);
    lVar12 = *(longlong *)(pcStack_60 + 0x18);
    lVar14 = lVar12 * 0x18;
    uVar17 = 0xffffffffffffffff;
    do {
      if (lVar14 == 0) {
        local_68 = (longlong *)0x0;
        plVar7 = local_68;
        pcVar5 = pcStack_60;
        local_88 = pcStack_60;
        uStack_80 = local_58;
        goto joined_r0x0001400a3466;
      }
      uVar17 = uVar17 + 1;
      lVar14 = lVar14 + -0x18;
      puVar2 = (undefined8 *)(lVar11 + 8);
      lVar11 = lVar11 + 0x18;
    } while ((char *)*puVar2 != pcVar5);
    local_49 = (char)local_58;
    local_70 = pcStack_60;
    FUN_14005b6d0((longlong *)&local_68,(longlong)(pcStack_60 + 8),uVar17,
                  &PTR_s__rustc_e408947bfd200af42db322daf_140130658);
    lVar12 = *(longlong *)(local_70 + 0x18);
    plVar7 = local_68;
    pcVar5 = local_70;
    local_88 = pcStack_60;
    uStack_80 = local_58;
    local_58._0_1_ = local_49;
joined_r0x0001400a3466:
    if (lVar12 == 0) {
      bVar18 = *(longlong *)(pcVar5 + 0x30) == 0;
    }
    else {
      bVar18 = false;
    }
    LOCK();
    *(bool *)(plVar6 + 0x27) = bVar18;
    UNLOCK();
    bVar18 = (char)local_58 == '\0';
    local_68 = plVar7;
    pcStack_60 = local_88;
    local_58 = uStack_80;
    if (((bVar18) && ((*(ulonglong *)PTR_DAT_14018a588 & 0x7fffffffffffffff) != 0)) &&
       (uVar13 = FUN_140107af0(), (char)uVar13 == '\0')) {
      pcVar5[1] = '\x01';
    }
    LOCK();
    cVar3 = *pcVar5;
    *pcVar5 = '\0';
    UNLOCK();
    if (cVar3 == '\x02') {
      WakeByAddressSingle(pcVar5);
    }
    if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_140108c30(&DAT_140130578);
    }
    LOCK();
    *plVar7 = *plVar7 + -1;
    UNLOCK();
    if (*plVar7 == 0) {
      local_68 = plVar7;
      pcStack_60 = local_88;
      local_58 = uStack_80;
      FUN_14009f2b0(&local_68);
    }
  }
  return;
}


