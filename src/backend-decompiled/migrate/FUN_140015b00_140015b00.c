// FUN_140015b00 @ 140015b00 size=1597
// matched: GETa Display implementation returned an error unexpectedly/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\alloc\src\string.rs

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* matched: GETa Display implementation returned an error
   unexpectedly/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\alloc\src\string.rs */

void FUN_140015b00(undefined8 *param_1,undefined8 *param_2,undefined ***param_3,byte *param_4,
                  undefined **param_5,longlong param_6)

{
  char *pcVar1;
  char *pcVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  char cVar10;
  int iVar11;
  byte *pbVar12;
  undefined ****ppppuVar13;
  undefined8 uVar14;
  int iVar15;
  undefined ****ppppuVar16;
  undefined ****ppppuVar17;
  bool bVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar29 [16];
  undefined1 auVar28 [16];
  undefined1 auVar27 [16];
  undefined1 auVar26 [16];
  undefined1 auVar25 [16];
  undefined1 auVar24 [16];
  undefined1 auVar23 [16];
  undefined1 auVar22 [16];
  byte bVar30;
  char cVar33;
  byte bVar32;
  char cVar35;
  byte bVar34;
  char cVar37;
  byte bVar36;
  char cVar39;
  byte bVar38;
  char cVar41;
  byte bVar40;
  char cVar43;
  byte bVar42;
  byte bVar44;
  undefined1 auVar31 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  undefined1 auVar47 [16];
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  undefined1 auVar72 [16];
  undefined ****local_198 [2];
  longlong local_188;
  undefined8 local_180;
  undefined ***local_178;
  undefined8 *local_170;
  undefined ****local_168;
  undefined ****ppppuStack_160;
  undefined8 local_158;
  undefined ****local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined ****local_130;
  undefined ****ppppuStack_128;
  undefined8 local_120;
  undefined8 *local_118;
  undefined8 *local_110;
  undefined8 *local_108;
  undefined ****local_100;
  undefined ****local_f8;
  undefined **ppuStack_f0;
  undefined ****local_e8;
  code *local_e0;
  undefined1 local_d1;
  undefined8 local_d0;
  
  local_d0 = 0xfffffffffffffffe;
  local_178 = param_3;
  local_170 = param_2;
  local_108 = param_1;
  local_110 = FUN_1400caeb0(param_4,(ulonglong)param_5);
  local_148 = (undefined ****)0x0;
  uStack_140 = 1;
  local_138 = 0;
  local_198[0] = (undefined ****)(ulonglong)((uint)(*(longlong *)(param_6 + 0x28) == 0) * 2);
  local_188 = param_6;
  local_180 = 0;
  while( true ) {
    local_d1 = 1;
    pbVar12 = FUN_140049f30((ulonglong *)local_198,param_5,(ulonglong)param_3);
    if (pbVar12 == (byte *)0x0) break;
    local_130 = (undefined ****)0x0;
    ppppuStack_128 = (undefined ****)0x1;
    local_120 = 0;
    local_e8 = (undefined ****)0x60000020;
    ppuStack_f0 = &PTR_FUN_14010b508;
    local_f8 = (undefined ****)&local_130;
    cVar10 = FUN_1400ad140((longlong *)pbVar12,(byte *)&local_f8);
    if (cVar10 != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_140108c50("a Display implementation returned an error unexpectedly",0x37,&local_168,
                    &DAT_14010b1f8,&PTR_s__rustc_e408947bfd200af42db322daf_14010b638);
    }
    local_168 = local_130;
    ppppuStack_160 = ppppuStack_128;
    local_158 = local_120;
    ppppuVar13 = (undefined ****)param_5[1];
    ppppuVar16 = (undefined ****)param_5[2];
    if (ppppuVar16 == (undefined ****)0x0) {
LAB_140015e1c:
      ppuStack_f0 = (undefined **)FUN_140016e60;
      local_e0 = FUN_140065990;
      param_5 = &PTR_FUN_14010b508;
      param_3 = (undefined ***)&DAT_14010b4fa;
      local_130 = ppppuVar13;
      ppppuStack_128 = ppppuVar16;
      local_f8 = (undefined ****)&local_168;
      local_e8 = (undefined ****)&local_130;
      FUN_1400f7c30(&local_148,0x14010b508,(ushort *)&DAT_14010b4fa,(ulonglong)&local_f8);
    }
    else {
      if (ppppuVar16 < (undefined ****)0x8) {
        bVar18 = false;
        param_3 = (undefined ***)ppppuVar13;
LAB_140015de0:
        param_5 = (undefined **)((longlong)ppppuVar13 + (longlong)ppppuVar16);
        do {
          cVar10 = *(char *)param_3;
          param_3 = (undefined ***)((longlong)param_3 + 1);
          bVar18 = (bool)(bVar18 | (cVar10 != '\t' && (byte)(cVar10 + 0x81U) < 0xa1));
        } while (param_3 != (undefined ***)param_5);
      }
      else if (ppppuVar16 < (undefined ****)0x20) {
        param_5 = (undefined **)0x0;
        bVar18 = false;
LAB_140015d62:
        ppppuVar17 = (undefined ****)((ulonglong)ppppuVar16 & 0xfffffffffffffff8);
        param_3 = (undefined ***)((longlong)ppppuVar13 + (longlong)ppppuVar17);
        auVar19 = ZEXT116(bVar18);
        do {
          uVar14 = *(undefined8 *)((longlong)ppppuVar13 + (longlong)param_5);
          bVar30 = (char)uVar14 + 0x81;
          cVar33 = (char)((ulonglong)uVar14 >> 8);
          bVar32 = cVar33 + 0x81;
          cVar35 = (char)((ulonglong)uVar14 >> 0x10);
          bVar34 = cVar35 + 0x81;
          cVar37 = (char)((ulonglong)uVar14 >> 0x18);
          bVar36 = cVar37 + 0x81;
          cVar39 = (char)((ulonglong)uVar14 >> 0x20);
          bVar38 = cVar39 + 0x81;
          cVar41 = (char)((ulonglong)uVar14 >> 0x28);
          bVar40 = cVar41 + 0x81;
          cVar43 = (char)((ulonglong)uVar14 >> 0x30);
          cVar10 = (char)((ulonglong)uVar14 >> 0x38);
          bVar42 = cVar43 + 0x81;
          bVar44 = cVar10 + 0x81;
          auVar46[0] = -((byte)((bVar30 < 0xa1) * -0x5f | (bVar30 >= 0xa1) * bVar30) == bVar30);
          auVar46[1] = -((byte)((bVar32 < 0xa1) * -0x5f | (bVar32 >= 0xa1) * bVar32) == bVar32);
          auVar46[2] = -((byte)((bVar34 < 0xa1) * -0x5f | (bVar34 >= 0xa1) * bVar34) == bVar34);
          auVar46[3] = -((byte)((bVar36 < 0xa1) * -0x5f | (bVar36 >= 0xa1) * bVar36) == bVar36);
          auVar46[4] = -((byte)((bVar38 < 0xa1) * -0x5f | (bVar38 >= 0xa1) * bVar38) == bVar38);
          auVar46[5] = -((byte)((bVar40 < 0xa1) * -0x5f | (bVar40 >= 0xa1) * bVar40) == bVar40);
          auVar46[6] = -((byte)((bVar42 < 0xa1) * -0x5f | (bVar42 >= 0xa1) * bVar42) == bVar42);
          auVar46[7] = -((byte)((bVar44 < 0xa1) * -0x5f | (bVar44 >= 0xa1) * bVar44) == bVar44);
          auVar46[8] = 0xff;
          auVar46[9] = 0xff;
          auVar46[10] = 0xff;
          auVar46[0xb] = 0xff;
          auVar46[0xc] = 0xff;
          auVar46[0xd] = 0xff;
          auVar46[0xe] = 0xff;
          auVar46[0xf] = 0xff;
          auVar21[0] = -((char)uVar14 == '\t');
          auVar21[1] = -(cVar33 == '\t');
          auVar21[2] = -(cVar35 == '\t');
          auVar21[3] = -(cVar37 == '\t');
          auVar21[4] = -(cVar39 == '\t');
          auVar21[5] = -(cVar41 == '\t');
          auVar21[6] = -(cVar43 == '\t');
          auVar21[7] = -(cVar10 == '\t');
          auVar21[8] = 0xff;
          auVar21[9] = 0xff;
          auVar21[10] = 0xff;
          auVar21[0xb] = 0xff;
          auVar21[0xc] = 0xff;
          auVar21[0xd] = 0xff;
          auVar21[0xe] = 0xff;
          auVar21[0xf] = 0xff;
          auVar21 = auVar21 | auVar46;
          auVar29._0_14_ = auVar21._0_14_;
          auVar29[0xe] = auVar21[7];
          auVar29[0xf] = auVar21[7];
          auVar28._14_2_ = auVar29._14_2_;
          auVar28._0_13_ = auVar21._0_13_;
          auVar28[0xd] = auVar21[6];
          auVar27._13_3_ = auVar28._13_3_;
          auVar27._0_12_ = auVar21._0_12_;
          auVar27[0xc] = auVar21[6];
          auVar26._12_4_ = auVar27._12_4_;
          auVar26._0_11_ = auVar21._0_11_;
          auVar26[0xb] = auVar21[5];
          auVar25._11_5_ = auVar26._11_5_;
          auVar25._0_10_ = auVar21._0_10_;
          auVar25[10] = auVar21[5];
          auVar24._10_6_ = auVar25._10_6_;
          auVar24._0_9_ = auVar21._0_9_;
          auVar24[9] = auVar21[4];
          auVar23._9_7_ = auVar24._9_7_;
          auVar23._0_8_ = auVar21._0_8_;
          auVar23[8] = auVar21[4];
          auVar22._8_8_ = auVar23._8_8_;
          auVar22[7] = auVar21[3];
          auVar22[6] = auVar21[3];
          auVar22[5] = auVar21[2];
          auVar22[4] = auVar21[2];
          auVar22[3] = auVar21[1];
          auVar22[2] = auVar21[1];
          auVar22[0] = auVar21[0];
          auVar22[1] = auVar22[0];
          auVar20._8_4_ = 0xffffffff;
          auVar20._0_8_ = 0xffffffffffffffff;
          auVar20._12_4_ = 0xffffffff;
          auVar19 = auVar19 | auVar22 ^ auVar20;
          param_5 = param_5 + 1;
        } while (ppppuVar17 != (undefined ****)param_5);
        auVar19 = psllw(auVar19,7);
        uVar3 = (ushort)(SUB161(auVar19 >> 7,0) & 1);
        uVar4 = (ushort)(SUB161(auVar19 >> 0x17,0) & 1);
        uVar5 = (ushort)(SUB161(auVar19 >> 0x27,0) & 1);
        uVar6 = (ushort)(SUB161(auVar19 >> 0x37,0) & 1);
        bVar30 = SUB161(auVar19 >> 0x47,0) & 1;
        uVar7 = (ushort)(SUB161(auVar19 >> 0x57,0) & 1);
        uVar8 = (ushort)(SUB161(auVar19 >> 0x67,0) & 1);
        uVar9 = (ushort)(SUB161(auVar19 >> 0x77,0) & 1);
        param_5 = (undefined **)
                  (ulonglong)
                  (ushort)(uVar3 | (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1 | uVar4 << 2 |
                           (ushort)(SUB161(auVar19 >> 0x1f,0) & 1) << 3 | uVar5 << 4 |
                           (ushort)(SUB161(auVar19 >> 0x2f,0) & 1) << 5 | uVar6 << 6 |
                           (ushort)(SUB161(auVar19 >> 0x3f,0) & 1) << 7 | (ushort)bVar30 << 8 |
                           (ushort)(SUB161(auVar19 >> 0x4f,0) & 1) << 9 | uVar7 << 10 |
                           (ushort)(SUB161(auVar19 >> 0x5f,0) & 1) << 0xb | uVar8 << 0xc |
                           (ushort)(SUB161(auVar19 >> 0x6f,0) & 1) << 0xd | uVar9 << 0xe |
                          (ushort)(byte)(auVar19[0xf] >> 7) << 0xf);
        bVar18 = ((((((uVar3 != 0 || uVar4 != 0) || uVar5 != 0) || uVar6 != 0) || bVar30 != 0) ||
                  uVar7 != 0) || uVar8 != 0) || uVar9 != 0;
        if (ppppuVar16 != ppppuVar17) goto LAB_140015de0;
      }
      else {
        param_5 = (undefined **)((ulonglong)ppppuVar16 & 0xffffffffffffffe0);
        auVar19 = (undefined1  [16])0x0;
        ppppuVar17 = (undefined ****)0x0;
        auVar20 = (undefined1  [16])0x0;
        do {
          pcVar1 = (char *)((longlong)ppppuVar13 + (longlong)ppppuVar17);
          pcVar2 = (char *)((longlong)(ppppuVar13 + 2) + (longlong)ppppuVar17);
          bVar30 = *pcVar1 + 0x81;
          bVar32 = pcVar1[1] + 0x81;
          bVar34 = pcVar1[2] + 0x81;
          bVar36 = pcVar1[3] + 0x81;
          bVar38 = pcVar1[4] + 0x81;
          bVar40 = pcVar1[5] + 0x81;
          bVar42 = pcVar1[6] + 0x81;
          bVar44 = pcVar1[7] + 0x81;
          bVar48 = pcVar1[8] + 0x81;
          bVar49 = pcVar1[9] + 0x81;
          bVar50 = pcVar1[10] + 0x81;
          bVar51 = pcVar1[0xb] + 0x81;
          bVar52 = pcVar1[0xc] + 0x81;
          bVar53 = pcVar1[0xd] + 0x81;
          bVar54 = pcVar1[0xe] + 0x81;
          bVar55 = pcVar1[0xf] + 0x81;
          bVar56 = *pcVar2 + 0x81;
          bVar57 = pcVar2[1] + 0x81;
          bVar58 = pcVar2[2] + 0x81;
          bVar59 = pcVar2[3] + 0x81;
          bVar60 = pcVar2[4] + 0x81;
          bVar61 = pcVar2[5] + 0x81;
          bVar62 = pcVar2[6] + 0x81;
          bVar63 = pcVar2[7] + 0x81;
          bVar64 = pcVar2[8] + 0x81;
          bVar65 = pcVar2[9] + 0x81;
          bVar66 = pcVar2[10] + 0x81;
          bVar67 = pcVar2[0xb] + 0x81;
          bVar68 = pcVar2[0xc] + 0x81;
          bVar69 = pcVar2[0xd] + 0x81;
          bVar70 = pcVar2[0xe] + 0x81;
          bVar71 = pcVar2[0xf] + 0x81;
          auVar72[0] = -((byte)((0xa0 < bVar30) * -0x60 | (0xa0 >= bVar30) * bVar30) == bVar30);
          auVar72[1] = -((byte)((0xa0 < bVar32) * -0x60 | (0xa0 >= bVar32) * bVar32) == bVar32);
          auVar72[2] = -((byte)((0xa0 < bVar34) * -0x60 | (0xa0 >= bVar34) * bVar34) == bVar34);
          auVar72[3] = -((byte)((0xa0 < bVar36) * -0x60 | (0xa0 >= bVar36) * bVar36) == bVar36);
          auVar72[4] = -((byte)((0xa0 < bVar38) * -0x60 | (0xa0 >= bVar38) * bVar38) == bVar38);
          auVar72[5] = -((byte)((0xa0 < bVar40) * -0x60 | (0xa0 >= bVar40) * bVar40) == bVar40);
          auVar72[6] = -((byte)((0xa0 < bVar42) * -0x60 | (0xa0 >= bVar42) * bVar42) == bVar42);
          auVar72[7] = -((byte)((0xa0 < bVar44) * -0x60 | (0xa0 >= bVar44) * bVar44) == bVar44);
          auVar72[8] = -((byte)((0xa0 < bVar48) * -0x60 | (0xa0 >= bVar48) * bVar48) == bVar48);
          auVar72[9] = -((byte)((0xa0 < bVar49) * -0x60 | (0xa0 >= bVar49) * bVar49) == bVar49);
          auVar72[10] = -((byte)((0xa0 < bVar50) * -0x60 | (0xa0 >= bVar50) * bVar50) == bVar50);
          auVar72[0xb] = -((byte)((0xa0 < bVar51) * -0x60 | (0xa0 >= bVar51) * bVar51) == bVar51);
          auVar72[0xc] = -((byte)((0xa0 < bVar52) * -0x60 | (0xa0 >= bVar52) * bVar52) == bVar52);
          auVar72[0xd] = -((byte)((0xa0 < bVar53) * -0x60 | (0xa0 >= bVar53) * bVar53) == bVar53);
          auVar72[0xe] = -((byte)((0xa0 < bVar54) * -0x60 | (0xa0 >= bVar54) * bVar54) == bVar54);
          auVar72[0xf] = -((byte)((0xa0 < bVar55) * -0x60 | (0xa0 >= bVar55) * bVar55) == bVar55);
          auVar47[0] = -((byte)((0xa0 < bVar56) * -0x60 | (0xa0 >= bVar56) * bVar56) == bVar56);
          auVar47[1] = -((byte)((0xa0 < bVar57) * -0x60 | (0xa0 >= bVar57) * bVar57) == bVar57);
          auVar47[2] = -((byte)((0xa0 < bVar58) * -0x60 | (0xa0 >= bVar58) * bVar58) == bVar58);
          auVar47[3] = -((byte)((0xa0 < bVar59) * -0x60 | (0xa0 >= bVar59) * bVar59) == bVar59);
          auVar47[4] = -((byte)((0xa0 < bVar60) * -0x60 | (0xa0 >= bVar60) * bVar60) == bVar60);
          auVar47[5] = -((byte)((0xa0 < bVar61) * -0x60 | (0xa0 >= bVar61) * bVar61) == bVar61);
          auVar47[6] = -((byte)((0xa0 < bVar62) * -0x60 | (0xa0 >= bVar62) * bVar62) == bVar62);
          auVar47[7] = -((byte)((0xa0 < bVar63) * -0x60 | (0xa0 >= bVar63) * bVar63) == bVar63);
          auVar47[8] = -((byte)((0xa0 < bVar64) * -0x60 | (0xa0 >= bVar64) * bVar64) == bVar64);
          auVar47[9] = -((byte)((0xa0 < bVar65) * -0x60 | (0xa0 >= bVar65) * bVar65) == bVar65);
          auVar47[10] = -((byte)((0xa0 < bVar66) * -0x60 | (0xa0 >= bVar66) * bVar66) == bVar66);
          auVar47[0xb] = -((byte)((0xa0 < bVar67) * -0x60 | (0xa0 >= bVar67) * bVar67) == bVar67);
          auVar47[0xc] = -((byte)((0xa0 < bVar68) * -0x60 | (0xa0 >= bVar68) * bVar68) == bVar68);
          auVar47[0xd] = -((byte)((0xa0 < bVar69) * -0x60 | (0xa0 >= bVar69) * bVar69) == bVar69);
          auVar47[0xe] = -((byte)((0xa0 < bVar70) * -0x60 | (0xa0 >= bVar70) * bVar70) == bVar70);
          auVar47[0xf] = -((byte)((0xa0 < bVar71) * -0x60 | (0xa0 >= bVar71) * bVar71) == bVar71);
          auVar31[0] = -(*pcVar1 == '\t');
          auVar31[1] = -(pcVar1[1] == '\t');
          auVar31[2] = -(pcVar1[2] == '\t');
          auVar31[3] = -(pcVar1[3] == '\t');
          auVar31[4] = -(pcVar1[4] == '\t');
          auVar31[5] = -(pcVar1[5] == '\t');
          auVar31[6] = -(pcVar1[6] == '\t');
          auVar31[7] = -(pcVar1[7] == '\t');
          auVar31[8] = -(pcVar1[8] == '\t');
          auVar31[9] = -(pcVar1[9] == '\t');
          auVar31[10] = -(pcVar1[10] == '\t');
          auVar31[0xb] = -(pcVar1[0xb] == '\t');
          auVar31[0xc] = -(pcVar1[0xc] == '\t');
          auVar31[0xd] = -(pcVar1[0xd] == '\t');
          auVar31[0xe] = -(pcVar1[0xe] == '\t');
          auVar31[0xf] = -(pcVar1[0xf] == '\t');
          auVar19 = auVar19 | ~auVar31 & auVar72;
          auVar45[0] = -(*pcVar2 == '\t');
          auVar45[1] = -(pcVar2[1] == '\t');
          auVar45[2] = -(pcVar2[2] == '\t');
          auVar45[3] = -(pcVar2[3] == '\t');
          auVar45[4] = -(pcVar2[4] == '\t');
          auVar45[5] = -(pcVar2[5] == '\t');
          auVar45[6] = -(pcVar2[6] == '\t');
          auVar45[7] = -(pcVar2[7] == '\t');
          auVar45[8] = -(pcVar2[8] == '\t');
          auVar45[9] = -(pcVar2[9] == '\t');
          auVar45[10] = -(pcVar2[10] == '\t');
          auVar45[0xb] = -(pcVar2[0xb] == '\t');
          auVar45[0xc] = -(pcVar2[0xc] == '\t');
          auVar45[0xd] = -(pcVar2[0xd] == '\t');
          auVar45[0xe] = -(pcVar2[0xe] == '\t');
          auVar45[0xf] = -(pcVar2[0xf] == '\t');
          auVar20 = auVar20 | ~auVar45 & auVar47;
          ppppuVar17 = ppppuVar17 + 4;
        } while ((undefined ****)param_5 != ppppuVar17);
        auVar19 = psllw(auVar20 | auVar19,7);
        uVar3 = (ushort)(SUB161(auVar19 >> 7,0) & 1) | (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar19 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar19 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar19 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar19 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar19 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar19 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar19 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar19 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar19 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar19 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar19 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar19 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar19 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar19[0xf] >> 7) << 0xf;
        param_3 = (undefined ***)(ulonglong)uVar3;
        bVar18 = uVar3 != 0;
        if (ppppuVar16 != (undefined ****)param_5) {
          if (((ulonglong)ppppuVar16 & 0x18) == 0) {
            param_3 = (undefined ***)((longlong)param_5 + (longlong)ppppuVar13);
            goto LAB_140015de0;
          }
          goto LAB_140015d62;
        }
      }
      if (!bVar18) goto LAB_140015e1c;
    }
    FUN_14002db40();
    local_d1 = 1;
    FUN_1400383d0((longlong *)&local_168);
  }
  local_e8 = (undefined ****)local_138;
  local_f8 = local_148;
  ppuStack_f0 = (undefined **)uStack_140;
  local_d1 = 0;
  local_118 = FUN_1400cb010((longlong *)&local_f8);
  local_f8 = (undefined ****)0x0;
  iVar15 = 0x4010af20;
  iVar11 = (*(code *)**local_178)(local_178,&DAT_14010af20,&local_f8);
  if (iVar11 < 0) {
    ppppuVar13 = (undefined ****)FUN_1400cb310();
  }
  else {
    iVar15 = 0;
    ppppuVar13 = local_f8;
    if (local_f8 == (undefined ****)0x0) {
      iVar15 = 0;
      ppppuVar13 = (undefined ****)FUN_1400cb310();
    }
  }
  if (iVar15 == 0) {
    local_100 = ppppuVar13;
    local_148 = (undefined ****)FUN_1400caeb0((byte *)"GET",3);
    FUN_140060110((longlong *)&local_f8,&local_100,(longlong *)&local_110,(longlong *)&local_148,
                  (undefined8 *)0x0,(longlong *)&local_118);
    if ((int)ppuStack_f0 != 0) {
LAB_140015f63:
      FUN_1400cae70(&local_148);
      FUN_1400ca550(&local_100);
      if (((int)ppuStack_f0 != 0) && (local_f8 != (undefined ****)0x0)) {
        FUN_1400ca550(&local_f8);
      }
      *local_108 = 0x8000000000000013;
      FUN_1400cae70(&local_118);
      FUN_1400cae70(&local_110);
      goto LAB_140015fad;
    }
    local_168 = local_f8;
    local_198[0] = (undefined ****)0x0;
    iVar15 = 0x4010ae60;
    iVar11 = (**(code **)*local_170)(local_170,&DAT_14010ae60,local_198);
    if (iVar11 < 0) {
      ppppuVar13 = (undefined ****)FUN_1400cb310();
    }
    else {
      iVar15 = 0;
      ppppuVar13 = local_198[0];
      if (local_198[0] == (undefined ****)0x0) {
        iVar15 = 0;
        ppppuVar13 = (undefined ****)FUN_1400cb310();
      }
    }
    if (iVar15 == 0) {
      ppppuVar16 = (undefined ****)&local_168;
      local_130 = ppppuVar13;
      uVar14 = FUN_140060460(&local_130,ppppuVar16);
      if ((int)ppppuVar16 == 0) {
        FUN_1400ca550(&local_130);
        FUN_1400ca550(&local_168);
        goto LAB_140015f63;
      }
      *local_108 = 0x8000000000000007;
      local_108[1] = 0x8000000000000000;
      local_108[2] = uVar14;
      *(int *)(local_108 + 3) = (int)ppppuVar16;
      FUN_1400ca550(&local_130);
    }
    else {
      *local_108 = 0x8000000000000007;
      local_108[1] = 0x8000000000000000;
      local_108[2] = ppppuVar13;
      *(int *)(local_108 + 3) = iVar15;
    }
    FUN_1400ca550(&local_168);
    FUN_1400cae70(&local_148);
    FUN_1400ca550(&local_100);
    if (((int)ppuStack_f0 != 0) && (local_f8 != (undefined ****)0x0)) {
      FUN_1400ca550(&local_f8);
    }
  }
  else {
    *local_108 = 0x8000000000000007;
    local_108[1] = 0x8000000000000000;
    local_108[2] = ppppuVar13;
    *(int *)(local_108 + 3) = iVar15;
  }
  FUN_1400cae70(&local_118);
  FUN_1400cae70(&local_110);
LAB_140015fad:
  FUN_1400072f0(param_6);
  return;
}


