// FUN_1400d9700 @ 1400d9700 size=17798
// matched: PATH/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sys\process\mod.rs | \#$*+-./:?@\_/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sys\args\windows.rs | internal error: entered unreachable codeOs

/* WARNING: Removing unreachable block (ram,0x0001400db517) */
/* WARNING: Removing unreachable block (ram,0x0001400dad0e) */
/* WARNING: Removing unreachable block (ram,0x0001400dafca) */
/* WARNING: Removing unreachable block (ram,0x0001400db729) */
/* WARNING: Type propagation algorithm not settling */
/* matched: PATH/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sys\process\mod.rs |
   \#$*+-./:?@\_/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sys\args\windows.rs
   | internal error: entered unreachable codeOs */

void FUN_1400d9700(ulonglong *param_1,longlong param_2,undefined ***param_3,undefined1 param_4,
                  ulonglong *param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  ushort *puVar3;
  LPCWSTR pWVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  undefined8 *puVar8;
  void *pvVar9;
  size_t sVar10;
  undefined *puVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 uVar14;
  undefined **ppuVar15;
  undefined **ppuVar16;
  undefined **ppuVar17;
  undefined1 auVar18 [16];
  WCHAR WVar19;
  ushort uVar20;
  char cVar21;
  int iVar22;
  DWORD DVar23;
  UINT UVar24;
  uint uVar25;
  BOOL BVar26;
  DWORD DVar27;
  ulonglong uVar28;
  undefined **ppuVar29;
  LPVOID pvVar30;
  code *pcVar31;
  undefined2 *puVar32;
  undefined ***pppuVar33;
  LPSTARTUPINFOW lpStartupInfo;
  undefined1 uVar34;
  ulonglong *puVar35;
  longlong lVar36;
  undefined ***pppuVar37;
  ulonglong uVar38;
  longlong lVar39;
  HANDLE pvVar40;
  HANDLE pvVar41;
  HANDLE hObject;
  undefined *puVar42;
  byte *pbVar43;
  char *pcVar44;
  undefined **ppuVar45;
  longlong *plVar46;
  undefined ***pppuVar47;
  byte *pbVar48;
  short sVar49;
  undefined **ppuVar50;
  byte bVar51;
  undefined8 uVar52;
  undefined **ppuVar53;
  longlong lVar54;
  ulonglong uVar55;
  undefined **ppuVar56;
  ulonglong uVar57;
  ulonglong uVar58;
  undefined **ppuVar59;
  longlong lVar60;
  WCHAR WVar61;
  uint uVar62;
  uint uVar63;
  ulonglong uVar64;
  ushort uVar65;
  undefined **ppuVar66;
  bool bVar67;
  bool bVar68;
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 local_678 [32];
  undefined **local_658;
  undefined **ppuStack_650;
  undefined **local_648;
  undefined **ppuStack_640;
  undefined **local_638;
  LPBYTE pBStack_630;
  HANDLE local_628;
  HANDLE pvStack_620;
  HANDLE local_618;
  ulonglong local_610;
  undefined8 local_270;
  undefined **local_268;
  undefined **ppuStack_260;
  undefined **local_258;
  uint local_250;
  uint local_24c;
  HANDLE local_248;
  undefined ***local_240;
  undefined **local_238;
  undefined **ppuStack_230;
  undefined **local_228;
  undefined **ppuStack_220;
  undefined **local_218;
  undefined **ppuStack_210;
  undefined **local_208;
  undefined **ppuStack_200;
  undefined **local_1f8;
  LPBYTE pBStack_1f0;
  HANDLE local_1e8;
  undefined **local_1d8;
  undefined **ppuStack_1d0;
  undefined **local_1c8;
  undefined1 local_1b8 [16];
  undefined **local_1a8;
  HANDLE local_198;
  undefined **local_190;
  ulonglong *local_188;
  undefined **local_180;
  undefined **local_178;
  undefined **ppuStack_170;
  undefined **local_168;
  undefined8 local_160;
  undefined1 local_158 [40];
  undefined **ppuStack_130;
  DWORD local_128;
  DWORD DStack_124;
  DWORD DStack_120;
  uint uStack_11c;
  ushort uStack_118;
  WORD WStack_116;
  undefined4 uStack_114;
  undefined1 auStack_110 [16];
  undefined1 local_100 [16];
  undefined **local_f0;
  undefined **ppuStack_e8;
  undefined **local_e0;
  longlong local_d8;
  undefined **local_d0;
  undefined **local_c8;
  undefined1 local_bb;
  undefined1 local_ba;
  undefined1 local_b9;
  undefined8 local_b8;
  longlong local_b0;
  undefined **local_a8;
  undefined **local_a0;
  undefined **local_98;
  undefined **local_90;
  undefined1 local_82;
  undefined1 local_81;
  undefined **local_80;
  undefined1 local_74;
  undefined1 local_73;
  undefined1 local_72;
  undefined1 local_71;
  undefined **local_70;
  undefined1 local_61;
  undefined8 local_60;
  
  local_60 = 0xfffffffffffffffe;
  local_198 = (HANDLE)CONCAT71(local_198._1_7_,param_4);
  bVar51 = *(byte *)(param_2 + 0xa0);
  ppuVar66 = *(undefined ***)(param_2 + 0x98);
  local_a8 = (undefined **)CONCAT71(local_a8._1_7_,ppuVar66 != (undefined **)0x0 | bVar51);
  local_240 = param_3;
  local_188 = param_1;
  local_b0 = param_2;
  if (ppuVar66 != (undefined **)0x0 || (bVar51 & 1) != 0) {
    local_190 = (undefined **)CONCAT71(local_190._1_7_,bVar51 & 1 | *(byte *)(param_2 + 0xa1));
    local_178 = (undefined **)0x0;
    local_168 = (undefined **)0x0;
    if ((bVar51 & 1) == 0) {
      local_1b8._8_8_ = GetEnvironmentStringsW();
      if ((LPWCH)local_1b8._8_8_ == (LPWCH)0x0) {
        local_158._4_4_ = GetLastError();
        local_158._0_4_ = 2;
        local_678._0_8_ = local_158;
        local_678._8_4_ = 0x400eaf50;
        local_678._12_4_ = 1;
                    /* WARNING: Subroutine does not return */
        FUN_140108f60(&DAT_140140468,local_678,&PTR_s__rustc_e408947bfd200af42db322daf_1401404e8);
      }
      local_1b8._0_8_ = local_1b8._8_8_;
      local_80 = ppuVar66;
      while( true ) {
        FUN_1400ecac0((ulonglong *)local_678,(undefined8 *)(local_1b8 + 8));
        uVar14 = local_678._24_8_;
        uVar52 = local_678._16_8_;
        if (SBORROW8(0,(longlong)CONCAT44(local_678._4_4_,local_678._0_4_))) break;
        local_d0 = (undefined **)CONCAT44(local_678._12_4_,local_678._8_4_);
        local_70 = local_658;
        local_90 = ppuStack_650;
        ppuStack_230 = (undefined **)(local_678._16_8_ + (longlong)local_d0);
        local_228 = (undefined **)((ulonglong)local_228 & 0xffffffffffff0000);
        local_c8 = (undefined **)CONCAT44(local_678._4_4_,local_678._0_4_);
        FUN_1400cc0b0((ulonglong *)&local_f0,(longlong *)&local_238);
        local_158._0_4_ = SUB84(local_c8,0);
        local_158._4_4_ = SUB84((ulonglong)local_c8 >> 0x20,0);
        local_158._8_4_ = SUB84(local_d0,0);
        local_158._12_4_ = SUB84((ulonglong)local_d0 >> 0x20,0);
        local_158._16_2_ = SUB82(uVar52,0);
        local_158._18_6_ = SUB86(uVar52,2);
        local_128 = (DWORD)local_e0;
        DStack_124 = (DWORD)((ulonglong)local_e0 >> 0x20);
        local_158._32_8_ = local_f0;
        local_158._24_8_ = uVar14;
        ppuStack_130 = ppuStack_e8;
        local_238 = local_70;
        ppuStack_230 = local_90;
        local_228 = local_648;
        ppuStack_220 = ppuStack_640;
        local_b9 = 0;
        FUN_1400e77b0((ulonglong *)&local_f0,(ulonglong *)&local_178,(ulonglong *)local_158,
                      (ulonglong *)&local_238);
        if (((ulonglong)local_f0 & 0x7fffffffffffffff) != 0) {
          thunk_FUN_1400cbd00(ppuStack_e8,local_f0,1);
        }
      }
      FreeEnvironmentStringsW((LPWCH)local_1b8._0_8_);
      ppuVar66 = local_80;
    }
    uVar28 = *(ulonglong *)(local_b0 + 0x88);
    bVar67 = uVar28 != 0;
    if (!bVar67) {
      ppuVar66 = (undefined **)0x0;
    }
    uVar38 = 0;
    ppuVar45 = *(undefined ***)(local_b0 + 0x90);
    while( true ) {
      ppuVar50 = ppuStack_170;
      ppuVar29 = local_178;
      if (ppuVar66 == (undefined **)0x0) break;
      if (!bVar67) {
                    /* WARNING: Subroutine does not return */
        FUN_140108c30(&PTR_s__rustc_e408947bfd200af42db322daf_14013f518);
      }
      if (uVar38 == 0) {
        if (ppuVar45 == (undefined **)0x0) {
          uVar38 = uVar28;
        }
        else {
          ppuVar53 = ppuVar45;
          if (((ulonglong)ppuVar45 & 7) != 0) {
            uVar38 = 0;
            do {
              uVar28 = *(ulonglong *)(uVar28 + 0x3d8);
              uVar38 = uVar38 + 1;
            } while (((ulonglong)ppuVar45 & 7) != uVar38);
            ppuVar53 = (undefined **)((longlong)ppuVar45 - uVar38);
          }
          uVar38 = uVar28;
          if ((undefined **)0x7 < ppuVar45) {
            do {
              uVar28 = *(ulonglong *)
                        (*(longlong *)
                          (*(longlong *)
                            (*(longlong *)
                              (*(longlong *)
                                (*(longlong *)
                                  (*(longlong *)(*(longlong *)(uVar28 + 0x3d8) + 0x3d8) + 0x3d8) +
                                0x3d8) + 0x3d8) + 0x3d8) + 0x3d8) + 0x3d8);
              ppuVar53 = ppuVar53 + -1;
              uVar38 = uVar28;
            } while (ppuVar53 != (undefined **)0x0);
          }
        }
        ppuVar45 = (undefined **)0x0;
        uVar28 = 0;
        if (*(short *)(uVar38 + 0x3d2) == 0) goto LAB_1400d9a60;
LAB_1400d999d:
        uVar58 = uVar38;
      }
      else {
        if (ppuVar45 < (undefined **)(ulonglong)*(ushort *)(uVar38 + 0x3d2)) goto LAB_1400d999d;
LAB_1400d9a60:
        do {
          uVar58 = *(ulonglong *)(uVar38 + 0x160);
          if (uVar58 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_140108c30(&PTR_s__rustc_e408947bfd200af42db322daf_1401424e8);
          }
          uVar28 = uVar28 + 1;
          puVar3 = (ushort *)(uVar38 + 0x3d0);
          ppuVar45 = (undefined **)(ulonglong)*puVar3;
          uVar38 = uVar58;
        } while (*(ushort *)(uVar58 + 0x3d2) <= *puVar3);
      }
      uVar38 = uVar58;
      if (uVar28 == 0) {
        ppuVar53 = (undefined **)((longlong)ppuVar45 + 1);
      }
      else {
        puVar35 = (ulonglong *)(uVar58 + (longlong)ppuVar45 * 8 + 0x3e0);
        uVar55 = uVar28;
        if ((uVar28 & 7) != 0) {
          uVar55 = 0;
          do {
            uVar38 = *puVar35;
            puVar35 = (ulonglong *)(uVar38 + 0x3d8);
            uVar55 = uVar55 + 1;
          } while ((uVar28 & 7) != uVar55);
          uVar55 = uVar28 - uVar55;
        }
        if (7 < uVar28) {
          do {
            uVar38 = *(ulonglong *)
                      (*(longlong *)
                        (*(longlong *)
                          (*(longlong *)
                            (*(longlong *)
                              (*(longlong *)(*(longlong *)(*puVar35 + 0x3d8) + 0x3d8) + 0x3d8) +
                            0x3d8) + 0x3d8) + 0x3d8) + 0x3d8);
            puVar35 = (ulonglong *)(uVar38 + 0x3d8);
            uVar55 = uVar55 - 8;
          } while (uVar55 != 0);
        }
        ppuVar53 = (undefined **)0x0;
      }
      ppuVar66 = (undefined **)((longlong)ppuVar66 + -1);
      lVar36 = uVar58 + (longlong)ppuVar45 * 0x38;
      if (SBORROW8(0,*(longlong *)(uVar58 + (longlong)ppuVar45 * 0x20))) {
        bVar67 = true;
        uVar28 = 0;
        ppuVar45 = ppuVar53;
        if (local_178 != (undefined **)0x0) {
          local_70 = ppuVar53;
          FUN_1400ea7f0(&local_f0,(longlong)local_178,(longlong)ppuStack_170,
                        *(LPCWSTR *)(lVar36 + 400),(int)*(undefined8 *)(lVar36 + 0x198));
          if ((int)local_f0 == 1) {
            uVar28 = 0;
            ppuVar45 = local_70;
          }
          else {
            local_1d8 = (undefined **)((ulonglong)local_1d8 & 0xffffffffffffff00);
            if (local_e0 == (undefined **)0x0) {
              local_158._0_4_ = SUB84(ppuStack_e8,0);
              local_158._4_4_ = SUB84((ulonglong)ppuStack_e8 >> 0x20,0);
              local_158._8_4_ = 0;
              local_158._12_4_ = 0;
              local_158._16_2_ = SUB82(local_d8,0);
              local_158._18_6_ = SUB86((ulonglong)local_d8 >> 0x10,0);
              FUN_1400e9f30((undefined8 *)local_678,(longlong *)local_158,(undefined1 *)&local_1d8);
            }
            else {
              local_1b8._0_8_ = ppuStack_e8[local_d8 + 0x7b];
              uVar28 = (longlong)local_e0 - 1;
              if (uVar28 != 0) {
                if ((uVar28 & 7) != 0) {
                  uVar58 = 0;
                  do {
                    local_1b8._0_8_ =
                         *(undefined8 *)
                          (local_1b8._0_8_ +
                          (ulonglong)*(ushort *)(local_1b8._0_8_ + 0x3d2) * 8 + 0x3d8);
                    uVar58 = uVar58 + 1;
                  } while ((uVar28 & 7) != uVar58);
                  uVar28 = uVar28 - uVar58;
                }
                if (&DAT_00000006 < (LPCWSTR)((longlong)local_e0 + -2)) {
                  do {
                    lVar36 = *(longlong *)
                              (*(longlong *)
                                (local_1b8._0_8_ +
                                (ulonglong)*(ushort *)(local_1b8._0_8_ + 0x3d2) * 8 + 0x3d8) + 0x3d8
                              + (ulonglong)
                                *(ushort *)
                                 (*(longlong *)
                                   (local_1b8._0_8_ +
                                   (ulonglong)*(ushort *)(local_1b8._0_8_ + 0x3d2) * 8 + 0x3d8) +
                                 0x3d2) * 8);
                    lVar36 = *(longlong *)
                              (lVar36 + 0x3d8 + (ulonglong)*(ushort *)(lVar36 + 0x3d2) * 8);
                    lVar36 = *(longlong *)
                              (lVar36 + 0x3d8 + (ulonglong)*(ushort *)(lVar36 + 0x3d2) * 8);
                    lVar36 = *(longlong *)
                              (lVar36 + 0x3d8 + (ulonglong)*(ushort *)(lVar36 + 0x3d2) * 8);
                    lVar36 = *(longlong *)
                              (lVar36 + 0x3d8 + (ulonglong)*(ushort *)(lVar36 + 0x3d2) * 8);
                    lVar36 = *(longlong *)
                              (lVar36 + 0x3d8 + (ulonglong)*(ushort *)(lVar36 + 0x3d2) * 8);
                    local_1b8._0_8_ =
                         *(undefined8 *)
                          (lVar36 + 0x3d8 + (ulonglong)*(ushort *)(lVar36 + 0x3d2) * 8);
                    uVar28 = uVar28 - 8;
                  } while (uVar28 != 0);
                }
              }
              local_1a8 = (undefined **)((ulonglong)*(ushort *)(local_1b8._0_8_ + 0x3d2) - 1);
              local_1b8._8_8_ = 0;
              FUN_1400e9f30((undefined8 *)local_678,(longlong *)local_1b8,(undefined1 *)&local_1d8);
              local_1e8 = local_628;
              local_1f8 = local_638;
              pBStack_1f0 = pBStack_630;
              local_238 = (undefined **)CONCAT44(local_678._4_4_,local_678._0_4_);
              ppuStack_230 = (undefined **)CONCAT44(local_678._12_4_,local_678._8_4_);
              local_208 = local_648;
              ppuStack_200 = ppuStack_640;
              local_218 = local_658;
              ppuStack_210 = ppuStack_650;
              local_228 = (undefined **)local_678._16_8_;
              ppuStack_220 = (undefined **)local_678._24_8_;
              pvVar40 = pvStack_620;
              uVar28 = local_610;
              if (*(ushort *)((longlong)pvStack_620 + 0x3d2) <= local_610) {
                do {
                  puVar3 = (ushort *)((longlong)pvVar40 + 0x3d0);
                  uVar28 = (ulonglong)*puVar3;
                  pvVar40 = *(HANDLE *)((longlong)pvVar40 + 0x160);
                } while (*(ushort *)((longlong)pvVar40 + 0x3d2) <= *puVar3);
              }
              lVar39 = uVar28 * 0x38;
              lVar36 = uVar28 * 0x20;
              ppuVar45 = *(undefined ***)((longlong)pvVar40 + lVar39 + 0x198);
              puVar8 = (undefined8 *)((longlong)pvVar40 + lVar39 + 0x168);
              uVar52 = *puVar8;
              uVar14 = puVar8[1];
              puVar8 = (undefined8 *)((longlong)pvVar40 + lVar39 + 0x178);
              ppuVar53 = (undefined **)*puVar8;
              ppuVar59 = (undefined **)puVar8[1];
              puVar8 = (undefined8 *)((longlong)pvVar40 + lVar39 + 0x188);
              ppuVar56 = (undefined **)*puVar8;
              ppuVar15 = (undefined **)puVar8[1];
              local_158._0_4_ = SUB84(uVar52,0);
              local_158._4_4_ = SUB84((ulonglong)uVar52 >> 0x20,0);
              local_158._8_4_ = SUB84(uVar14,0);
              local_158._12_4_ = SUB84((ulonglong)uVar14 >> 0x20,0);
              *(undefined ***)((longlong)pvVar40 + lVar39 + 0x198) = local_648;
              puVar8 = (undefined8 *)((longlong)pvVar40 + lVar39 + 0x188);
              *puVar8 = local_658;
              puVar8[1] = ppuStack_650;
              puVar8 = (undefined8 *)((longlong)pvVar40 + lVar39 + 0x178);
              *puVar8 = local_678._16_8_;
              puVar8[1] = local_678._24_8_;
              puVar8 = (undefined8 *)((longlong)pvVar40 + lVar39 + 0x168);
              *puVar8 = local_238;
              puVar8[1] = ppuStack_230;
              ppuVar16 = *(undefined ***)((longlong)pvVar40 + lVar36);
              ppuVar17 = (undefined **)((undefined8 *)((longlong)pvVar40 + lVar36))[1];
              auVar69 = *(undefined1 (*) [16])((longlong)pvVar40 + lVar36 + 0x10);
              *(undefined8 *)((longlong)pvVar40 + lVar36) = ppuStack_640;
              ((undefined8 *)((longlong)pvVar40 + lVar36))[1] = local_638;
              puVar8 = (undefined8 *)((longlong)pvVar40 + lVar36 + 0x10);
              *puVar8 = pBStack_630;
              puVar8[1] = local_628;
              auStack_110._0_8_ = auVar69._0_8_;
              pBStack_630 = (LPBYTE)auStack_110._0_8_;
              auStack_110._8_8_ = auVar69._8_8_;
              local_628 = (HANDLE)auStack_110._8_8_;
              local_678._0_4_ = local_158._0_4_;
              local_678._4_4_ = local_158._4_4_;
              local_678._8_4_ = local_158._8_4_;
              local_678._12_4_ = local_158._12_4_;
              local_678._16_8_ = ppuVar53;
              local_678._24_8_ = ppuVar59;
              local_658 = ppuVar56;
              ppuStack_650 = ppuVar15;
              local_648 = ppuVar45;
              ppuStack_640 = ppuVar16;
              local_638 = ppuVar17;
            }
            uStack_118 = (ushort)local_638;
            WStack_116 = (WORD)((ulonglong)local_638 >> 0x10);
            uStack_114 = (undefined4)((ulonglong)local_638 >> 0x20);
            auStack_110._8_8_ = local_628;
            auStack_110._0_8_ = pBStack_630;
            local_128 = (DWORD)local_648;
            DStack_124 = (DWORD)((ulonglong)local_648 >> 0x20);
            DStack_120 = (DWORD)ppuStack_640;
            uStack_11c = (uint)((ulonglong)ppuStack_640 >> 0x20);
            ppuStack_130 = ppuStack_650;
            local_168 = (undefined **)((longlong)local_168 + -1);
            local_158._16_2_ = local_678._16_2_;
            local_158._18_6_ = local_678._18_6_;
            local_158._32_8_ = local_658;
            local_158._24_8_ = local_678._24_8_;
            local_158._0_4_ = local_678._0_4_;
            local_158._4_4_ = local_678._4_4_;
            local_158._8_4_ = local_678._8_4_;
            local_158._12_4_ = local_678._12_4_;
            if ((char)local_1d8 == '\x01') {
              if (ppuVar50 == (undefined **)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_140108f40("assertion failed: self.height > 0",0x21,
                              &PTR_s__rustc_e408947bfd200af42db322daf_1401421b8);
              }
              local_178 = (undefined **)ppuVar29[0x7b];
              ppuStack_170 = (undefined **)((longlong)ppuVar50 + -1);
              local_178[0x2c] = (undefined *)0x0;
              thunk_FUN_1400cbd00(ppuVar29,0x438,8);
            }
            ppuVar29 = ppuStack_130;
            lVar36 = CONCAT44(local_158._4_4_,local_158._0_4_);
            uVar28 = 0;
            ppuVar45 = local_70;
            if (!SBORROW8(0,lVar36)) {
              uVar52 = local_158._32_8_;
              uVar58 = CONCAT44(uStack_11c,DStack_120);
              pvVar30 = (LPVOID)CONCAT44(uStack_114,CONCAT22(WStack_116,uStack_118));
              if (lVar36 != 0) {
                thunk_FUN_1400cbd00((LPVOID)CONCAT44(local_158._12_4_,local_158._8_4_),lVar36,1);
              }
              if (uVar52 != 0) {
                thunk_FUN_1400cbd00(ppuVar29,uVar52 * 2,2);
              }
              ppuVar45 = local_70;
              uVar28 = 0;
              if ((uVar58 & 0x7fffffffffffffff) != 0) {
                thunk_FUN_1400cbd00(pvVar30,uVar58,1);
                uVar28 = 0;
              }
            }
          }
        }
      }
      else {
        pvVar9 = *(void **)(lVar36 + 0x170);
        ppuVar29 = *(undefined ***)(lVar36 + 0x178);
        local_80 = ppuVar66;
        if (ppuVar29 == (undefined **)0x0) {
          ppuVar66 = (undefined **)0x1;
          local_70 = ppuVar53;
        }
        else {
          local_70 = ppuVar53;
          FUN_14006e5b0();
          ppuVar66 = thunk_FUN_1400cbca0((longlong)ppuVar29,1);
          if (ppuVar66 == (undefined **)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_140108880(1,ppuVar29);
          }
        }
        local_c8 = ppuVar66;
        local_90 = ppuVar29;
        memcpy(ppuVar66,pvVar9,(size_t)ppuVar29);
        local_d0 = (undefined **)CONCAT71(local_d0._1_7_,*(undefined1 *)(lVar36 + 0x180));
        pvVar9 = *(void **)(lVar36 + 400);
        ppuVar66 = *(undefined ***)(lVar36 + 0x198);
        sVar10 = (longlong)ppuVar66 * 2;
        if (ppuVar66 == (undefined **)0x0) {
          ppuVar29 = (undefined **)0x2;
        }
        else {
          FUN_14006e5b0();
          ppuVar29 = thunk_FUN_1400cbca0(sVar10,2);
          if (ppuVar29 == (undefined **)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_140108880(2,sVar10);
          }
        }
        lVar36 = uVar58 + (longlong)ppuVar45 * 0x20;
        memcpy(ppuVar29,pvVar9,sVar10);
        local_678._0_4_ = SUB84(local_90,0);
        local_678._4_4_ = SUB84((ulonglong)local_90 >> 0x20,0);
        local_678._8_4_ = SUB84(local_c8,0);
        local_678._12_4_ = SUB84((ulonglong)local_c8 >> 0x20,0);
        local_678._16_8_ = local_90;
        local_678[0x18] = (byte)local_d0;
        pvVar9 = *(void **)(lVar36 + 8);
        sVar10 = *(size_t *)(lVar36 + 0x10);
        local_658 = ppuVar66;
        ppuStack_650 = ppuVar29;
        local_648 = ppuVar66;
        if (sVar10 == 0) {
          pvVar30 = (void *)0x1;
        }
        else {
          FUN_14006e5b0();
          pvVar30 = thunk_FUN_1400cbca0(sVar10,1);
          if (pvVar30 == (LPVOID)0x0) {
            local_ba = 1;
                    /* WARNING: Subroutine does not return */
            FUN_140108880(1,sVar10);
          }
        }
        ppuVar66 = local_80;
        memcpy(pvVar30,pvVar9,sVar10);
        local_158._0_4_ = SUB84(sVar10,0);
        local_158._4_4_ = SUB84(sVar10 >> 0x20,0);
        local_158._8_4_ = SUB84(pvVar30,0);
        local_158._12_4_ = SUB84((ulonglong)pvVar30 >> 0x20,0);
        local_158._16_2_ = SUB82(sVar10,0);
        local_158._18_6_ = SUB86(sVar10 >> 0x10,0);
        local_158[0x18] = *(undefined1 *)(lVar36 + 0x18);
        local_ba = 0;
        FUN_1400e77b0((ulonglong *)&local_238,(ulonglong *)&local_178,(ulonglong *)local_678,
                      (ulonglong *)local_158);
        ppuVar45 = local_70;
        if (((ulonglong)local_238 & 0x7fffffffffffffff) != 0) {
          thunk_FUN_1400cbd00(ppuStack_230,local_238,1);
        }
        bVar67 = true;
        uVar28 = 0;
      }
    }
    local_258 = local_168;
    local_268 = local_178;
    ppuStack_260 = ppuStack_170;
    local_270 = 1;
    uVar52 = 1;
    ppuVar66 = (undefined **)0x0;
    if ((char)local_190 != '\0') {
      local_b8 = 1;
      local_61 = 1;
      FUN_1400f4cf0((size_t *)local_158,
                    "PATH/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\std\\src\\sys\\process\\mod.rs"
                    ,4);
      param_2 = local_b0;
      local_238 = (undefined **)CONCAT44(local_158._12_4_,local_158._8_4_);
      ppuStack_230 = (undefined **)
                     (CONCAT62(local_158._18_6_,local_158._16_2_) + (longlong)local_238);
      local_228 = (undefined **)((ulonglong)local_228 & 0xffffffffffff0000);
      local_70 = local_238;
      FUN_1400cc0b0((ulonglong *)&local_f0,(longlong *)&local_238);
      local_678._16_8_ = CONCAT62(local_158._18_6_,local_158._16_2_);
      local_678._24_8_ = local_158._24_8_;
      local_678._0_4_ = local_158._0_4_;
      local_678._4_4_ = local_158._4_4_;
      local_678._8_4_ = local_158._8_4_;
      local_678._12_4_ = local_158._12_4_;
      local_658 = local_f0;
      ppuStack_650 = ppuStack_e8;
      local_648 = local_e0;
      ppuVar45 = local_648;
      local_70 = ppuStack_e8;
      if (local_268 != (undefined **)0x0) {
        local_648._0_4_ = (DWORD)local_e0;
        local_80 = (undefined **)CONCAT44(local_80._4_4_,(DWORD)local_648);
        ppuVar66 = local_268;
        ppuVar29 = ppuStack_260;
        local_648 = ppuVar45;
        do {
          ppuVar45 = ppuVar66 + 0x2d;
          local_90 = (undefined **)(ulonglong)(ushort)*(LPCWSTR)((longlong)ppuVar66 + 0x3d2);
          lVar36 = (longlong)local_90 * 0x38;
          ppuVar53 = (undefined **)0xffffffffffffffff;
          ppuVar50 = ppuVar66 + -2;
          while (lVar36 != 0) {
            iVar22 = CompareStringOrdinal
                               ((LPCWSTR)local_70,(int)local_80,(LPCWSTR)ppuVar45[5],
                                *(int *)(ppuVar45 + 6),1);
            ppuVar53 = (undefined **)((longlong)ppuVar53 + 1);
            if (iVar22 == 1) goto LAB_1400da300;
            if (iVar22 == 2) {
              ppuVar45 = (undefined **)ppuVar50[3];
              ppuVar66 = (undefined **)ppuVar50[4];
              lVar36 = CONCAT44(local_678._4_4_,local_678._0_4_);
              param_2 = local_b0;
              goto joined_r0x0001400da338;
            }
            ppuVar45 = ppuVar45 + 7;
            lVar36 = lVar36 + -0x38;
            ppuVar50 = ppuVar50 + 4;
            if (iVar22 != 3) {
              DVar27 = GetLastError();
              local_238 = (undefined **)((ulonglong)DVar27 << 0x20 | 2);
              local_158._0_8_ = &local_238;
              local_158._8_4_ = 0x400eaf50;
              local_158._12_4_ = 1;
                    /* WARNING: Subroutine does not return */
              FUN_140108f60(&DAT_140142a03,local_158,
                            &PTR_s__rustc_e408947bfd200af42db322daf_140142a30);
            }
          }
          ppuVar53 = local_90;
LAB_1400da300:
          bVar67 = ppuVar29 == (undefined **)0x0;
          ppuVar29 = (undefined **)((longlong)ppuVar29 + -1);
          if (bVar67) goto LAB_1400dbb34;
          ppuVar66 = (undefined **)ppuVar66[(longlong)ppuVar53 + 0x7b];
        } while( true );
      }
      lVar36 = CONCAT44(local_158._4_4_,local_158._0_4_);
      goto joined_r0x0001400dbb40;
    }
    ppuVar45 = (undefined **)0x0;
    param_2 = local_b0;
  }
  else {
    local_270 = 0;
    uVar52 = 0;
    ppuVar45 = (undefined **)0x0;
  }
  goto LAB_1400da373;
LAB_1400dbb34:
  lVar36 = CONCAT44(local_678._4_4_,local_678._0_4_);
  ppuVar66 = (undefined **)0xffffffffffffffff;
  param_2 = local_b0;
joined_r0x0001400dbb40:
  ppuVar45 = (undefined **)0x0;
joined_r0x0001400da338:
  if (lVar36 != 0) {
    thunk_FUN_1400cbd00((LPVOID)CONCAT44(local_678._12_4_,local_678._8_4_),lVar36,1);
  }
  uVar52 = 1;
  if (local_658 != (undefined **)0x0) {
    thunk_FUN_1400cbd00(local_70,(longlong)local_658 * 2,2);
  }
LAB_1400da373:
  ppuVar29 = *(undefined ***)(param_2 + 0x10);
  local_70 = &PTR_s_program_path_has_no_file_name_1401410e0;
  local_158._8_8_ = (undefined **)CONCAT44(local_158._12_4_,local_158._8_4_);
  if (ppuVar29 != (undefined **)0x0) {
    local_90 = *(undefined ***)(param_2 + 8);
    if (ppuVar29 < (undefined **)0x4) {
      pcVar31 = FUN_1400d6d90;
    }
    else {
      uVar25 = *(uint *)local_90;
      uVar25 = uVar25 >> 0x18 | (uVar25 & 0xff0000) >> 8 | (uVar25 & 0xff00) << 8 | uVar25 << 0x18;
      pcVar31 = FUN_1400d6d90;
      if (uVar25 < 0x5c5c3f5c == 0x5c5c3f5c < uVar25) {
        pcVar31 = FUN_1400d7450;
      }
    }
    bVar51 = *(byte *)((longlong)local_90 + -1 + (longlong)ppuVar29);
    ppuVar50 = (undefined **)(ulonglong)bVar51;
    local_61 = 1;
    local_b8 = uVar52;
    cVar21 = (*pcVar31)();
    local_158._8_8_ = (undefined **)CONCAT44(local_158._12_4_,local_158._8_4_);
    if (cVar21 != '\0') goto LAB_1400db425;
    ppuVar53 = (undefined **)((longlong)local_90 + (longlong)ppuVar29);
    local_160 = uVar52;
    if (ppuVar29 < &DAT_00000004) {
      ppuVar59 = (undefined **)0x0;
      do {
        if (ppuVar29 == ppuVar59) goto LAB_1400da632;
        pcVar44 = (char *)((longlong)local_90 + (longlong)ppuVar59);
      } while ((*pcVar44 != '/') &&
              (ppuVar59 = (undefined **)((longlong)ppuVar59 + 1), *pcVar44 != '\\'));
LAB_1400da51c:
      local_61 = 1;
      local_b8 = uVar52;
      FUN_1400f4cf0((size_t *)local_158,local_90,(size_t)ppuVar29);
      local_678._16_8_ = CONCAT62(local_158._18_6_,local_158._16_2_);
      local_678._24_8_ = local_158._24_8_;
      local_678._0_4_ = local_158._0_4_;
      local_678._4_4_ = local_158._4_4_;
      local_678._8_4_ = local_158._8_4_;
      local_678._12_4_ = local_158._12_4_;
      FUN_1400eacf0((ulonglong *)local_678,(byte *)".exeprogram not found",4);
      local_158._16_2_ = local_678._16_2_;
      local_158._18_6_ = local_678._18_6_;
      local_158._24_8_ = local_678._24_8_;
      local_158._0_4_ = local_678._0_4_;
      local_158._4_4_ = local_678._4_4_;
      local_158._8_4_ = local_678._8_4_;
      local_158._12_4_ = local_678._12_4_;
      pvVar30 = (LPVOID)CONCAT44(local_678._12_4_,local_678._8_4_);
      local_73 = 1;
      FUN_1400d8a80((ulonglong *)local_678,(longlong)pvVar30,local_678._16_8_);
      if (SBORROW8(0,CONCAT44(local_678._4_4_,local_678._0_4_))) {
        local_73 = 1;
        FUN_1400e0da0((ulonglong *)local_158,(short *)0x1,0);
        pvVar30 = (LPVOID)CONCAT44(local_158._12_4_,local_158._8_4_);
        local_73 = 1;
        FUN_1400d60f0((ulonglong *)local_678,(longlong)pvVar30,
                      CONCAT62(local_158._18_6_,local_158._16_2_));
        if (SBORROW8(0,CONCAT44(local_678._4_4_,local_678._0_4_))) {
          local_1d8 = (undefined **)0x8000000000000000;
          ppuStack_1d0 = (undefined **)CONCAT44(local_678._12_4_,local_678._8_4_);
        }
        else {
          local_73 = 1;
          FUN_1400d67e0((ulonglong *)&local_1d8,(ulonglong *)local_678);
        }
      }
      else {
        local_1c8 = (undefined **)local_678._16_8_;
        local_1d8 = (undefined **)CONCAT44(local_678._4_4_,local_678._0_4_);
        ppuStack_1d0 = (undefined **)CONCAT44(local_678._12_4_,local_678._8_4_);
      }
      if (CONCAT44(local_158._4_4_,local_158._0_4_) != 0) {
        thunk_FUN_1400cbd00(pvVar30,CONCAT44(local_158._4_4_,local_158._0_4_),1);
      }
    }
    else {
      if (((byte)(((byte)(*(byte *)((longlong)ppuVar53 + -4) + 0xbf) < 0x1a) << 5 |
                 *(byte *)((longlong)ppuVar53 + -4)) == 0x2e) &&
         (((byte)(((byte)(*(byte *)((longlong)ppuVar53 + -3) + 0xbf) < 0x1a) << 5 |
                 *(byte *)((longlong)ppuVar53 + -3)) == 0x65 &&
          ((byte)(((byte)(*(byte *)((longlong)ppuVar53 + -2) + 0xbf) < 0x1a) << 5 |
                 *(byte *)((longlong)ppuVar53 + -2)) == 0x78)))) {
        bVar67 = (byte)(((byte)(bVar51 + 0xbf) < 0x1a) << 5 | bVar51) == 0x65;
      }
      else {
        bVar67 = false;
      }
      ppuVar59 = (undefined **)0x0;
      do {
        if (ppuVar29 == ppuVar59) goto LAB_1400da632;
        pcVar44 = (char *)((longlong)local_90 + (longlong)ppuVar59);
      } while ((*pcVar44 != '\\') &&
              (ppuVar59 = (undefined **)((longlong)ppuVar59 + 1), *pcVar44 != '/'));
      if (!bVar67) goto LAB_1400da51c;
      local_61 = 1;
      local_b8 = uVar52;
      FUN_1400d60f0((ulonglong *)local_678,(longlong)local_90,(longlong)ppuVar29);
      if (SBORROW8(0,CONCAT44(local_678._4_4_,local_678._0_4_))) {
        local_1d8 = (undefined **)0x8000000000000000;
        ppuStack_1d0 = (undefined **)CONCAT44(local_678._12_4_,local_678._8_4_);
      }
      else {
        local_61 = 1;
        local_b8 = uVar52;
        FUN_1400d67e0((ulonglong *)&local_1d8,(ulonglong *)local_678);
      }
    }
    goto LAB_1400db401;
  }
  goto LAB_1400db425;
LAB_1400da632:
  ppuVar59 = local_90;
LAB_1400da64c:
  do {
    if (ppuVar59 == ppuVar53) {
      local_80 = ppuVar66;
      if (ppuVar29 < &DAT_00000010) {
        lVar36 = 0;
        goto LAB_1400da720;
      }
      local_61 = 1;
      local_b8 = uVar52;
      lVar36 = FUN_1400fe640(0x2e,(longlong)local_90,(ulonglong)ppuVar29);
      bVar67 = lVar36 == 1;
      goto LAB_1400da7b6;
    }
    bVar51 = *(byte *)ppuVar59;
    uVar25 = (uint)bVar51;
    if ((char)bVar51 < '\0') {
      uVar62 = *(byte *)((longlong)ppuVar59 + 1) & 0x3f;
      if (bVar51 < 0xe0) {
        ppuVar59 = (undefined **)((longlong)ppuVar59 + 2);
        uVar25 = (uVar25 & 0x1f) << 6 | uVar62;
      }
      else {
        uVar62 = *(byte *)((longlong)ppuVar59 + 2) & 0x3f | uVar62 << 6;
        if (bVar51 < 0xf0) {
          ppuVar59 = (undefined **)((longlong)ppuVar59 + 3);
          uVar25 = uVar62 | (uVar25 & 0x1f) << 0xc;
        }
        else {
          pbVar1 = (byte *)((longlong)ppuVar59 + 3);
          ppuVar59 = (undefined **)((longlong)ppuVar59 + 4);
          uVar25 = *pbVar1 & 0x3f | uVar62 << 6 | (uVar25 & 7) << 0x12;
        }
        if (0xffff < uVar25) goto LAB_1400da64c;
      }
    }
    else {
      ppuVar59 = (undefined **)((longlong)ppuVar59 + 1);
    }
  } while (uVar25 != 0);
  local_70 = &PTR_s_nul_byte_found_in_provided_data_140140520;
  local_158._8_8_ = (undefined **)CONCAT44(local_158._12_4_,local_158._8_4_);
  goto LAB_1400db425;
  while (bVar68 = (longlong)ppuVar29 + -1 != lVar36, lVar36 = lVar36 + 1, bVar68) {
LAB_1400da720:
    bVar67 = *(char *)((longlong)local_90 + lVar36) == '.';
    if (bVar67) break;
  }
LAB_1400da7b6:
  local_a0 = (undefined **)CONCAT71(local_a0._1_7_,bVar67);
  local_98 = ppuVar29;
  if (ppuVar45 != (undefined **)0x0) {
    local_80 = (undefined **)((longlong)local_80 + (longlong)ppuVar45);
    uVar34 = 1;
    uVar25 = 0;
LAB_1400da7f2:
    local_c8 = (undefined **)CONCAT71(local_c8._1_7_,uVar34);
    local_158._0_4_ = 0;
    local_158._4_4_ = 0;
    local_158._8_4_ = 2;
    local_158._12_4_ = 0;
    uVar28 = 0;
    lVar36 = 2;
    bVar67 = false;
    ppuVar66 = local_80;
    uVar62 = uVar25;
    local_70 = ppuVar50;
LAB_1400da846:
    local_158._16_2_ = SUB82(uVar28,0);
    local_158._18_6_ = SUB86(uVar28 >> 0x10,0);
    sVar49 = (short)uVar62;
    do {
      if (sVar49 == 0) {
        if (ppuVar45 == ppuVar66) {
          uVar34 = 0;
          goto LAB_1400da9d3;
        }
        bVar51 = *(byte *)ppuVar45;
        uVar63 = (uint)bVar51;
        if ((char)bVar51 < '\0') {
          uVar63 = bVar51 & 0x1f;
          uVar62 = *(byte *)((longlong)ppuVar45 + 1) & 0x3f;
          if (bVar51 < 0xe0) {
            ppuVar45 = (undefined **)((longlong)ppuVar45 + 2);
            uVar62 = uVar63 << 6 | uVar62;
            sVar49 = (short)uVar62;
          }
          else {
            uVar62 = *(byte *)((longlong)ppuVar45 + 2) & 0x3f | uVar62 << 6;
            if (bVar51 < 0xf0) {
              ppuVar45 = (undefined **)((longlong)ppuVar45 + 3);
              uVar62 = uVar62 | uVar63 << 0xc;
            }
            else {
              pbVar1 = (byte *)((longlong)ppuVar45 + 3);
              ppuVar45 = (undefined **)((longlong)ppuVar45 + 4);
              uVar62 = *pbVar1 & 0x3f | uVar62 << 6 | (bVar51 & 7) << 0x12;
            }
            if (0xffff < uVar62) {
              uVar63 = uVar62 + 0xff0000 >> 10 | 0xd800;
              uVar25 = uVar62 & 0x3ff | 0xdc00;
              sVar49 = (short)uVar63;
              uVar62 = uVar25;
              goto joined_r0x0001400da948;
            }
            sVar49 = (short)uVar62;
          }
          uVar63 = uVar62;
          uVar62 = 0;
          goto joined_r0x0001400da948;
        }
        ppuVar45 = (undefined **)((longlong)ppuVar45 + 1);
        uVar62 = 0;
        if (bVar51 != 0x22) goto LAB_1400da990;
      }
      else {
        uVar25 = 0;
        sVar49 = (short)uVar62;
        uVar63 = uVar62;
        uVar62 = uVar25;
joined_r0x0001400da948:
        if (sVar49 != 0x22) goto LAB_1400da990;
      }
      bVar67 = (bool)(bVar67 ^ 1);
      sVar49 = (short)uVar62;
    } while( true );
  }
LAB_1400dab20:
  local_b8 = local_160;
  local_61 = 1;
  FUN_1400d5640((ulonglong *)&local_238);
  ppuVar66 = local_98;
  if (SBORROW8(0,(longlong)local_238)) {
    if (((uint)ppuStack_230 & 3) == 1) {
      local_c8 = (undefined **)((longlong)ppuStack_230 + -1);
      local_70 = *(undefined ***)((longlong)ppuStack_230 + -1);
      local_80 = *(undefined ***)((longlong)ppuStack_230 + 7);
      if ((code *)*local_80 != (code *)0x0) {
        (*(code *)*local_80)(local_70);
      }
      if (local_80[1] != (undefined *)0x0) {
        thunk_FUN_1400cbd00(local_70,local_80[1],(ulonglong)local_80[2]);
      }
      thunk_FUN_1400cbd00(local_c8,0x18,8);
    }
LAB_1400dacca:
    local_f0 = (undefined **)0x0;
    ppuStack_e8 = (undefined **)0x2;
    local_e0 = (undefined **)0x0;
    ppuVar66 = (undefined **)0x200;
    local_70 = (undefined **)0x2;
    ppuVar29 = (undefined **)0x0;
    ppuVar50 = (undefined **)0x0;
    ppuVar45 = (undefined **)0x0;
LAB_1400dad1f:
    ppuVar59 = (undefined **)0x200;
    ppuVar53 = (undefined **)local_678;
    do {
      SetLastError(0);
      UVar24 = GetSystemDirectoryW((LPWSTR)ppuVar53,(UINT)ppuVar66);
      if ((UVar24 == 0) && (DVar27 = GetLastError(), DVar27 != 0)) {
        DVar27 = GetLastError();
        ppuVar66 = (undefined **)((ulonglong)DVar27 << 0x20 | 2);
        if (local_f0 == (undefined **)0x0) {
LAB_1400daf13:
          if (((uint)ppuVar66 & 3) == 1) {
            local_c8 = (undefined **)((longlong)ppuVar66 + -1);
            local_70 = *(undefined ***)((longlong)ppuVar66 + -1);
            local_80 = *(undefined ***)((longlong)ppuVar66 + 7);
            if ((code *)*local_80 != (code *)0x0) {
              (*(code *)*local_80)(local_70);
            }
            if (local_80[1] != (undefined *)0x0) {
              thunk_FUN_1400cbd00(local_70,local_80[1],(ulonglong)local_80[2]);
            }
            thunk_FUN_1400cbd00(local_c8,0x18,8);
          }
        }
        else {
          ppuVar45 = (undefined **)0x8000000000000001;
LAB_1400daedc:
          thunk_FUN_1400cbd00(ppuStack_e8,(longlong)local_f0 * 2,2);
LAB_1400daef1:
          if (-0x7fffffffffffffff < (longlong)ppuVar45) {
            local_178 = ppuVar45;
            ppuStack_170 = ppuVar66;
            local_168 = ppuVar59;
            goto LAB_1400db0db;
          }
          if (ppuVar45 == (undefined **)0x8000000000000001) goto LAB_1400daf13;
        }
        local_f0 = (undefined **)0x0;
        ppuStack_e8 = (undefined **)0x2;
        local_e0 = (undefined **)0x0;
        ppuVar66 = (undefined **)0x200;
        local_70 = (undefined **)0x2;
        ppuVar29 = (undefined **)0x0;
        ppuVar50 = (undefined **)0x0;
        ppuVar45 = (undefined **)0x0;
        goto LAB_1400dafdf;
      }
      ppuVar56 = (undefined **)(ulonglong)UVar24;
      bVar67 = ppuVar56 <= ppuVar66;
      if (ppuVar66 == ppuVar56) {
        DVar27 = GetLastError();
        if (DVar27 != 0x7a) {
                    /* WARNING: Subroutine does not return */
          FUN_140108f40("internal error: entered unreachable code",0x28,
                        &PTR_s__rustc_e408947bfd200af42db322daf_1401405a8);
        }
        ppuVar66 = (undefined **)((longlong)ppuVar66 * 2);
        if ((undefined **)0xfffffffe < ppuVar66) {
          ppuVar66 = (undefined **)0xffffffff;
        }
      }
      else {
        ppuVar66 = ppuVar56;
        if (bVar67) {
          if (ppuVar59 < ppuVar56) {
                    /* WARNING: Subroutine does not return */
            FUN_140108b20(0,(ulonglong)ppuVar56,(ulonglong)ppuVar59,
                          &PTR_s__rustc_e408947bfd200af42db322daf_140140590);
          }
          FUN_1400f4f20((ulonglong *)local_158,(ushort *)ppuVar53,(ulonglong)ppuVar56);
          cVar21 = (char)local_a0;
          FUN_1400e1270(local_158,local_90,local_98);
          if (cVar21 == '\0') {
            FUN_1400e0da0((ulonglong *)local_158,(short *)"exe",3);
          }
          FUN_1400d8a80((ulonglong *)&local_238,CONCAT44(local_158._12_4_,local_158._8_4_),
                        CONCAT62(local_158._18_6_,local_158._16_2_));
          if (CONCAT44(local_158._4_4_,local_158._0_4_) != 0) {
            thunk_FUN_1400cbd00((LPVOID)CONCAT44(local_158._12_4_,local_158._8_4_),
                                CONCAT44(local_158._4_4_,local_158._0_4_),1);
          }
          ppuVar59 = local_228;
          ppuVar66 = ppuStack_230;
          ppuVar45 = local_238;
          if (local_f0 != (undefined **)0x0) goto LAB_1400daedc;
          goto LAB_1400daef1;
        }
      }
      if (ppuVar66 < (undefined **)0x201) goto LAB_1400dad1f;
      if ((ulonglong)((longlong)ppuVar50 - (longlong)ppuVar45) <
          (ulonglong)((longlong)ppuVar66 - (longlong)ppuVar45)) {
        FUN_140108110((ulonglong *)&local_f0,(ulonglong)ppuVar45,
                      (longlong)ppuVar66 - (longlong)ppuVar45,(void *)0x2,2);
        local_70 = ppuStack_e8;
        ppuVar29 = local_f0;
      }
      ppuVar59 = (undefined **)0xffffffff;
      if (ppuVar29 < (undefined **)0xffffffff) {
        ppuVar59 = ppuVar29;
      }
      ppuVar45 = ppuVar59;
      ppuVar53 = local_70;
      ppuVar66 = ppuVar59;
      ppuVar50 = ppuVar29;
      local_e0 = ppuVar59;
    } while( true );
  }
  local_158._16_2_ = SUB82(local_228,0);
  local_158._18_6_ = SUB86((ulonglong)local_228 >> 0x10,0);
  local_158._24_8_ = ppuStack_220;
  local_158._0_4_ = SUB84(local_238,0);
  local_158._4_4_ = SUB84((ulonglong)local_238 >> 0x20,0);
  local_158._12_4_ = SUB84((ulonglong)ppuStack_230 >> 0x20,0);
  local_bb = 1;
  local_158._8_4_ = (uint)ppuStack_230;
  FUN_1400e1130((longlong)local_158);
  cVar21 = (char)local_a0;
  local_678._16_8_ = CONCAT62(local_158._18_6_,local_158._16_2_);
  local_678._24_8_ = local_158._24_8_;
  local_678._0_4_ = local_158._0_4_;
  local_678._4_4_ = local_158._4_4_;
  local_678._8_4_ = local_158._8_4_;
  local_678._12_4_ = local_158._12_4_;
  FUN_1400e1270(local_678,local_90,ppuVar66);
  if (cVar21 == '\0') {
    FUN_1400e0da0((ulonglong *)local_678,(short *)"exe",3);
  }
  FUN_1400d8a80((ulonglong *)&local_178,CONCAT44(local_678._12_4_,local_678._8_4_),local_678._16_8_)
  ;
  if (CONCAT44(local_678._4_4_,local_678._0_4_) != 0) {
    thunk_FUN_1400cbd00((LPVOID)CONCAT44(local_678._12_4_,local_678._8_4_),
                        CONCAT44(local_678._4_4_,local_678._0_4_),1);
  }
  if (SBORROW8(0,(longlong)local_178)) goto LAB_1400dacca;
LAB_1400db3d0:
  local_1c8 = local_168;
  local_1d8 = local_178;
  ppuStack_1d0 = ppuStack_170;
  ppuVar29 = local_98;
LAB_1400db401:
  local_70 = ppuStack_1d0;
  local_c8 = local_1d8;
  if (!SBORROW8(0,(longlong)local_1d8)) {
    local_d0 = local_1c8;
    if ((local_1c8 < &DAT_00000004) ||
       ((*ppuStack_1d0 != (undefined *)0x5c003f005c005c &&
        (*ppuStack_1d0 != (undefined *)0x5c003f003f005c)))) {
      local_158._0_4_ = 0;
      local_158._4_4_ = 0;
      local_158._8_4_ = 2;
      local_158._12_4_ = 0;
      local_158._16_2_ = 0;
      local_158._18_6_ = 0;
      uVar28 = 0x200;
      local_80 = (undefined **)0x2;
      uVar55 = 0;
      uVar38 = 0;
      uVar58 = 0;
      local_98 = ppuVar29;
LAB_1400db52f:
      uVar64 = 0x200;
      ppuVar66 = (undefined **)local_678;
      do {
        SetLastError(0);
        DVar27 = GetFullPathNameW((LPCWSTR)local_70,(DWORD)uVar28,(LPWSTR)ppuVar66,(LPWSTR *)0x0);
        if ((DVar27 == 0) && (DVar23 = GetLastError(), DVar23 != 0)) {
          DVar27 = GetLastError();
          if (CONCAT44(local_158._4_4_,local_158._0_4_) != 0) {
            thunk_FUN_1400cbd00((LPVOID)CONCAT44(local_158._12_4_,local_158._8_4_),
                                CONCAT44(local_158._4_4_,local_158._0_4_) * 2,2);
          }
          *local_188 = (ulonglong)DVar27 << 0x20 | 2;
          goto LAB_1400dbd85;
        }
        ppuVar45 = local_90;
        ppuVar29 = local_98;
        uVar57 = (ulonglong)DVar27;
        bVar67 = uVar57 <= uVar28;
        if (uVar28 == uVar57) {
          DVar27 = GetLastError();
          if (DVar27 != 0x7a) {
                    /* WARNING: Subroutine does not return */
            FUN_140108f40("internal error: entered unreachable code",0x28,
                          &PTR_s__rustc_e408947bfd200af42db322daf_1401405a8);
          }
          uVar28 = uVar28 * 2;
          if (0xfffffffe < uVar28) {
            uVar28 = 0xffffffff;
          }
        }
        else {
          uVar28 = uVar57;
          if (bVar67) {
            if (uVar64 < uVar57) {
                    /* WARNING: Subroutine does not return */
              FUN_140108b20(0,uVar57,uVar64,&PTR_s__rustc_e408947bfd200af42db322daf_140140590);
            }
            if ((DVar27 < 4) || (*(short *)((longlong)ppuVar66 + uVar57 * 2 + -8) != 0x2e)) {
LAB_1400db6ac:
              bVar67 = false;
            }
            else {
              sVar49 = *(short *)((longlong)ppuVar66 + uVar57 * 2 + -6);
              bVar67 = false;
              switch(sVar49) {
              case 0x42:
              case 0x62:
                if (((*(ushort *)((longlong)ppuVar66 + uVar57 * 2 + -4) | 0x20) != 0x61) ||
                   (bVar67 = true,
                   (*(ushort *)((longlong)ppuVar66 + uVar57 * 2 + -2) | 0x20) != 0x74)) {
                  if (sVar49 != 0x43) goto LAB_1400db6ac;
                  goto switchD_1400db663_caseD_43;
                }
                break;
              case 0x43:
              case 99:
switchD_1400db663_caseD_43:
                if ((*(ushort *)((longlong)ppuVar66 + uVar57 * 2 + -4) | 0x20) != 0x6d)
                goto LAB_1400db6ac;
                bVar67 = (*(short *)((longlong)ppuVar66 + uVar57 * 2 + -2) - 0x44U & 0xffdf) == 0;
              }
            }
            if (CONCAT44(local_158._4_4_,local_158._0_4_) != 0) {
              thunk_FUN_1400cbd00((LPVOID)CONCAT44(local_158._12_4_,local_158._8_4_),
                                  CONCAT44(local_158._4_4_,local_158._0_4_) * 2,2);
            }
            param_2 = local_b0;
            if (bVar67) goto LAB_1400db6df;
            goto switchD_1400db87d_caseD_44;
          }
        }
        if (uVar28 < 0x201) goto LAB_1400db52f;
        uVar64 = uVar38 - uVar58;
        uVar38 = uVar55;
        if (uVar64 < uVar28 - uVar58) {
          FUN_140108110((ulonglong *)local_158,uVar58,uVar28 - uVar58,(void *)0x2,2);
          uVar38 = CONCAT44(local_158._4_4_,local_158._0_4_);
          local_80 = (undefined **)CONCAT44(local_158._12_4_,local_158._8_4_);
        }
        uVar58 = 0xffffffff;
        if (uVar38 < 0xffffffff) {
          uVar58 = uVar38;
        }
        local_158._16_2_ = SUB82(uVar58,0);
        local_158._18_6_ = SUB86(uVar58 >> 0x10,0);
        ppuVar66 = local_80;
        uVar64 = uVar58;
        uVar28 = uVar58;
        uVar55 = uVar38;
      } while( true );
    }
    ppuVar45 = local_90;
    if ((local_1c8 != (undefined **)&DAT_00000004) &&
       (*(short *)((longlong)ppuStack_1d0 + (longlong)local_1c8 * 2 + -10) == 0x2e)) {
      sVar49 = *(short *)((longlong)ppuStack_1d0 + (longlong)local_1c8 * 2 + -8);
      switch(sVar49) {
      case 0x42:
      case 0x62:
        if (((*(ushort *)((longlong)ppuStack_1d0 + (longlong)local_1c8 * 2 + -6) | 0x20) == 0x61) &&
           ((*(ushort *)((longlong)ppuStack_1d0 + (longlong)local_1c8 * 2 + -4) | 0x20) == 0x74))
        goto LAB_1400db6df;
        if (sVar49 == 0x43) goto switchD_1400db87d_caseD_43;
        break;
      case 0x43:
      case 99:
switchD_1400db87d_caseD_43:
        if (((*(ushort *)((longlong)ppuStack_1d0 + (longlong)local_1c8 * 2 + -6) | 0x20) == 0x6d) &&
           ((*(short *)((longlong)ppuStack_1d0 + (longlong)local_1c8 * 2 + -4) - 0x44U & 0xffdf) ==
            0)) {
LAB_1400db6df:
          local_158._0_4_ = 0;
          local_158._4_4_ = 0;
          local_158._8_4_ = 2;
          local_158._12_4_ = 0;
          local_158._16_2_ = 0;
          local_158._18_6_ = 0;
          ppuVar66 = (undefined **)0x200;
          local_80 = (undefined **)0x2;
          local_90 = (undefined **)0x0;
          ppuVar29 = (undefined **)0x0;
          ppuVar45 = (undefined **)0x0;
LAB_1400db73f:
          ppuVar53 = (undefined **)0x200;
          ppuVar50 = (undefined **)local_678;
          do {
            SetLastError(0);
            UVar24 = GetSystemDirectoryW((LPWSTR)ppuVar50,(UINT)ppuVar66);
            ppuVar59 = (undefined **)(ulonglong)UVar24;
            if ((UVar24 == 0) && (DVar27 = GetLastError(), DVar27 != 0)) {
              DVar27 = GetLastError();
              local_80 = (undefined **)((ulonglong)DVar27 << 0x20 | 2);
              lVar36 = CONCAT44(local_158._4_4_,local_158._0_4_);
              if (lVar36 == 0) goto LAB_1400dbd74;
              ppuVar59 = (undefined **)0x8000000000000000;
LAB_1400dbb6e:
              thunk_FUN_1400cbd00((LPVOID)CONCAT44(local_158._12_4_,local_158._8_4_),lVar36 * 2,2);
              if (SBORROW8(0,(longlong)ppuVar59)) goto LAB_1400dbd74;
LAB_1400dbb8f:
              ppuStack_230 = local_80;
              lVar36 = 0;
              uVar25 = 0;
              pcVar44 = "\\";
              ppuVar66 = local_80;
              local_238 = ppuVar59;
              local_228 = ppuVar59;
              goto LAB_1400dbbd6;
            }
            bVar67 = ppuVar59 <= ppuVar66;
            if (ppuVar66 == ppuVar59) {
              DVar27 = GetLastError();
              if (DVar27 != 0x7a) {
                    /* WARNING: Subroutine does not return */
                FUN_140108f40("internal error: entered unreachable code",0x28,
                              &PTR_s__rustc_e408947bfd200af42db322daf_1401405a8);
              }
              ppuVar66 = (undefined **)((longlong)ppuVar66 * 2);
              if ((undefined **)0xfffffffe < ppuVar66) {
                ppuVar66 = (undefined **)0xffffffff;
              }
            }
            else {
              ppuVar66 = ppuVar59;
              if (bVar67) {
                if (ppuVar53 < ppuVar59) {
                    /* WARNING: Subroutine does not return */
                  FUN_140108b20(0,(ulonglong)ppuVar59,(ulonglong)ppuVar53,
                                &PTR_s__rustc_e408947bfd200af42db322daf_140140590);
                }
                sVar10 = (longlong)ppuVar59 * 2;
                if (UVar24 == 0) {
                  ppuVar66 = (undefined **)0x2;
                }
                else {
                  FUN_14006e5b0();
                  ppuVar66 = thunk_FUN_1400cbca0(sVar10,2);
                  if (ppuVar66 == (undefined **)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_140108880(2,sVar10);
                  }
                }
                local_80 = ppuVar66;
                memcpy(ppuVar66,ppuVar50,sVar10);
                lVar36 = CONCAT44(local_158._4_4_,local_158._0_4_);
                if (lVar36 != 0) goto LAB_1400dbb6e;
                goto LAB_1400dbb8f;
              }
            }
            if (ppuVar66 < (undefined **)0x201) goto LAB_1400db73f;
            if ((ulonglong)((longlong)ppuVar29 - (longlong)ppuVar45) <
                (ulonglong)((longlong)ppuVar66 - (longlong)ppuVar45)) {
              FUN_140108110((ulonglong *)local_158,(ulonglong)ppuVar45,
                            (longlong)ppuVar66 - (longlong)ppuVar45,(void *)0x2,2);
              local_90 = (undefined **)CONCAT44(local_158._4_4_,local_158._0_4_);
              local_80 = (undefined **)CONCAT44(local_158._12_4_,local_158._8_4_);
            }
            ppuVar45 = (undefined **)0xffffffff;
            if (local_90 < (undefined **)0xffffffff) {
              ppuVar45 = local_90;
            }
            local_158._16_2_ = SUB82(ppuVar45,0);
            local_158._18_6_ = SUB86((ulonglong)ppuVar45 >> 0x10,0);
            ppuVar29 = local_90;
            ppuVar66 = ppuVar45;
            ppuVar50 = local_80;
            ppuVar53 = ppuVar45;
          } while( true );
        }
      }
    }
switchD_1400db87d_caseD_44:
    local_71 = 1;
    local_72 = 1;
    FUN_140107590((ulonglong *)local_678,(longlong)ppuVar45,(longlong)ppuVar29,
                  *(char **)(param_2 + 0x28),*(longlong *)(param_2 + 0x30),*(byte *)(param_2 + 0xb1)
                 );
    ppuVar45 = (undefined **)CONCAT44(local_678._4_4_,local_678._0_4_);
    ppuVar66 = (undefined **)CONCAT44(local_678._12_4_,local_678._8_4_);
    if (!SBORROW8(0,(longlong)ppuVar45)) {
      local_d0 = (undefined **)((ulonglong)local_d0 & 0xffffffff00000000);
      local_190 = local_c8;
      local_80 = local_70;
      ppuVar29 = (undefined **)local_678._16_8_;
LAB_1400db9a1:
      local_178 = ppuVar45;
      ppuStack_170 = ppuVar66;
      if (ppuVar29 == ppuVar45) {
        local_81 = 1;
        local_168 = ppuVar29;
        FUN_140107e40((ulonglong *)&local_178);
      }
      ppuVar66 = local_258;
      *(WCHAR *)((longlong)ppuStack_170 + (longlong)ppuVar29 * 2) = L'\0';
      local_168 = (undefined **)((longlong)ppuVar29 + 1);
      uVar25 = 0x400;
      if (*(char *)(local_b0 + 0xb0) != '\0') {
        uVar25 = 0x608;
      }
      uVar25 = uVar25 | *(uint *)(local_b0 + 0xac);
      local_250 = (uint)*(byte *)(local_b0 + 0xb4);
      if (((ulonglong)local_a8 & 1) == 0) {
        ppuVar45 = (undefined **)0x2;
        local_90 = (undefined **)0x0;
        ppuVar66 = (undefined **)0x0;
        lVar36 = local_b0;
        if (!SBORROW8(0,*(longlong *)(local_b0 + 0x38))) goto LAB_1400dc789;
LAB_1400dbae5:
        ppuVar53 = (undefined **)0x0;
        ppuVar59 = (undefined **)0x2;
        ppuVar50 = (undefined **)0x0;
        ppuVar29 = (undefined **)0x0;
LAB_1400dbaf0:
        local_158._0_4_ = SUB84(ppuVar50,0);
        local_158._4_4_ = SUB84((ulonglong)ppuVar50 >> 0x20,0);
        pppuVar33 = &local_238;
LAB_1400dc88d:
        *pppuVar33 = ppuVar29;
        ppuVar29 = (undefined **)CONCAT44(local_158._4_4_,local_158._0_4_);
        if (SBORROW8(0,(longlong)ppuVar29)) {
          *local_188 = (ulonglong)ppuVar53;
          local_188[2] = 2;
LAB_1400dcb02:
          if (ppuVar66 != (undefined **)0x0) {
            thunk_FUN_1400cbd00(ppuVar45,(longlong)ppuVar66 * 2,2);
          }
          goto LAB_1400dcb1b;
        }
        local_1b8 = (undefined1  [16])0x0;
        local_1a8 = (undefined **)0x0;
        LOCK();
        bVar67 = DAT_14018caa8 == '\0';
        if (bVar67) {
          DAT_14018caa8 = '\x01';
        }
        UNLOCK();
        local_a0 = ppuVar29;
        if (!bVar67) {
          FUN_140107220(&DAT_14018caa8);
        }
        local_180 = ppuVar59;
        local_a8 = ppuVar66;
        local_98 = ppuVar45;
        if ((DAT_14018cad8 & 0x7fffffffffffffff) == 0) {
          bVar51 = 0;
        }
        else {
          uVar52 = FUN_140107af0();
          bVar51 = (byte)uVar52 ^ 1;
        }
        local_f0 = (undefined **)(ulonglong)(DAT_14018caa9 != '\0');
        ppuStack_e8 = (undefined **)&DAT_14018caa8;
        local_e0 = (undefined **)CONCAT71(local_e0._1_7_,bVar51);
        local_238 = (undefined **)0x0;
        local_228 = (undefined **)0x0;
        local_218 = (undefined **)0x0;
        pppuVar33 = &local_1d8;
        if ((char)local_198 != '\0') {
          pppuVar33 = local_240;
        }
        local_1d8 = (undefined **)CONCAT44(local_1d8._4_4_,2);
        pppuVar37 = (undefined ***)(lVar36 + 0x58);
        if (*(int *)(lVar36 + 0x58) == 6) {
          pppuVar37 = pppuVar33;
        }
        pppuVar33 = (undefined ***)(lVar36 + 0x68);
        if (*(int *)(lVar36 + 0x68) == 6) {
          pppuVar33 = local_240;
        }
        pppuVar47 = (undefined ***)(lVar36 + 0x78);
        if (*(int *)(lVar36 + 0x78) == 6) {
          pppuVar47 = local_240;
        }
        pvVar40 = (HANDLE)0xfffffff6;
        uVar28 = FUN_1400d8c30((uint *)pppuVar37);
        if ((uVar28 & 1) != 0) {
          *local_188 = (ulonglong)pvVar40;
          local_188[2] = 2;
LAB_1400dca63:
          ppuVar66 = local_a8;
LAB_1400dca6a:
          if (local_238 != (undefined **)0x0) {
            CloseHandle(ppuStack_230);
          }
          if (local_228 != (undefined **)0x0) {
            CloseHandle(ppuStack_220);
          }
          if (local_218 != (undefined **)0x0) {
            CloseHandle(ppuStack_210);
          }
          ppuVar45 = local_98;
          if ((bVar51 == 0) && ((DAT_14018cad8 & 0x7fffffffffffffff) != 0)) {
            uVar52 = FUN_140107af0();
            if ((char)uVar52 == '\0') {
              DAT_14018caa9 = '\x01';
            }
          }
          ppuVar29 = local_a0;
          cVar21 = DAT_14018caa8;
          LOCK();
          DAT_14018caa8 = '\0';
          UNLOCK();
          if (cVar21 == '\x02') {
            WakeByAddressSingle(&DAT_14018caa8);
          }
          if (ppuVar29 != (undefined **)0x0) {
            thunk_FUN_1400cbd00(local_180,(longlong)ppuVar29 * 2,2);
          }
          goto LAB_1400dcb02;
        }
        pvVar41 = (HANDLE)0xfffffff5;
        local_198 = pvVar40;
        uVar28 = FUN_1400d8c30((uint *)pppuVar33);
        if ((uVar28 & 1) != 0) {
          *local_188 = (ulonglong)pvVar41;
          local_188[2] = 2;
          CloseHandle(local_198);
          goto LAB_1400dca63;
        }
        hObject = (HANDLE)0xfffffff4;
        local_248 = pvVar41;
        uVar28 = FUN_1400d8c30((uint *)pppuVar47);
        ppuVar66 = local_a8;
        pvVar40 = local_248;
        if ((uVar28 & 1) != 0) {
          *local_188 = (ulonglong)hObject;
          local_188[2] = 2;
          CloseHandle(local_248);
          CloseHandle(local_198);
          goto LAB_1400dca63;
        }
        local_158._8_4_ = 0;
        local_158._12_4_ = 0;
        local_158._16_2_ = 0;
        local_158._18_6_ = 0;
        local_158._24_16_ = (undefined1  [16])0x0;
        ppuStack_130 = (undefined **)0x0;
        local_128 = 0;
        DStack_124 = 0;
        DStack_120 = 0;
        uStack_11c = 0;
        uStack_118 = 0;
        WStack_116 = 0;
        auStack_110 = (undefined1  [16])0x0;
        local_100 = (undefined1  [16])0x0;
        if (((hObject == (HANDLE)0x0) && (local_248 == (HANDLE)0x0)) &&
           (uVar62 = 0, local_198 == (HANDLE)0x0)) {
          if (*(char *)(local_b0 + 0xa8) != '\0') goto LAB_1400dcc89;
LAB_1400dd537:
          if (*(char *)(local_b0 + 0xb2) != '\0') goto LAB_1400dd544;
LAB_1400dccad:
          cVar21 = *(char *)(local_b0 + 0xb3);
        }
        else {
          uStack_11c = 0x100;
          auVar18._8_8_ = 0;
          auVar18._0_8_ = local_198;
          auStack_110 = auVar18 << 0x40;
          local_100._8_8_ = hObject;
          local_100._0_8_ = local_248;
          uVar62 = 0x100;
          if (*(char *)(local_b0 + 0xa8) == '\0') goto LAB_1400dd537;
LAB_1400dcc89:
          uStack_118 = *(ushort *)(local_b0 + 0xaa);
          uVar62 = uVar62 | 1;
          uStack_11c = uVar62;
          if (*(char *)(local_b0 + 0xb2) == '\0') goto LAB_1400dccad;
LAB_1400dd544:
          uVar62 = uVar62 | 0x20;
          cVar21 = *(char *)(local_b0 + 0xb3);
          uStack_11c = uVar62;
        }
        if (cVar21 != '\0') {
          uVar62 = uVar62 | 0x8000;
          uStack_11c = uVar62;
        }
        if (*(byte *)(local_b0 + 0xb5) != 2) {
          uStack_11c = uVar62 | ((byte)~*(byte *)(local_b0 + 0xb5) & 1) * 0x40 + 0x40;
        }
        if (param_5 == (ulonglong *)0x0) {
          local_158._0_4_ = 0x68;
          lpStartupInfo = (LPSTARTUPINFOW)local_158;
        }
        else {
          local_158._0_4_ = 0x70;
          ppuStack_640 = (undefined **)((ulonglong)uStack_11c << 0x20);
          local_638 = (undefined **)CONCAT44(uStack_114,(uint)uStack_118);
          local_678._16_8_ = (undefined **)0x0;
          local_678._24_8_ = (undefined **)0x0;
          local_658 = (undefined **)0x0;
          ppuStack_650 = (undefined **)0x0;
          local_648 = (undefined **)0x0;
          pBStack_630 = (LPBYTE)0x0;
          local_628 = (HANDLE)auStack_110._8_8_;
          pvStack_620 = (HANDLE)local_100._0_8_;
          local_618 = (HANDLE)local_100._8_8_;
          local_678._0_4_ = 0x70;
          local_678._4_4_ = local_158._4_4_;
          local_678._8_4_ = 0;
          local_678._12_4_ = 0;
          local_610 = *param_5;
          uVar25 = uVar25 | 0x80000;
          lpStartupInfo = (LPSTARTUPINFOW)local_678;
        }
        BVar26 = CreateProcessW((LPCWSTR)local_80,(LPWSTR)ppuStack_170,(LPSECURITY_ATTRIBUTES)0x0,
                                (LPSECURITY_ATTRIBUTES)0x0,local_250,uVar25,local_90,
                                (LPCWSTR)ppuVar53,lpStartupInfo,(LPPROCESS_INFORMATION)local_1b8);
        if (BVar26 == 0) {
          DVar27 = GetLastError();
          *local_188 = (ulonglong)DVar27 << 0x20 | 2;
          local_188[2] = 2;
          CloseHandle(hObject);
          uVar25 = (uint)local_1d8;
          CloseHandle(pvVar40);
          CloseHandle(local_198);
          if (3 < uVar25) {
            CloseHandle(ppuStack_1d0);
          }
          goto LAB_1400dca6a;
        }
        local_188[6] = (ulonglong)local_218;
        local_188[7] = (ulonglong)ppuStack_210;
        local_188[4] = (ulonglong)local_228;
        local_188[5] = (ulonglong)ppuStack_220;
        local_188[2] = (ulonglong)local_238;
        local_188[3] = (ulonglong)ppuStack_230;
        *local_188 = local_1b8._0_8_;
        local_188[1] = local_1b8._8_8_;
        CloseHandle(hObject);
        CloseHandle(pvVar40);
        CloseHandle(local_198);
        if (3 < (uint)local_1d8) {
          CloseHandle(ppuStack_1d0);
        }
        FUN_1400e60c0((longlong)&local_f0);
        ppuVar45 = local_98;
        if (local_a0 != (undefined **)0x0) {
          thunk_FUN_1400cbd00(local_180,(longlong)local_a0 * 2,2);
        }
        if (ppuVar66 != (undefined **)0x0) {
          thunk_FUN_1400cbd00(ppuVar45,(longlong)ppuVar66 * 2,2);
        }
        if (local_178 != (undefined **)0x0) {
          thunk_FUN_1400cbd00(ppuStack_170,(longlong)local_178 * 2,2);
        }
        if (local_190 != (undefined **)0x0) {
          thunk_FUN_1400cbd00(local_80,(longlong)local_190 * 2,2);
        }
        if (((byte)local_d0 & local_c8 != (undefined **)0x0) == 0) goto LAB_1400db453;
      }
      else {
        local_1a8 = local_258;
        local_1b8._8_8_ = ppuStack_260;
        local_1b8._0_8_ = local_268;
        local_f0 = (undefined **)0x0;
        ppuStack_e8 = (undefined **)0x2;
        local_e0 = (undefined **)0x0;
        bVar67 = local_258 == (undefined **)0x0;
        if (bVar67) {
          local_74 = 1;
          FUN_140107e40((ulonglong *)&local_f0);
          local_90 = ppuStack_e8;
          *(WCHAR *)ppuStack_e8 = L'\0';
        }
        else {
          local_90 = (undefined **)0x2;
        }
        local_e0 = (undefined **)(ulonglong)bVar67;
        local_678[0] = (undefined **)local_1b8._0_8_ != (undefined **)0x0;
        local_658 = (undefined **)(ulonglong)(byte)local_678[0];
        if (!(bool)local_678[0]) {
          ppuVar66 = (undefined **)0x0;
        }
        local_678._1_3_ = 0;
        local_678._4_4_ = 0;
        local_678._8_4_ = 0;
        local_678._12_4_ = 0;
        local_678._16_8_ = local_1b8._0_8_;
        local_678._24_8_ = local_1b8._8_8_;
        ppuStack_650 = (undefined **)0x0;
        local_648 = (undefined **)local_1b8._0_8_;
        ppuStack_640 = (undefined **)local_1b8._8_8_;
        local_638 = ppuVar66;
LAB_1400dc10d:
        ppuVar66 = local_e0;
        ppuStack_e8 = local_90;
        FUN_1400e8ed0((longlong *)local_158,local_678);
        lVar36 = CONCAT44(local_158._4_4_,local_158._0_4_);
        if (lVar36 != 0) {
          lVar54 = CONCAT62(local_158._18_6_,local_158._16_2_) * 0x38;
          lVar39 = *(longlong *)(lVar36 + 0x168 + lVar54);
          if (!SBORROW8(0,lVar39)) {
            pbVar1 = *(byte **)(lVar36 + 0x170 + lVar54);
            local_a0 = *(undefined ***)(lVar36 + 0x188 + lVar54);
            local_180 = *(undefined ***)(lVar36 + 400 + lVar54);
            uVar28 = *(ulonglong *)(lVar36 + 0x198 + lVar54);
            lVar60 = CONCAT62(local_158._18_6_,local_158._16_2_) * 0x20;
            local_98 = *(undefined ***)(lVar36 + lVar60);
            local_a8 = *(undefined ***)(lVar36 + 8 + lVar60);
            lVar60 = *(longlong *)(lVar36 + 0x10 + lVar60);
            pbVar48 = pbVar1;
            while (pbVar48 != pbVar1 + *(longlong *)(lVar36 + 0x178 + lVar54)) {
              bVar51 = *pbVar48;
              uVar62 = (uint)bVar51;
              if (-1 < (char)bVar51) {
                pbVar48 = pbVar48 + 1;
                goto LAB_1400dc1a8;
              }
              uVar63 = bVar51 & 0x1f;
              pbVar43 = pbVar48 + 1;
              if (bVar51 < 0xe0) {
                pbVar48 = pbVar48 + 2;
                uVar62 = uVar63 << 6 | *pbVar43 & 0x3f;
                goto LAB_1400dc1a8;
              }
              uVar62 = pbVar48[2] & 0x3f | (*pbVar43 & 0x3f) << 6;
              if (bVar51 < 0xf0) {
                pbVar48 = pbVar48 + 3;
                uVar62 = uVar62 | uVar63 << 0xc;
              }
              else {
                pbVar43 = pbVar48 + 3;
                pbVar48 = pbVar48 + 4;
                uVar62 = *pbVar43 & 0x3f | uVar62 << 6 | (bVar51 & 7) << 0x12;
              }
              if (uVar62 < 0x10000) {
LAB_1400dc1a8:
                if (uVar62 == 0) {
                  if (lVar39 != 0) {
                    thunk_FUN_1400cbd00(pbVar1,lVar39,1);
                  }
                  ppuVar66 = local_180;
                  if (local_98 != (undefined **)0x0) {
                    thunk_FUN_1400cbd00(local_a8,local_98,1);
                  }
                  local_90 = &PTR_s_nul_byte_found_in_provided_data_140140520;
                  if (local_a0 == (undefined **)0x0) goto LAB_1400dc504;
                  uVar28 = 2;
                  ppuVar45 = (undefined **)((longlong)local_a0 * 2);
                  goto LAB_1400dc4ff;
                }
              }
            }
            if (lVar39 != 0) {
              thunk_FUN_1400cbd00(pbVar1,lVar39,1);
            }
            if ((ulonglong)((longlong)local_f0 - (longlong)ppuVar66) < uVar28) {
              FUN_140108110((ulonglong *)&local_f0,(ulonglong)ppuVar66,uVar28,(void *)0x2,2);
              local_90 = ppuStack_e8;
              ppuVar66 = local_e0;
            }
            ppuVar45 = local_180;
            memcpy((LPCWSTR)((longlong)local_90 + (longlong)ppuVar66 * 2),local_180,uVar28 * 2);
            ppuVar66 = (undefined **)((longlong)ppuVar66 + uVar28);
            local_e0 = ppuVar66;
            if (local_a0 != (undefined **)0x0) {
              thunk_FUN_1400cbd00(ppuVar45,(longlong)local_a0 * 2,2);
            }
            if (ppuVar66 == local_f0) {
              local_82 = 1;
              FUN_140107e40((ulonglong *)&local_f0);
              local_90 = ppuStack_e8;
            }
            *(WCHAR *)((longlong)local_90 + (longlong)ppuVar66 * 2) = L'=';
            local_e0 = (undefined **)((longlong)ppuVar66 + 1);
            ppuVar45 = (undefined **)(lVar60 + (longlong)local_a8);
            ppuVar66 = local_a8;
            while (ppuVar66 != ppuVar45) {
              bVar51 = *(byte *)ppuVar66;
              uVar62 = (uint)bVar51;
              if (-1 < (char)bVar51) {
                ppuVar66 = (undefined **)((longlong)ppuVar66 + 1);
                goto LAB_1400dc310;
              }
              uVar63 = *(byte *)((longlong)ppuVar66 + 1) & 0x3f;
              if (bVar51 < 0xe0) {
                ppuVar66 = (undefined **)((longlong)ppuVar66 + 2);
                uVar62 = (uVar62 & 0x1f) << 6 | uVar63;
                goto LAB_1400dc310;
              }
              uVar63 = *(byte *)((longlong)ppuVar66 + 2) & 0x3f | uVar63 << 6;
              if (bVar51 < 0xf0) {
                ppuVar66 = (undefined **)((longlong)ppuVar66 + 3);
                uVar62 = uVar63 | (uVar62 & 0x1f) << 0xc;
              }
              else {
                pbVar1 = (byte *)((longlong)ppuVar66 + 3);
                ppuVar66 = (undefined **)((longlong)ppuVar66 + 4);
                uVar62 = *pbVar1 & 0x3f | uVar63 << 6 | (uVar62 & 7) << 0x12;
              }
              if (uVar62 < 0x10000) {
LAB_1400dc310:
                if (uVar62 == 0) {
                  local_90 = &PTR_s_nul_byte_found_in_provided_data_140140520;
                  if (local_98 != (undefined **)0x0) {
                    uVar28 = 1;
                    ppuVar66 = local_a8;
                    ppuVar45 = local_98;
LAB_1400dc4ff:
                    local_90 = &PTR_s_nul_byte_found_in_provided_data_140140520;
                    thunk_FUN_1400cbd00(ppuVar66,ppuVar45,uVar28);
                  }
                  goto LAB_1400dc504;
                }
              }
            }
            if (!SBORROW8(0,(longlong)local_98)) goto code_r0x0001400dc3b1;
            local_90 = local_a8;
LAB_1400dc504:
            while( true ) {
              local_74 = 0;
              FUN_1400e8ed0((longlong *)local_158,local_678);
              lVar36 = CONCAT44(local_158._4_4_,local_158._0_4_);
              if (lVar36 == 0) break;
              lVar60 = CONCAT62(local_158._18_6_,local_158._16_2_);
              lVar54 = lVar60 * 0x38;
              lVar39 = lVar36 + lVar54;
              lVar54 = *(longlong *)(lVar36 + 0x168 + lVar54);
              if (lVar54 != 0) {
                thunk_FUN_1400cbd00(*(LPVOID *)(lVar39 + 0x170),lVar54,1);
              }
              if (*(longlong *)(lVar39 + 0x188) != 0) {
                thunk_FUN_1400cbd00(*(LPVOID *)(lVar39 + 400),*(longlong *)(lVar39 + 0x188) * 2,2);
              }
              plVar46 = (longlong *)(lVar36 + lVar60 * 0x20);
              lVar36 = *plVar46;
              if (lVar36 != 0) {
                thunk_FUN_1400cbd00((LPVOID)plVar46[1],lVar36,1);
              }
            }
            if (local_f0 != (undefined **)0x0) {
              thunk_FUN_1400cbd00(ppuStack_e8,(longlong)local_f0 * 2,2);
            }
            goto LAB_1400dc5bf;
          }
        }
        while( true ) {
          local_74 = 0;
          FUN_1400e8ed0((longlong *)local_158,local_678);
          lVar36 = local_b0;
          lVar39 = CONCAT44(local_158._4_4_,local_158._0_4_);
          if (lVar39 == 0) break;
          lVar60 = CONCAT62(local_158._18_6_,local_158._16_2_);
          lVar54 = lVar60 * 0x38;
          lVar36 = lVar39 + lVar54;
          lVar54 = *(longlong *)(lVar39 + 0x168 + lVar54);
          if (lVar54 != 0) {
            thunk_FUN_1400cbd00(*(LPVOID *)(lVar36 + 0x170),lVar54,1);
          }
          if (*(longlong *)(lVar36 + 0x188) != 0) {
            thunk_FUN_1400cbd00(*(LPVOID *)(lVar36 + 400),*(longlong *)(lVar36 + 0x188) * 2,2);
          }
          plVar46 = (longlong *)(lVar39 + lVar60 * 0x20);
          lVar36 = *plVar46;
          if (lVar36 != 0) {
            thunk_FUN_1400cbd00((LPVOID)plVar46[1],lVar36,1);
          }
        }
        if (ppuVar66 == local_f0) {
          local_74 = 0;
          FUN_140107e40((ulonglong *)&local_f0);
          local_90 = ppuStack_e8;
        }
        *(WCHAR *)((longlong)local_90 + (longlong)ppuVar66 * 2) = L'\0';
        if (!SBORROW8(0,(longlong)local_f0)) {
          ppuVar45 = ppuStack_e8;
          ppuVar66 = local_f0;
          if (SBORROW8(0,*(longlong *)(lVar36 + 0x38))) goto LAB_1400dbae5;
LAB_1400dc789:
          ppuVar56 = *(undefined ***)(lVar36 + 0x40);
          ppuVar50 = (undefined **)((longlong)ppuVar56 + *(longlong *)(lVar36 + 0x48));
          ppuVar29 = (undefined **)0x8000000000000000;
          pppuVar33 = (undefined ***)local_158;
          ppuVar53 = &PTR_s_nul_byte_found_in_provided_data_140140520;
          ppuVar59 = ppuVar56;
LAB_1400dc7be:
          do {
            if (ppuVar59 == ppuVar50) {
              local_24c = uVar25;
              local_a8 = ppuVar66;
              local_98 = ppuVar45;
              if (*(longlong *)(lVar36 + 0x48) == 0) {
                lVar39 = 1;
                uVar28 = 4;
                lVar36 = 8;
                ppuVar45 = (undefined **)0x0;
                ppuVar66 = (undefined **)0x0;
                uVar62 = 0;
              }
              else {
                bVar51 = *(byte *)ppuVar56;
                ppuVar66 = (undefined **)(ulonglong)bVar51;
                if ((char)bVar51 < '\0') {
                  uVar25 = bVar51 & 0x1f;
                  uVar62 = *(byte *)((longlong)ppuVar56 + 1) & 0x3f;
                  if (bVar51 < 0xe0) {
                    ppuVar45 = (undefined **)((longlong)ppuVar56 + 2);
                    ppuVar66 = (undefined **)(ulonglong)(uVar25 << 6 | uVar62);
                    goto LAB_1400dd751;
                  }
                  uVar63 = *(byte *)((longlong)ppuVar56 + 2) & 0x3f | uVar62 << 6;
                  if (bVar51 < 0xf0) {
                    ppuVar45 = (undefined **)((longlong)ppuVar56 + 3);
                    uVar63 = uVar63 | uVar25 << 0xc;
                  }
                  else {
                    ppuVar45 = (undefined **)((longlong)ppuVar56 + 4);
                    uVar63 = *(byte *)((longlong)ppuVar56 + 3) & 0x3f | uVar63 << 6 |
                             (bVar51 & 7) << 0x12;
                  }
                  ppuVar66 = (undefined **)(ulonglong)uVar63;
                  if (uVar63 < 0x10000) goto LAB_1400dd751;
                  uVar62 = uVar63 & 0x3ff | 0xdc00;
                  lVar36 = 3;
                  ppuVar66 = (undefined **)(ulonglong)(uVar63 + 0xff0000 >> 10 | 0xd800);
                }
                else {
                  ppuVar45 = (undefined **)((longlong)ppuVar56 + 1);
LAB_1400dd751:
                  lVar36 = 2;
                  uVar62 = 0;
                }
                uVar28 = 0xffffffffffffffff;
                if ((ulonglong)((longlong)ppuVar50 - (longlong)ppuVar45) < 0xfffffffffffffffd) {
                  uVar28 = ((longlong)ppuVar50 - (longlong)ppuVar45) + 3;
                }
                uVar38 = (uVar28 >> 2) + lVar36;
                uVar28 = 4;
                if (4 < uVar38) {
                  uVar28 = uVar38;
                }
                lVar36 = uVar28 * 2;
                lVar39 = 0;
                ppuVar29 = (undefined **)0x0;
                if (uVar38 >> 0x3e != 0) goto LAB_1400dd799;
              }
              local_a0 = ppuVar66;
              FUN_14006e5b0();
              ppuVar29 = (undefined **)0x2;
              puVar32 = thunk_FUN_1400cbca0(lVar36,2);
              uVar25 = local_24c;
              if (puVar32 == (undefined2 *)0x0) {
LAB_1400dd799:
                    /* WARNING: Subroutine does not return */
                FUN_140108880((longlong)ppuVar29,lVar36);
              }
              *puVar32 = (short)local_a0;
              local_678._0_4_ = SUB84(uVar28,0);
              local_678._4_4_ = SUB84(uVar28 >> 0x20,0);
              local_678._8_4_ = SUB84(puVar32,0);
              local_678._12_4_ = SUB84((ulonglong)puVar32 >> 0x20,0);
              local_678._16_8_ = (undefined **)0x1;
              goto LAB_1400dd7fe;
            }
            bVar51 = *(byte *)ppuVar59;
            uVar62 = (uint)bVar51;
            if ((char)bVar51 < '\0') {
              uVar63 = bVar51 & 0x1f;
              uVar62 = *(byte *)((longlong)ppuVar59 + 1) & 0x3f;
              if (bVar51 < 0xe0) {
                ppuVar59 = (undefined **)((longlong)ppuVar59 + 2);
                uVar62 = uVar63 << 6 | uVar62;
              }
              else {
                uVar62 = *(byte *)((longlong)ppuVar59 + 2) & 0x3f | uVar62 << 6;
                if (bVar51 < 0xf0) {
                  ppuVar59 = (undefined **)((longlong)ppuVar59 + 3);
                  uVar62 = uVar62 | uVar63 << 0xc;
                }
                else {
                  pbVar1 = (byte *)((longlong)ppuVar59 + 3);
                  ppuVar59 = (undefined **)((longlong)ppuVar59 + 4);
                  uVar62 = *pbVar1 & 0x3f | uVar62 << 6 | (bVar51 & 7) << 0x12;
                }
                if (0xffff < uVar62) goto LAB_1400dc7be;
              }
            }
            else {
              ppuVar59 = (undefined **)((longlong)ppuVar59 + 1);
            }
          } while (uVar62 != 0);
          lVar36 = local_b0;
          goto LAB_1400dc88d;
        }
LAB_1400dc5bf:
        *local_188 = (ulonglong)local_90;
        local_188[2] = 2;
LAB_1400dcb1b:
        if (local_178 != (undefined **)0x0) {
          thunk_FUN_1400cbd00(ppuStack_170,(longlong)local_178 * 2,2);
        }
        if (local_190 != (undefined **)0x0) {
          thunk_FUN_1400cbd00(local_80,(longlong)local_190 * 2,2);
        }
        if (local_c8 == (undefined **)0x0 || (char)local_d0 != '\x01') goto LAB_1400db453;
      }
      thunk_FUN_1400cbd00(local_70,(longlong)local_c8 * 2,2);
      goto LAB_1400db453;
    }
    *local_188 = (ulonglong)ppuVar66;
LAB_1400dbd85:
    local_188[2] = 2;
    goto LAB_1400dbd8d;
  }
LAB_1400db425:
  *local_188 = (ulonglong)local_70;
  local_188[2] = 2;
  goto LAB_1400db43e;
LAB_1400da990:
  if ((uVar63 & 0xffff) == 0x3b) {
    uVar34 = 1;
    if (!bVar67) goto LAB_1400da9d3;
    bVar67 = true;
    ppuVar66 = local_80;
  }
  if (uVar28 == CONCAT44(local_158._4_4_,local_158._0_4_)) {
    FUN_140107e40((ulonglong *)local_158);
    lVar36 = CONCAT44(local_158._12_4_,local_158._8_4_);
    ppuVar66 = local_80;
  }
  *(short *)(lVar36 + uVar28 * 2) = (short)uVar63;
  uVar28 = uVar28 + 1;
  goto LAB_1400da846;
LAB_1400da9d3:
  if (((ulonglong)local_c8 & 1) == 0) {
    lVar36 = -0x8000000000000000;
    ppuVar50 = local_70;
    if (uVar28 == 0) goto LAB_1400daa23;
  }
  FUN_1400f4f20((ulonglong *)local_678,(ushort *)CONCAT44(local_158._12_4_,local_158._8_4_),uVar28);
  lVar36 = CONCAT44(local_678._4_4_,local_678._0_4_);
  local_d0 = (undefined **)CONCAT44(local_678._12_4_,local_678._8_4_);
  local_190 = (undefined **)local_678._24_8_;
  ppuVar50 = (undefined **)local_678._16_8_;
LAB_1400daa23:
  if (CONCAT44(local_158._4_4_,local_158._0_4_) != 0) {
    thunk_FUN_1400cbd00((LPVOID)CONCAT44(local_158._12_4_,local_158._8_4_),
                        CONCAT44(local_158._4_4_,local_158._0_4_) * 2,2);
  }
  param_2 = local_b0;
  if (SBORROW8(0,lVar36)) goto LAB_1400dab20;
  if (ppuVar50 == (undefined **)0x0) {
    ppuVar50 = (undefined **)0x0;
    if (lVar36 != 0) {
      thunk_FUN_1400cbd00(local_d0,lVar36,1);
      ppuVar50 = (undefined **)0x0;
    }
    goto LAB_1400da7f2;
  }
  local_678._0_4_ = SUB84(lVar36,0);
  local_678._4_4_ = SUB84((ulonglong)lVar36 >> 0x20,0);
  local_678._8_4_ = SUB84(local_d0,0);
  local_678._12_4_ = SUB84((ulonglong)local_d0 >> 0x20,0);
  local_678._24_8_ = local_190;
  local_678._16_8_ = ppuVar50;
  FUN_1400e1270(local_678,local_90,local_98);
  if ((char)local_a0 == '\0') {
    FUN_1400e0da0((ulonglong *)local_678,(short *)"exe",3);
  }
  FUN_1400d8a80((ulonglong *)&local_178,CONCAT44(local_678._12_4_,local_678._8_4_),local_678._16_8_)
  ;
  if (CONCAT44(local_678._4_4_,local_678._0_4_) != 0) {
    thunk_FUN_1400cbd00((LPVOID)CONCAT44(local_678._12_4_,local_678._8_4_),
                        CONCAT44(local_678._4_4_,local_678._0_4_),1);
  }
  if (SBORROW8(0,(longlong)local_178)) goto LAB_1400da7f2;
  goto LAB_1400db3d0;
LAB_1400dafdf:
  ppuVar59 = (undefined **)0x200;
  ppuVar53 = (undefined **)local_678;
  do {
    SetLastError(0);
    UVar24 = GetWindowsDirectoryW((LPWSTR)ppuVar53,(UINT)ppuVar66);
    if ((UVar24 == 0) && (DVar27 = GetLastError(), DVar27 != 0)) {
      DVar27 = GetLastError();
      local_1b8._8_8_ = (ulonglong)DVar27 << 0x20 | 2;
      local_1b8._0_8_ = 0x8000000000000001;
      param_2 = local_b0;
      uVar52 = local_160;
      ppuVar66 = local_98;
      if (local_f0 == (undefined **)0x0) {
LAB_1400db235:
        local_61 = 1;
        local_b8 = uVar52;
        FUN_1400e6120((longlong *)(local_1b8 + 8));
      }
      else {
LAB_1400db1f7:
        uVar52 = local_160;
        thunk_FUN_1400cbd00(ppuStack_e8,(longlong)local_f0 * 2,2);
LAB_1400db20c:
        if (-0x7fffffffffffffff < (longlong)local_1b8._0_8_) {
          local_168 = local_1a8;
          local_178 = (undefined **)local_1b8._0_8_;
          ppuStack_170 = (undefined **)local_1b8._8_8_;
          if (!SBORROW8(0,local_1b8._0_8_)) goto LAB_1400db3d0;
          goto LAB_1400dc614;
        }
        if ((undefined **)local_1b8._0_8_ == (undefined **)0x8000000000000001) goto LAB_1400db235;
      }
      local_61 = 1;
      local_b8 = uVar52;
      FUN_1400d0bf0((ulonglong *)&local_238,0x140140e50,4);
      if (SBORROW8(0,(longlong)local_238)) goto LAB_1400dc614;
      local_70 = local_238;
      local_158._8_8_ = (longlong)local_228 + (longlong)ppuStack_230;
      local_80 = ppuStack_230;
      local_158._0_4_ = SUB84(ppuStack_230,0);
      local_158._4_4_ = SUB84((ulonglong)ppuStack_230 >> 0x20,0);
      local_158._16_2_ = 0;
      local_158[0x18] = 1;
      break;
    }
    ppuVar56 = (undefined **)(ulonglong)UVar24;
    bVar67 = ppuVar56 <= ppuVar66;
    if (ppuVar66 == ppuVar56) {
      DVar27 = GetLastError();
      if (DVar27 != 0x7a) {
                    /* WARNING: Subroutine does not return */
        FUN_140108f40("internal error: entered unreachable code",0x28,
                      &PTR_s__rustc_e408947bfd200af42db322daf_1401405a8);
      }
      ppuVar66 = (undefined **)((longlong)ppuVar66 * 2);
      if ((undefined **)0xfffffffe < ppuVar66) {
        ppuVar66 = (undefined **)0xffffffff;
      }
    }
    else {
      ppuVar66 = ppuVar56;
      if (bVar67) {
        if (ppuVar59 < ppuVar56) {
                    /* WARNING: Subroutine does not return */
          FUN_140108b20(0,(ulonglong)ppuVar56,(ulonglong)ppuVar59,
                        &PTR_s__rustc_e408947bfd200af42db322daf_140140590);
        }
        FUN_1400f4f20((ulonglong *)local_158,(ushort *)ppuVar53,(ulonglong)ppuVar56);
        ppuVar66 = local_98;
        FUN_1400e1270(local_158,local_90,local_98);
        if ((char)local_a0 == '\0') {
          FUN_1400e0da0((ulonglong *)local_158,(short *)"exe",3);
        }
        FUN_1400d8a80((ulonglong *)&local_238,CONCAT44(local_158._12_4_,local_158._8_4_),
                      CONCAT62(local_158._18_6_,local_158._16_2_));
        param_2 = local_b0;
        if (CONCAT44(local_158._4_4_,local_158._0_4_) != 0) {
          thunk_FUN_1400cbd00((LPVOID)CONCAT44(local_158._12_4_,local_158._8_4_),
                              CONCAT44(local_158._4_4_,local_158._0_4_),1);
        }
        local_1b8._8_8_ = ppuStack_230;
        local_1b8._0_8_ = local_238;
        local_1a8 = local_228;
        uVar52 = local_160;
        if (local_f0 != (undefined **)0x0) goto LAB_1400db1f7;
        goto LAB_1400db20c;
      }
    }
    if (ppuVar66 < (undefined **)0x201) goto LAB_1400dafdf;
    if ((ulonglong)((longlong)ppuVar50 - (longlong)ppuVar45) <
        (ulonglong)((longlong)ppuVar66 - (longlong)ppuVar45)) {
      FUN_140108110((ulonglong *)&local_f0,(ulonglong)ppuVar45,
                    (longlong)ppuVar66 - (longlong)ppuVar45,(void *)0x2,2);
      local_70 = ppuStack_e8;
      ppuVar29 = local_f0;
    }
    ppuVar59 = (undefined **)0xffffffff;
    if (ppuVar29 < (undefined **)0xffffffff) {
      ppuVar59 = ppuVar29;
    }
    ppuVar45 = ppuVar59;
    ppuVar53 = local_70;
    ppuVar66 = ppuVar59;
    ppuVar50 = ppuVar29;
    local_e0 = ppuVar59;
  } while( true );
LAB_1400db2f1:
  do {
    FUN_1400ed1d0((ulonglong *)local_678,(longlong *)local_158);
    lVar36 = CONCAT44(local_678._4_4_,local_678._0_4_);
    if (SBORROW8(0,lVar36)) {
      if (local_70 != (undefined **)0x0) {
        thunk_FUN_1400cbd00(local_80,local_70,1);
      }
LAB_1400dc614:
      local_70 = (undefined **)&DAT_140141050;
      goto LAB_1400db425;
    }
    if ((undefined **)local_678._16_8_ != (undefined **)0x0) break;
    if (lVar36 != 0) {
      thunk_FUN_1400cbd00((LPVOID)CONCAT44(local_678._12_4_,local_678._8_4_),lVar36,1);
    }
  } while( true );
  FUN_1400e1270(local_678,local_90,ppuVar66);
  if ((char)local_a0 == '\0') {
    FUN_1400e0da0((ulonglong *)local_678,(short *)"exe",3);
  }
  FUN_1400d8a80((ulonglong *)&local_178,CONCAT44(local_678._12_4_,local_678._8_4_),local_678._16_8_)
  ;
  if (CONCAT44(local_678._4_4_,local_678._0_4_) != 0) {
    thunk_FUN_1400cbd00((LPVOID)CONCAT44(local_678._12_4_,local_678._8_4_),
                        CONCAT44(local_678._4_4_,local_678._0_4_),1);
  }
  if (!SBORROW8(0,(longlong)local_178)) goto LAB_1400dc627;
  goto LAB_1400db2f1;
LAB_1400dc627:
  if (local_70 != (undefined **)0x0) {
    thunk_FUN_1400cbd00(local_80,local_70,1);
  }
LAB_1400db0db:
  param_2 = local_b0;
  goto LAB_1400db3d0;
LAB_1400dbbd6:
  ppuVar45 = local_228;
  WVar61 = (WCHAR)uVar25;
  if ((byte *)pcVar44 == (byte *)0x0) {
LAB_1400dbc60:
    if (lVar36 == 1) goto LAB_1400dbd50;
    lVar36 = 1;
    WVar61 = L'\0';
    pcVar44 = (char *)0x0;
    uVar28 = 1;
    WVar19 = L'\0';
    if (local_228 == local_238) goto LAB_1400dbc8b;
  }
  else {
    if (WVar61 == L'\0') {
      if (pcVar44 == "\\\\.\\NUL") goto LAB_1400dbc60;
      bVar51 = *pcVar44;
      WVar61 = (WCHAR)bVar51;
      if ((char)bVar51 < '\0') {
        uVar25 = bVar51 & 0x1f;
        pbVar1 = (byte *)(pcVar44 + 1);
        if (bVar51 < 0xe0) {
          pcVar44 = pcVar44 + 2;
          uVar62 = uVar25 << 6 | *pbVar1 & 0x3f;
        }
        else {
          uVar62 = (byte)pcVar44[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar51 < 0xf0) {
            pcVar44 = pcVar44 + 3;
            uVar62 = uVar62 | uVar25 << 0xc;
          }
          else {
            pbVar1 = (byte *)(pcVar44 + 3);
            pcVar44 = pcVar44 + 4;
            uVar62 = *pbVar1 & 0x3f | uVar62 << 6 | (bVar51 & 7) << 0x12;
          }
          if (0xffff < uVar62) {
            WVar61 = (ushort)(uVar62 + 0xff0000 >> 10) | 0xd800;
            uVar25 = uVar62 & 0x3ff | 0xdc00;
            goto LAB_1400dbbea;
          }
        }
        WVar61 = (WCHAR)uVar62;
        uVar25 = 0;
      }
      else {
        pcVar44 = pcVar44 + 1;
        uVar25 = 0;
      }
    }
    else {
      uVar25 = 0;
    }
LAB_1400dbbea:
    if (local_228 == local_238) {
      auVar12._8_8_ = 0;
      auVar12._0_8_ = (longlong)"\\\\.\\NUL" - (longlong)pcVar44;
      uVar28 = (ulonglong)(0x5555555555555555 < SUB168(auVar12 * ZEXT816(0xaaaaaaaaaaaaaaab),0)) +
               ((ulonglong)((longlong)"\\\\.\\NUL" - (longlong)pcVar44) / 3 -
               (lVar36 + -1 + (ulonglong)((short)uVar25 == 0))) + 2;
      WVar19 = WVar61;
LAB_1400dbc8b:
      WVar61 = WVar19;
      FUN_140108110((ulonglong *)&local_238,(ulonglong)local_228,uVar28,(void *)0x2,2);
      ppuVar66 = ppuStack_230;
    }
  }
  *(WCHAR *)((longlong)ppuVar66 + (longlong)ppuVar45 * 2) = WVar61;
  local_228 = (undefined **)((longlong)ppuVar45 + 1);
  goto LAB_1400dbbd6;
LAB_1400dbd50:
  local_80 = ppuStack_230;
  local_190 = local_238;
  if (!SBORROW8(0,(longlong)local_238)) {
    local_98 = *(undefined ***)(local_b0 + 0x28);
    local_a0 = *(undefined ***)(local_b0 + 0x30);
    local_90 = (undefined **)CONCAT71(local_90._1_7_,*(undefined1 *)(local_b0 + 0xb1));
    FUN_14006e5b0();
    puVar32 = thunk_FUN_1400cbca0(0x14,2);
    if (puVar32 == (undefined2 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_140108880(2,0x14);
    }
    *puVar32 = 99;
    local_678._0_4_ = 10;
    local_678._4_4_ = 0;
    local_678._8_4_ = SUB84(puVar32,0);
    local_678._12_4_ = SUB84((ulonglong)puVar32 >> 0x20,0);
    local_678._16_8_ = (undefined **)0x1;
    pcVar44 = "m";
    uVar25 = 0;
    do {
      uVar52 = local_678._16_8_;
      if ((short)uVar25 == 0) {
        if (pcVar44 == "batch file arguments are invalid") goto LAB_1400dbfb0;
        bVar51 = *pcVar44;
        uVar65 = (ushort)bVar51;
        if (-1 < (char)bVar51) {
          pcVar44 = pcVar44 + 1;
          goto joined_r0x0001400dbe5c;
        }
        uVar62 = bVar51 & 0x1f;
        pbVar1 = (byte *)(pcVar44 + 1);
        if (bVar51 < 0xe0) {
          pcVar44 = pcVar44 + 2;
          uVar65 = (ushort)(uVar62 << 6) | (ushort)(*pbVar1 & 0x3f);
          uVar25 = 0;
        }
        else {
          uVar25 = (byte)pcVar44[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar51 < 0xf0) {
            pcVar44 = pcVar44 + 3;
            uVar25 = uVar25 | uVar62 << 0xc;
          }
          else {
            pbVar1 = (byte *)(pcVar44 + 3);
            pcVar44 = pcVar44 + 4;
            uVar25 = *pbVar1 & 0x3f | uVar25 << 6 | (bVar51 & 7) << 0x12;
          }
          if (uVar25 < 0x10000) goto LAB_1400dbe55;
          uVar65 = (ushort)(uVar25 + 0xff0000 >> 10) | 0xd800;
          uVar25 = uVar25 & 0x3ff | 0xdc00;
        }
      }
      else {
LAB_1400dbe55:
        uVar65 = (ushort)uVar25;
joined_r0x0001400dbe5c:
        uVar25 = 0;
      }
      if ((undefined **)local_678._16_8_ == (undefined **)CONCAT44(local_678._4_4_,local_678._0_4_))
      {
        auVar13._8_8_ = 0;
        auVar13._0_8_ = (longlong)"batch file arguments are invalid" - (longlong)pcVar44;
        FUN_140108110((ulonglong *)local_678,local_678._16_8_,
                      ((ulonglong)((longlong)"batch file arguments are invalid" - (longlong)pcVar44)
                       / 3 - (ulonglong)((short)uVar25 == 0)) +
                      (ulonglong)
                      (0x5555555555555555 < SUB168(auVar13 * ZEXT816(0xaaaaaaaaaaaaaaab),0)) + 2,
                      (void *)0x2,2);
        puVar32 = (undefined2 *)CONCAT44(local_678._12_4_,local_678._8_4_);
      }
      puVar32[uVar52] = uVar65;
      local_678._16_8_ = uVar52 + 1;
    } while( true );
  }
LAB_1400dbd74:
  *local_188 = (ulonglong)local_80;
  goto LAB_1400dbd85;
LAB_1400dbfb0:
  local_158._16_2_ = local_678._16_2_;
  local_158._18_6_ = local_678._18_6_;
  local_158._0_4_ = local_678._0_4_;
  local_158._4_4_ = local_678._4_4_;
  local_158._8_4_ = local_678._8_4_;
  local_158._12_4_ = local_678._12_4_;
  if ((undefined **)local_678._16_8_ == (undefined **)CONCAT44(local_678._4_4_,local_678._0_4_)) {
    FUN_140107e40((ulonglong *)local_158);
  }
  *(undefined2 *)(CONCAT44(local_158._12_4_,local_158._8_4_) + uVar52 * 2) = 0x22;
  uVar28 = uVar52 + 1;
  local_158._16_2_ = SUB82(uVar28,0);
  local_158._18_6_ = SUB86(uVar28 >> 0x10,0);
  uVar38 = 0;
  ppuVar66 = &PTR_s_Windows_file_names_may_not_conta_1401408f0;
  do {
    if (((ulonglong)local_d0 & 0x3fffffffffffffe0) == uVar38) {
      uVar38 = 0;
      goto LAB_1400dc5e1;
    }
    pWVar4 = (LPCWSTR)((longlong)local_70 + uVar38 * 2);
    psVar5 = (short *)((longlong)local_70 + uVar38 * 2 + 0x10);
    psVar6 = (short *)((longlong)local_70 + uVar38 * 2 + 0x20);
    psVar7 = (short *)((longlong)local_70 + uVar38 * 2 + 0x30);
    auVar71._0_2_ = -(ushort)(*psVar6 == 0x22);
    auVar71._2_2_ = -(ushort)(psVar6[1] == 0x22);
    auVar71._4_2_ = -(ushort)(psVar6[2] == 0x22);
    auVar71._6_2_ = -(ushort)(psVar6[3] == 0x22);
    auVar71._8_2_ = -(ushort)(psVar6[4] == 0x22);
    auVar71._10_2_ = -(ushort)(psVar6[5] == 0x22);
    auVar71._12_2_ = -(ushort)(psVar6[6] == 0x22);
    auVar71._14_2_ = -(ushort)(psVar6[7] == 0x22);
    auVar69._0_2_ = -(ushort)(*pWVar4 == L'\"');
    auVar69._2_2_ = -(ushort)(pWVar4[1] == L'\"');
    auVar69._4_2_ = -(ushort)(pWVar4[2] == L'\"');
    auVar69._6_2_ = -(ushort)(pWVar4[3] == L'\"');
    auVar69._8_2_ = -(ushort)(pWVar4[4] == L'\"');
    auVar69._10_2_ = -(ushort)(pWVar4[5] == L'\"');
    auVar69._12_2_ = -(ushort)(pWVar4[6] == L'\"');
    auVar69._14_2_ = -(ushort)(pWVar4[7] == L'\"');
    auVar72._0_2_ = -(ushort)(*psVar7 == 0x22);
    auVar72._2_2_ = -(ushort)(psVar7[1] == 0x22);
    auVar72._4_2_ = -(ushort)(psVar7[2] == 0x22);
    auVar72._6_2_ = -(ushort)(psVar7[3] == 0x22);
    auVar72._8_2_ = -(ushort)(psVar7[4] == 0x22);
    auVar72._10_2_ = -(ushort)(psVar7[5] == 0x22);
    auVar72._12_2_ = -(ushort)(psVar7[6] == 0x22);
    auVar72._14_2_ = -(ushort)(psVar7[7] == 0x22);
    auVar70._0_2_ = -(ushort)(*psVar5 == 0x22);
    auVar70._2_2_ = -(ushort)(psVar5[1] == 0x22);
    auVar70._4_2_ = -(ushort)(psVar5[2] == 0x22);
    auVar70._6_2_ = -(ushort)(psVar5[3] == 0x22);
    auVar70._8_2_ = -(ushort)(psVar5[4] == 0x22);
    auVar70._10_2_ = -(ushort)(psVar5[5] == 0x22);
    auVar70._12_2_ = -(ushort)(psVar5[6] == 0x22);
    auVar70._14_2_ = -(ushort)(psVar5[7] == 0x22);
    auVar69 = packsswb(auVar69 | auVar71,auVar70 | auVar72);
    uVar38 = uVar38 + 0x20;
  } while ((((((((((((((((SUB161(auVar69 >> 7,0) & 1) == 0 && (SUB161(auVar69 >> 0xf,0) & 1) == 0)
                       && (SUB161(auVar69 >> 0x17,0) & 1) == 0) &&
                      (SUB161(auVar69 >> 0x1f,0) & 1) == 0) && (SUB161(auVar69 >> 0x27,0) & 1) == 0)
                    && (SUB161(auVar69 >> 0x2f,0) & 1) == 0) && (SUB161(auVar69 >> 0x37,0) & 1) == 0
                   ) && (SUB161(auVar69 >> 0x3f,0) & 1) == 0) &&
                 (SUB161(auVar69 >> 0x47,0) & 1) == 0) && (SUB161(auVar69 >> 0x4f,0) & 1) == 0) &&
               (SUB161(auVar69 >> 0x57,0) & 1) == 0) && (SUB161(auVar69 >> 0x5f,0) & 1) == 0) &&
             (SUB161(auVar69 >> 0x67,0) & 1) == 0) && (SUB161(auVar69 >> 0x6f,0) & 1) == 0) &&
           (SUB161(auVar69 >> 0x77,0) & 1) == 0) && -1 < auVar69[0xf]);
  goto LAB_1400dd46d;
LAB_1400dce29:
  do {
    if (ppuVar45 == local_a0) {
      ppuVar45 = (undefined **)CONCAT44(local_158._4_4_,local_158._0_4_);
      ppuVar29 = (undefined **)CONCAT62(local_158._18_6_,local_158._16_2_);
      if (ppuVar29 == ppuVar45) {
        FUN_140107e40((ulonglong *)local_158);
        ppuVar45 = (undefined **)CONCAT44(local_158._4_4_,local_158._0_4_);
      }
      ppuVar66 = (undefined **)CONCAT44(local_158._12_4_,local_158._8_4_);
      *(WCHAR *)((longlong)ppuVar66 + (longlong)ppuVar29 * 2) = L'\"';
      if (SBORROW8(0,(longlong)ppuVar45)) goto LAB_1400dd48e;
      local_d0 = (undefined **)
                 CONCAT44(local_d0._4_4_,
                          (int)CONCAT71((int7)((ulonglong)-(longlong)ppuVar45 >> 8),1));
      ppuVar29 = (undefined **)((longlong)ppuVar29 + 1);
      local_158._8_8_ = ppuVar66;
      goto LAB_1400db9a1;
    }
    lVar36 = CONCAT62(local_158._18_6_,local_158._16_2_);
    if (lVar36 == CONCAT44(local_158._4_4_,local_158._0_4_)) {
      FUN_140107e40((ulonglong *)local_158);
    }
    local_d0 = ppuVar45 + 5;
    lVar39 = CONCAT44(local_158._12_4_,local_158._8_4_);
    *(undefined2 *)(lVar39 + lVar36 * 2) = 0x20;
    uVar28 = lVar36 + 1;
    local_158._16_2_ = SUB82(uVar28,0);
    local_158._18_6_ = SUB86(uVar28 >> 0x10,0);
    if (*(int *)ppuVar45 != 1) {
      pbVar48 = ppuVar45[2];
      puVar11 = ppuVar45[3];
      pbVar1 = pbVar48 + (longlong)puVar11;
      puVar42 = (undefined *)0x0;
      while (puVar11 != puVar42) {
        pbVar43 = pbVar48 + (longlong)puVar42;
        if ((*pbVar43 == 10) || (puVar42 = puVar42 + 1, *pbVar43 == 0xd)) {
          ppuVar66 = &PTR_s_batch_file_arguments_are_invalid_1401408a0;
          goto LAB_1400dd46d;
        }
      }
      pbVar43 = pbVar48;
      while (pbVar43 != pbVar1) {
        bVar51 = *pbVar43;
        uVar25 = (uint)bVar51;
        if (-1 < (char)bVar51) {
          pbVar43 = pbVar43 + 1;
          goto LAB_1400dcee0;
        }
        uVar62 = bVar51 & 0x1f;
        pbVar2 = pbVar43 + 1;
        if (bVar51 < 0xe0) {
          pbVar43 = pbVar43 + 2;
          uVar25 = uVar62 << 6 | *pbVar2 & 0x3f;
          goto LAB_1400dcee0;
        }
        uVar25 = pbVar43[2] & 0x3f | (*pbVar2 & 0x3f) << 6;
        if (bVar51 < 0xf0) {
          pbVar43 = pbVar43 + 3;
          uVar25 = uVar25 | uVar62 << 0xc;
        }
        else {
          pbVar2 = pbVar43 + 3;
          pbVar43 = pbVar43 + 4;
          uVar25 = *pbVar2 & 0x3f | uVar25 << 6 | (bVar51 & 7) << 0x12;
        }
        if (uVar25 < 0x10000) {
LAB_1400dcee0:
          if (uVar25 == 0) {
            ppuVar66 = &PTR_s_nul_byte_found_in_provided_data_140140520;
            lVar36 = CONCAT44(local_158._4_4_,local_158._0_4_);
            goto joined_r0x0001400ddaa6;
          }
        }
      }
      puVar35 = (ulonglong *)0x0;
      if (puVar11 != (undefined *)0x0) {
        puVar35 = (ulonglong *)
                  CONCAT71((int7)((ulonglong)puVar11 >> 8),pbVar1[-1] == 0x5c | (byte)local_90);
        pbVar43 = pbVar48;
        do {
          while( true ) {
            bVar51 = *pbVar43;
            uVar25 = (uint)bVar51;
            if ((char)bVar51 < '\0') {
              uVar62 = bVar51 & 0x1f;
              pbVar2 = pbVar43 + 1;
              if (bVar51 < 0xe0) {
                pbVar43 = pbVar43 + 2;
                uVar25 = uVar62 << 6 | *pbVar2 & 0x3f;
              }
              else {
                uVar25 = pbVar43[2] & 0x3f | (*pbVar2 & 0x3f) << 6;
                if (bVar51 < 0xf0) {
                  pbVar43 = pbVar43 + 3;
                  uVar25 = uVar25 | uVar62 << 0xc;
                }
                else {
                  pbVar2 = pbVar43 + 3;
                  pbVar43 = pbVar43 + 4;
                  uVar25 = *pbVar2 & 0x3f | uVar25 << 6 | (bVar51 & 7) << 0x12;
                }
              }
            }
            else {
              pbVar43 = pbVar43 + 1;
            }
            if ((uVar25 & 0x1ff800) == 0xd800) break;
            if (((uVar25 < 0x80) && (9 < uVar25 - 0x30)) && (0x19 < (uVar25 & 0x5f) - 0x41)) {
              lVar54 = 0;
              do {
                pcVar44 = "#" + lVar54;
                if (*pcVar44 == (char)uVar25) break;
                bVar67 = lVar54 != 0xb;
                lVar54 = lVar54 + 1;
              } while (bVar67);
              if ((*pcVar44 == (char)uVar25) && (0x1f < uVar25)) goto LAB_1400dcf97;
            }
            else {
LAB_1400dcf97:
              if (0x20 < uVar25 - 0x7f) break;
            }
            puVar35 = (ulonglong *)CONCAT71((int7)((ulonglong)puVar35 >> 8),1);
            if (pbVar43 == pbVar1) goto LAB_1400dd0a7;
          }
        } while (pbVar43 != pbVar1);
        if (((ulonglong)puVar35 & 1) == 0) {
          local_98 = (undefined **)((ulonglong)local_98 & 0xffffffff00000000);
          goto LAB_1400dd0ec;
        }
      }
LAB_1400dd0a7:
      if (uVar28 == CONCAT44(local_158._4_4_,local_158._0_4_)) {
        puVar35 = (ulonglong *)local_158;
        FUN_140107e40(puVar35);
        lVar39 = CONCAT44(local_158._12_4_,local_158._8_4_);
      }
      *(undefined2 *)(lVar39 + 2 + lVar36 * 2) = 0x22;
      uVar28 = lVar36 + 2;
      local_158._16_2_ = SUB82(uVar28,0);
      local_158._18_6_ = SUB86(uVar28 >> 0x10,0);
      local_98 = (undefined **)
                 CONCAT44(local_98._4_4_,(int)CONCAT71((int7)((ulonglong)puVar35 >> 8),1));
LAB_1400dd0ec:
      uVar25 = 0;
      uVar38 = 0;
      do {
        uVar62 = uVar25;
        if ((short)uVar25 == 0) {
          if (pbVar48 == pbVar1) goto LAB_1400dd367;
          bVar51 = *pbVar48;
          uVar62 = (uint)bVar51;
          if ((char)bVar51 < '\0') {
            uVar25 = bVar51 & 0x1f;
            pbVar43 = pbVar48 + 1;
            if (bVar51 < 0xe0) {
              pbVar48 = pbVar48 + 2;
              uVar62 = uVar25 << 6 | *pbVar43 & 0x3f;
              uVar25 = 0;
            }
            else {
              uVar63 = pbVar48[2] & 0x3f | (*pbVar43 & 0x3f) << 6;
              if (bVar51 < 0xf0) {
                pbVar48 = pbVar48 + 3;
                uVar63 = uVar63 | uVar25 << 0xc;
              }
              else {
                pbVar43 = pbVar48 + 3;
                pbVar48 = pbVar48 + 4;
                uVar63 = *pbVar43 & 0x3f | uVar63 << 6 | (bVar51 & 7) << 0x12;
              }
              uVar62 = uVar63;
              if (uVar63 < 0x10000) goto LAB_1400dd10b;
              uVar62 = uVar63 + 0xff0000 >> 10 | 0xd800;
              uVar25 = uVar63 & 0x3ff | 0xdc00;
            }
          }
          else {
            pbVar48 = pbVar48 + 1;
            uVar25 = 0;
          }
        }
        else {
LAB_1400dd10b:
          uVar25 = 0;
        }
        uVar63 = uVar62 & 0xffff;
        if (uVar63 < 0x25) {
          if (uVar63 == 0xd) goto LAB_1400dd226;
          if (uVar63 != 0x22) goto LAB_1400dd340;
          uVar58 = CONCAT44(local_158._4_4_,local_158._0_4_);
          if (uVar58 - uVar28 < uVar38) {
            FUN_140108110((ulonglong *)local_158,uVar28,uVar38,(void *)0x2,2);
            lVar39 = CONCAT44(local_158._12_4_,local_158._8_4_);
            uVar28 = CONCAT62(local_158._18_6_,local_158._16_2_);
            if (uVar38 < 0x10) goto LAB_1400dd209;
LAB_1400dd2c9:
            uVar58 = uVar38 & 0xfffffffffffffff0;
            lVar36 = lVar39 + uVar28 * 2;
            uVar28 = uVar28 + uVar58;
            uVar55 = 0;
            do {
              puVar8 = (undefined8 *)(lVar36 + uVar55 * 2);
              *puVar8 = 0x5c005c005c005c;
              puVar8[1] = 0x5c005c005c005c;
              puVar8 = (undefined8 *)(lVar36 + 0x10 + uVar55 * 2);
              *puVar8 = 0x5c005c005c005c;
              puVar8[1] = 0x5c005c005c005c;
              uVar55 = uVar55 + 0x10;
            } while (uVar58 != uVar55);
            if (uVar38 != uVar58) goto LAB_1400dd2f7;
LAB_1400dd309:
            uVar58 = CONCAT44(local_158._4_4_,local_158._0_4_);
          }
          else if (uVar38 != 0) {
            if (0xf < uVar38) goto LAB_1400dd2c9;
LAB_1400dd209:
            uVar58 = 0;
LAB_1400dd2f7:
            lVar36 = uVar38 - uVar58;
            do {
              *(undefined2 *)(lVar39 + uVar28 * 2) = 0x5c;
              uVar28 = uVar28 + 1;
              lVar36 = lVar36 + -1;
            } while (lVar36 != 0);
            goto LAB_1400dd309;
          }
          local_158._16_2_ = SUB82(uVar28,0);
          local_158._18_6_ = SUB86(uVar28 >> 0x10,0);
          if (uVar28 == uVar58) {
            FUN_140107e40((ulonglong *)local_158);
            lVar39 = CONCAT44(local_158._12_4_,local_158._8_4_);
          }
          *(undefined2 *)(lVar39 + uVar28 * 2) = 0x22;
          uVar28 = uVar28 + 1;
LAB_1400dd339:
          local_158._16_2_ = SUB82(uVar28,0);
          local_158._18_6_ = SUB86(uVar28 >> 0x10,0);
LAB_1400dd340:
          uVar38 = 0;
        }
        else {
          if (uVar63 == 0x25) {
LAB_1400dd226:
            if (CONCAT44(local_158._4_4_,local_158._0_4_) - uVar28 < 7) {
              FUN_140108110((ulonglong *)local_158,uVar28,7,(void *)0x2,2);
              lVar39 = CONCAT44(local_158._12_4_,local_158._8_4_);
              uVar28 = CONCAT62(local_158._18_6_,local_158._16_2_);
            }
            *(undefined8 *)(lVar39 + 6 + uVar28 * 2) = 0x2c007e003a0064;
            *(undefined8 *)(lVar39 + uVar28 * 2) = 0x64006300250025;
            uVar28 = uVar28 + 7;
            goto LAB_1400dd339;
          }
          if (uVar63 != 0x5c) goto LAB_1400dd340;
          uVar38 = uVar38 + 1;
        }
        if (uVar28 == CONCAT44(local_158._4_4_,local_158._0_4_)) {
          FUN_140107e40((ulonglong *)local_158);
          lVar39 = CONCAT44(local_158._12_4_,local_158._8_4_);
        }
        *(short *)(lVar39 + uVar28 * 2) = (short)uVar62;
        uVar28 = uVar28 + 1;
        local_158._16_2_ = SUB82(uVar28,0);
        local_158._18_6_ = SUB86(uVar28 >> 0x10,0);
      } while( true );
    }
    ppuVar66 = FUN_1400d6350((ulonglong *)local_158,(char *)ppuVar45,(byte)local_90);
    ppuVar45 = local_d0;
  } while (ppuVar66 == (undefined **)0x0);
  goto LAB_1400dd46d;
LAB_1400dd367:
  ppuVar45 = local_d0;
  if ((char)local_98 == '\0') goto LAB_1400dce29;
  uVar58 = CONCAT44(local_158._4_4_,local_158._0_4_);
  if (uVar58 - uVar28 < uVar38) {
    FUN_140108110((ulonglong *)local_158,uVar28,uVar38,(void *)0x2,2);
    lVar39 = CONCAT44(local_158._12_4_,local_158._8_4_);
    uVar28 = CONCAT62(local_158._18_6_,local_158._16_2_);
    if (uVar38 < 0x10) goto LAB_1400dd3a3;
LAB_1400dd3dc:
    uVar58 = uVar38 & 0xfffffffffffffff0;
    lVar36 = lVar39 + uVar28 * 2;
    uVar28 = uVar28 + uVar58;
    uVar55 = 0;
    do {
      puVar8 = (undefined8 *)(lVar36 + uVar55 * 2);
      *puVar8 = 0x5c005c005c005c;
      puVar8[1] = 0x5c005c005c005c;
      puVar8 = (undefined8 *)(lVar36 + 0x10 + uVar55 * 2);
      *puVar8 = 0x5c005c005c005c;
      puVar8[1] = 0x5c005c005c005c;
      uVar55 = uVar55 + 0x10;
    } while (uVar58 != uVar55);
    if (uVar38 != uVar58) goto LAB_1400dd40a;
  }
  else {
    if (uVar38 == 0) goto LAB_1400dd423;
    if (0xf < uVar38) goto LAB_1400dd3dc;
LAB_1400dd3a3:
    uVar58 = 0;
LAB_1400dd40a:
    lVar36 = uVar38 - uVar58;
    do {
      *(undefined2 *)(lVar39 + uVar28 * 2) = 0x5c;
      uVar28 = uVar28 + 1;
      lVar36 = lVar36 + -1;
    } while (lVar36 != 0);
  }
  uVar58 = CONCAT44(local_158._4_4_,local_158._0_4_);
LAB_1400dd423:
  local_158._16_2_ = SUB82(uVar28,0);
  local_158._18_6_ = SUB86(uVar28 >> 0x10,0);
  if (uVar28 == uVar58) {
    FUN_140107e40((ulonglong *)local_158);
    lVar39 = CONCAT44(local_158._12_4_,local_158._8_4_);
  }
  *(undefined2 *)(lVar39 + uVar28 * 2) = 0x22;
  local_158._16_2_ = SUB82(uVar28 + 1,0);
  local_158._18_6_ = SUB86(uVar28 + 1 >> 0x10,0);
  ppuVar45 = local_d0;
  goto LAB_1400dce29;
code_r0x0001400dc3b1:
  local_238 = local_a8;
  local_228 = (undefined **)((ulonglong)local_228 & 0xffffffffffff0000);
  ppuStack_230 = ppuVar45;
  FUN_1400ea940((ulonglong *)&local_f0,&local_238);
  if (local_98 != (undefined **)0x0) {
    thunk_FUN_1400cbd00(local_a8,local_98,1);
  }
  ppuVar66 = local_e0;
  if (local_e0 == local_f0) {
    local_82 = 0;
    FUN_140107e40((ulonglong *)&local_f0);
  }
  local_90 = ppuStack_e8;
  *(WCHAR *)((longlong)ppuStack_e8 + (longlong)ppuVar66 * 2) = L'\0';
  local_e0 = (undefined **)((longlong)ppuVar66 + 1);
  goto LAB_1400dc10d;
LAB_1400dd7fe:
  ppuVar66 = ppuVar29;
  uVar65 = (ushort)uVar62;
  ppuVar29 = (undefined **)((longlong)ppuVar66 - 1);
  if (ppuVar45 == (undefined **)0x0) {
LAB_1400dd861:
    if (lVar39 == 1) goto LAB_1400dd947;
    lVar39 = 1;
    uVar65 = 0;
    ppuVar45 = (undefined **)0x0;
    uVar28 = 1;
    uVar20 = 0;
    if (ppuVar29 == (undefined **)CONCAT44(local_678._4_4_,local_678._0_4_)) goto LAB_1400dd889;
  }
  else {
    if (uVar65 == 0) {
      if (ppuVar45 == ppuVar50) goto LAB_1400dd861;
      bVar51 = *(byte *)ppuVar45;
      uVar65 = (ushort)bVar51;
      if ((char)bVar51 < '\0') {
        uVar62 = bVar51 & 0x1f;
        uVar63 = *(byte *)((longlong)ppuVar45 + 1) & 0x3f;
        if (bVar51 < 0xe0) {
          ppuVar45 = (undefined **)((longlong)ppuVar45 + 2);
          uVar65 = (ushort)(uVar62 << 6) | (ushort)uVar63;
          uVar62 = 0;
        }
        else {
          uVar63 = *(byte *)((longlong)ppuVar45 + 2) & 0x3f | uVar63 << 6;
          if (bVar51 < 0xf0) {
            ppuVar45 = (undefined **)((longlong)ppuVar45 + 3);
            uVar63 = uVar63 | uVar62 << 0xc;
          }
          else {
            pbVar1 = (byte *)((longlong)ppuVar45 + 3);
            ppuVar45 = (undefined **)((longlong)ppuVar45 + 4);
            uVar63 = *pbVar1 & 0x3f | uVar63 << 6 | (bVar51 & 7) << 0x12;
          }
          uVar65 = (ushort)uVar63;
          if (uVar63 < 0x10000) {
            uVar62 = 0;
          }
          else {
            uVar65 = (ushort)(uVar63 + 0xff0000 >> 10) | 0xd800;
            uVar62 = uVar63 & 0x3ff | 0xdc00;
          }
        }
      }
      else {
        ppuVar45 = (undefined **)((longlong)ppuVar45 + 1);
        uVar62 = 0;
      }
    }
    else {
      uVar62 = 0;
    }
    if (ppuVar29 == (undefined **)CONCAT44(local_678._4_4_,local_678._0_4_)) {
      uVar28 = ((longlong)ppuVar50 - (longlong)ppuVar45) + 3;
      if (0xfffffffffffffffc < (ulonglong)((longlong)ppuVar50 - (longlong)ppuVar45)) {
        uVar28 = 0xffffffffffffffff;
      }
      uVar28 = ((uVar28 >> 2) - (lVar39 + -1 + (ulonglong)((short)uVar62 == 0))) + 2;
      uVar20 = uVar65;
LAB_1400dd889:
      uVar65 = uVar20;
      FUN_140108110((ulonglong *)local_678,(ulonglong)ppuVar29,uVar28,(void *)0x2,2);
      puVar32 = (undefined2 *)CONCAT44(local_678._12_4_,local_678._8_4_);
    }
  }
  puVar32[(longlong)ppuVar66 + -1] = uVar65;
  ppuVar29 = (undefined **)((longlong)ppuVar66 + 1);
  local_678._16_8_ = ppuVar66;
  goto LAB_1400dd7fe;
LAB_1400dd947:
  ppuVar50 = (undefined **)CONCAT44(local_678._4_4_,local_678._0_4_);
  ppuVar53 = (undefined **)CONCAT44(local_678._12_4_,local_678._8_4_);
  if (ppuVar29 < (undefined **)0x7) {
    if ((undefined **)0x3 < ppuVar29) goto LAB_1400dd9a7;
LAB_1400dd9b6:
    lVar36 = local_b0;
    ppuVar59 = ppuVar53;
    ppuVar45 = local_98;
    ppuVar66 = local_a8;
  }
  else {
    if (*(longlong *)((longlong)ppuVar53 + 6) == 0x43004e0055005c &&
        *ppuVar53 == (undefined *)0x5c003f005c005c) {
      ppuVar45 = (undefined **)((longlong)ppuVar53 + 0xc);
      *(WCHAR *)((longlong)ppuVar53 + 0xc) = L'\\';
      local_180 = ppuVar53;
      local_a0 = ppuVar50;
      bVar67 = FUN_1400d7460((LPCWSTR)ppuVar45,(longlong)ppuVar66 + -7);
      ppuVar53 = ppuVar45;
      if (!bVar67) {
        *(WCHAR *)ppuVar45 = L'C';
        ppuVar53 = local_180;
      }
    }
    else {
LAB_1400dd9a7:
      if (*ppuVar53 != (undefined *)0x5c003f005c005c) goto LAB_1400dd9b6;
      local_180 = ppuVar53;
      local_a0 = ppuVar50;
      bVar67 = FUN_1400d7460((LPCWSTR)(ppuVar53 + 1),(longlong)ppuVar66 + -5);
      ppuVar53 = ppuVar53 + 1;
      if (!bVar67) {
        ppuVar53 = local_180;
      }
    }
    lVar36 = local_b0;
    ppuVar59 = local_180;
    ppuVar50 = local_a0;
    ppuVar45 = local_98;
    ppuVar66 = local_a8;
  }
  goto LAB_1400dbaf0;
  while (lVar36 = uVar38 + ((ulonglong)local_d0 & 0x3fffffffffffffe0) * 2, uVar38 = uVar38 + 2,
        *(short *)((longlong)local_70 + lVar36) != 0x22) {
LAB_1400dc5e1:
    if (((uint)local_d0 & 0x1f) * 2 == uVar38) {
      if (local_d0 == (undefined **)0x0) {
        ppuVar45 = (undefined **)0x0;
      }
      else {
        sVar49 = *(short *)((longlong)local_70 + (longlong)local_d0 * 2 + -2);
        if (sVar49 == 0x5c) break;
        ppuVar66 = (undefined **)((longlong)local_d0 + -1);
        ppuVar45 = (undefined **)0x0;
        if (sVar49 == 0) {
          ppuVar45 = local_70;
        }
      }
      if (ppuVar45 == (undefined **)0x0) {
        ppuVar45 = local_70;
        ppuVar66 = local_d0;
      }
      lVar36 = CONCAT44(local_158._4_4_,local_158._0_4_);
      if ((undefined **)(lVar36 - uVar28) < ppuVar66) {
        FUN_140108110((ulonglong *)local_158,uVar28,(ulonglong)ppuVar66,(void *)0x2,2);
        lVar36 = CONCAT44(local_158._4_4_,local_158._0_4_);
        uVar28 = CONCAT62(local_158._18_6_,local_158._16_2_);
      }
      lVar39 = CONCAT44(local_158._12_4_,local_158._8_4_);
      memcpy((void *)(lVar39 + uVar28 * 2),ppuVar45,(longlong)ppuVar66 * 2);
      ppuVar45 = local_98;
      lVar54 = uVar28 + (longlong)ppuVar66;
      local_158._16_2_ = SUB82(lVar54,0);
      local_158._18_6_ = SUB86((ulonglong)lVar54 >> 0x10,0);
      if (lVar54 == lVar36) {
        FUN_140107e40((ulonglong *)local_158);
        lVar39 = CONCAT44(local_158._12_4_,local_158._8_4_);
      }
      *(undefined2 *)(lVar39 + lVar54 * 2) = 0x22;
      local_158._16_2_ = SUB82(lVar54 + 1,0);
      local_158._18_6_ = SUB86((ulonglong)(lVar54 + 1) >> 0x10,0);
      local_a0 = ppuVar45 + (longlong)local_a0 * 5;
      goto LAB_1400dce29;
    }
  }
LAB_1400dd46d:
  lVar36 = CONCAT44(local_158._4_4_,local_158._0_4_);
joined_r0x0001400ddaa6:
  if (lVar36 != 0) {
    thunk_FUN_1400cbd00((LPVOID)CONCAT44(local_158._12_4_,local_158._8_4_),lVar36 * 2,2);
  }
LAB_1400dd48e:
  *local_188 = (ulonglong)ppuVar66;
  local_188[2] = 2;
  if (local_190 != (undefined **)0x0) {
    thunk_FUN_1400cbd00(local_80,(longlong)local_190 * 2,2);
  }
LAB_1400dbd8d:
  if (local_c8 != (undefined **)0x0) {
    thunk_FUN_1400cbd00(local_70,(longlong)local_c8 * 2,2);
  }
LAB_1400db43e:
  if (((ulonglong)local_a8 & 1) != 0) {
    FUN_1400e58d0((longlong *)&local_268);
  }
LAB_1400db453:
  if (3 < *(uint *)local_240) {
    CloseHandle(local_240[1]);
  }
  return;
}


