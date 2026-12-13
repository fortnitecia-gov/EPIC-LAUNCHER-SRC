// FUN_1400456c0 @ 1400456c0 size=1717
// matched: uespemosarenegylmodnarodsetybdetinternal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\context.rs

/* matched: uespemosarenegylmodnarodsetybdetinternal error: entered unreachable
   code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\context.rs */

undefined8 FUN_1400456c0(int *param_1)

{
  short sVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined1 auVar9 [16];
  byte bVar10;
  ushort uVar11;
  ushort uVar12;
  short sVar13;
  undefined4 *puVar14;
  longlong lVar15;
  longlong lVar16;
  bool bVar17;
  undefined7 extraout_var;
  uint uVar18;
  undefined4 *puVar19;
  ulonglong *puVar20;
  longlong lVar21;
  longlong lVar22;
  undefined8 uVar23;
  short sVar24;
  longlong lVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  byte *pbVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  ulonglong local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_f8;
  longlong *local_f0;
  undefined1 local_e8 [16];
  undefined1 local_d8 [16];
  undefined1 local_c8 [16];
  longlong local_b8;
  ulonglong uStack_b0;
  undefined8 local_a8;
  int *local_a0;
  longlong local_98;
  undefined8 local_90;
  
  local_90 = 0xfffffffffffffffe;
  lVar25 = *(longlong *)(param_1 + 10);
  uVar26 = *(ulonglong *)(param_1 + 0x14);
  if (*param_1 == 1) {
    if ((ulonglong)(lVar25 * 5) < uVar26) {
      FUN_1400ad350((undefined8 *)param_1,uVar26);
      lVar25 = *(longlong *)(param_1 + 0x14);
      if (lVar25 != 0) {
        puVar14 = *(undefined4 **)(param_1 + 0x12);
        uVar26 = lVar25 * 4 - 4;
        puVar19 = puVar14;
        if (0x1b < uVar26) {
          uVar26 = (uVar26 >> 2) + 1;
          uVar27 = uVar26 & 0xfffffffffffffff8;
          puVar19 = puVar14 + uVar27;
          uVar30 = 0;
          do {
            *(undefined8 *)(puVar14 + uVar30) = 0xffff0000ffff;
            *(undefined8 *)((longlong)(puVar14 + uVar30) + 8) = 0xffff0000ffff;
            *(undefined8 *)(puVar14 + uVar30 + 4) = 0xffff0000ffff;
            *(undefined8 *)((longlong)(puVar14 + uVar30 + 4) + 8) = 0xffff0000ffff;
            uVar30 = uVar30 + 8;
          } while (uVar27 != uVar30);
          if (uVar26 == uVar27) goto LAB_14004578f;
        }
        do {
          *puVar19 = 0xffff;
          puVar19 = puVar19 + 1;
        } while (puVar19 != puVar14 + lVar25);
      }
LAB_14004578f:
      if (*(longlong *)(param_1 + 10) == 0) {
        return 0;
      }
      lVar25 = *(longlong *)(param_1 + 8);
      local_98 = *(longlong *)(param_1 + 10) * 0x68 + lVar25;
      uVar11 = *(ushort *)(param_1 + 0x16);
      local_a0 = (int *)(ulonglong)uVar11;
      lVar15 = *(longlong *)(param_1 + 0x12);
      uVar26 = *(ulonglong *)(param_1 + 0x14);
      if (*param_1 != 2) {
        sVar24 = 0;
        do {
          uVar18 = (*(longlong *)(lVar25 + 0x40) != 0 ^ 0x2325) * 0x4a21;
          if (*(longlong *)(lVar25 + 0x40) == 0) {
            uVar18 = (*(byte *)(lVar25 + 0x48) ^ 0xa2d39c5) * 0x4a21;
          }
          else {
            uVar27 = *(ulonglong *)(lVar25 + 0x50);
            if (uVar27 != 0) {
              pbVar29 = *(byte **)(lVar25 + 0x48);
              for (uVar30 = uVar27 & 7; uVar30 != 0; uVar30 = uVar30 - 1) {
                bVar10 = *pbVar29;
                pbVar29 = pbVar29 + 1;
                uVar18 = (uVar18 ^ bVar10) * 0x1b3;
              }
              if (7 < uVar27) {
                do {
                  bVar10 = *pbVar29;
                  pbVar2 = pbVar29 + 1;
                  pbVar3 = pbVar29 + 2;
                  pbVar4 = pbVar29 + 3;
                  pbVar5 = pbVar29 + 4;
                  pbVar6 = pbVar29 + 5;
                  pbVar7 = pbVar29 + 6;
                  pbVar8 = pbVar29 + 7;
                  pbVar29 = pbVar29 + 8;
                  uVar18 = ((uint)*pbVar8 ^
                           ((uint)*pbVar7 ^
                           ((uint)*pbVar6 ^
                           ((uint)*pbVar5 ^
                           ((uint)*pbVar4 ^
                           ((uint)*pbVar3 ^ ((uint)*pbVar2 ^ (uVar18 ^ bVar10) * 0x1b3) * 0x1b3) *
                           0x1b3) * 0x1b3) * 0x1b3) * 0x1b3) * 0x1b3) * 0x1b3;
                } while (pbVar29 != *(byte **)(lVar25 + 0x48) + uVar27);
              }
            }
          }
          sVar1 = sVar24 + 1;
          uVar18 = uVar18 & 0x7fff;
          uVar27 = (ulonglong)(uVar18 & uVar11);
          *(short *)(lVar25 + 0x60) = (short)uVar18;
          lVar25 = lVar25 + 0x68;
          uVar30 = 0;
          if (uVar26 <= uVar27) {
            uVar27 = 0;
          }
          while( true ) {
            if (uVar26 == 0) {
              do {
                    /* WARNING: Do nothing block with infinite loop */
              } while( true );
            }
            if (*(short *)(lVar15 + uVar27 * 4) == -1) goto LAB_140045d62;
            if (((uint)uVar11 & (int)uVar27 - (uint)(*(ushort *)(lVar15 + 2 + uVar27 * 4) & uVar11))
                < uVar30) break;
            uVar30 = uVar30 + 1;
            uVar27 = uVar27 + 1;
            if (uVar26 <= uVar27) {
              uVar27 = 0;
            }
          }
          while( true ) {
            if (uVar26 <= uVar27) {
              uVar27 = 0;
            }
            if (uVar26 == 0) {
              do {
                    /* WARNING: Do nothing block with infinite loop */
              } while( true );
            }
            sVar13 = *(short *)(lVar15 + uVar27 * 4);
            if (sVar13 == -1) break;
            uVar12 = *(ushort *)(lVar15 + 2 + uVar27 * 4);
            *(short *)(lVar15 + uVar27 * 4) = sVar24;
            *(short *)(lVar15 + 2 + uVar27 * 4) = (short)uVar18;
            uVar27 = uVar27 + 1;
            uVar18 = (uint)uVar12;
            sVar24 = sVar13;
          }
LAB_140045d62:
          *(short *)(lVar15 + uVar27 * 4) = sVar24;
          *(short *)(lVar15 + 2 + uVar27 * 4) = (short)uVar18;
          sVar24 = sVar1;
          if (lVar25 == local_98) {
            return 0;
          }
        } while( true );
      }
      auVar9 = *(undefined1 (*) [16])(param_1 + 2);
      auVar32._0_8_ = auVar9._0_8_;
      auVar32._8_4_ = auVar9._0_4_;
      auVar32._12_4_ = auVar9._4_4_;
      auVar32 = auVar32 ^ (undefined1  [16])s_uespemosarenegyl_14010d3d0;
      auVar33._0_8_ = auVar9._8_8_;
      auVar33._8_4_ = auVar9._8_4_;
      auVar33._12_4_ = auVar9._12_4_;
      auVar33 = auVar33 ^ (undefined1  [16])s_modnarodsetybdet_14010d3e0;
      sVar24 = 0;
      do {
        local_b8 = 0;
        uStack_b0 = 0;
        local_a8 = 0;
        lVar16 = *(longlong *)(lVar25 + 0x40);
        local_118 = (ulonglong)(lVar16 != 0);
        local_e8 = auVar32;
        local_d8 = auVar33;
        local_c8 = auVar9;
        FUN_140043830((ulonglong *)local_e8,(uint *)&local_118,8);
        if (lVar16 == 0) {
          local_118 = (ulonglong)*(byte *)(lVar25 + 0x48);
          uVar27 = 8;
          puVar20 = &local_118;
        }
        else {
          puVar20 = *(ulonglong **)(lVar25 + 0x48);
          uVar27 = *(ulonglong *)(lVar25 + 0x50);
        }
        FUN_140043830((ulonglong *)local_e8,(uint *)puVar20,uVar27);
        lVar16 = lVar25 + 0x68;
        sVar1 = sVar24 + 1;
        uStack_b0 = local_b8 << 0x38 | uStack_b0;
        uVar27 = local_d8._8_8_ ^ uStack_b0;
        uVar31 = local_e8._0_8_ + local_d8._0_8_;
        uVar30 = (local_d8._0_8_ << 0xd | (ulonglong)local_d8._0_8_ >> 0x33) ^ uVar31;
        uVar28 = (uVar27 << 0x10 | uVar27 >> 0x30) ^ local_e8._8_8_ + uVar27;
        uVar27 = local_e8._8_8_ + uVar27 + uVar30;
        uVar31 = (uVar31 << 0x20 | uVar31 >> 0x20) + uVar28;
        uVar30 = (uVar30 << 0x11 | uVar30 >> 0x2f) ^ uVar27;
        uVar28 = (uVar28 << 0x15 | uVar28 >> 0x2b) ^ uVar31;
        uVar31 = (uVar31 ^ uStack_b0) + uVar30;
        uVar27 = ((uVar27 << 0x20 | uVar27 >> 0x20) ^ 0xff) + uVar28;
        uVar30 = (uVar30 << 0xd | uVar30 >> 0x33) ^ uVar31;
        uVar28 = (uVar28 << 0x10 | uVar28 >> 0x30) ^ uVar27;
        uVar27 = uVar27 + uVar30;
        uVar31 = (uVar31 << 0x20 | uVar31 >> 0x20) + uVar28;
        uVar30 = (uVar30 << 0x11 | uVar30 >> 0x2f) ^ uVar27;
        uVar28 = (uVar28 << 0x15 | uVar28 >> 0x2b) ^ uVar31;
        uVar31 = uVar31 + uVar30;
        uVar27 = (uVar27 << 0x20 | uVar27 >> 0x20) + uVar28;
        uVar30 = (uVar30 << 0xd | uVar30 >> 0x33) ^ uVar31;
        uVar28 = (uVar28 << 0x10 | uVar28 >> 0x30) ^ uVar27;
        uVar27 = uVar27 + uVar30;
        uVar31 = (uVar31 << 0x20 | uVar31 >> 0x20) + uVar28;
        uVar30 = (uVar30 << 0x11 | uVar30 >> 0x2f) ^ uVar27;
        uVar28 = (uVar28 << 0x15 | uVar28 >> 0x2b) ^ uVar31;
        lVar21 = (uVar27 << 0x20 | uVar27 >> 0x20) + uVar28;
        uVar27 = (uVar30 << 0xd | uVar30 >> 0x33) ^ uVar31 + uVar30;
        lVar22 = lVar21 + uVar27;
        uVar18 = ((uint)lVar22 ^ (uint)((ulonglong)lVar22 >> 0x20) ^
                 ((uint)(uVar28 >> 0x10) ^ (uint)((ulonglong)lVar21 >> 0x20)) >> 0xb ^
                 (uint)(uVar27 >> 0x2f)) & 0x7fff;
        uVar27 = (ulonglong)(uVar18 & (uint)local_a0);
        *(short *)(lVar25 + 0x60) = (short)uVar18;
        uVar30 = 0;
        if (uVar26 <= uVar27) {
          uVar27 = 0;
        }
        while( true ) {
          if (uVar26 == 0) {
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          if (*(short *)(lVar15 + uVar27 * 4) == -1) goto LAB_140045a02;
          if (((uint)local_a0 & (int)uVar27 - (uint)(*(ushort *)(lVar15 + 2 + uVar27 * 4) & uVar11))
              < uVar30) break;
          uVar30 = uVar30 + 1;
          uVar27 = uVar27 + 1;
          if (uVar26 <= uVar27) {
            uVar27 = 0;
          }
        }
        while( true ) {
          if (uVar26 <= uVar27) {
            uVar27 = 0;
          }
          if (uVar26 == 0) {
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          sVar13 = *(short *)(lVar15 + uVar27 * 4);
          if (sVar13 == -1) break;
          uVar12 = *(ushort *)(lVar15 + 2 + uVar27 * 4);
          *(short *)(lVar15 + uVar27 * 4) = sVar24;
          *(short *)(lVar15 + 2 + uVar27 * 4) = (short)uVar18;
          uVar27 = uVar27 + 1;
          uVar18 = (uint)uVar12;
          sVar24 = sVar13;
        }
LAB_140045a02:
        *(short *)(lVar15 + uVar27 * 4) = sVar24;
        *(short *)(lVar15 + 2 + uVar27 * 4) = (short)uVar18;
        lVar25 = lVar16;
        sVar24 = sVar1;
        if (lVar16 == local_98) {
          return 0;
        }
      } while( true );
    }
    param_1[0] = 0;
    param_1[1] = 0;
  }
  else {
    if (lVar25 != uVar26 - (uVar26 >> 2)) {
      return 0;
    }
    if (lVar25 == 0) {
      *(undefined2 *)(param_1 + 0x16) = 7;
      FUN_140038130((undefined8 *)local_e8,8,'\0',2,4);
      uVar23 = local_e8._8_8_;
      if (local_e8._0_4_ == 1) {
                    /* WARNING: Subroutine does not return */
        FUN_140108880(local_e8._8_8_,local_d8._0_8_);
      }
      local_e8._8_8_ = local_d8._0_8_;
      local_e8._0_8_ = uVar23;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = local_d8._8_8_;
      local_d8 = auVar9 << 0x40;
      uVar23 = 8;
      FUN_14005b5a0((ulonglong *)local_e8,8,0xffff,0);
      local_108 = local_d8._0_8_;
      local_118 = local_e8._0_8_;
      uStack_110 = local_e8._8_8_;
      uVar26 = FUN_14005b770(&local_118);
      if (*(longlong *)(param_1 + 0x14) != 0) {
        thunk_FUN_1400cbd00(*(LPVOID *)(param_1 + 0x12),*(longlong *)(param_1 + 0x14) << 2,2);
      }
      *(ulonglong *)(param_1 + 0x12) = uVar26;
      *(undefined8 *)(param_1 + 0x14) = uVar23;
      FUN_140038130((undefined8 *)local_e8,6,'\0',8,0x68);
      local_98 = local_e8._8_8_;
      if (local_e8._0_4_ == 1) {
                    /* WARNING: Subroutine does not return */
        FUN_140108880(local_e8._8_8_,local_d8._0_8_);
      }
      local_f0 = (longlong *)(param_1 + 6);
      local_f8 = local_d8._0_8_;
      local_a0 = param_1;
      FUN_14005d530((longlong)local_f0);
      FUN_140038250(local_f0);
      *(longlong *)(local_a0 + 6) = local_98;
      *(undefined8 *)(local_a0 + 8) = local_f8;
      local_a0[10] = 0;
      local_a0[0xb] = 0;
      return 0;
    }
  }
  bVar17 = FUN_140045f10((longlong)param_1,uVar26 * 2);
  if (bVar17) {
    return CONCAT71(extraout_var,1);
  }
                    /* WARNING: Read-only address (ram,0x00014010d3d0) is written */
                    /* WARNING: Read-only address (ram,0x00014010d3e0) is written */
                    /* WARNING: Read-only address (ram,0x00014010d3d0) is written */
                    /* WARNING: Read-only address (ram,0x00014010d3e0) is written */
  return 0;
}


