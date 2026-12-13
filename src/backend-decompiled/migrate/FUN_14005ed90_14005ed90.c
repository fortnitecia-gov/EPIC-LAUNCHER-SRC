// FUN_14005ed90 @ 14005ed90 size=3418
// matched: uespemosarenegylmodnarodsetybdetinternal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\context.rs

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* matched: uespemosarenegylmodnarodsetybdetinternal error: entered unreachable
   code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\context.rs */

longlong * FUN_14005ed90(longlong *param_1,longlong *param_2,longlong param_3,longlong param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  uint *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  ushort uVar9;
  byte *pbVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined7 uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  ulonglong *puVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong lVar20;
  undefined1 uVar21;
  ushort uVar22;
  uint uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  longlong lVar26;
  ulonglong uVar27;
  bool bVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 local_307 [215];
  longlong local_230;
  undefined1 local_228;
  undefined1 auStack_227 [15];
  ulonglong local_218;
  longlong local_210;
  ulonglong local_208;
  ulonglong local_200;
  longlong local_1f8;
  ulonglong local_1f0;
  longlong local_1e8;
  ulonglong local_1e0;
  ushort local_1d8;
  ulonglong local_150;
  ulonglong local_148;
  ulonglong local_140;
  undefined1 local_138 [16];
  undefined1 local_128 [16];
  undefined1 local_118 [16];
  undefined1 local_108 [16];
  longlong local_f8;
  ulonglong *puStack_f0;
  ulonglong local_e8;
  ulonglong uStack_e0;
  ushort local_d8;
  undefined6 uStack_d6;
  ulonglong local_d0;
  ulonglong local_c8;
  ulonglong *local_c0;
  ulonglong local_b8;
  longlong local_b0;
  ulonglong *local_a8;
  ulonglong local_a0;
  ulonglong local_98;
  longlong local_90;
  ulonglong local_88;
  longlong local_80;
  ulonglong *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  ulonglong local_58;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  lVar20 = *param_2;
  uVar21 = (undefined1)param_2[1];
  memcpy(local_307,(void *)((longlong)param_2 + 9),0xd7);
  lVar26 = 3;
  if (lVar20 != 3) {
    memcpy(auStack_227,(void *)((longlong)param_2 + 9),0xd7);
    pbVar10 = *(byte **)(param_4 + 8);
    uVar27 = *(ulonglong *)(param_4 + 0x10);
    local_230 = lVar20;
    local_228 = uVar21;
    FUN_1400acc80((undefined8 *)local_138,*(longlong *)(param_3 + 8),*(ulonglong *)(param_3 + 0x10))
    ;
    if (local_138[0] == '\0') {
      local_90 = local_138._8_8_;
      local_78 = (ulonglong *)local_128._0_8_;
      local_88 = local_128._8_8_;
      local_148 = local_118._0_8_;
      local_4b = 1;
      FUN_14004a4d0((undefined8 *)local_138,pbVar10,uVar27);
      uVar27 = (ulonglong)local_118[0];
      if (uVar27 == 2) {
        uVar21 = 5;
        if (local_90 != 0) {
          (**(code **)(local_90 + 0x20))(local_148,local_78,local_88);
        }
      }
      else {
        local_58 = local_138._0_8_;
        local_68 = local_138._8_8_;
        local_70 = local_128._0_8_;
        local_60 = local_128._8_8_;
        uVar13 = local_118._1_7_;
        local_b0 = local_90;
        local_a8 = local_78;
        local_a0 = local_88;
        local_98 = local_148;
        local_49 = 1;
        local_4a = 1;
        uVar14 = FUN_1400456c0((int *)&local_230);
        lVar20 = local_90;
        if ((char)uVar14 == '\0') {
          if ((int)local_230 == 2) {
            local_118._1_15_ = auStack_227;
            local_118[0] = local_228;
            auVar29._0_8_ = local_118._0_8_;
            auVar29._8_4_ = local_118._0_4_;
            auVar29._12_4_ = auStack_227._3_4_;
            local_138 = auVar29 ^ (undefined1  [16])s_uespemosarenegyl_14010d3d0;
            auVar30._0_8_ = auStack_227._7_8_;
            auVar30._8_4_ = auStack_227._7_4_;
            auVar30._12_4_ = auStack_227._11_4_;
            local_128 = auVar30 ^ (undefined1  [16])s_modnarodsetybdet_14010d3e0;
            local_108 = (undefined1  [16])0x0;
            local_f8 = 0;
            local_150 = (ulonglong)(local_90 != 0);
            FUN_140043830((ulonglong *)local_138,(uint *)&local_150,8);
            if (lVar20 == 0) {
              local_150 = (ulonglong)local_78 & 0xff;
              puVar16 = &local_150;
              uVar15 = 8;
            }
            else {
              puVar16 = local_78;
              uVar15 = local_88;
            }
            FUN_140043830((ulonglong *)local_138,(uint *)puVar16,uVar15);
            uVar25 = local_108._0_8_ << 0x38 | local_108._8_8_;
            uVar17 = local_128._8_8_ ^ uVar25;
            uVar24 = local_138._0_8_ + local_128._0_8_;
            uVar15 = (local_128._0_8_ << 0xd | (ulonglong)local_128._0_8_ >> 0x33) ^ uVar24;
            uVar18 = (uVar17 << 0x10 | uVar17 >> 0x30) ^ local_138._8_8_ + uVar17;
            uVar19 = local_138._8_8_ + uVar17 + uVar15;
            uVar24 = (uVar24 << 0x20 | uVar24 >> 0x20) + uVar18;
            uVar15 = (uVar15 << 0x11 | uVar15 >> 0x2f) ^ uVar19;
            uVar17 = (uVar18 << 0x15 | uVar18 >> 0x2b) ^ uVar24;
            uVar24 = (uVar24 ^ uVar25) + uVar15;
            uVar18 = ((uVar19 << 0x20 | uVar19 >> 0x20) ^ 0xff) + uVar17;
            uVar15 = (uVar15 << 0xd | uVar15 >> 0x33) ^ uVar24;
            uVar17 = (uVar17 << 0x10 | uVar17 >> 0x30) ^ uVar18;
            uVar18 = uVar18 + uVar15;
            uVar19 = (uVar24 << 0x20 | uVar24 >> 0x20) + uVar17;
            uVar15 = (uVar15 << 0x11 | uVar15 >> 0x2f) ^ uVar18;
            uVar17 = (uVar17 << 0x15 | uVar17 >> 0x2b) ^ uVar19;
            uVar19 = uVar19 + uVar15;
            uVar18 = (uVar18 << 0x20 | uVar18 >> 0x20) + uVar17;
            uVar15 = (uVar15 << 0xd | uVar15 >> 0x33) ^ uVar19;
            uVar17 = (uVar17 << 0x10 | uVar17 >> 0x30) ^ uVar18;
            uVar18 = uVar18 + uVar15;
            uVar19 = (uVar19 << 0x20 | uVar19 >> 0x20) + uVar17;
            uVar15 = (uVar15 << 0x11 | uVar15 >> 0x2f) ^ uVar18;
            uVar17 = (uVar17 << 0x15 | uVar17 >> 0x2b) ^ uVar19;
            lVar20 = (uVar18 << 0x20 | uVar18 >> 0x20) + uVar17;
            uVar15 = (uVar15 << 0xd | uVar15 >> 0x33) ^ uVar19 + uVar15;
            lVar26 = lVar20 + uVar15;
            uVar23 = (uint)((ulonglong)lVar26 >> 0x20) ^ (uint)lVar26 ^
                     ((uint)(uVar17 >> 0x10) ^ (uint)((ulonglong)lVar20 >> 0x20)) >> 0xb ^
                     (uint)(uVar15 >> 0x2f);
          }
          else {
            uVar23 = (local_90 != 0 ^ 0x84222325) * 0xaef4a21;
            if (local_90 == 0) {
              uVar23 = ((byte)local_78 ^ 0x281a39c5) * 0xaef4a21;
            }
            else if (local_88 != 0) {
              uVar15 = local_88 & 7;
              puVar16 = local_78;
              if (uVar15 != 0) {
                do {
                  uVar17 = *puVar16;
                  puVar16 = (ulonglong *)((longlong)puVar16 + 1);
                  uVar23 = ((byte)uVar17 ^ uVar23) * 0x1b3;
                  uVar15 = uVar15 - 1;
                } while (uVar15 != 0);
              }
              if (7 < local_88) {
                do {
                  uVar15 = *puVar16;
                  pbVar10 = (byte *)((longlong)puVar16 + 1);
                  pbVar1 = (byte *)((longlong)puVar16 + 2);
                  pbVar2 = (byte *)((longlong)puVar16 + 3);
                  puVar3 = (uint *)((longlong)puVar16 + 4);
                  pbVar4 = (byte *)((longlong)puVar16 + 5);
                  pbVar5 = (byte *)((longlong)puVar16 + 6);
                  pbVar6 = (byte *)((longlong)puVar16 + 7);
                  puVar16 = puVar16 + 1;
                  uVar23 = ((uint)*pbVar6 ^
                           ((uint)*pbVar5 ^
                           ((uint)*pbVar4 ^
                           ((uint)*(byte *)puVar3 ^
                           ((uint)*pbVar2 ^
                           ((uint)*pbVar1 ^
                           ((uint)*pbVar10 ^ ((byte)uVar15 ^ uVar23) * 0x1b3) * 0x1b3) * 0x1b3) *
                           0x1b3) * 0x1b3) * 0x1b3) * 0x1b3) * 0x1b3;
                } while (puVar16 != (ulonglong *)(local_88 + (longlong)local_78));
              }
            }
          }
          local_140 = (ulonglong)(uint7)uVar13;
          uVar23 = uVar23 & 0x7fff;
          uVar15 = (ulonglong)(uVar23 & local_1d8);
          uVar17 = 0;
          do {
            if (local_1e0 <= uVar15) {
              do {
              } while (local_1e0 == 0);
              uVar15 = 0;
            }
            uVar18 = (ulonglong)*(ushort *)(local_1e8 + uVar15 * 4);
            uVar22 = (ushort)uVar23;
            if (uVar18 == 0xffff) {
              local_d0 = local_208;
              local_c8 = local_a0;
              local_c0 = local_a8;
              local_b8 = local_98;
              local_80 = local_b0;
              if (0x7fff < local_208) {
                (**(code **)(local_58 + 0x20))(local_60,local_68,local_70);
                if (local_80 != 0) {
                  local_49 = 0;
                  local_4a = 0;
                  (**(code **)(local_80 + 0x20))(local_b8,local_c0,local_c8,_guard_dispatch_icall);
                }
                goto LAB_14005efe6;
              }
              local_f8 = local_b0;
              puStack_f0 = local_a8;
              local_e8 = local_a0;
              uStack_e0 = local_98;
              local_128._8_8_ = local_58;
              local_118._8_8_ = local_70;
              local_118._0_8_ = local_68;
              local_108._8_8_ = local_140 << 8 | uVar27;
              local_108._0_8_ = local_60;
              auVar11._8_8_ = 0;
              auVar11._0_8_ = local_138._8_8_;
              local_138 = auVar11 << 0x40;
              local_d8 = uVar22;
              if (local_208 == local_218) {
                FUN_140101440(&local_218);
              }
              lVar20 = local_d0 * 0x68;
              *(ulonglong *)(local_210 + 0x60 + lVar20) = CONCAT62(uStack_d6,local_d8);
              puVar16 = (ulonglong *)(local_210 + 0x50 + lVar20);
              *puVar16 = local_e8;
              puVar16[1] = uStack_e0;
              plVar8 = (longlong *)(local_210 + 0x40 + lVar20);
              *plVar8 = local_f8;
              plVar8[1] = (longlong)puStack_f0;
              puVar7 = (undefined8 *)(local_210 + 0x30 + lVar20);
              *puVar7 = local_108._0_8_;
              puVar7[1] = local_108._8_8_;
              puVar7 = (undefined8 *)(local_210 + 0x20 + lVar20);
              *puVar7 = local_118._0_8_;
              puVar7[1] = local_118._8_8_;
              puVar7 = (undefined8 *)(local_210 + 0x10 + lVar20);
              *puVar7 = local_128._0_8_;
              puVar7[1] = local_128._8_8_;
              *(ulonglong *)(local_210 + lVar20) = local_138._0_8_;
              ((ulonglong *)(local_210 + lVar20))[1] = local_138._8_8_;
              local_208 = local_d0 + 1;
              if (local_1e0 <= uVar15) {
                local_49 = 0;
                local_4a = 0;
                    /* WARNING: Subroutine does not return */
                FUN_140108d80(uVar15,local_1e0,&PTR_s_C__actions_runner__work__temp_eg_14010ee88);
              }
              *(short *)(local_1e8 + uVar15 * 4) = (short)local_d0;
              *(ushort *)(local_1e8 + 2 + uVar15 * 4) = uVar22;
              goto LAB_14005fa50;
            }
            uVar9 = *(ushort *)(local_1e8 + 2 + uVar15 * 4);
            if (((int)uVar15 - (uint)(uVar9 & local_1d8) & (uint)local_1d8) < uVar17) {
              bVar28 = local_230 != 2;
              local_d0 = local_208;
              local_c8 = local_a0;
              local_c0 = local_a8;
              local_b8 = local_98;
              local_80 = local_b0;
              if (local_208 < 0x8000) {
                local_f8 = local_b0;
                puStack_f0 = local_a8;
                local_e8 = local_a0;
                uStack_e0 = local_98;
                local_128._8_8_ = local_58;
                local_118._8_8_ = local_70;
                local_118._0_8_ = local_68;
                local_108._8_8_ = uVar27 | local_140 << 8;
                local_108._0_8_ = local_60;
                auVar12._8_8_ = 0;
                auVar12._0_8_ = local_138._8_8_;
                local_138 = auVar12 << 0x40;
                local_d8 = uVar22;
                if (local_208 == local_218) {
                  FUN_140101440(&local_218);
                }
                lVar20 = local_d0 * 0x68;
                *(ulonglong *)(local_210 + 0x60 + lVar20) = CONCAT62(uStack_d6,local_d8);
                puVar16 = (ulonglong *)(local_210 + 0x50 + lVar20);
                *puVar16 = local_e8;
                puVar16[1] = uStack_e0;
                plVar8 = (longlong *)(local_210 + 0x40 + lVar20);
                *plVar8 = local_f8;
                plVar8[1] = (longlong)puStack_f0;
                puVar7 = (undefined8 *)(local_210 + 0x30 + lVar20);
                *puVar7 = local_108._0_8_;
                puVar7[1] = local_108._8_8_;
                puVar7 = (undefined8 *)(local_210 + 0x20 + lVar20);
                *puVar7 = local_118._0_8_;
                puVar7[1] = local_118._8_8_;
                puVar7 = (undefined8 *)(local_210 + 0x10 + lVar20);
                *puVar7 = local_128._0_8_;
                puVar7[1] = local_128._8_8_;
                *(ulonglong *)(local_210 + lVar20) = local_138._0_8_;
                ((ulonglong *)(local_210 + lVar20))[1] = local_138._8_8_;
                local_208 = local_d0 + 1;
                uVar27 = 0;
                uVar18 = local_d0;
                if (local_1e0 <= uVar15) {
                  uVar15 = 0;
                }
                while( true ) {
                  if (local_1e0 == 0) {
                    do {
                    /* WARNING: Do nothing block with infinite loop */
                    } while( true );
                  }
                  uVar22 = *(ushort *)(local_1e8 + uVar15 * 4);
                  if (uVar22 == 0xffff) break;
                  uVar27 = uVar27 + 1;
                  uVar9 = *(ushort *)(local_1e8 + 2 + uVar15 * 4);
                  *(short *)(local_1e8 + uVar15 * 4) = (short)uVar18;
                  *(short *)(local_1e8 + 2 + uVar15 * 4) = (short)uVar23;
                  uVar15 = uVar15 + 1;
                  uVar23 = (uint)uVar9;
                  uVar18 = (ulonglong)uVar22;
                  if (local_1e0 <= uVar15) {
                    uVar15 = 0;
                  }
                }
                *(short *)(local_1e8 + uVar15 * 4) = (short)uVar18;
                *(short *)(local_1e8 + 2 + uVar15 * 4) = (short)uVar23;
                if ((0x1ff < uVar17 && bVar28 || 0x7f < uVar27) && (local_230 == 0)) {
                  local_230 = 1;
                }
                goto LAB_14005fa50;
              }
              (**(code **)(local_58 + 0x20))(local_60,local_68,local_70);
              if (local_80 != 0) {
                local_49 = 0;
                local_4a = 0;
                (**(code **)(local_80 + 0x20))(local_b8,local_c0,local_c8,_guard_dispatch_icall);
              }
              goto LAB_14005efe6;
            }
            if (uVar9 == uVar22) {
              if (local_208 <= uVar18) {
                local_49 = 1;
                local_4a = 1;
                    /* WARNING: Subroutine does not return */
                FUN_140108d80(uVar18,local_208,&PTR_s_C__actions_runner__work__temp_eg_14010ee70);
              }
              lVar26 = uVar18 * 0x68;
              lVar20 = *(longlong *)(local_210 + 0x40 + lVar26);
              if ((lVar20 != 0) != (local_b0 == 0)) {
                if (lVar20 == 0) {
                  if (*(char *)(local_210 + lVar26 + 0x48) == (char)local_a8) goto LAB_14005f44c;
                }
                else {
                  local_49 = 1;
                  local_4a = 1;
                  uVar14 = FUN_14004f7d0(local_210 + lVar26 + 0x40,(longlong)&local_b0);
                  if ((char)uVar14 != '\0') goto LAB_14005f44c;
                }
              }
            }
            uVar17 = uVar17 + 1;
            uVar15 = uVar15 + 1;
          } while( true );
        }
        local_4c = 1;
        (**(code **)(local_58 + 0x20))(local_60,local_68,local_70,_guard_dispatch_icall);
        if (local_b0 != 0) {
          local_4b = 0;
          (**(code **)(local_b0 + 0x20))(local_98,local_a8,local_a0,_guard_dispatch_icall);
        }
LAB_14005efe6:
        uVar21 = 6;
      }
      FUN_140006af0((longlong)&local_230);
      lVar26 = 3;
    }
    else {
      FUN_140006af0((longlong)&local_230);
      uVar21 = 4;
    }
  }
LAB_14005eff8:
  *param_1 = lVar26;
  *(undefined1 *)(param_1 + 1) = uVar21;
  memcpy((void *)((longlong)param_1 + 9),local_307,0xd7);
  return param_1;
LAB_14005f44c:
  if (local_208 <= uVar18) {
    local_49 = 1;
    local_4a = 1;
                    /* WARNING: Subroutine does not return */
    FUN_140108d80(uVar18,local_208,&PTR_s_C__actions_runner__work__temp_eg_14010eea0);
  }
  puVar7 = (undefined8 *)(local_210 + lVar26);
  uVar27 = local_140 << 8 | uVar27;
  if (*(int *)(local_210 + lVar26) == 1) {
    uVar15 = puVar7[2];
    if (local_1f0 == local_200) {
      FUN_1401013d0(&local_200);
    }
    *(undefined8 *)(local_1f8 + local_1f0 * 0x48) = 1;
    *(ulonglong *)(local_1f8 + 8 + local_1f0 * 0x48) = uVar15;
    *(undefined8 *)(local_1f8 + 0x10 + local_1f0 * 0x48) = 0;
    *(ulonglong *)(local_1f8 + 0x18 + local_1f0 * 0x48) = uVar18;
    *(ulonglong *)(local_1f8 + 0x20 + local_1f0 * 0x48) = local_58;
    *(undefined8 *)(local_1f8 + 0x28 + local_1f0 * 0x48) = local_68;
    *(undefined8 *)(local_1f8 + 0x30 + local_1f0 * 0x48) = local_70;
    *(undefined8 *)(local_1f8 + 0x38 + local_1f0 * 0x48) = local_60;
    *(ulonglong *)(local_1f8 + 0x40 + local_1f0 * 0x48) = uVar27;
    lVar20 = local_1f0 + 1;
    if (local_1f0 < uVar15) {
      local_49 = 1;
      local_4a = 0;
      local_1f0 = lVar20;
                    /* WARNING: Subroutine does not return */
      FUN_140108d80(uVar15,lVar20,&PTR_s_C__actions_runner__work__temp_eg_14010eeb8);
    }
    *(undefined8 *)(local_1f8 + 0x10 + uVar15 * 0x48) = 1;
    *(ulonglong *)(local_1f8 + 0x18 + uVar15 * 0x48) = local_1f0;
    *puVar7 = 1;
    puVar7[2] = local_1f0;
  }
  else {
    if (local_1f0 == local_200) {
      FUN_1401013d0(&local_200);
    }
    *(undefined8 *)(local_1f8 + local_1f0 * 0x48) = 0;
    *(ulonglong *)(local_1f8 + 8 + local_1f0 * 0x48) = uVar18;
    *(undefined8 *)(local_1f8 + 0x10 + local_1f0 * 0x48) = 0;
    *(ulonglong *)(local_1f8 + 0x18 + local_1f0 * 0x48) = uVar18;
    *(ulonglong *)(local_1f8 + 0x20 + local_1f0 * 0x48) = local_58;
    *(undefined8 *)(local_1f8 + 0x28 + local_1f0 * 0x48) = local_68;
    *(undefined8 *)(local_1f8 + 0x30 + local_1f0 * 0x48) = local_70;
    *(undefined8 *)(local_1f8 + 0x38 + local_1f0 * 0x48) = local_60;
    *(ulonglong *)(local_1f8 + 0x40 + local_1f0 * 0x48) = uVar27;
    *puVar7 = 1;
    puVar7[1] = local_1f0;
    puVar7[2] = local_1f0;
  }
  local_1f0 = local_1f0 + 1;
  if (local_b0 != 0) {
    local_4b = 0;
    (**(code **)(local_b0 + 0x20))(local_98,local_a8,local_a0,_guard_dispatch_icall);
  }
LAB_14005fa50:
  uVar21 = local_228;
  lVar26 = local_230;
  memcpy(local_307,auStack_227,0xd7);
  goto LAB_14005eff8;
}


