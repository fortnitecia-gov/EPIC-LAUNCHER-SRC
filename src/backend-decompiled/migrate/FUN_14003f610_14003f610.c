// FUN_14003f610 @ 14003f610 size=1491
// matched: uespemosarenegylmodnarodsetybdetinternal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\context.rs

/* matched: uespemosarenegylmodnarodsetybdetinternal error: entered unreachable
   code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\context.rs */

undefined8 FUN_14003f610(undefined8 *param_1,undefined8 *param_2)

{
  char *pcVar1;
  undefined8 *puVar2;
  char cVar3;
  longlong *plVar4;
  code *pcVar5;
  longlong *plVar6;
  uint uVar7;
  ulonglong uVar8;
  char *pcVar9;
  longlong lVar10;
  undefined8 uVar11;
  longlong lVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  bool bVar16;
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
  plVar4 = (longlong *)*param_1;
  local_3d = 1;
  local_3b = '\0';
  local_70 = (char *)param_1[3];
  local_98 = (longlong *)*param_2;
  LOCK();
  lVar10 = *local_98;
  *local_98 = *local_98 + 1;
  UNLOCK();
  if (*local_98 == 0 || SCARRY8(lVar10,1) != *local_98 < 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  local_88 = &local_3d;
  lVar10 = *(longlong *)(local_70 + 0x48);
  plStack_90 = plVar4;
  local_48 = local_98;
  if (lVar10 == *(longlong *)(local_70 + 0x38)) {
    FUN_140101670((ulonglong *)(local_70 + 0x38));
  }
  lVar12 = *(longlong *)(local_70 + 0x40);
  *(undefined2 **)(lVar12 + 0x10 + lVar10 * 0x18) = local_88;
  puVar2 = (undefined8 *)(lVar12 + lVar10 * 0x18);
  *puVar2 = local_98;
  puVar2[1] = plStack_90;
  *(longlong *)(local_70 + 0x48) = lVar10 + 1;
  pcVar9 = local_70 + 0x20;
  local_39 = 1;
  FUN_14005a3f0((longlong *)&local_98,(longlong)pcVar9);
  plVar6 = local_48;
  if (local_98 != plStack_90) {
    do {
      local_68 = (longlong *)*local_98;
      pcVar9 = (char *)local_98[1];
      local_58 = (undefined2 *)local_98[2];
      LOCK();
      bVar16 = local_68[3] == 0;
      if (bVar16) {
        local_68[3] = (longlong)pcVar9;
      }
      UNLOCK();
      plStack_60 = (longlong *)pcVar9;
      if (bVar16) {
        lVar10 = local_68[2];
        LOCK();
        pcVar1 = (char *)(lVar10 + 0x28);
        cVar3 = *pcVar1;
        *pcVar1 = '\x01';
        UNLOCK();
        if (cVar3 != -1) goto LAB_14003f72c;
        local_98 = local_98 + 3;
        WakeByAddressSingle(lVar10 + 0x28);
        LOCK();
        *local_68 = *local_68 + -1;
        lVar10 = *local_68;
        UNLOCK();
      }
      else {
LAB_14003f72c:
        LOCK();
        *local_68 = *local_68 + -1;
        lVar10 = *local_68;
        UNLOCK();
        local_98 = local_98 + 3;
      }
      if (lVar10 == 0) {
        FUN_14009f2b0(&local_68);
      }
    } while (local_98 != plStack_90);
  }
  local_39 = 1;
  FUN_14006e2d0((longlong *)&local_98);
  if ((*(char *)(param_1 + 4) == '\0') &&
     ((*(ulonglong *)PTR_DAT_14018a588 & 0x7fffffffffffffff) != 0)) {
    local_39 = 0;
    uVar11 = FUN_140107af0();
    if ((char)uVar11 == '\0') {
      local_70[1] = '\x01';
    }
  }
  LOCK();
  cVar3 = *local_70;
  *local_70 = '\0';
  UNLOCK();
  if (cVar3 == '\x02') {
    local_39 = 0;
    WakeByAddressSingle(local_70);
  }
  uVar13 = (uint)((ulonglong *)param_1[1])[1];
  if (uVar13 == 1000000000) {
    while (lVar10 = plVar6[3], lVar10 == 0) {
      local_39 = 0;
      FUN_1400e2ea0(plVar6 + 2);
    }
  }
  else {
    uVar15 = *(ulonglong *)param_1[1];
    while( true ) {
      uVar14 = (uint)pcVar9;
      lVar10 = plVar6[3];
      if (lVar10 != 0) break;
      local_39 = 0;
      uVar8 = FUN_1400e27e0();
      bVar16 = uVar14 < uVar13;
      if (uVar8 != uVar15) {
        bVar16 = uVar8 < uVar15;
      }
      if (!bVar16) {
        lVar12 = 0;
        LOCK();
        lVar10 = plVar6[3];
        if (lVar10 == 0) {
          plVar6[3] = 1;
        }
        else {
          lVar12 = lVar10;
        }
        UNLOCK();
        if ((lVar10 == 0) || (lVar12 == 1)) goto LAB_14003f973;
        if (lVar12 == 2) goto LAB_14003f83c;
        if (lVar12 == 0) {
          local_39 = 0;
                    /* WARNING: Subroutine does not return */
          FUN_140108f40("internal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\std\\src\\sync\\mpmc\\context.rs"
                        ,0x28,&PTR_s__rustc_e408947bfd200af42db322daf_14010d588);
        }
        goto LAB_14003f942;
      }
      local_39 = 0;
      uVar7 = uVar13;
      pcVar9 = (char *)FUN_1400eb0c0(uVar15,uVar13,uVar8,uVar14);
      local_39 = 0;
      FUN_1400e2ce0(plVar6 + 2,(ulonglong)pcVar9,uVar7);
    }
  }
  if (lVar10 - 1U < 2) {
    if (lVar10 == 2) {
LAB_14003f83c:
      local_39 = 0;
      FUN_140052980((ulonglong *)&local_98,(char *)param_1[2]);
      if ((int)local_98 == 1) {
        local_68 = plStack_90;
        plStack_60 = (longlong *)CONCAT71(plStack_60._1_7_,(char)local_88);
                    /* WARNING: Subroutine does not return */
        FUN_140108c50("called `Result::unwrap()` on an `Err` value",0x2b,&local_68,
                      &PTR_FUN_14010d6b8,&PTR_s__rustc_e408947bfd200af42db322daf_14010d5d0);
      }
      local_3a = (char)local_88;
      lVar10 = plStack_90[8];
      local_48 = plStack_90;
      lVar12 = plStack_90[9] * 0x18;
      uVar15 = 0xffffffffffffffff;
      do {
        if (lVar12 == 0) goto LAB_14003fbce;
        uVar15 = uVar15 + 1;
        lVar12 = lVar12 + -0x18;
        puVar2 = (undefined8 *)(lVar10 + 8);
        lVar10 = lVar10 + 0x18;
      } while ((longlong *)*puVar2 != plVar4);
      FUN_14005b6d0((longlong *)&local_98,(longlong)(plStack_90 + 7),uVar15,
                    &PTR_s__rustc_e408947bfd200af42db322daf_14010d828);
      if (local_98 == (longlong *)0x0) {
LAB_14003fbce:
                    /* WARNING: Subroutine does not return */
        FUN_140108c30(&PTR_s__rustc_e408947bfd200af42db322daf_14010d5e8);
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
        uVar11 = FUN_140107af0();
        if ((char)uVar11 == '\0') {
          *(char *)((longlong)local_48 + 1) = '\x01';
        }
      }
      LOCK();
      lVar10 = *local_48;
      *(char *)local_48 = '\0';
      uVar11 = 0;
      UNLOCK();
      if ((char)lVar10 == '\x02') {
        local_39 = 0;
        uVar11 = WakeByAddressSingle(local_48);
      }
      uVar11 = CONCAT71((int7)((ulonglong)uVar11 >> 8),1);
    }
    else {
LAB_14003f973:
      local_39 = 0;
      FUN_140052980((ulonglong *)&local_98,(char *)param_1[2]);
      if ((int)local_98 == 1) {
        local_68 = plStack_90;
        plStack_60 = (longlong *)CONCAT71(plStack_60._1_7_,(char)local_88);
                    /* WARNING: Subroutine does not return */
        FUN_140108c50("called `Result::unwrap()` on an `Err` value",0x2b,&local_68,
                      &PTR_FUN_14010d6b8,&PTR_s__rustc_e408947bfd200af42db322daf_14010d5a0);
      }
      local_3a = (char)local_88;
      lVar10 = plStack_90[8];
      local_48 = plStack_90;
      lVar12 = plStack_90[9] * 0x18;
      uVar15 = 0xffffffffffffffff;
      do {
        if (lVar12 == 0) goto LAB_14003fbdc;
        uVar15 = uVar15 + 1;
        lVar12 = lVar12 + -0x18;
        puVar2 = (undefined8 *)(lVar10 + 8);
        lVar10 = lVar10 + 0x18;
      } while ((longlong *)*puVar2 != plVar4);
      FUN_14005b6d0((longlong *)&local_98,(longlong)(plStack_90 + 7),uVar15,
                    &PTR_s__rustc_e408947bfd200af42db322daf_14010d828);
      if (local_98 == (longlong *)0x0) {
LAB_14003fbdc:
                    /* WARNING: Subroutine does not return */
        FUN_140108c30(&PTR_s__rustc_e408947bfd200af42db322daf_14010d5b8);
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
        uVar11 = FUN_140107af0();
        if ((char)uVar11 == '\0') {
          *(char *)((longlong)local_48 + 1) = '\x01';
        }
      }
      LOCK();
      lVar10 = *local_48;
      *(char *)local_48 = '\0';
      UNLOCK();
      if ((char)lVar10 == '\x02') {
        local_39 = 0;
        WakeByAddressSingle(local_48);
      }
      uVar11 = 0;
    }
  }
  else {
LAB_14003f942:
    uVar15 = 0;
    if (local_3d._1_1_ == '\0') {
      uVar13 = 0;
      uVar14 = 0;
      do {
        if (uVar14 < 7) {
          if (uVar14 != 0) {
            if (6 < uVar13 - 1) {
              uVar7 = uVar13 & 0xfffffff8;
              do {
                uVar7 = uVar7 - 8;
              } while (uVar7 != 0);
            }
            for (uVar7 = uVar13 & 7; uVar7 != 0; uVar7 = uVar7 - 1) {
            }
          }
        }
        else {
          local_39 = 0;
          SwitchToThread();
        }
        uVar7 = uVar14 * 2 + 1;
        uVar15 = (ulonglong)uVar7;
        uVar14 = uVar14 + 1;
        uVar13 = uVar13 + uVar7;
      } while (local_3d._1_1_ == '\0');
    }
    bVar16 = local_3b == '\0';
    local_3b = 0;
    uVar11 = CONCAT71((int7)(uVar15 >> 8),2);
    if (bVar16) {
      local_39 = 0;
                    /* WARNING: Subroutine does not return */
      FUN_140108c30(&PTR_s__rustc_e408947bfd200af42db322daf_14010d600);
    }
  }
  return uVar11;
}


