// FUN_14000ac70 @ 14000ac70 size=3510
// matched: GETa Display implementation returned an error unexpectedly/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\alloc\src\string.rs

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Type propagation algorithm not settling */
/* matched: GETa Display implementation returned an error
   unexpectedly/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\alloc\src\string.rs */

longlong ******* FUN_14000ac70(longlong param_1,longlong param_2,longlong ******param_3)

{
  undefined8 uVar1;
  longlong ***********ppppppppppplVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong ************pppppppppppplVar8;
  byte *pbVar9;
  longlong ************pppppppppppplVar10;
  byte *pbVar11;
  longlong ***********ppppppppppplVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  longlong ************unaff_RBX;
  byte bVar17;
  uint uVar18;
  ulonglong _Size;
  undefined8 local_9fc;
  undefined8 uStack_9f4;
  undefined4 local_9ec;
  longlong ************local_928;
  ulonglong local_920;
  ulonglong local_918;
  undefined8 *local_910;
  undefined4 local_908;
  undefined1 local_904 [212];
  undefined8 *local_830 [23];
  longlong ************local_774;
  longlong ***********ppppppppppplStack_76c;
  longlong ***********local_764;
  longlong ***********local_758;
  longlong ***********ppppppppppplStack_750;
  longlong ***********local_748;
  longlong ************pppppppppppplStack_740;
  longlong ***********local_738;
  longlong ***********ppppppppppplStack_730;
  undefined8 local_660;
  undefined8 local_658;
  longlong ************local_650;
  undefined **local_648;
  longlong ************local_358;
  longlong ***********ppppppppppplStack_350;
  ulonglong local_348;
  longlong ************local_278;
  longlong ***********ppppppppppplStack_270;
  longlong ***********local_268;
  longlong ************pppppppppppplStack_260;
  longlong ***********local_258;
  longlong ************local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  longlong ***********local_238;
  undefined8 uStack_230;
  ulonglong local_228;
  undefined8 *local_220;
  undefined4 local_218;
  undefined1 local_214 [188];
  ulonglong local_158;
  ulonglong local_150;
  longlong ************local_148;
  int local_140;
  undefined8 local_13c;
  undefined8 uStack_134;
  undefined4 local_12c;
  LPVOID local_128;
  longlong local_120;
  byte *local_118;
  ulonglong local_110;
  longlong local_108;
  void *local_100;
  undefined8 *local_f8;
  undefined8 *local_f0;
  undefined8 local_e8;
  void *local_e0;
  uint local_d4;
  longlong local_d0;
  longlong ***********local_c8;
  longlong ***********ppppppppppplStack_c0;
  longlong ***********local_b8;
  longlong ************local_b0;
  longlong ***********local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  int local_84;
  longlong ***********local_80;
  longlong ***********local_78;
  longlong ************local_70;
  longlong ***********local_68;
  undefined8 *local_60;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  char local_51;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  char local_4c;
  char local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_d0 = param_2;
  if (param_3 == (longlong ******)0x0) goto joined_r0x00014000aeac;
  local_51 = '\x01';
  local_68 = (longlong ***********)param_3;
  FUN_140057020((longlong *)&local_758,&local_68);
  unaff_RBX = (longlong ************)local_758;
  if ((int)ppppppppppplStack_750 == 0) {
    local_70 = (longlong ************)local_758;
    local_758 = (longlong ***********)0x0;
    local_4c = '\x01';
    iVar13 = (int)&local_758;
    unaff_RBX = (longlong ************)FUN_140056fc0(&local_70);
    if (iVar13 == 0) {
      local_4c = 1;
      FUN_14004ee80((undefined4 *)&local_108,local_758);
      puVar14 = (undefined8 *)(param_1 + 0x18);
      local_49 = 1;
      FUN_140023540(&local_758,puVar14);
      local_258 = local_738;
      local_268 = local_748;
      pppppppppppplStack_260 = pppppppppppplStack_740;
      local_278 = (longlong ************)local_758;
      ppppppppppplStack_270 = ppppppppppplStack_750;
      unaff_RBX = *(longlong *************)(param_1 + 0x48);
      uVar16 = *(ulonglong *)(param_1 + 0x50);
      do {
        puVar15 = puVar14;
        local_49 = 1;
        lVar6 = FUN_140024330((longlong *)&local_278);
        if (lVar6 == 0) {
          local_60 = (undefined8 *)CONCAT44(local_60._4_4_,1);
          goto LAB_14000ae59;
        }
        local_49 = 1;
        puVar14 = local_f8;
        uVar7 = FUN_140048990(local_100,(ulonglong)local_f8,unaff_RBX,uVar16,*(void **)(lVar6 + 8),
                              *(ulonglong *)(lVar6 + 0x10));
      } while ((char)uVar7 == '\0');
      local_f0 = *(undefined8 **)(lVar6 + 8);
      local_e8 = *(undefined8 *)(lVar6 + 0x10);
      local_60 = local_f8;
      local_49 = 1;
      FUN_14005d710(&local_358);
      local_128 = (LPVOID)0x0;
      local_4b = '\x01';
      iVar13 = (int)&local_128;
      pppppppppppplVar8 = (longlong ************)FUN_1400571a0(&local_70);
      if (iVar13 == 0) {
        local_4b = 1;
        FUN_14004ee80((undefined4 *)&local_120,local_128);
        memcpy(&local_758,&local_358,0xe0);
        local_4f = 0;
        FUN_140036980((longlong *)&local_238,(longlong *)&local_758,local_118,local_110);
        memcpy(&local_358,&local_238,0xe0);
        local_4f = 1;
        FUN_140057690((longlong *)&local_758,&local_70);
        pppppppppppplVar8 = (longlong ************)local_758;
        iVar13 = (int)ppppppppppplStack_750;
        if ((int)ppppppppppplStack_750 != 0) {
LAB_14000af9b:
          FUN_140024320();
          local_4b = '\x01';
          FUN_140037f00(&local_120);
          goto LAB_14000afba;
        }
        local_a8 = local_758;
        FUN_1400571d0((longlong *)&local_238,&local_a8);
        pppppppppppplVar8 = (longlong ************)local_238;
        if ((int)uStack_230 != 0) {
          local_4f = 1;
          FUN_140075e70(&local_a8);
          iVar13 = (int)uStack_230;
          goto LAB_14000af9b;
        }
        local_e0 = local_100;
        local_b0 = (longlong ************)local_238;
        local_4a = 1;
        FUN_140075e70(&local_a8);
        local_84 = 0;
        local_4a = 1;
        iVar13 = (int)&local_84;
        pppppppppppplVar10 = (longlong ************)FUN_140056f90(&local_b0);
        if (iVar13 == 0) {
          while (local_84 != 0) {
            local_78 = (longlong ***********)0x0;
            local_80 = (longlong ***********)0x0;
            local_4a = 1;
            iVar13 = (int)&local_78;
            pppppppppppplVar10 = (longlong ************)FUN_140056fc0(&local_b0);
            if (iVar13 != 0) goto LAB_14000b252;
            local_4a = 1;
            FUN_14004ee80((undefined4 *)&local_758,local_78);
            FUN_14004ee80((undefined4 *)&local_250,local_80);
            local_b8 = local_748;
            local_c8 = local_758;
            ppppppppppplStack_c0 = ppppppppppplStack_750;
            local_98 = local_240;
            local_a8 = (longlong ***********)local_250;
            uStack_a0 = uStack_248;
            memcpy(&local_758,&local_358,0xe0);
            local_57 = 0;
            FUN_140035590((longlong *)&local_238,(longlong *)&local_758,(longlong)&local_c8,
                          (longlong)&local_a8);
            memcpy(&local_358,&local_238,0xe0);
            local_57 = 1;
            iVar13 = (int)&local_84;
            pppppppppppplVar8 = (longlong ************)FUN_1400571a0(&local_b0);
            if (iVar13 != 0) {
              local_50 = 1;
              FUN_140005010((longlong *)&local_a8);
              local_4a = 1;
              pppppppppppplVar10 = (longlong ************)FUN_140005010((longlong *)&local_c8);
              goto LAB_14000b255;
            }
            FUN_140024320();
            local_50 = 1;
            FUN_140037f00((longlong *)&local_a8);
            FUN_140024320();
            local_4a = 1;
            FUN_140037f00((longlong *)&local_c8);
            pppppppppppplVar8 = (longlong ************)&local_358;
          }
          local_c8 = (longlong ***********)0x0;
          ppppppppppplStack_c0 = (longlong ***********)0x1;
          local_b8 = (longlong ***********)0x0;
          local_4d = 1;
          local_4e = 1;
          FUN_140057230((longlong *)&local_238,&local_70);
          ppppppppppplVar12 = local_238;
          if ((int)uStack_230 == 0) {
            local_78 = local_238;
            memset(&local_758,0,0x400);
            while( true ) {
              local_d4 = 0;
              local_a8 = (longlong ***********)0x0;
              iVar13 = 0x400a0a20;
              iVar5 = (*(code *)**ppppppppppplVar12)();
              if (iVar5 < 0) break;
              pppppppppppplVar8 = (longlong ************)local_a8;
              if (local_a8 == (longlong ***********)0x0) {
                pppppppppppplVar8 = (longlong ************)FUN_140076be0();
                goto LAB_14000b8a7;
              }
LAB_14000b8b5:
              iVar13 = (int)&local_758;
              local_80 = (longlong ***********)pppppppppppplVar8;
              iVar5 = FUN_140075e10(&local_80);
              if (iVar5 < 0) {
                pppppppppppplVar8 = (longlong ************)FUN_140076be0();
                FUN_140075e70(&local_80);
                goto LAB_14000b964;
              }
              _Size = (ulonglong)local_d4;
              if (_Size == 0) {
                FUN_140075e70(&local_80);
                FUN_140075e70(&local_78);
                if ((int)uStack_230 == 0) goto LAB_14000b491;
                goto LAB_14000b477;
              }
              if (0x400 < local_d4) {
                    /* WARNING: Subroutine does not return */
                FUN_14009e880(0,_Size,0x400,&PTR_s_C__actions_runner__work__temp_eg_1400a0fc0);
              }
              FUN_14002a0d0((ulonglong *)&local_c8,_Size);
              memcpy((void *)((longlong)ppppppppppplStack_c0 + (longlong)local_b8),&local_758,_Size)
              ;
              local_b8 = (longlong ***********)((longlong)local_b8 + _Size);
              FUN_140075e70(&local_80);
              ppppppppppplVar12 = local_78;
            }
            pppppppppppplVar8 = (longlong ************)FUN_140076be0();
LAB_14000b8a7:
            if (iVar13 == 0) goto LAB_14000b8b5;
LAB_14000b964:
            FUN_140075e70(&local_78);
            if ((int)uStack_230 != 0) {
              local_4d = 1;
              local_4e = 1;
              FUN_140005320((longlong *)&local_238);
            }
            local_4a = 1;
            pppppppppppplVar10 = (longlong ************)FUN_140005010((longlong *)&local_c8);
            goto LAB_14000b255;
          }
LAB_14000b477:
          local_4d = 1;
          local_4e = 1;
          FUN_140005320((longlong *)&local_238);
LAB_14000b491:
          local_4d = 1;
          local_4e = 1;
          FUN_140048c40((ulonglong *)&local_a8,(ulonglong)local_e0,(ulonglong)local_60,unaff_RBX,
                        uVar16,local_f0,local_e8);
          memcpy(&local_758,&local_358,0xe0);
          local_56 = 1;
          FUN_140035110((longlong *)&local_238,(longlong *)&local_758,(longlong)&local_a8);
          ppppppppppplVar2 = uStack_230;
          ppppppppppplVar12 = local_238;
          local_748 = local_b8;
          local_758 = local_c8;
          ppppppppppplStack_750 = ppppppppppplStack_c0;
          uVar18 = (uint)uStack_230._1_1_;
          if (local_238 != (longlong ***********)0x3) {
            local_e0 = (void *)((ulonglong)uStack_230 >> 0x10 & 0xffffffff);
            uVar16 = (ulonglong)uStack_230 >> 0x30;
            local_60 = (undefined8 *)local_228;
            local_f0 = local_220;
            local_e8 = CONCAT44(local_e8._4_4_,local_218);
            memcpy(local_830,local_214,0xbc);
            local_774 = (longlong ************)local_c8;
            ppppppppppplStack_76c = ppppppppppplStack_c0;
            local_764 = local_b8;
            memcpy(&local_9fc,local_830,0xd4);
            local_4d = 0;
            local_4e = 0;
            FUN_140005010((longlong *)&local_a8);
            local_4f = 0;
            FUN_140075e70(&local_b0);
            local_4b = '\0';
            FUN_140005010(&local_120);
            lVar6 = (uVar16 << 0x20) + (longlong)local_e0;
            memcpy(local_904,&local_9fc,0xd4);
            local_928 = (longlong ************)ppppppppppplVar12;
            local_918 = (ulonglong)local_60;
            local_910 = local_f0;
            local_908 = (undefined4)local_e8;
            local_54 = 1;
            local_55 = 1;
            local_920 = (ulonglong)ppppppppppplVar2 & 0xffff | lVar6 * 0x10000;
            pppppppppppplVar8 = (longlong ************)FUN_140075e90((undefined8 *)(param_1 + 0x58))
            ;
            local_52 = 1;
            local_53 = 1;
            local_358 = pppppppppppplVar8;
            FUN_140057290((longlong *)&local_238,&local_68);
            ppppppppppplStack_750 = local_68;
            pppppppppppplStack_740 = (longlong ************)local_238;
            local_738 = uStack_230;
            local_748 = *(longlong ************)(param_1 + 0x60);
            ppppppppppplStack_730 = *(longlong ************)(param_1 + 0x68);
            local_758 = (longlong ***********)pppppppppppplVar8;
            FUN_140042870();
            unaff_RBX = thunk_FUN_140077870(0x30,8);
            if (unaff_RBX == (longlong ************)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_14009e670(8,0x30);
            }
            unaff_RBX[4] = local_738;
            unaff_RBX[5] = ppppppppppplStack_730;
            unaff_RBX[2] = local_748;
            unaff_RBX[3] = (longlong ***********)pppppppppppplStack_740;
            *unaff_RBX = local_758;
            unaff_RBX[1] = ppppppppppplStack_750;
            uVar7 = *(undefined8 *)(param_1 + 8);
            uVar1 = *(undefined8 *)(param_1 + 0x10);
            memcpy(&local_758,&local_928,0xf8);
            local_648 = &PTR_FUN_1400a0cc0;
            local_52 = 0;
            local_53 = 0;
            local_660 = uVar7;
            local_658 = uVar1;
            local_650 = unaff_RBX;
            (**(code **)(puVar15[1] + 0x28))
                      (*puVar15,uVar7,uVar1,&local_758,unaff_RBX,&PTR_FUN_1400a0cc0);
            local_60 = (undefined8 *)((ulonglong)local_60 & 0xffffffff00000000);
LAB_14000ae59:
            FUN_140024320();
            cVar3 = (char)local_60;
            local_4c = cVar3;
            FUN_140037f00(&local_108);
            local_51 = cVar3;
            FUN_140075e70(&local_70);
            if (cVar3 != '\0') {
              FUN_140075e70(&local_68);
            }
            goto joined_r0x00014000aeac;
          }
          local_56 = 0;
          FUN_140005010((longlong *)&local_758);
          local_4d = 0;
          local_4e = 0;
          FUN_140005010((longlong *)&local_a8);
          uVar16 = 8;
          uVar4 = 0;
          iVar13 = 3;
          bVar17 = (byte)uStack_230;
        }
        else {
LAB_14000b252:
          pppppppppppplVar8 = pppppppppppplVar10;
LAB_14000b255:
          uVar4 = (undefined4)CONCAT71((int7)((ulonglong)pppppppppppplVar10 >> 8),1);
          uVar16 = 7;
          uVar18 = 0;
          bVar17 = 0;
        }
        local_60 = (undefined8 *)CONCAT44(local_60._4_4_,uVar4);
        local_4f = (undefined1)uVar4;
        FUN_140075e70(&local_b0);
        FUN_140024320();
        cVar3 = (char)local_60;
        local_4b = cVar3;
        FUN_140037f00(&local_120);
        if (cVar3 != '\0') goto joined_r0x00014000b2af;
      }
      else {
LAB_14000afba:
        uVar16 = 7;
        uVar18 = 0;
        bVar17 = 0;
joined_r0x00014000b2af:
        if ((int)local_358 != 3) {
          local_49 = 1;
          FUN_140006af0((longlong)&local_358);
        }
      }
      local_158 = uVar16 | 0x8000000000000000;
      uVar16 = (ulonglong)bVar17 | (ulonglong)(uVar18 << 8) | 0x8000000000000000;
      local_13c = local_9fc;
      uStack_134 = uStack_9f4;
      local_12c = local_9ec;
      local_a8 = (longlong ***********)CONCAT62(local_a8._2_6_,400);
      local_150 = uVar16;
      local_148 = pppppppppppplVar8;
      local_140 = iVar13;
      pbVar9 = FUN_14005a350((undefined2 *)&local_a8);
      if (pbVar9 == (byte *)0x0) {
        uVar16 = 0xb;
      }
      pbVar11 = (byte *)"Bad Request";
      if (pbVar9 != (byte *)0x0) {
        pbVar11 = pbVar9;
      }
      local_830[0] = FUN_1400767d0(pbVar11,uVar16);
      local_238 = (longlong ***********)0x0;
      uStack_230 = (longlong ***********)0x1;
      local_228 = 0;
      local_748 = (longlong ***********)0x60000020;
      ppppppppppplStack_750 = (longlong ***********)&PTR_FUN_1400a10e8;
      local_758 = (longlong ***********)&local_238;
      cVar3 = FUN_140048ec0((longlong *)&local_158);
      if (cVar3 != '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_14009e9b0("a Display implementation returned an error unexpectedly",0x37,&local_358,
                      &DAT_1400a0dd8,&PTR_s__rustc_e408947bfd200af42db322daf_1400a1218);
      }
      local_358 = (longlong ************)local_238;
      ppppppppppplStack_350 = uStack_230;
      local_348 = local_228;
      local_238 = (longlong ***********)FUN_140076930((longlong *)&local_358);
      FUN_14003a600((longlong *)&local_758,(undefined8 *)(param_1 + 0x58),0,400,
                    (longlong *)local_830,(longlong *)&local_238);
      FUN_140076790(&local_238);
      FUN_140076790(local_830);
      local_49 = 1;
      FUN_140006c10(&local_158);
      unaff_RBX = (longlong ************)local_758;
      if ((int)ppppppppppplStack_750 == 0) {
        unaff_RBX = (longlong ************)FUN_14003ad00(&local_68,&local_758);
        local_49 = 1;
        FUN_140075e70(&local_758);
      }
      FUN_140024320();
      local_4c = '\x01';
      FUN_140037f00(&local_108);
    }
    local_51 = '\x01';
    FUN_140075e70(&local_70);
  }
  FUN_140075e70(&local_68);
joined_r0x00014000aeac:
  if (local_d0 != 0) {
    FUN_140075e70(&local_d0);
  }
  return (longlong *******)unaff_RBX;
}


