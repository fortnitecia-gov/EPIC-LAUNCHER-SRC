// FUN_1400a24c0 @ 1400a24c0 size=1533
// matched: called `Result::unwrap()` on an `Err` value/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\list.rs

/* matched: called `Result::unwrap()` on an `Err`
   value/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\list.rs */

undefined8 * FUN_1400a24c0(undefined8 *param_1,longlong *param_2,longlong *param_3)

{
  char *pcVar1;
  longlong *plVar2;
  ulonglong *puVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  LPVOID pvVar8;
  LPVOID pvVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 *puVar15;
  uint uVar16;
  longlong *plVar17;
  longlong lVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  ulonglong uVar24;
  uint uVar25;
  bool bVar26;
  longlong local_d8;
  longlong lStack_d0;
  longlong *local_c0;
  longlong *local_b8;
  char local_b0;
  longlong *local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  longlong local_88;
  LPVOID local_78;
  longlong *local_70;
  undefined8 *local_68;
  ulonglong local_60;
  longlong *local_58;
  undefined1 local_4a;
  undefined1 local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  uVar24 = param_2[0x10];
  pvVar9 = (LPVOID)param_2[0x11];
  pvVar8 = (LPVOID)0x0;
  uVar13 = 0;
  local_70 = param_3;
  local_68 = param_1;
  local_58 = param_2;
LAB_1400a2502:
  uVar20 = uVar13 * uVar13;
  uVar19 = uVar13 * 2 + 1;
  iVar22 = 0;
  uVar23 = uVar19;
  uVar21 = uVar20;
  uVar14 = uVar19;
  uVar16 = uVar20;
  while( true ) {
    if ((uVar24 & 1) != 0) {
      pvVar9 = (LPVOID)0x0;
      uVar25 = 0;
      goto LAB_1400a2781;
    }
    uVar25 = (uint)(uVar24 >> 1) & 0x1f;
    if (uVar25 != 0x1f) break;
    if (uVar13 < 7) {
      if (uVar13 != 0) {
        if (6 < uVar16 - 1) {
          uVar25 = uVar20 & 0xfffffff8;
          do {
            uVar25 = uVar25 - 8;
          } while (uVar25 != 0);
        }
        if ((uVar16 & 7) != 0) {
          uVar25 = uVar21 & 7;
          do {
            uVar25 = uVar25 - 1;
          } while (uVar25 != 0);
        }
      }
    }
    else {
      local_4a = 0;
      local_78 = pvVar8;
      local_60 = (ulonglong)uVar16;
      SwitchToThread();
      uVar16 = (uint)local_60;
    }
    iVar7 = iVar22 * 2;
    uVar13 = uVar13 + 1;
    uVar24 = local_58[0x10];
    pvVar9 = (LPVOID)local_58[0x11];
    iVar22 = iVar22 + 1;
    uVar16 = uVar16 + uVar19 + iVar7;
    uVar20 = uVar20 + uVar23;
    uVar23 = uVar23 + 2;
    uVar21 = (uint)(byte)((char)uVar21 + (char)uVar14);
    uVar14 = (uint)(byte)((char)uVar14 + 2);
  }
  if (uVar25 == 0x1e && pvVar8 == (LPVOID)0x0) {
    local_78 = (LPVOID)0x0;
    local_4a = 0;
    pvVar8 = (LPVOID)FUN_14009f950();
  }
  if (pvVar9 != (LPVOID)0x0) {
    LOCK();
    bVar26 = uVar24 == local_58[0x10];
    if (bVar26) {
      local_58[0x10] = uVar24 + 2;
    }
    UNLOCK();
    if (bVar26) goto LAB_1400a2a14;
LAB_1400a266f:
    uVar16 = 6;
    if (uVar13 < 6) {
      uVar16 = uVar13;
    }
    plVar17 = local_58;
    if (uVar13 == 0) {
      uVar13 = 1;
    }
    else {
      if (7 < uVar16 * uVar16) {
        uVar23 = 6;
        if (uVar13 < 6) {
          uVar23 = uVar13;
        }
        uVar23 = uVar23 * uVar23 & 0x38;
        do {
          uVar23 = uVar23 - 8;
        } while (uVar23 != 0);
      }
      if ((uVar16 * uVar16 & 5) != 0) {
        uVar16 = 6;
        if (uVar13 < 6) {
          uVar16 = uVar13;
        }
        uVar16 = uVar16 * uVar16 & 5;
        do {
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0);
      }
      uVar13 = uVar13 + 1;
    }
LAB_1400a2760:
    uVar24 = plVar17[0x10];
    pvVar9 = (LPVOID)plVar17[0x11];
    goto LAB_1400a2502;
  }
  local_4a = 0;
  local_78 = pvVar8;
  pvVar9 = (LPVOID)FUN_14009f950();
  plVar17 = local_58;
  LOCK();
  bVar26 = local_58[0x11] == 0;
  if (bVar26) {
    local_58[0x11] = (longlong)pvVar9;
  }
  UNLOCK();
  if (!bVar26) {
    if (pvVar8 == (LPVOID)0x0) {
      pvVar8 = pvVar9;
    }
    else {
      thunk_FUN_1400cbd00(pvVar8,1000,8);
      pvVar8 = pvVar9;
    }
    goto LAB_1400a2760;
  }
  local_58[1] = (longlong)pvVar9;
  LOCK();
  bVar26 = uVar24 == local_58[0x10];
  if (bVar26) {
    local_58[0x10] = uVar24 + 2;
  }
  UNLOCK();
  if (!bVar26) goto LAB_1400a266f;
LAB_1400a2a14:
  if (uVar25 == 0x1e) {
    if (pvVar8 == (LPVOID)0x0) {
      local_78 = (LPVOID)0x0;
      local_4a = 1;
                    /* WARNING: Subroutine does not return */
      FUN_140108c30(&DAT_1401303b0);
    }
    local_58[0x11] = (longlong)pvVar8;
    LOCK();
    local_58[0x10] = local_58[0x10] + 2;
    UNLOCK();
    *(LPVOID *)((longlong)pvVar9 + 0x3e0) = pvVar8;
    lVar10 = *local_70;
    local_d8 = local_70[1];
    lStack_d0 = local_70[2];
    uVar25 = 0x1e;
    puVar15 = local_68;
    plVar17 = local_58;
  }
  else {
LAB_1400a2781:
    plVar17 = local_58;
    puVar15 = local_68;
    if (pvVar8 != (LPVOID)0x0) {
      thunk_FUN_1400cbd00(pvVar8,1000,8);
    }
    lVar10 = *local_70;
    local_d8 = local_70[1];
    lStack_d0 = local_70[2];
    if (pvVar9 == (LPVOID)0x0) {
      if (lVar10 != -0x7ffffffffffffffb) {
        lVar5 = local_70[2];
        puVar15[2] = local_70[1];
        puVar15[3] = lVar5;
        *puVar15 = 1;
        puVar15[1] = lVar10;
        return puVar15;
      }
      goto LAB_1400a29f6;
    }
  }
  uVar24 = (ulonglong)(uVar25 << 5);
  *(longlong *)((longlong)pvVar9 + uVar24) = lVar10;
  plVar2 = (longlong *)((longlong)pvVar9 + uVar24 + 8);
  *plVar2 = local_d8;
  plVar2[1] = lStack_d0;
  LOCK();
  puVar3 = (ulonglong *)((longlong)pvVar9 + uVar24 + 0x18);
  *puVar3 = *puVar3 | 1;
  UNLOCK();
  if ((char)plVar17[0x27] == '\0') {
    local_49 = 0;
    FUN_14009f240((ulonglong *)&local_c0,(char *)(plVar17 + 0x20));
    if ((int)local_c0 == 1) {
      local_98 = local_b8;
      uStack_90 = CONCAT31(uStack_90._1_3_,local_b0);
                    /* WARNING: Subroutine does not return */
      FUN_140108c50("called `Result::unwrap()` on an `Err` value/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\std\\src\\sync\\mpmc\\list.rs"
                    ,0x2b,&local_98,&PTR_FUN_140130310,
                    &PTR_s__rustc_e408947bfd200af42db322daf_140130458);
    }
    plVar2 = local_b8;
    if ((char)plVar17[0x27] == '\0') {
      local_60 = CONCAT71(local_60._1_7_,local_b0);
      local_58 = local_b8;
      lVar10 = local_b8[3];
      if (lVar10 != 0) {
        lVar11 = FUN_1400a6510(&PTR_thunk_FUN_1400e2140_1401303c8);
        plVar2 = local_58 + 1;
        lVar5 = local_58[2];
        lVar18 = 0;
        uVar24 = 0;
        do {
          lVar6 = *(longlong *)(lVar5 + lVar18);
          if (*(longlong *)(lVar6 + 0x28) != lVar11) {
            LOCK();
            bVar26 = *(longlong *)(lVar6 + 0x18) == 0;
            if (bVar26) {
              *(longlong *)(lVar6 + 0x18) = *(longlong *)(lVar5 + 8 + lVar18);
            }
            UNLOCK();
            if (bVar26) {
              lVar10 = *(longlong *)(lVar5 + 0x10 + lVar18);
              if (lVar10 != 0) {
                *(longlong *)(lVar6 + 0x20) = lVar10;
              }
              lVar10 = *(longlong *)(lVar6 + 0x10);
              LOCK();
              pcVar1 = (char *)(lVar10 + 0x28);
              cVar4 = *pcVar1;
              *pcVar1 = '\x01';
              UNLOCK();
              if (cVar4 == -1) {
                WakeByAddressSingle(lVar10 + 0x28);
              }
              FUN_14005b6d0((longlong *)&local_c0,(longlong)plVar2,uVar24,
                            &PTR_s__rustc_e408947bfd200af42db322daf_140130428);
              if (local_c0 != (longlong *)0x0) {
                LOCK();
                *local_c0 = *local_c0 + -1;
                UNLOCK();
                if (*local_c0 == 0) {
                  FUN_14009f2b0(&local_c0);
                }
              }
              break;
            }
          }
          uVar24 = uVar24 + 1;
          lVar18 = lVar18 + 0x18;
        } while (lVar10 * 0x18 != lVar18);
      }
      FUN_14009f8f0((longlong *)&local_c0,(longlong)(local_58 + 4));
      if (local_c0 != local_b8) {
        do {
          local_98 = (longlong *)*local_c0;
          uStack_90 = (undefined4)local_c0[1];
          uStack_8c = *(undefined4 *)((longlong)local_c0 + 0xc);
          local_88 = local_c0[2];
          LOCK();
          bVar26 = local_98[3] == 0;
          if (bVar26) {
            local_98[3] = local_c0[1];
          }
          UNLOCK();
          if (bVar26) {
            lVar10 = local_98[2];
            LOCK();
            pcVar1 = (char *)(lVar10 + 0x28);
            cVar4 = *pcVar1;
            *pcVar1 = '\x01';
            UNLOCK();
            if (cVar4 != -1) goto LAB_1400a297c;
            local_c0 = local_c0 + 3;
            WakeByAddressSingle(lVar10 + 0x28);
            LOCK();
            *local_98 = *local_98 + -1;
            lVar10 = *local_98;
            UNLOCK();
          }
          else {
LAB_1400a297c:
            LOCK();
            *local_98 = *local_98 + -1;
            lVar10 = *local_98;
            UNLOCK();
            local_c0 = local_c0 + 3;
          }
          if (lVar10 == 0) {
            FUN_14009f2b0(&local_98);
          }
        } while (local_c0 != local_b8);
      }
      FUN_14006e2d0((longlong *)&local_c0);
      if (local_58[3] == 0) {
        bVar26 = local_58[6] == 0;
      }
      else {
        bVar26 = false;
      }
      LOCK();
      *(bool *)(plVar17 + 0x27) = bVar26;
      UNLOCK();
      puVar15 = local_68;
      plVar2 = local_58;
      local_b0 = (char)local_60;
    }
    if ((local_b0 == '\0') && ((*(ulonglong *)PTR_DAT_14018a588 & 0x7fffffffffffffff) != 0)) {
      local_49 = 0;
      uVar12 = FUN_140107af0();
      if ((char)uVar12 == '\0') {
        *(char *)((longlong)plVar2 + 1) = '\x01';
      }
    }
    LOCK();
    lVar10 = *plVar2;
    *(char *)plVar2 = '\0';
    UNLOCK();
    if ((char)lVar10 == '\x02') {
      local_49 = 0;
      WakeByAddressSingle(plVar2);
    }
  }
LAB_1400a29f6:
  *puVar15 = 2;
  return puVar15;
}


