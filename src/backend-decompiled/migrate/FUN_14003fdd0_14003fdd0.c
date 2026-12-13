// FUN_14003fdd0 @ 14003fdd0 size=1539
// matched: uespemosarenegylmodnarodsetybdetinternal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\context.rs

/* matched: uespemosarenegylmodnarodsetybdetinternal error: entered unreachable
   code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\context.rs */

ulonglong FUN_14003fdd0(undefined8 *param_1,undefined8 *param_2)

{
  char *pcVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  char cVar4;
  longlong *plVar5;
  code *pcVar6;
  int iVar7;
  longlong *plVar8;
  uint uVar9;
  ulonglong uVar10;
  char *pcVar11;
  longlong lVar12;
  undefined8 uVar13;
  longlong lVar14;
  uint uVar15;
  undefined7 uVar16;
  uint uVar17;
  ulonglong uVar18;
  bool bVar19;
  longlong *local_98;
  longlong *plStack_90;
  undefined2 *local_88;
  char *local_70;
  longlong *local_68;
  longlong *plStack_60;
  undefined2 *local_58;
  longlong *local_48;
  undefined2 local_3d;
  char local_3b;
  char local_3a;
  undefined1 local_39;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  plVar5 = (longlong *)*param_1;
  local_3d = 1;
  local_3b = '\x01';
  local_70 = (char *)param_1[3];
  local_98 = (longlong *)*param_2;
  LOCK();
  lVar12 = *local_98;
  *local_98 = *local_98 + 1;
  UNLOCK();
  if (*local_98 == 0 || SCARRY8(lVar12,1) != *local_98 < 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  local_88 = &local_3d;
  lVar12 = *(longlong *)(local_70 + 0x18);
  plStack_90 = plVar5;
  local_48 = local_98;
  if (lVar12 == *(longlong *)(local_70 + 8)) {
    FUN_140101670((ulonglong *)(local_70 + 8));
  }
  lVar14 = *(longlong *)(local_70 + 0x10);
  *(undefined2 **)(lVar14 + 0x10 + lVar12 * 0x18) = local_88;
  puVar3 = (undefined8 *)(lVar14 + lVar12 * 0x18);
  *puVar3 = local_98;
  puVar3[1] = plStack_90;
  *(longlong *)(local_70 + 0x18) = lVar12 + 1;
  pcVar11 = local_70 + 0x50;
  local_39 = 1;
  FUN_14005a3f0((longlong *)&local_98,(longlong)pcVar11);
  plVar8 = local_48;
  if (local_98 != plStack_90) {
    do {
      local_68 = (longlong *)*local_98;
      pcVar11 = (char *)local_98[1];
      local_58 = (undefined2 *)local_98[2];
      LOCK();
      bVar19 = local_68[3] == 0;
      if (bVar19) {
        local_68[3] = (longlong)pcVar11;
      }
      UNLOCK();
      plStack_60 = (longlong *)pcVar11;
      if (bVar19) {
        lVar12 = local_68[2];
        LOCK();
        pcVar1 = (char *)(lVar12 + 0x28);
        cVar4 = *pcVar1;
        *pcVar1 = '\x01';
        UNLOCK();
        if (cVar4 != -1) goto LAB_14003feec;
        local_98 = local_98 + 3;
        WakeByAddressSingle(lVar12 + 0x28);
        LOCK();
        *local_68 = *local_68 + -1;
        lVar12 = *local_68;
        UNLOCK();
      }
      else {
LAB_14003feec:
        LOCK();
        *local_68 = *local_68 + -1;
        lVar12 = *local_68;
        UNLOCK();
        local_98 = local_98 + 3;
      }
      if (lVar12 == 0) {
        FUN_14009f2b0(&local_68);
      }
    } while (local_98 != plStack_90);
  }
  local_39 = 1;
  FUN_14006e2d0((longlong *)&local_98);
  if ((*(char *)(param_1 + 4) == '\0') &&
     ((*(ulonglong *)PTR_DAT_14018a588 & 0x7fffffffffffffff) != 0)) {
    local_39 = 0;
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
    local_39 = 0;
    WakeByAddressSingle(local_70);
  }
  uVar15 = (uint)((ulonglong *)param_1[1])[1];
  plVar2 = plVar8 + 2;
  uVar16 = (undefined7)((ulonglong)plVar2 >> 8);
  if (uVar15 == 1000000000) {
    while (lVar12 = plVar8[3], lVar12 == 0) {
      local_39 = 0;
      FUN_1400e2ea0(plVar2);
    }
  }
  else {
    uVar18 = *(ulonglong *)param_1[1];
    while( true ) {
      uVar17 = (uint)pcVar11;
      lVar12 = plVar8[3];
      if (lVar12 != 0) break;
      local_39 = 0;
      uVar10 = FUN_1400e27e0();
      bVar19 = uVar17 < uVar15;
      if (uVar10 != uVar18) {
        bVar19 = uVar10 < uVar18;
      }
      if (!bVar19) {
        lVar14 = 0;
        LOCK();
        lVar12 = plVar8[3];
        if (lVar12 == 0) {
          plVar8[3] = 1;
        }
        else {
          lVar14 = lVar12;
        }
        UNLOCK();
        if ((lVar12 == 0) || (lVar14 == 1)) goto LAB_1400401a8;
        if (lVar14 == 2) goto LAB_14003fffc;
        if (lVar14 == 0) {
          local_39 = 0;
                    /* WARNING: Subroutine does not return */
          FUN_140108f40("internal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\std\\src\\sync\\mpmc\\context.rs"
                        ,0x28,&PTR_s__rustc_e408947bfd200af42db322daf_14010d4e0);
        }
        goto LAB_140040129;
      }
      local_39 = 0;
      uVar9 = uVar15;
      pcVar11 = (char *)FUN_1400eb0c0(uVar18,uVar15,uVar10,uVar17);
      local_39 = 0;
      FUN_1400e2ce0(plVar2,(ulonglong)pcVar11,uVar9);
    }
  }
  if (lVar12 - 1U < 2) {
    if (lVar12 == 2) {
LAB_14003fffc:
      local_39 = 0;
      FUN_140052980((ulonglong *)&local_98,(char *)param_1[2]);
      if ((int)local_98 == 1) {
        local_68 = plStack_90;
        plStack_60 = (longlong *)CONCAT71(plStack_60._1_7_,(char)local_88);
                    /* WARNING: Subroutine does not return */
        FUN_140108c50("called `Result::unwrap()` on an `Err` value",0x2b,&local_68,
                      &PTR_FUN_14010d6b8,&PTR_s__rustc_e408947bfd200af42db322daf_14010d540);
      }
      local_3a = (char)local_88;
      lVar12 = plStack_90[2];
      local_48 = plStack_90;
      lVar14 = plStack_90[3] * 0x18;
      uVar18 = 0xffffffffffffffff;
      do {
        if (lVar14 == 0) goto LAB_1400403bd;
        uVar18 = uVar18 + 1;
        lVar14 = lVar14 + -0x18;
        puVar3 = (undefined8 *)(lVar12 + 8);
        lVar12 = lVar12 + 0x18;
      } while ((longlong *)*puVar3 != plVar5);
      FUN_14005b6d0((longlong *)&local_98,(longlong)(plStack_90 + 1),uVar18,
                    &PTR_s__rustc_e408947bfd200af42db322daf_14010d828);
      if (local_98 == (longlong *)0x0) {
LAB_1400403bd:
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
      if ((local_3a == '\0') && ((*(ulonglong *)PTR_DAT_14018a588 & 0x7fffffffffffffff) != 0)) {
        local_39 = 0;
        uVar13 = FUN_140107af0();
        if ((char)uVar13 == '\0') {
          *(char *)((longlong)local_48 + 1) = '\x01';
        }
      }
      LOCK();
      lVar12 = *local_48;
      *(char *)local_48 = '\0';
      UNLOCK();
      if ((char)lVar12 == '\x02') {
        local_39 = 0;
        WakeByAddressSingle(local_48);
      }
      bVar19 = local_3b == '\0';
      local_3b = 0;
      uVar18 = CONCAT71(uVar16,1);
      if (bVar19) {
        local_39 = 0;
                    /* WARNING: Subroutine does not return */
        FUN_140108c30(&PTR_s__rustc_e408947bfd200af42db322daf_14010d570);
      }
    }
    else {
LAB_1400401a8:
      local_39 = 0;
      FUN_140052980((ulonglong *)&local_98,(char *)param_1[2]);
      if ((int)local_98 == 1) {
        local_68 = plStack_90;
        plStack_60 = (longlong *)CONCAT71(plStack_60._1_7_,(char)local_88);
                    /* WARNING: Subroutine does not return */
        FUN_140108c50("called `Result::unwrap()` on an `Err` value",0x2b,&local_68,
                      &PTR_FUN_14010d6b8,&PTR_s__rustc_e408947bfd200af42db322daf_14010d4f8);
      }
      local_3a = (char)local_88;
      lVar12 = plStack_90[2];
      local_48 = plStack_90;
      lVar14 = plStack_90[3] * 0x18;
      uVar18 = 0xffffffffffffffff;
      do {
        if (lVar14 == 0) goto LAB_1400403cb;
        uVar18 = uVar18 + 1;
        lVar14 = lVar14 + -0x18;
        puVar3 = (undefined8 *)(lVar12 + 8);
        lVar12 = lVar12 + 0x18;
      } while ((longlong *)*puVar3 != plVar5);
      FUN_14005b6d0((longlong *)&local_98,(longlong)(plStack_90 + 1),uVar18,
                    &PTR_s__rustc_e408947bfd200af42db322daf_14010d828);
      if (local_98 == (longlong *)0x0) {
LAB_1400403cb:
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
      if ((local_3a == '\0') && ((*(ulonglong *)PTR_DAT_14018a588 & 0x7fffffffffffffff) != 0)) {
        local_39 = 0;
        uVar13 = FUN_140107af0();
        if ((char)uVar13 == '\0') {
          *(char *)((longlong)local_48 + 1) = '\x01';
        }
      }
      LOCK();
      lVar12 = *local_48;
      *(char *)local_48 = '\0';
      UNLOCK();
      if ((char)lVar12 == '\x02') {
        local_39 = 0;
        WakeByAddressSingle(local_48);
      }
      bVar19 = local_3b == '\0';
      local_3b = 0;
      if (bVar19) {
        local_39 = 0;
                    /* WARNING: Subroutine does not return */
        FUN_140108c30(&PTR_s__rustc_e408947bfd200af42db322daf_14010d528);
      }
      uVar18 = 0;
    }
  }
  else {
LAB_140040129:
    uVar18 = CONCAT71(uVar16,2);
    if (local_3d._1_1_ == '\0') {
      uVar17 = 0;
      uVar15 = 0;
      do {
        if (uVar15 < 7) {
          if (uVar15 != 0) {
            if (6 < uVar17 - 1) {
              uVar9 = uVar17 & 0xfffffff8;
              do {
                uVar9 = uVar9 - 8;
              } while (uVar9 != 0);
            }
            for (uVar9 = uVar17 & 7; uVar9 != 0; uVar9 = uVar9 - 1) {
            }
          }
        }
        else {
          local_39 = 0;
          SwitchToThread();
        }
        iVar7 = uVar15 * 2;
        uVar15 = uVar15 + 1;
        uVar17 = uVar17 + iVar7 + 1;
      } while (local_3d._1_1_ == '\0');
    }
  }
  return uVar18 & 0xffffffff;
}


