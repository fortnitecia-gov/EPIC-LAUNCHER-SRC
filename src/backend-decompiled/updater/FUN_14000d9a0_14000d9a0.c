// FUN_14000d9a0 @ 14000d9a0 size=14290
// matched: Object.defineProperty(window, 'ipc', { value: Object.freeze({ postMessage: s => window.chrome.webview.postMessage(s) }) });

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* matched: Object.defineProperty(window, 'ipc', { value: Object.freeze({ postMessage: s =>
   window.chrome.webview.postMessage(s) }) }); */

void FUN_14000d9a0(undefined8 *param_1,ulonglong param_2,undefined8 **param_3,longlong *param_4,
                  longlong *param_5,undefined8 *param_6,undefined8 *param_7,longlong *param_8)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 **ppuVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined7 uVar9;
  longlong *plVar8;
  byte bVar10;
  uint uVar11;
  int iVar12;
  undefined8 ***pppuVar13;
  undefined *puVar14;
  ulonglong **ppuVar15;
  undefined4 uVar16;
  undefined8 **ppuVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined7 uVar20;
  undefined8 **unaff_R12;
  undefined7 uVar22;
  ulonglong uVar21;
  undefined4 uVar23;
  uint uVar24;
  undefined8 unaff_R14;
  undefined8 **ppuVar25;
  undefined4 uVar26;
  undefined7 uVar27;
  longlong local_2d8;
  longlong lStack_2d0;
  longlong local_2c8;
  longlong lStack_2c0;
  longlong local_2b8;
  longlong lStack_2b0;
  longlong local_2a8;
  longlong lStack_2a0;
  longlong local_298;
  longlong lStack_290;
  longlong local_288;
  longlong lStack_280;
  longlong local_278;
  longlong lStack_270;
  longlong local_268;
  undefined8 **local_260;
  undefined8 **ppuStack_258;
  undefined8 **ppuStack_250;
  undefined8 **local_248;
  undefined8 **ppuStack_240;
  undefined8 **local_238;
  undefined8 **local_228;
  longlong *local_220;
  undefined8 **local_218;
  undefined8 **ppuStack_210;
  undefined8 **local_208;
  undefined8 **ppuStack_200;
  undefined8 **local_1f8;
  undefined8 **ppuStack_1f0;
  undefined8 *local_1e8;
  longlong *local_1e0;
  undefined8 **local_1d8;
  undefined8 **ppuStack_1d0;
  undefined8 **local_1c8;
  undefined8 **ppuStack_1c0;
  undefined8 **local_1b8;
  ulonglong *local_1b0;
  code *local_1a8;
  ulonglong *local_1a0;
  undefined8 local_198;
  longlong *local_190;
  undefined8 local_188;
  undefined8 **ppuStack_180;
  undefined8 **local_178;
  undefined8 uStack_170;
  undefined8 **local_168;
  undefined8 **ppuStack_160;
  undefined8 **ppuStack_158;
  undefined8 **local_150;
  undefined8 *puStack_148;
  char *local_140;
  ulonglong local_138;
  ulonglong *puStack_130;
  longlong local_128;
  undefined8 **ppuStack_120;
  undefined1 local_115;
  undefined1 local_114;
  undefined1 local_113;
  undefined1 local_112;
  undefined1 local_111;
  undefined8 **local_110;
  undefined8 **local_108;
  undefined8 **ppuStack_100;
  undefined8 **local_f8;
  undefined8 **ppuStack_f0;
  undefined8 **local_e8;
  undefined8 *puStack_e0;
  undefined1 local_d2;
  undefined1 local_d1;
  undefined8 local_d0;
  undefined1 local_c2;
  undefined1 local_c1;
  undefined1 local_c0;
  undefined1 local_bf;
  undefined1 local_be;
  undefined1 local_bd;
  undefined1 local_bc;
  undefined1 local_bb;
  undefined1 local_ba;
  undefined1 local_b9;
  undefined8 **local_b8;
  longlong *local_b0;
  undefined1 local_a8;
  undefined1 local_a7;
  undefined1 local_a6;
  undefined1 local_a5;
  undefined1 local_a4;
  undefined1 local_a3;
  undefined1 local_a2;
  undefined1 local_a1;
  undefined1 local_a0;
  undefined1 local_9f;
  undefined1 local_9e;
  undefined1 local_9d;
  undefined1 local_9c;
  undefined1 local_9b;
  undefined1 local_9a;
  undefined1 local_99;
  undefined8 **local_98;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined1 local_8a;
  undefined1 local_89;
  undefined8 **local_88;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined1 local_7c;
  undefined1 local_7b;
  undefined1 local_7a;
  undefined1 local_79;
  undefined1 local_78;
  undefined1 local_77;
  undefined1 local_76;
  undefined1 local_75;
  undefined1 local_74;
  undefined1 local_73;
  undefined1 local_72;
  undefined1 local_71;
  undefined8 local_70;
  
  local_70 = 0xfffffffffffffffe;
  local_bb = 1;
  local_bc = 1;
  local_bd = 1;
  local_be = 1;
  local_bf = 1;
  local_c0 = 1;
  local_1e0 = param_4;
  FUN_140057410(&local_188,param_7);
  ppuVar25 = local_188;
  uVar20 = (undefined7)((ulonglong)param_7 >> 8);
  uVar9 = (undefined7)((ulonglong)param_1 >> 8);
  uVar27 = (undefined7)((ulonglong)param_3 >> 8);
  if ((int)ppuStack_180 == 0) {
    local_110 = local_188;
    bVar1 = *(byte *)((longlong)param_8 + 0x5d);
    ppuVar17 = (undefined8 **)0x0;
    local_b0 = (longlong *)param_2;
    if (bVar1 == 3) {
LAB_14000daed:
      bVar1 = *(byte *)((longlong)param_5 + 0x201);
      if (((~*(byte *)((longlong)param_5 + 0x202) | bVar1) & 1) == 0) {
        uVar11 = *(uint *)((longlong)param_5 + 0x203);
        ppuVar17 = (undefined8 **)(ulonglong)uVar11;
        puVar5 = (undefined8 *)*param_7;
        local_71 = 1;
        local_72 = 1;
        local_73 = 1;
        local_74 = 1;
        local_75 = 1;
        local_76 = 1;
        local_77 = 1;
        FUN_140075280(&local_188);
        if ((int)local_188 == 6) {
          if (!(local_188._4_4_ != 1 && uVar11 < 0x1000000)) goto LAB_14000dd35;
LAB_14000dd28:
          ppuVar25 = (undefined8 **)0x0;
        }
        else {
          if (uVar11 < 0x1000000) goto LAB_14000dd28;
LAB_14000dd35:
          ppuVar25 = (undefined8 **)0xff;
        }
        local_188 = (undefined8 **)0x0;
        uVar24 = 0x400a0ae0;
        iVar3 = (**(code **)*puVar5)(puVar5,&DAT_1400a0ae0,&local_188);
        if ((iVar3 < 0) || (unaff_R12 = local_188, local_188 == (undefined8 **)0x0)) {
          local_71 = 1;
          local_72 = 1;
          local_73 = 1;
          local_74 = 1;
          local_75 = 1;
          local_76 = 1;
          local_77 = 1;
          unaff_R12 = (undefined8 **)FUN_140076be0();
          if (uVar24 == 0) goto LAB_14000ddbf;
        }
        else {
LAB_14000ddbf:
          ppuVar17 = (undefined8 **)(ulonglong)(uVar11 << 8);
          uVar24 = (uint)ppuVar25 | uVar11 << 8;
          ppuVar25 = (undefined8 **)(ulonglong)uVar24;
          local_108 = unaff_R12;
          unaff_R12 = (undefined8 **)FUN_140057530(&local_108);
          local_71 = 1;
          local_72 = 1;
          local_73 = 1;
          local_74 = 1;
          local_75 = 1;
          local_76 = 1;
          local_77 = 1;
          FUN_140075e70(&local_108);
          if (uVar24 == 0) {
            bVar1 = *(byte *)((longlong)param_5 + 0x201);
            goto joined_r0x00014000de37;
          }
        }
LAB_14000e0e4:
        *param_1 = 0x8000000000000007;
        param_1[1] = 0x8000000000000000;
        param_1[2] = unaff_R12;
        *(uint *)(param_1 + 3) = uVar24;
        goto LAB_14000e286;
      }
joined_r0x00014000de37:
      if ((bVar1 & 1) != 0) {
        local_71 = 1;
        local_72 = 1;
        local_73 = 1;
        local_74 = 1;
        local_75 = 1;
        local_76 = 1;
        local_77 = 1;
        FUN_140075280(&local_188);
        if (((int)local_188 != 6) || (local_188._4_4_ != 1)) {
          puVar5 = (undefined8 *)*param_7;
          local_71 = 1;
          local_72 = 1;
          local_73 = 1;
          local_74 = 1;
          local_75 = 1;
          local_76 = 1;
          local_77 = 1;
          FUN_140075280(&local_188);
          if ((int)local_188 == 6) {
            ppuVar25 = (undefined8 **)0xff;
            if (local_188._4_4_ != 1) {
              ppuVar25 = (undefined8 **)0x0;
            }
          }
          else {
            ppuVar25 = (undefined8 **)0x0;
          }
          uVar11 = (uint)ppuVar25;
          local_188 = (undefined8 **)0x0;
          uVar24 = 0x400a0ae0;
          iVar3 = (**(code **)*puVar5)(puVar5,&DAT_1400a0ae0,&local_188);
          if ((iVar3 < 0) || (unaff_R12 = local_188, local_188 == (undefined8 **)0x0)) {
            local_71 = 1;
            local_72 = 1;
            local_73 = 1;
            local_74 = 1;
            local_75 = 1;
            local_76 = 1;
            local_77 = 1;
            unaff_R12 = (undefined8 **)FUN_140076be0();
            if (uVar24 != 0) goto LAB_14000e0e4;
          }
          local_108 = unaff_R12;
          unaff_R12 = (undefined8 **)FUN_140057530(&local_108);
          local_71 = 1;
          local_72 = 1;
          local_73 = 1;
          local_74 = 1;
          local_75 = 1;
          local_76 = 1;
          local_77 = 1;
          FUN_140075e70(&local_108);
          uVar24 = uVar11;
          if (uVar11 != 0) goto LAB_14000e0e4;
        }
      }
      local_198 = 0;
      bVar1 = *(byte *)(param_8 + 0xb);
      ppuVar17 = (undefined8 **)CONCAT71((int7)((ulonglong)ppuVar17 >> 8),bVar1);
      uVar2 = *(undefined1 *)((longlong)param_8 + 0x5c);
      uVar22 = (undefined7)((ulonglong)unaff_R12 >> 8);
      unaff_R12 = (undefined8 **)CONCAT71(uVar22,uVar2);
      local_71 = 1;
      local_72 = 1;
      local_73 = 1;
      local_74 = 1;
      local_75 = 1;
      local_76 = 1;
      local_77 = 1;
      FUN_140057020(&local_188,&local_110);
      ppuVar25 = (undefined8 **)((ulonglong)ppuStack_180 & 0xffffffff);
      ppuVar4 = local_188;
      if ((int)ppuStack_180 != 0) {
LAB_14000e263:
        *param_1 = 0x8000000000000007;
        param_1[1] = 0x8000000000000000;
        param_1[2] = ppuVar4;
        *(int *)(param_1 + 3) = (int)ppuVar25;
        goto LAB_14000e286;
      }
      local_1d8 = local_188;
      uVar11 = 0;
      ppuVar4 = (undefined8 **)FUN_140057660(&local_1d8,0);
      ppuVar25 = (undefined8 **)(ulonglong)uVar11;
      if (uVar11 != 0) {
LAB_14000e226:
        local_71 = 1;
        local_72 = 1;
        local_73 = 1;
        local_74 = 1;
        local_75 = 1;
        local_76 = 1;
        local_77 = 1;
        FUN_140075e70(&local_1d8);
        goto LAB_14000e263;
      }
      uVar11 = (uint)unaff_R12;
      ppuVar4 = (undefined8 **)FUN_1400577f0(&local_1d8,uVar2);
      ppuVar25 = (undefined8 **)(ulonglong)uVar11;
      if (uVar11 != 0) goto LAB_14000e226;
      uVar2 = *(undefined1 *)((longlong)param_5 + 0x207);
      unaff_R12 = (undefined8 **)CONCAT71(uVar22,uVar2);
      uVar24 = (uint)unaff_R12;
      uVar11 = uVar24;
      ppuVar4 = (undefined8 **)FUN_1400577b0(&local_1d8,uVar2);
      ppuVar25 = (undefined8 **)(ulonglong)uVar11;
      if (uVar11 != 0) goto LAB_14000e226;
      uVar11 = (uint)*(byte *)((longlong)param_5 + 0x209);
      ppuVar4 = (undefined8 **)FUN_140057380(&local_1d8,*(byte *)((longlong)param_5 + 0x209));
      ppuVar25 = (undefined8 **)(ulonglong)uVar11;
      if (uVar11 != 0) goto LAB_14000e226;
      bVar10 = *(byte *)((longlong)param_5 + 0x20f) ^ 1;
      uVar11 = (uint)bVar10;
      ppuVar4 = (undefined8 **)FUN_140057470(&local_1d8,bVar10);
      ppuVar25 = (undefined8 **)(ulonglong)uVar11;
      if (uVar11 != 0) goto LAB_14000e226;
      local_190 = param_5 + 0x16;
      if (!SBORROW8(0,param_5[0x16])) {
        local_108 = (undefined8 **)0x0;
        iVar12 = 0x400a0a80;
        iVar3 = (*(code *)**local_1d8)(local_1d8,&DAT_1400a0a80,&local_108);
        if (iVar3 < 0) {
          local_188 = (undefined8 **)FUN_140076be0();
LAB_14000e992:
          ppuStack_180 = (undefined8 **)CONCAT44(ppuStack_180._4_4_,iVar12);
          if (iVar12 == 0) goto LAB_14000e9a7;
        }
        else {
          if (local_108 == (undefined8 **)0x0) {
            local_188 = (undefined8 **)FUN_140076be0();
            goto LAB_14000e992;
          }
          local_188 = local_108;
          ppuStack_180 = (undefined8 **)((ulonglong)ppuStack_180 & 0xffffffff00000000);
LAB_14000e9a7:
          local_218 = local_188;
          local_108 = (undefined8 **)FUN_1400769c0((longlong)local_190);
          pppuVar13 = &local_108;
          ppuVar4 = (undefined8 **)FUN_14003ac90(&local_218,(longlong *)pppuVar13);
          ppuVar25 = (undefined8 **)((ulonglong)pppuVar13 & 0xffffffff);
          if ((int)pppuVar13 != 0) {
            FUN_140076790(&local_108);
            FUN_140075e70(&local_218);
            if ((int)ppuStack_180 != 0) {
              FUN_140005320(&local_188);
            }
            goto LAB_14000e226;
          }
          FUN_140076790(&local_108);
          FUN_140075e70(&local_218);
          if ((int)ppuStack_180 == 0) goto LAB_14000ea41;
        }
        FUN_140005320(&local_188);
      }
LAB_14000ea41:
      if ((bVar1 & 1) == 0) {
        local_108 = (undefined8 **)0x0;
        iVar12 = 0x400a0a90;
        iVar3 = (*(code *)**local_1d8)(local_1d8,&DAT_1400a0a90,&local_108);
        if (iVar3 < 0) {
          local_188 = (undefined8 **)FUN_140076be0();
LAB_14000eaac:
          ppuStack_180 = (undefined8 **)CONCAT44(ppuStack_180._4_4_,iVar12);
          if (iVar12 == 0) goto LAB_14000eabd;
        }
        else {
          if (local_108 == (undefined8 **)0x0) {
            local_188 = (undefined8 **)FUN_140076be0();
            goto LAB_14000eaac;
          }
          local_188 = local_108;
          ppuStack_180 = (undefined8 **)((ulonglong)ppuStack_180 & 0xffffffff00000000);
LAB_14000eabd:
          uVar11 = 0;
          local_108 = local_188;
          ppuVar4 = (undefined8 **)FUN_1400576f0(&local_108,0);
          ppuVar25 = (undefined8 **)(ulonglong)uVar11;
          if (uVar11 != 0) {
            FUN_140075e70(&local_108);
            if ((int)ppuStack_180 != 0) {
              FUN_140005320(&local_188);
            }
            goto LAB_14000e226;
          }
          FUN_140075e70(&local_108);
          if ((int)ppuStack_180 == 0) goto LAB_14000eb27;
        }
        FUN_140005320(&local_188);
      }
LAB_14000eb27:
      local_108 = (undefined8 **)0x0;
      iVar12 = 0x400a0aa0;
      iVar3 = (*(code *)**local_1d8)(local_1d8,&DAT_1400a0aa0,&local_108);
      if (iVar3 < 0) {
        local_188 = (undefined8 **)FUN_140076be0();
LAB_14000eb89:
        ppuStack_180 = (undefined8 **)CONCAT44(ppuStack_180._4_4_,iVar12);
        if (iVar12 == 0) goto LAB_14000eb9a;
LAB_14000ec04:
        FUN_140005320(&local_188);
      }
      else {
        if (local_108 == (undefined8 **)0x0) {
          local_188 = (undefined8 **)FUN_140076be0();
          goto LAB_14000eb89;
        }
        local_188 = local_108;
        ppuStack_180 = (undefined8 **)((ulonglong)ppuStack_180 & 0xffffffff00000000);
LAB_14000eb9a:
        uVar11 = (uint)*(byte *)(param_5 + 0x42);
        local_108 = local_188;
        ppuVar4 = (undefined8 **)FUN_140057820(&local_108,*(byte *)(param_5 + 0x42));
        ppuVar25 = (undefined8 **)(ulonglong)uVar11;
        if (uVar11 != 0) {
          FUN_140075e70(&local_108);
          if ((int)ppuStack_180 != 0) {
            FUN_140005320(&local_188);
          }
          goto LAB_14000e226;
        }
        FUN_140075e70(&local_108);
        if ((int)ppuStack_180 != 0) goto LAB_14000ec04;
      }
      local_108 = (undefined8 **)0x0;
      iVar12 = 0x400a0ab0;
      iVar3 = (*(code *)**local_1d8)(local_1d8,&DAT_1400a0ab0,&local_108);
      if (iVar3 < 0) {
        local_188 = (undefined8 **)FUN_140076be0();
LAB_14000ec72:
        ppuStack_180 = (undefined8 **)CONCAT44(ppuStack_180._4_4_,iVar12);
        if (iVar12 == 0) goto LAB_14000ec83;
LAB_14000ece2:
        FUN_140005320(&local_188);
      }
      else {
        if (local_108 == (undefined8 **)0x0) {
          local_188 = (undefined8 **)FUN_140076be0();
          goto LAB_14000ec72;
        }
        local_188 = local_108;
        ppuStack_180 = (undefined8 **)((ulonglong)ppuStack_180 & 0xffffffff00000000);
LAB_14000ec83:
        local_108 = local_188;
        ppuVar4 = (undefined8 **)FUN_140057860(&local_108,uVar2);
        ppuVar25 = (undefined8 **)(ulonglong)uVar24;
        if (uVar24 != 0) {
          FUN_140075e70(&local_108);
          if ((int)ppuStack_180 != 0) {
            FUN_140005320(&local_188);
          }
          goto LAB_14000e226;
        }
        FUN_140075e70(&local_108);
        if ((int)ppuStack_180 != 0) goto LAB_14000ece2;
      }
      local_108 = (undefined8 **)0x0;
      iVar12 = 0x400a0ac0;
      iVar3 = (*(code *)**local_1d8)(local_1d8,&DAT_1400a0ac0,&local_108);
      if (iVar3 < 0) {
        local_188 = (undefined8 **)FUN_140076be0();
LAB_14000ed50:
        ppuStack_180 = (undefined8 **)CONCAT44(ppuStack_180._4_4_,iVar12);
        if (iVar12 == 0) goto LAB_14000ed61;
LAB_14000edcb:
        FUN_140005320(&local_188);
      }
      else {
        if (local_108 == (undefined8 **)0x0) {
          local_188 = (undefined8 **)FUN_140076be0();
          goto LAB_14000ed50;
        }
        local_188 = local_108;
        ppuStack_180 = (undefined8 **)((ulonglong)ppuStack_180 & 0xffffffff00000000);
LAB_14000ed61:
        uVar11 = (uint)*(byte *)((longlong)param_5 + 0x20b);
        local_108 = local_188;
        ppuVar4 = (undefined8 **)FUN_140057730(&local_108,*(byte *)((longlong)param_5 + 0x20b));
        ppuVar25 = (undefined8 **)(ulonglong)uVar11;
        if (uVar11 != 0) {
          FUN_140075e70(&local_108);
          if ((int)ppuStack_180 != 0) {
            FUN_140005320(&local_188);
          }
          goto LAB_14000e226;
        }
        FUN_140075e70(&local_108);
        if ((int)ppuStack_180 != 0) goto LAB_14000edcb;
      }
      local_108 = (undefined8 **)0x0;
      puVar14 = &DAT_1400a0ad0;
      iVar3 = (*(code *)**local_1d8)(local_1d8,&DAT_1400a0ad0,&local_108);
      if (iVar3 < 0) {
        local_188 = (undefined8 **)FUN_140076be0();
LAB_14000ee39:
        ppuStack_180 = (undefined8 **)CONCAT44(ppuStack_180._4_4_,(int)puVar14);
        if ((int)puVar14 == 0) goto LAB_14000ee4a;
LAB_14000eea8:
        FUN_140005320(&local_188);
      }
      else {
        if (local_108 == (undefined8 **)0x0) {
          local_188 = (undefined8 **)FUN_140076be0();
          goto LAB_14000ee39;
        }
        local_188 = local_108;
        ppuStack_180 = (undefined8 **)((ulonglong)ppuStack_180 & 0xffffffff00000000);
LAB_14000ee4a:
        uVar11 = (uint)CONCAT71((int7)((ulonglong)puVar14 >> 8),1);
        local_108 = local_188;
        ppuVar4 = (undefined8 **)FUN_140057770(&local_108,1);
        ppuVar25 = (undefined8 **)(ulonglong)uVar11;
        if (uVar11 != 0) {
          FUN_140075e70(&local_108);
          if ((int)ppuStack_180 != 0) {
            FUN_140005320(&local_188);
          }
          goto LAB_14000e226;
        }
        FUN_140075e70(&local_108);
        if ((int)ppuStack_180 != 0) goto LAB_14000eea8;
      }
      local_71 = 1;
      local_72 = 1;
      local_73 = 1;
      local_74 = 1;
      local_75 = 1;
      local_76 = 1;
      local_77 = 1;
      FUN_140075e70(&local_1d8);
      FUN_140042870();
      puVar5 = thunk_FUN_140077870(8,8);
      if (puVar5 == (undefined8 *)0x0) {
        local_71 = 1;
        local_72 = 1;
        local_73 = 1;
        local_74 = 1;
        local_75 = 1;
        local_76 = 1;
        local_77 = 1;
                    /* WARNING: Subroutine does not return */
        FUN_14009e670(8,8);
      }
      *puVar5 = param_3;
      local_71 = 1;
      local_72 = 1;
      local_73 = 1;
      local_74 = 1;
      local_75 = 1;
      local_76 = 1;
      local_77 = 1;
      local_188 = (undefined8 **)FUN_14004b080(puVar5,&DAT_1400a0e88);
      puVar5 = &local_188;
      ppuVar25 = (undefined8 **)FUN_14003b550(&local_110,puVar5,&local_198);
      unaff_R12 = (undefined8 **)((ulonglong)puVar5 & 0xffffffff);
      if ((int)puVar5 != 0) {
        local_71 = 1;
        local_72 = 1;
        local_73 = 1;
        local_74 = 1;
        local_75 = 1;
        local_76 = 1;
        local_77 = 1;
        FUN_140075e70(&local_188);
LAB_14000efb9:
        *param_1 = 0x8000000000000007;
        param_1[1] = 0x8000000000000000;
        param_1[2] = ppuVar25;
        *(int *)(param_1 + 3) = (int)unaff_R12;
        goto LAB_14000e286;
      }
      local_71 = 1;
      local_72 = 1;
      local_73 = 1;
      local_74 = 1;
      local_75 = 1;
      local_76 = 1;
      local_77 = 1;
      FUN_140075e70(&local_188);
      ppuVar17 = (undefined8 **)param_5[0x3a];
      ppuVar25 = (undefined8 **)param_5[0x3b];
      param_5[0x3a] = 0;
      if (ppuVar17 != (undefined8 **)0x0) {
        local_188 = ppuVar17;
        ppuStack_180 = ppuVar25;
        FUN_140042870();
        puVar5 = thunk_FUN_140077870(0x10,8);
        if (puVar5 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_14009e670(8,0x10);
        }
        *puVar5 = ppuVar17;
        puVar5[1] = ppuVar25;
        local_71 = 1;
        local_72 = 1;
        local_73 = 1;
        local_74 = 1;
        local_75 = 1;
        local_76 = 1;
        local_77 = 1;
        local_108 = (undefined8 **)FUN_14004af20(puVar5,&PTR_FUN_1400a0eb0);
        pppuVar13 = &local_108;
        ppuVar25 = (undefined8 **)FUN_14003b3d0(&local_110,pppuVar13,&local_198);
        unaff_R12 = (undefined8 **)((ulonglong)pppuVar13 & 0xffffffff);
        if ((int)pppuVar13 != 0) {
          local_71 = 1;
          local_72 = 1;
          local_73 = 1;
          local_74 = 1;
          local_75 = 1;
          local_76 = 1;
          local_77 = 1;
          FUN_140075e70(&local_108);
          goto LAB_14000efb9;
        }
        local_71 = 1;
        local_72 = 1;
        local_73 = 1;
        local_74 = 1;
        local_75 = 1;
        local_76 = 1;
        local_77 = 1;
        FUN_140075e70(&local_108);
      }
      local_b8 = (undefined8 **)param_5[0x3c];
      local_88 = (undefined8 **)param_5[0x3d];
      param_5[0x3c] = 0;
      if (local_b8 != (undefined8 **)0x0) {
        FUN_140042870();
        local_98 = thunk_FUN_140077870(0x20,8);
        if (local_98 == (undefined8 **)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_14009e670(8,0x20);
        }
        local_98[1] = (undefined8 *)0x1;
        local_98[2] = local_b8;
        local_98[3] = local_88;
        *local_98 = (undefined8 *)0x2;
        local_218 = local_98;
        local_188 = local_98;
        FUN_140042870();
        puVar5 = thunk_FUN_140077870(8,8);
        if (puVar5 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_14009e670(8,8);
        }
        *puVar5 = local_98;
        local_7e = 1;
        local_108 = (undefined8 **)FUN_14004a990(puVar5,&PTR_FUN_1400a0ed8);
        pppuVar13 = &local_108;
        ppuVar25 = (undefined8 **)FUN_14003b010(&local_110,pppuVar13,&local_198);
        unaff_R12 = (undefined8 **)((ulonglong)pppuVar13 & 0xffffffff);
        if ((int)pppuVar13 == 0) {
          local_7e = 1;
          FUN_140075e70(&local_108);
          local_98 = local_218;
          local_188 = local_218;
          FUN_140042870();
          puVar5 = thunk_FUN_140077870(8,8);
          if (puVar5 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_14009e670(8,8);
          }
          *puVar5 = local_98;
          local_7e = 0;
          local_108 = (undefined8 **)FUN_14004aaf0(puVar5,&PTR_FUN_1400a0f00);
          pppuVar13 = &local_108;
          ppuVar25 = (undefined8 **)FUN_14003b250(&local_110,pppuVar13,&local_198);
          unaff_R12 = (undefined8 **)((ulonglong)pppuVar13 & 0xffffffff);
          if ((int)pppuVar13 == 0) {
            local_7e = 0;
            FUN_140075e70(&local_108);
            goto LAB_14000f380;
          }
          local_7e = 0;
          FUN_140075e70(&local_108);
        }
        else {
          local_7e = 1;
          FUN_140075e70(&local_108);
          *local_218 = (undefined8 *)((longlong)*local_218 + -1);
          if (*local_218 == (undefined8 *)0x0) {
            local_71 = 1;
            local_72 = 1;
            local_73 = 1;
            local_74 = 1;
            local_75 = 1;
            local_76 = 1;
            local_77 = 1;
            FUN_140031ee0(&local_218);
          }
        }
        goto LAB_14000efb9;
      }
LAB_14000f380:
      ppuVar17 = (undefined8 **)param_5[0x32];
      ppuVar25 = (undefined8 **)param_5[0x33];
      param_5[0x32] = 0;
      if (ppuVar17 != (undefined8 **)0x0) {
        local_188 = ppuVar17;
        ppuStack_180 = ppuVar25;
        FUN_140042870();
        puVar5 = thunk_FUN_140077870(0x10,8);
        if (puVar5 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_14009e670(8,0x10);
        }
        *puVar5 = ppuVar17;
        puVar5[1] = ppuVar25;
        local_71 = 1;
        local_72 = 1;
        local_73 = 1;
        local_74 = 1;
        local_75 = 1;
        local_76 = 1;
        local_77 = 1;
        local_108 = (undefined8 **)FUN_14004a8e0(puVar5,&PTR_FUN_1400a0f28);
        pppuVar13 = &local_108;
        ppuVar25 = (undefined8 **)FUN_14003a4d0(&local_110,pppuVar13,&local_198);
        unaff_R12 = (undefined8 **)((ulonglong)pppuVar13 & 0xffffffff);
        if ((int)pppuVar13 != 0) {
          local_71 = 1;
          local_72 = 1;
          local_73 = 1;
          local_74 = 1;
          local_75 = 1;
          local_76 = 1;
          local_77 = 1;
          FUN_140075e70(&local_108);
          goto LAB_14000efb9;
        }
        local_71 = 1;
        local_72 = 1;
        local_73 = 1;
        local_74 = 1;
        local_75 = 1;
        local_76 = 1;
        local_77 = 1;
        FUN_140075e70(&local_108);
      }
      local_b8 = (undefined8 **)param_5[0x38];
      local_88 = (undefined8 **)param_5[0x39];
      param_5[0x38] = 0;
      if (local_b8 == (undefined8 **)0x0) {
        local_98 = (undefined8 **)0x0;
      }
      else {
        FUN_140042870();
        local_98 = thunk_FUN_140077870(0x20,8);
        if (local_98 == (undefined8 **)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_14009e670(8,0x20);
        }
        *local_98 = (undefined8 *)0x1;
        local_98[1] = (undefined8 *)0x1;
        local_98[2] = local_b8;
        local_98[3] = local_88;
      }
      local_248 = local_98;
      local_7f = 1;
      local_188 = (undefined8 **)FUN_140075e90(param_6);
      ppuStack_180 = local_98;
      local_178 = param_3;
      FUN_140042870();
      puVar5 = thunk_FUN_140077870(0x18,8);
      if (puVar5 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_14009e670(8,0x18);
      }
      puVar5[2] = local_178;
      *puVar5 = local_188;
      puVar5[1] = ppuStack_180;
      local_7f = 0;
      local_108 = (undefined8 **)FUN_14004ae70(puVar5,&PTR_FUN_1400a0f50);
      pppuVar13 = &local_108;
      ppuVar25 = (undefined8 **)FUN_14003b0d0(&local_110,pppuVar13,&local_198);
      unaff_R12 = (undefined8 **)((ulonglong)pppuVar13 & 0xffffffff);
      if ((int)pppuVar13 != 0) {
        local_7f = 0;
        FUN_140075e70(&local_108);
        goto LAB_14000efb9;
      }
      local_7f = 0;
      FUN_140075e70(&local_108);
      local_7f = 0;
      FUN_140046770(param_3);
      local_88 = (undefined8 **)param_5[0x34];
      ppuVar25 = (undefined8 **)param_5[0x36];
      if (local_88 != (undefined8 **)0x0 || ppuVar25 != (undefined8 **)0x0) {
        local_b8 = (undefined8 **)param_5[0x35];
        param_5[0x34] = 0;
        ppuStack_100 = (undefined8 **)param_5[0x37];
        param_5[0x36] = 0;
        local_188 = (undefined8 **)0x0;
        uVar11 = 0x400a0a30;
        local_108 = ppuVar25;
        iVar3 = (*(code *)**local_110)(local_110,&DAT_1400a0a30,&local_188);
        if (iVar3 < 0) {
          local_b9 = 1;
          ppuVar25 = (undefined8 **)FUN_140076be0();
LAB_14000f9ce:
          unaff_R12 = (undefined8 **)(ulonglong)uVar11;
          if (uVar11 != 0) {
            if ((local_108 != (undefined8 **)0x0) &&
               (*local_108 = (undefined8 *)((longlong)*local_108 + -1),
               *local_108 == (undefined8 *)0x0)) {
              local_d1 = 1;
              FUN_140048080(&local_108);
            }
            local_7f = 0;
            FUN_140005060(local_88,local_b8);
            goto LAB_14000efb9;
          }
        }
        else {
          ppuVar25 = local_188;
          if (local_188 == (undefined8 **)0x0) {
            local_b9 = 1;
            ppuVar25 = (undefined8 **)FUN_140076be0();
            goto LAB_14000f9ce;
          }
        }
        local_188 = local_108;
        ppuStack_180 = ppuStack_100;
        local_178 = local_88;
        uStack_170 = local_b8;
        local_1d8 = ppuVar25;
        puVar5 = FUN_140016e10(0x20,&DAT_00000008);
        puVar5[2] = local_178;
        puVar5[3] = uStack_170;
        *puVar5 = local_188;
        puVar5[1] = ppuStack_180;
        local_218 = (undefined8 **)FUN_14004b1e0(puVar5,&PTR_FUN_1400a0f78);
        pppuVar13 = &local_218;
        ppuVar25 = (undefined8 **)FUN_14003aee0(&local_1d8,pppuVar13,&local_198);
        unaff_R12 = (undefined8 **)((ulonglong)pppuVar13 & 0xffffffff);
        if ((int)pppuVar13 != 0) {
          FUN_140075e70(&local_218);
          local_b9 = 0;
          FUN_140075e70(&local_1d8);
          goto LAB_14000efb9;
        }
        FUN_140075e70(&local_218);
        local_b9 = 0;
        FUN_140075e70(&local_1d8);
      }
      local_88 = (undefined8 **)param_5[0x2e];
      local_98 = (undefined8 **)param_5[0x2f];
      param_5[0x2e] = 0;
      if (local_88 != (undefined8 **)0x0) {
        local_89 = 1;
        FUN_140037cc0(&local_188,0x7b,'\0',1,1);
        if ((int)local_188 == 1) {
          local_89 = 1;
                    /* WARNING: Subroutine does not return */
          FUN_14009e690((longlong)ppuStack_180,local_178);
        }
        builtin_strncpy((char *)((longlong)local_178 + 0x6b),"essage(s",8);
        builtin_strncpy((char *)((longlong)local_178 + 0x73),") }) });",8);
        local_178[0xc] = (undefined8 *)0x6f702e7765697662;
        local_178[0xd] = (undefined8 *)0x67617373654d7473;
        local_178[10] = (undefined8 *)0x632e776f646e6977;
        local_178[0xb] = (undefined8 *)0x65772e656d6f7268;
        local_178[8] = (undefined8 *)0x67617373654d7473;
        local_178[9] = (undefined8 *)0x203e3d2073203a65;
        local_178[6] = (undefined8 *)0x6572662e7463656a;
        local_178[7] = (undefined8 *)0x6f70207b28657a65;
        local_178[4] = (undefined8 *)0x76207b202c276370;
        local_178[5] = (undefined8 *)0x624f203a65756c61;
        local_178[2] = (undefined8 *)0x6977287974726570;
        local_178[3] = (undefined8 *)0x6927202c776f646e;
        *local_178 = (undefined8 *)0x642e7463656a624f;
        local_178[1] = (undefined8 *)0x6f7250656e696665;
        local_218 = ppuStack_180;
        ppuStack_210 = local_178;
        local_208 = (undefined8 **)0x7b;
        local_c1 = 1;
        uStack_170 = (undefined8 **)FUN_140075e90(&local_110);
        local_178 = local_208;
        local_188 = local_218;
        ppuStack_180 = ppuStack_210;
        FUN_140042870();
        puVar5 = thunk_FUN_140077870(0x20,8);
        if (puVar5 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_14009e670(8,0x20);
        }
        puVar5[2] = local_178;
        puVar5[3] = uStack_170;
        *puVar5 = local_188;
        puVar5[1] = ppuStack_180;
        local_c1 = 0;
        FUN_14004aba0(&local_108,puVar5,0x1400a1150,1,&DAT_1400a1170);
        ppuVar4 = local_f8;
        ppuVar25 = ppuStack_100;
        ppuVar17 = local_108;
        if (local_108 == (undefined8 **)0x8000000000000004) {
          local_188 = local_88;
          ppuStack_180 = local_98;
          FUN_140042870();
          puVar5 = thunk_FUN_140077870(0x10,8);
          if (puVar5 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_14009e670(8,0x10);
          }
          *puVar5 = local_88;
          puVar5[1] = local_98;
          local_89 = 0;
          local_108 = (undefined8 **)FUN_14004afd0(puVar5,&PTR_FUN_1400a1078);
          pppuVar13 = &local_108;
          ppuVar25 = (undefined8 **)FUN_14003b190(&local_110,pppuVar13,&local_198);
          unaff_R12 = (undefined8 **)((ulonglong)pppuVar13 & 0xffffffff);
          if ((int)pppuVar13 == 0) {
            local_89 = 0;
            FUN_140075e70(&local_108);
            goto LAB_14000fb05;
          }
          local_89 = 0;
          FUN_140075e70(&local_108);
          ppuVar4 = (undefined8 **)((ulonglong)pppuVar13 & 0xffffffff);
          ppuVar17 = (undefined8 **)0x8000000000000000;
        }
        else {
          if ((code *)*local_98 != (code *)0x0) {
            (*(code *)*local_98)(local_88);
          }
          if (local_98[1] != (undefined8 *)0x0) {
            thunk_FUN_1400778d0(local_88,local_98[1],(ulonglong)local_98[2]);
          }
        }
        *param_1 = 0x8000000000000007;
        param_1[1] = ppuVar17;
        param_1[2] = ppuVar25;
        param_1[3] = ppuVar4;
        goto LAB_14000e286;
      }
LAB_14000fb05:
      local_88 = (undefined8 **)(ulonglong)*(byte *)((longlong)param_8 + 0x59);
      local_b8 = (undefined8 **)0x1400a0e20;
      if (local_88 != (undefined8 **)0x0) {
        local_b8 = (undefined8 **)0x1400a0e24;
      }
      ppuVar25 = (undefined8 **)(param_5 + 0x25);
      local_71 = 1;
      local_72 = 1;
      local_73 = 1;
      local_74 = 1;
      local_75 = 1;
      local_76 = 1;
      local_77 = 1;
      local_228 = ppuVar25;
      FUN_140023540(&local_188,ppuVar25);
      local_1b8 = local_168;
      local_1c8 = local_178;
      ppuStack_1c0 = uStack_170;
      local_1d8 = local_188;
      ppuStack_1d0 = ppuStack_180;
      local_71 = 1;
      local_72 = 1;
      local_73 = 1;
      local_74 = 1;
      local_75 = 1;
      local_76 = 1;
      local_77 = 1;
      local_168 = (undefined8 **)FUN_14003ff80(&PTR_FUN_1400a1118);
      local_178 = (undefined8 **)0x0;
      uStack_170 = (undefined8 **)0x0;
      local_188 = (undefined8 **)&UNK_1400a09f0;
      ppuStack_180 = (undefined8 **)0x0;
      local_e8 = local_1b8;
      local_f8 = local_1c8;
      ppuStack_f0 = ppuStack_1c0;
      local_108 = local_1d8;
      ppuStack_100 = ppuStack_1d0;
      ppuStack_160 = ppuVar25;
      FUN_14003b7e0(&local_188,(longlong *)&local_108);
      local_88 = (undefined8 **)((longlong)local_88 + 4);
      local_218 = local_188;
      ppuStack_210 = ppuStack_180;
      local_208 = local_178;
      ppuStack_200 = uStack_170;
      local_1f8 = local_168;
      ppuStack_1f0 = ppuStack_160;
      if (param_5[0x28] == 0) {
        local_98 = (undefined8 **)
                   CONCAT44(local_98._4_4_,(int)CONCAT71((int7)((ulonglong)param_5 >> 8),1));
LAB_1400100c2:
        local_220 = param_5 + 0x36;
        local_f8 = (undefined8 **)param_5[0x13];
        ppuStack_100 = (undefined8 **)param_5[0x14];
        ppuStack_f0 = ppuStack_100 + param_5[0x15] * 4;
        uVar9 = (undefined7)((ulonglong)&local_1d8 >> 8);
        local_108 = ppuStack_100;
        ppuVar25 = ppuStack_100;
        if (ppuStack_100 != ppuStack_f0) {
          do {
            ppuVar25 = ppuStack_100 + 4;
            if (SBORROW8(0,(longlong)*ppuStack_100)) break;
            ppuStack_258 = (undefined8 **)ppuStack_100[1];
            ppuStack_250 = (undefined8 **)ppuStack_100[2];
            local_c2 = 1;
            local_260 = (undefined8 **)*ppuStack_100;
            ppuStack_100 = ppuStack_100 + 4;
            uStack_170 = (undefined8 **)FUN_140075e90(&local_110);
            local_178 = ppuStack_250;
            local_188 = local_260;
            ppuStack_180 = ppuStack_258;
            FUN_140042870();
            puVar5 = thunk_FUN_140077870(0x20,8);
            if (puVar5 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_14009e670(8,0x20);
            }
            puVar5[2] = local_178;
            puVar5[3] = uStack_170;
            *puVar5 = local_188;
            puVar5[1] = ppuStack_180;
            local_c2 = 0;
            FUN_14004aba0(&local_1d8,puVar5,0x1400a1150,1,&DAT_1400a1170);
            if (local_1d8 != (undefined8 **)0x8000000000000004) {
              param_1[3] = local_1c8;
              param_1[1] = local_1d8;
              param_1[2] = ppuStack_1d0;
              *param_1 = 0x8000000000000007;
              local_78 = 1;
              local_79 = 1;
              local_7a = 1;
              local_7b = SUB81(local_98,0);
              local_7c = 1;
              local_7d = 0;
              uVar7 = FUN_1400404e0(&local_108);
              goto LAB_1400105ed;
            }
            ppuVar25 = ppuStack_100;
          } while (ppuStack_100 != ppuStack_f0);
        }
        ppuStack_100 = ppuVar25;
        local_78 = 1;
        local_79 = 1;
        local_7a = 1;
        local_7b = SUB81(local_98,0);
        local_7c = 1;
        local_7d = 0;
        FUN_1400404e0(&local_108);
        if ((char)param_5[0x41] == '\0') {
LAB_1400104dc:
          ppuVar25 = (undefined8 **)param_5[0x3e];
          ppuVar17 = (undefined8 **)param_5[0x3f];
          param_5[0x3e] = 0;
          if (ppuVar25 != (undefined8 **)0x0) {
            local_188 = ppuVar25;
            ppuStack_180 = ppuVar17;
            puVar5 = FUN_140016e10(0x10,&DAT_00000008);
            *puVar5 = ppuVar25;
            puVar5[1] = ppuVar17;
            local_78 = 1;
            local_79 = 1;
            local_7a = 1;
            local_7b = SUB81(local_98,0);
            local_7c = 1;
            local_7d = 0;
            local_108 = (undefined8 **)FUN_14004aa40(puVar5,&PTR_FUN_1400a0e58);
            pppuVar13 = &local_108;
            uVar7 = FUN_14003b310(&local_110,pppuVar13,&local_198);
            local_7b = SUB81(local_98,0);
            if ((int)pppuVar13 != 0) {
              *param_1 = 0x8000000000000007;
              param_1[1] = 0x8000000000000000;
              param_1[2] = uVar7;
              *(int *)(param_1 + 3) = (int)pppuVar13;
              local_78 = 1;
              local_79 = 1;
              local_7a = 1;
              local_7c = 1;
              local_7d = 0;
              uVar7 = FUN_140075e70(&local_108);
              goto LAB_1400105ed;
            }
            local_78 = 1;
            local_79 = 1;
            local_7a = 1;
            local_7c = 1;
            local_7d = 0;
            FUN_140075e70(&local_108);
          }
          if (SBORROW8(0,param_5[0x19])) {
            local_b8 = (undefined8 **)CONCAT44(local_b8._4_4_,1);
            if (SBORROW8(0,param_5[0x1c])) {
              uVar7 = 0;
              local_88 = (undefined8 **)CONCAT44(local_88._4_4_,1);
            }
            else {
              local_268 = param_5[0x1e];
              local_278 = param_5[0x1c];
              lStack_270 = param_5[0x1d];
              local_78 = 1;
              local_79 = 0;
              local_7a = 1;
              local_7b = SUB81(local_98,0);
              local_7c = 1;
              local_7d = 0;
              local_188 = (undefined8 **)FUN_140076930(&local_278);
              plVar8 = &local_188;
              uVar7 = FUN_14003afa0(&local_110,plVar8);
              local_7b = SUB81(local_98,0);
              if ((int)plVar8 != 0) {
                *param_1 = 0x8000000000000007;
                param_1[1] = 0x8000000000000000;
                param_1[2] = uVar7;
                *(int *)(param_1 + 3) = (int)plVar8;
                local_78 = 1;
                local_79 = 0;
                local_7a = 1;
                local_7c = 1;
                local_7d = 0;
                uVar7 = FUN_140076790(&local_188);
                uVar21 = CONCAT71(uVar9,1);
                local_88 = (undefined8 **)((ulonglong)local_88 & 0xffffffff00000000);
                uVar9 = (undefined7)((ulonglong)uVar7 >> 8);
                local_b8 = (undefined8 **)CONCAT44(local_b8._4_4_,(int)CONCAT71(uVar9,1));
                local_d0 = (longlong *)CONCAT44(local_d0._4_4_,(int)CONCAT71(uVar9,1));
                uVar26 = 0;
                goto LAB_14001060b;
              }
              local_78 = 1;
              local_79 = 0;
              local_7a = 1;
              local_7c = 1;
              local_7d = 0;
              uVar7 = FUN_140076790(&local_188);
              local_88 = (undefined8 **)((ulonglong)local_88 & 0xffffffff00000000);
            }
            local_d0 = (longlong *)
                       CONCAT44(local_d0._4_4_,(int)CONCAT71((int7)((ulonglong)uVar7 >> 8),1));
LAB_140010b98:
            local_78 = 1;
            local_79 = SUB81(local_88,0);
            local_7a = SUB81(local_b8,0);
            local_7b = SUB81(local_98,0);
            local_7c = SUB81(local_d0,0);
            local_7d = 0;
            FUN_140015a50(local_b0,param_7);
            uVar11 = (uint)*(byte *)(param_5 + 0x40);
            local_78 = 1;
            local_79 = SUB81(local_88,0);
            local_7a = SUB81(local_b8,0);
            local_7b = SUB81(local_98,0);
            local_7c = SUB81(local_d0,0);
            local_7d = 0;
            uVar7 = FUN_140057470(param_7,*(byte *)(param_5 + 0x40));
            if (uVar11 == 0) {
              plVar8 = param_5;
              if (*(char *)((longlong)param_5 + 0x20e) != '\0') {
                local_78 = 1;
                local_79 = SUB81(local_88,0);
                local_7a = SUB81(local_b8,0);
                local_7b = SUB81(local_98,0);
                local_7c = SUB81(local_d0,0);
                local_7d = 0;
                iVar3 = 0;
                local_188 = (undefined8 **)FUN_140057500(param_7);
                ppuStack_180 = (undefined8 **)CONCAT44(ppuStack_180._4_4_,iVar3);
                plVar8 = (longlong *)((ulonglong)local_188 & 0xffffffffffffff00);
                if (local_188 != (undefined8 **)0x0 && iVar3 != 0) {
                  local_78 = 1;
                  local_79 = SUB81(local_88,0);
                  local_7a = SUB81(local_b8,0);
                  local_7b = SUB81(local_98,0);
                  local_7c = SUB81(local_d0,0);
                  local_7d = 0;
                  plVar8 = (longlong *)FUN_140075e70(&local_188);
                }
              }
              local_b0 = (longlong *)
                         CONCAT44(local_b0._4_4_,(int)CONCAT71((int7)((ulonglong)plVar8 >> 8),1));
              if ((*(char *)((longlong)param_8 + 0x5b) == '\0') || (SBORROW8(0,param_8[3]))) {
LAB_140010dfd:
                param_1[1] = local_110;
                *param_1 = 0x8000000000000013;
                local_71 = SUB81(local_b0,0);
                local_72 = SUB81(local_88,0);
                local_73 = SUB81(local_b8,0);
                local_74 = SUB81(local_98,0);
                local_75 = SUB81(local_d0,0);
                local_76 = 0;
                local_77 = 0;
                FUN_140040a10((longlong *)&local_218);
                FUN_140005260(param_8);
                if (((byte)local_b0 & !SBORROW8(0,param_8[3])) != 0) {
                  FUN_140005010(param_8 + 3);
                }
                if (param_8[10] != 0) {
                  FUN_140075e70(param_8 + 10);
                }
                local_99 = SUB81(local_88,0);
                local_9a = SUB81(local_b8,0);
                local_9b = SUB81(local_98,0);
                local_9c = SUB81(local_d0,0);
                local_9d = 0;
                FUN_140005260(param_8 + 7);
                FUN_140005260(local_190);
                if (((byte)local_b8 & (int)param_5[7] != 3) != 0) {
                  FUN_1400072f0((longlong)(param_5 + 7));
                }
                if (((byte)local_88 & !SBORROW8(0,param_5[0x1c])) != 0) {
                  FUN_140005010(param_5 + 0x1c);
                }
                FUN_1400407f0((longlong *)local_228);
                FUN_140005060((LPVOID)param_5[0x2e],(undefined8 *)param_5[0x2f]);
                FUN_140005060((LPVOID)param_5[0x30],(undefined8 *)param_5[0x31]);
                FUN_140005060((LPVOID)param_5[0x32],(undefined8 *)param_5[0x33]);
                FUN_140005060((LPVOID)param_5[0x34],(undefined8 *)param_5[0x35]);
                plVar8 = (longlong *)*local_220;
                if ((plVar8 != (longlong *)0x0) && (*plVar8 = *plVar8 + -1, *plVar8 == 0)) {
                  FUN_140048080(local_220);
                }
                FUN_140005060((LPVOID)param_5[0x38],(undefined8 *)param_5[0x39]);
                FUN_140005060((LPVOID)param_5[0x3a],(undefined8 *)param_5[0x3b]);
                FUN_140005060((LPVOID)param_5[0x3c],(undefined8 *)param_5[0x3d]);
                FUN_140005100(param_5);
                local_ba = SUB81(local_98,0);
                FUN_140005060((LPVOID)param_5[0x3e],(undefined8 *)param_5[0x3f]);
                if ((char)local_98 == '\0') {
                  return;
                }
                FUN_140005010(local_1e0);
                return;
              }
              local_108 = (undefined8 **)param_8[3];
              ppuStack_100 = (undefined8 **)param_8[4];
              local_f8 = (undefined8 **)param_8[5];
              ppuStack_f0 = (undefined8 **)param_8[6];
              FUN_140015430(&local_188,local_110,(longlong)&local_108);
              local_79 = SUB81(local_88,0);
              local_7a = SUB81(local_b8,0);
              local_7b = SUB81(local_98,0);
              local_7c = SUB81(local_d0,0);
              if (local_188 == (undefined8 **)0x8000000000000013) {
                local_78 = 0;
                local_7d = 0;
                FUN_140005010((longlong *)&local_108);
                local_b0 = (longlong *)((ulonglong)local_b0 & 0xffffffff00000000);
                goto LAB_140010dfd;
              }
              param_1[4] = local_168;
              param_1[5] = ppuStack_160;
              param_1[2] = local_178;
              param_1[3] = uStack_170;
              *param_1 = local_188;
              param_1[1] = ppuStack_180;
              local_78 = 0;
              local_7d = 0;
              FUN_140005010((longlong *)&local_108);
              uVar21 = 0;
              uVar26 = 0;
            }
            else {
              *param_1 = 0x8000000000000007;
              param_1[1] = 0x8000000000000000;
              param_1[2] = uVar7;
              *(uint *)(param_1 + 3) = uVar11;
              uVar21 = CONCAT71(uVar9,1);
              uVar26 = 0;
            }
          }
          else {
            local_1c8 = (undefined8 **)param_5[0x1b];
            local_1d8 = (undefined8 **)param_5[0x19];
            ppuStack_1d0 = (undefined8 **)param_5[0x1a];
            local_8b = 1;
            local_8c = 1;
            FUN_140001000(&local_188,(longlong)ppuStack_1d0,(longlong)local_1c8);
            ppuVar17 = ppuStack_180;
            ppuVar25 = local_188;
            if (local_188 != (undefined8 **)0x0) {
              local_8b = 1;
              local_8c = 1;
              uVar7 = FUN_140022590((longlong *)&local_218,(uint *)local_188,(ulonglong)ppuStack_180
                                   );
              if ((char)uVar7 != '\0') {
                local_8b = 1;
                local_8c = 1;
                FUN_140048a30((ulonglong *)&local_108,(ulonglong)ppuStack_1d0,(ulonglong)local_1c8,
                              (ulonglong)local_b8,local_88,(ulonglong)ppuVar25,
                              (undefined1 *)ppuVar17);
                FUN_140005010((longlong *)&local_1d8);
                local_1c8 = local_f8;
                local_1d8 = local_108;
                ppuStack_1d0 = ppuStack_100;
              }
            }
            if ((int)param_5[7] == 3) {
              local_178 = local_1c8;
              local_188 = local_1d8;
              ppuStack_180 = ppuStack_1d0;
              local_8b = 0;
              local_8c = 1;
              local_108 = (undefined8 **)FUN_140076930(&local_188);
              pppuVar13 = &local_108;
              uVar7 = FUN_14003b770(&local_110,(longlong *)pppuVar13);
              if ((int)pppuVar13 == 0) {
                local_8b = 0;
                local_8c = 1;
                uVar7 = FUN_140076790(&local_108);
                uVar7 = CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
                local_b8 = (undefined8 **)CONCAT44(local_b8._4_4_,(int)uVar7);
                goto LAB_140010b86;
              }
              *param_1 = 0x8000000000000007;
              param_1[1] = 0x8000000000000000;
              param_1[2] = uVar7;
              *(int *)(param_1 + 3) = (int)pppuVar13;
              local_8b = 0;
              local_8c = 1;
              uVar7 = FUN_140076790(&local_108);
              uVar7 = CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
              local_b8 = (undefined8 **)CONCAT44(local_b8._4_4_,(int)uVar7);
            }
            else {
              local_288 = param_5[0x11];
              lStack_280 = param_5[0x12];
              local_298 = param_5[0xf];
              lStack_290 = param_5[0x10];
              local_2d8 = param_5[7];
              lStack_2d0 = param_5[8];
              local_2c8 = param_5[9];
              lStack_2c0 = param_5[10];
              local_2b8 = param_5[0xb];
              lStack_2b0 = param_5[0xc];
              local_2a8 = param_5[0xd];
              lStack_2a0 = param_5[0xe];
              local_8b = 1;
              local_8c = 0;
              FUN_140015b00(&local_188,local_110,(undefined ***)*param_6,(byte *)ppuStack_1d0,
                            (undefined **)local_1c8,(longlong)&local_2d8);
              local_7b = SUB81(local_98,0);
              if (local_188 == (undefined8 **)0x8000000000000013) {
                local_78 = 1;
                local_79 = 1;
                local_7a = 0;
                local_7c = 0;
                local_7d = 0;
                uVar7 = FUN_140005010((longlong *)&local_1d8);
                local_b8 = (undefined8 **)((ulonglong)local_b8 & 0xffffffff00000000);
LAB_140010b86:
                local_88 = (undefined8 **)
                           CONCAT44(local_88._4_4_,(int)CONCAT71((int7)((ulonglong)uVar7 >> 8),1));
                local_d0 = (longlong *)((ulonglong)local_d0._4_4_ << 0x20);
                goto LAB_140010b98;
              }
              param_1[4] = local_168;
              param_1[5] = ppuStack_160;
              param_1[2] = local_178;
              param_1[3] = uStack_170;
              *param_1 = local_188;
              param_1[1] = ppuStack_180;
              local_78 = 1;
              local_79 = 1;
              local_7a = 0;
              local_7c = 0;
              local_7d = 0;
              uVar7 = FUN_140005010((longlong *)&local_1d8);
              local_b8 = (undefined8 **)((ulonglong)local_b8 & 0xffffffff00000000);
            }
            uVar21 = CONCAT71(uVar9,1);
            local_d0 = (longlong *)((ulonglong)local_d0._4_4_ << 0x20);
            local_88 = (undefined8 **)
                       CONCAT44(local_88._4_4_,(int)CONCAT71((int7)((ulonglong)uVar7 >> 8),1));
            uVar26 = 0;
          }
        }
        else {
          local_78 = 1;
          local_79 = 1;
          local_7a = 1;
          local_7b = SUB81(local_98,0);
          local_7c = 1;
          local_7d = 0;
          local_188 = (undefined8 **)FUN_14004aa40(1,&DAT_1400a0e30);
          puVar5 = &local_188;
          uVar7 = FUN_14003b310(&local_110,puVar5,&local_198);
          local_7b = SUB81(local_98,0);
          if ((int)puVar5 == 0) {
            local_78 = 1;
            local_79 = 1;
            local_7a = 1;
            local_7c = 1;
            local_7d = 0;
            FUN_140075e70(&local_188);
            goto LAB_1400104dc;
          }
          *param_1 = 0x8000000000000007;
          param_1[1] = 0x8000000000000000;
          param_1[2] = uVar7;
          *(int *)(param_1 + 3) = (int)puVar5;
          local_78 = 1;
          local_79 = 1;
          local_7a = 1;
          local_7c = 1;
          local_7d = 0;
          uVar7 = FUN_140075e70(&local_188);
LAB_1400105ed:
          uVar21 = CONCAT71(uVar9,1);
          uVar26 = 0;
          uVar9 = (undefined7)((ulonglong)uVar7 >> 8);
          local_88 = (undefined8 **)CONCAT44(local_88._4_4_,(int)CONCAT71(uVar9,1));
          local_b8 = (undefined8 **)CONCAT44(local_b8._4_4_,(int)CONCAT71(uVar9,1));
          local_d0 = (longlong *)CONCAT44(local_d0._4_4_,(int)CONCAT71(uVar9,1));
        }
      }
      else {
        local_238 = (undefined8 **)local_1e0[2];
        local_248 = (undefined8 **)*local_1e0;
        ppuStack_240 = (undefined8 **)local_1e0[1];
        local_80 = 1;
        ppuVar25 = local_228;
        FUN_140023540(&local_188,local_228);
        ppuVar17 = local_110;
        local_e8 = local_168;
        local_f8 = local_178;
        ppuStack_f0 = uStack_170;
        local_108 = local_188;
        ppuStack_100 = ppuStack_180;
        while( true ) {
          local_80 = 1;
          lVar6 = FUN_140024330((longlong *)&local_108);
          if (lVar6 == 0) break;
          local_80 = 1;
          FUN_140048e40(&local_188,local_b8,local_88,*(undefined8 *)(lVar6 + 8),
                        *(undefined8 *)(lVar6 + 0x10));
          local_1a8 = FUN_140016e60;
          local_1b0 = &local_188;
          FUN_14008dac0((ulonglong *)&local_1d8,(ushort *)&DAT_1400a1148,(ulonglong)&local_1b0);
          local_1e8 = FUN_140076930((longlong *)&local_1d8);
          local_1a0 = (ulonglong *)0x0;
          iVar12 = 0x400a0a60;
          iVar3 = (*(code *)**ppuVar17)(ppuVar17);
          if (iVar3 < 0) {
            local_1b0 = (ulonglong *)FUN_140076be0();
LAB_14000fde1:
            local_1a8 = (code *)CONCAT44(local_1a8._4_4_,iVar12);
            if (iVar12 == 0) goto LAB_14000fe14;
            ppuVar25 = &local_1e8;
            uVar7 = FUN_14003b610(&local_110,(longlong *)ppuVar25,0);
            if ((int)ppuVar25 != 0) goto LAB_140010386;
          }
          else {
            if (local_1a0 == (ulonglong *)0x0) {
              local_1b0 = (ulonglong *)FUN_140076be0();
              goto LAB_14000fde1;
            }
            local_1b0 = local_1a0;
            local_1a8 = (code *)((ulonglong)local_1a8 & 0xffffffff00000000);
LAB_14000fe14:
            ppuVar25 = &local_1e8;
            local_1a0 = local_1b0;
            uVar7 = FUN_14003ae60(&local_1a0,(longlong *)ppuVar25,0,0xffffffff);
            if ((int)ppuVar25 != 0) {
              FUN_140075e70(&local_1a0);
LAB_140010386:
              iVar3 = (int)ppuVar25;
              FUN_140076790(&local_1e8);
              FUN_140024320();
              FUN_140037f00(&local_188);
              if (((int)local_1a8 != 0) && (local_1b0 != (ulonglong *)0x0)) {
                local_80 = 1;
                FUN_140075e70(&local_1b0);
              }
              FUN_140024320();
              local_78 = 1;
              local_79 = 1;
              local_7a = 1;
              local_7b = 0;
              local_7c = 1;
              local_7d = 1;
              FUN_140037f00((longlong *)&local_248);
              goto LAB_14001040c;
            }
            FUN_140075e70(&local_1a0);
          }
          FUN_140076790(&local_1e8);
          FUN_140024320();
          FUN_140037f00(&local_188);
          if (((int)local_1a8 != 0) && (local_1b0 != (ulonglong *)0x0)) {
            local_80 = 1;
            FUN_140075e70(&local_1b0);
          }
        }
        local_80 = 1;
        local_1a0 = (ulonglong *)FUN_140075e90(param_6);
        local_d2 = 1;
        lVar6 = FUN_14003ff80(&PTR_FUN_1400a1118);
        local_108 = (undefined8 **)*local_228;
        ppuStack_100 = (undefined8 **)local_228[1];
        local_f8 = (undefined8 **)local_228[2];
        ppuStack_f0 = (undefined8 **)local_228[3];
        local_e8 = (undefined8 **)local_228[4];
        puStack_e0 = local_228[5];
        *local_228 = (undefined8 *)&UNK_1400a09f0;
        local_228[1] = (undefined8 *)0x0;
        local_228[2] = (undefined8 *)0x0;
        local_228[3] = (undefined8 *)0x0;
        param_5[0x29] = lVar6;
        param_5[0x2a] = (longlong)ppuVar25;
        local_8a = 1;
        local_188 = (undefined8 **)FUN_140082850();
        local_128 = (longlong)local_188[2];
        LOCK();
        *local_188 = (undefined8 *)((longlong)*local_188 + -1);
        UNLOCK();
        if (*local_188 == (undefined8 *)0x0) {
          local_8a = 1;
          FUN_140085b70(&local_188);
        }
        local_150 = local_e8;
        puStack_148 = puStack_e0;
        ppuStack_160 = local_f8;
        ppuStack_158 = ppuStack_f0;
        uStack_170 = local_108;
        local_168 = ppuStack_100;
        local_140 = (char *)local_b8;
        local_138 = (ulonglong)local_88;
        puStack_130 = local_1a0;
        local_188 = local_248;
        ppuStack_180 = ppuStack_240;
        local_178 = local_238;
        ppuStack_120 = param_3;
        FUN_140042870();
        puVar5 = thunk_FUN_140077870(0x70,8);
        if (puVar5 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_14009e670(8,0x70);
        }
        puVar5[0xc] = local_128;
        puVar5[0xd] = ppuStack_120;
        puVar5[10] = local_138;
        puVar5[0xb] = puStack_130;
        puVar5[8] = puStack_148;
        puVar5[9] = local_140;
        puVar5[6] = ppuStack_158;
        puVar5[7] = local_150;
        puVar5[4] = local_168;
        puVar5[5] = ppuStack_160;
        puVar5[2] = local_178;
        puVar5[3] = uStack_170;
        *puVar5 = local_188;
        puVar5[1] = ppuStack_180;
        local_8a = 0;
        local_1b0 = (ulonglong *)FUN_14004b130(puVar5,&PTR_FUN_1400a1120);
        ppuVar15 = &local_1b0;
        uVar7 = FUN_14003b490(&local_110,ppuVar15,&local_198);
        iVar3 = (int)ppuVar15;
        if (iVar3 == 0) {
          local_8a = 0;
          FUN_140075e70(&local_1b0);
          local_8a = 0;
          FUN_140046770(param_3);
          local_98 = (undefined8 **)((ulonglong)local_98 & 0xffffffff00000000);
          goto LAB_1400100c2;
        }
        local_8a = 0;
        FUN_140075e70(&local_1b0);
LAB_14001040c:
        *param_1 = 0x8000000000000007;
        param_1[1] = 0x8000000000000000;
        param_1[2] = uVar7;
        *(int *)(param_1 + 3) = iVar3;
        uVar21 = CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
        local_98 = (undefined8 **)((ulonglong)local_98 & 0xffffffff00000000);
        local_88 = (undefined8 **)CONCAT44(local_88._4_4_,1);
        local_b8 = (undefined8 **)CONCAT44(local_b8._4_4_,1);
        local_d0 = (longlong *)CONCAT44(local_d0._4_4_,1);
        uVar26 = (undefined4)CONCAT71(uVar27,1);
      }
LAB_14001060b:
      local_71 = (undefined1)uVar21;
      local_72 = SUB81(local_88,0);
      local_73 = SUB81(local_b8,0);
      local_74 = SUB81(local_98,0);
      local_75 = SUB81(local_d0,0);
      local_76 = (undefined1)uVar26;
      local_77 = 1;
      FUN_140040a10((longlong *)&local_218);
      uVar23 = (undefined4)local_d0;
      uVar16 = local_b8._0_4_;
      uVar19 = local_88._0_4_;
      uVar18 = local_98._0_4_;
    }
    else {
      local_188 = (undefined8 **)0x0;
      uVar11 = 0x400a0a50;
      iVar3 = (*(code *)**ppuVar25)(ppuVar25,&DAT_1400a0a50,&local_188);
      if ((iVar3 < 0) || (ppuVar25 = local_188, local_188 == (undefined8 **)0x0)) {
        local_71 = 1;
        local_72 = 1;
        local_73 = 1;
        local_74 = 1;
        local_75 = 1;
        local_76 = 1;
        local_77 = 1;
        ppuVar25 = (undefined8 **)FUN_140076be0();
        unaff_R12 = (undefined8 **)(ulonglong)uVar11;
        if (uVar11 == 0) goto LAB_14000dc4f;
      }
      else {
LAB_14000dc4f:
        local_218 = ppuVar25;
        FUN_1400578a0(&local_188,&local_218);
        ppuVar25 = local_188;
        unaff_R12 = (undefined8 **)((ulonglong)ppuStack_180 & 0xffffffff);
        if ((int)ppuStack_180 == 0) {
          local_108 = local_188;
          uVar11 = 2 - bVar1;
          ppuVar25 = (undefined8 **)FUN_1400570e0(&local_108);
          unaff_R12 = (undefined8 **)(ulonglong)uVar11;
          FUN_140075e70(&local_108);
          local_71 = 1;
          local_72 = 1;
          local_73 = 1;
          local_74 = 1;
          local_75 = 1;
          local_76 = 1;
          local_77 = 1;
          FUN_140075e70(&local_218);
          if (uVar11 == 0) goto LAB_14000daed;
        }
        else {
          local_71 = 1;
          local_72 = 1;
          local_73 = 1;
          local_74 = 1;
          local_75 = 1;
          local_76 = 1;
          local_77 = 1;
          FUN_140075e70(&local_218);
        }
      }
      local_188 = (undefined8 **)0x8000000000000007;
      ppuStack_180 = (undefined8 **)0x8000000000000000;
      iVar3 = (int)unaff_R12;
      uStack_170 = (undefined8 **)CONCAT44(uStack_170._4_4_,iVar3);
      local_178 = ppuVar25;
      if (iVar3 == -0x7fffbffe) {
        ppuStack_100 = (undefined8 **)CONCAT44(ppuStack_100._4_4_,0x80004002);
        local_108 = ppuVar25;
        if ((ppuVar25 == (undefined8 **)0x0) ||
           (FUN_140075e70(&local_108), local_188 == (undefined8 **)0x8000000000000007)) {
          if (!SBORROW8(0,(longlong)ppuStack_180)) {
            local_71 = 1;
            local_72 = 1;
            local_73 = 1;
            local_74 = 1;
            local_75 = 1;
            local_76 = 1;
            local_77 = 1;
            FUN_1400068c0((ulonglong *)&ppuStack_180);
          }
        }
        else {
          local_71 = 1;
          local_72 = 1;
          local_73 = 1;
          local_74 = 1;
          local_75 = 1;
          local_76 = 1;
          local_77 = 1;
          FUN_140006c10(&local_188);
        }
        goto LAB_14000daed;
      }
      param_1[4] = local_168;
      param_1[5] = ppuStack_160;
      param_1[2] = ppuVar25;
      *(int *)(param_1 + 3) = iVar3;
      *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_170._4_4_;
      *param_1 = 0x8000000000000007;
      param_1[1] = 0x8000000000000000;
LAB_14000e286:
      uVar21 = CONCAT71((int7)((ulonglong)unaff_R12 >> 8),1);
      uVar26 = (undefined4)CONCAT71(uVar27,1);
      uVar23 = (int)CONCAT71((int7)((ulonglong)ppuVar25 >> 8),1);
      uVar16 = (int)CONCAT71((int7)((ulonglong)ppuVar17 >> 8),1);
      uVar19 = (int)CONCAT71(uVar20,1);
      uVar18 = (int)CONCAT71(uVar9,1);
    }
    local_bb = (undefined1)uVar21;
    local_bc = (undefined1)uVar19;
    local_bd = (undefined1)uVar16;
    local_be = (undefined1)uVar18;
    local_bf = (undefined1)uVar23;
    local_c0 = (undefined1)uVar26;
    FUN_140075e70(&local_110);
    if (!SBORROW8(0,*param_8)) {
      local_190 = (longlong *)CONCAT44(local_190._4_4_,(int)uVar21);
      local_b0 = (longlong *)CONCAT44(local_b0._4_4_,uVar26);
      local_d0 = (longlong *)CONCAT44(local_d0._4_4_,uVar23);
      local_b8 = (undefined8 **)CONCAT44(local_b8._4_4_,uVar16);
      local_88 = (undefined8 **)CONCAT44(local_88._4_4_,uVar19);
      local_98 = (undefined8 **)CONCAT44(local_98._4_4_,uVar18);
      FUN_140024320();
      uVar21 = (ulonglong)local_190 & 0xffffffff;
      local_9e = SUB81(local_190,0);
      uVar19 = local_88._0_4_;
      local_9f = SUB81(local_88,0);
      uVar16 = local_b8._0_4_;
      local_a0 = SUB81(local_b8,0);
      uVar18 = local_98._0_4_;
      local_a1 = SUB81(local_98,0);
      uVar23 = (undefined4)local_d0;
      local_a2 = SUB81(local_d0,0);
      uVar26 = local_b0._0_4_;
      local_a3 = SUB81(local_b0,0);
      FUN_140037f00(param_8);
    }
    if ((!SBORROW8(0,param_8[3]) & (byte)uVar21) == 0) goto LAB_14000e404;
  }
  else {
    *param_1 = 0x8000000000000007;
    param_1[1] = 0x8000000000000000;
    param_1[2] = local_188;
    *(int *)(param_1 + 3) = (int)ppuStack_180;
    if (!SBORROW8(0,*param_8)) {
      FUN_140024320();
      local_9e = 1;
      local_9f = 1;
      local_a0 = 1;
      local_a1 = 1;
      local_a2 = 1;
      local_a3 = 1;
      FUN_140037f00(param_8);
    }
    uVar19 = (undefined4)CONCAT71(uVar20,1);
    uVar16 = (undefined4)CONCAT71((int7)(param_2 >> 8),1);
    uVar18 = (undefined4)CONCAT71(uVar9,1);
    uVar23 = (undefined4)CONCAT71((int7)((ulonglong)unaff_R14 >> 8),1);
    uVar26 = (undefined4)CONCAT71(uVar27,1);
    if (SBORROW8(0,param_8[3])) goto LAB_14000e404;
  }
  local_b0 = (longlong *)CONCAT44(local_b0._4_4_,uVar26);
  local_d0 = (longlong *)CONCAT44(local_d0._4_4_,uVar23);
  local_b8 = (undefined8 **)CONCAT44(local_b8._4_4_,uVar16);
  local_88 = (undefined8 **)CONCAT44(local_88._4_4_,uVar19);
  local_98 = (undefined8 **)CONCAT44(local_98._4_4_,uVar18);
  local_190 = param_8 + 3;
  FUN_140024320();
  uVar19 = local_88._0_4_;
  local_a4 = SUB81(local_88,0);
  uVar16 = local_b8._0_4_;
  local_a5 = SUB81(local_b8,0);
  uVar18 = local_98._0_4_;
  local_a6 = SUB81(local_98,0);
  uVar23 = (undefined4)local_d0;
  local_a7 = SUB81(local_d0,0);
  uVar26 = local_b0._0_4_;
  local_a8 = SUB81(local_b0,0);
  FUN_140037f00(local_190);
LAB_14000e404:
  if (param_8[10] != 0) {
    local_111 = (undefined1)uVar19;
    local_112 = (undefined1)uVar16;
    local_113 = (undefined1)uVar18;
    local_114 = (undefined1)uVar23;
    local_115 = (undefined1)uVar26;
    FUN_140075e70(param_8 + 10);
  }
  local_b0 = (longlong *)CONCAT44(local_b0._4_4_,uVar26);
  local_d0 = (longlong *)CONCAT44(local_d0._4_4_,uVar23);
  local_b8 = (undefined8 **)CONCAT44(local_b8._4_4_,uVar16);
  local_88 = (undefined8 **)CONCAT44(local_88._4_4_,uVar19);
  local_98 = (undefined8 **)CONCAT44(local_98._4_4_,uVar18);
  if (!SBORROW8(0,param_8[7])) {
    local_190 = param_8 + 7;
    FUN_140024320();
    local_99 = SUB81(local_88,0);
    local_9a = SUB81(local_b8,0);
    local_9b = SUB81(local_98,0);
    local_9c = SUB81(local_d0,0);
    local_9d = SUB81(local_b0,0);
    FUN_140037f00(local_190);
  }
  if (!SBORROW8(0,param_5[0x16])) {
    local_190 = param_5 + 0x16;
    FUN_140024320();
    FUN_140037f00(local_190);
  }
  if ((!SBORROW8(0,param_5[0x19])) && ((char)local_d0 != '\0')) {
    local_d0 = param_5 + 0x19;
    FUN_140024320();
    FUN_140037f00(local_d0);
  }
  if (((int)param_5[7] != 3) && ((byte)local_b8 != '\0')) {
    FUN_1400072f0((longlong)(param_5 + 7));
  }
  if ((!SBORROW8(0,param_5[0x1c])) && ((byte)local_88 != '\0')) {
    local_88 = (undefined8 **)(param_5 + 0x1c);
    FUN_140024320();
    FUN_140037f00((longlong *)local_88);
  }
  if ((byte)local_b0 != '\0') {
    local_b0 = param_5 + 0x13;
    FUN_14002b230((longlong)local_b0);
    FUN_140037e40(local_b0);
  }
  FUN_1400407f0(param_5 + 0x25);
  local_b0 = (longlong *)param_5[0x2e];
  if (local_b0 != (LPVOID)0x0) {
    local_88 = (undefined8 **)param_5[0x2f];
    if ((code *)*local_88 != (code *)0x0) {
      (*(code *)*local_88)(local_b0);
    }
    if (local_88[1] != (undefined8 *)0x0) {
      thunk_FUN_1400778d0(local_b0,local_88[1],(ulonglong)local_88[2]);
    }
  }
  local_b0 = (longlong *)param_5[0x30];
  if (local_b0 != (LPVOID)0x0) {
    local_88 = (undefined8 **)param_5[0x31];
    if ((code *)*local_88 != (code *)0x0) {
      (*(code *)*local_88)(local_b0);
    }
    if (local_88[1] != (undefined8 *)0x0) {
      thunk_FUN_1400778d0(local_b0,local_88[1],(ulonglong)local_88[2]);
    }
  }
  local_b0 = (longlong *)param_5[0x32];
  if (local_b0 != (LPVOID)0x0) {
    local_88 = (undefined8 **)param_5[0x33];
    if ((code *)*local_88 != (code *)0x0) {
      (*(code *)*local_88)(local_b0);
    }
    if (local_88[1] != (undefined8 *)0x0) {
      thunk_FUN_1400778d0(local_b0,local_88[1],(ulonglong)local_88[2]);
    }
  }
  local_b0 = (longlong *)param_5[0x34];
  if (local_b0 != (LPVOID)0x0) {
    local_88 = (undefined8 **)param_5[0x35];
    if ((code *)*local_88 != (code *)0x0) {
      (*(code *)*local_88)(local_b0);
    }
    if (local_88[1] != (undefined8 *)0x0) {
      thunk_FUN_1400778d0(local_b0,local_88[1],(ulonglong)local_88[2]);
    }
  }
  plVar8 = (longlong *)param_5[0x36];
  if ((plVar8 != (longlong *)0x0) && (*plVar8 = *plVar8 + -1, *plVar8 == 0)) {
    FUN_140048080(param_5 + 0x36);
  }
  local_b0 = (longlong *)param_5[0x38];
  if (local_b0 != (LPVOID)0x0) {
    local_88 = (undefined8 **)param_5[0x39];
    if ((code *)*local_88 != (code *)0x0) {
      (*(code *)*local_88)(local_b0);
    }
    if (local_88[1] != (undefined8 *)0x0) {
      thunk_FUN_1400778d0(local_b0,local_88[1],(ulonglong)local_88[2]);
    }
  }
  local_b0 = (longlong *)param_5[0x3a];
  if (local_b0 != (LPVOID)0x0) {
    local_88 = (undefined8 **)param_5[0x3b];
    if ((code *)*local_88 != (code *)0x0) {
      (*(code *)*local_88)(local_b0);
    }
    if (local_88[1] != (undefined8 *)0x0) {
      thunk_FUN_1400778d0(local_b0,local_88[1],(ulonglong)local_88[2]);
    }
  }
  local_b0 = (longlong *)param_5[0x3c];
  if (local_b0 != (LPVOID)0x0) {
    local_88 = (undefined8 **)param_5[0x3d];
    if ((code *)*local_88 != (code *)0x0) {
      (*(code *)*local_88)(local_b0);
    }
    if (local_88[1] != (undefined8 *)0x0) {
      thunk_FUN_1400778d0(local_b0,local_88[1],(ulonglong)local_88[2]);
    }
  }
  FUN_140005100(param_5);
  local_b0 = (longlong *)param_5[0x3e];
  if (local_b0 != (LPVOID)0x0) {
    local_88 = (undefined8 **)param_5[0x3f];
    if ((code *)*local_88 != (code *)0x0) {
      (*(code *)*local_88)(local_b0);
    }
    if (local_88[1] != (undefined8 *)0x0) {
      thunk_FUN_1400778d0(local_b0,local_88[1],(ulonglong)local_88[2]);
    }
  }
  if ((char)local_98 != '\0') {
    FUN_140024320();
    FUN_140037f00(local_1e0);
  }
  return;
}


