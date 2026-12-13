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
  undefined8 uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  char cVar11;
  int iVar12;
  byte *pbVar13;
  undefined ****ppppuVar14;
  longlong *plVar15;
  int iVar16;
  undefined ****ppppuVar17;
  undefined ****ppppuVar18;
  bool bVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar30 [16];
  undefined1 auVar29 [16];
  undefined1 auVar28 [16];
  undefined1 auVar27 [16];
  undefined1 auVar26 [16];
  undefined1 auVar25 [16];
  undefined1 auVar24 [16];
  undefined1 auVar23 [16];
  byte bVar31;
  char cVar34;
  byte bVar33;
  char cVar36;
  byte bVar35;
  char cVar38;
  byte bVar37;
  char cVar40;
  byte bVar39;
  char cVar42;
  byte bVar41;
  char cVar44;
  byte bVar43;
  byte bVar45;
  undefined1 auVar32 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  undefined1 auVar48 [16];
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
  byte bVar72;
  undefined1 auVar73 [16];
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
  local_110 = FUN_1400767d0(param_4,(ulonglong)param_5);
  local_148 = (undefined ****)0x0;
  uStack_140 = 1;
  local_138 = 0;
  local_198[0] = (undefined ****)(ulonglong)((uint)(*(longlong *)(param_6 + 0x28) == 0) * 2);
  local_188 = param_6;
  local_180 = 0;
  while( true ) {
    local_d1 = 1;
    pbVar13 = FUN_1400381e0((ulonglong *)local_198,param_5,(ulonglong)param_3);
    if (pbVar13 == (byte *)0x0) break;
    local_130 = (undefined ****)0x0;
    ppppuStack_128 = (undefined ****)0x1;
    local_120 = 0;
    local_e8 = (undefined ****)0x60000020;
    ppuStack_f0 = &PTR_FUN_1400a10e8;
    local_f8 = (undefined ****)&local_130;
    cVar11 = FUN_14005d680((longlong *)pbVar13,(byte *)&local_f8);
    if (cVar11 != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_14009e9b0("a Display implementation returned an error unexpectedly",0x37,&local_168,
                    &DAT_1400a0dd8,&PTR_s__rustc_e408947bfd200af42db322daf_1400a1218);
    }
    local_168 = local_130;
    ppppuStack_160 = ppppuStack_128;
    local_158 = local_120;
    ppppuVar14 = (undefined ****)param_5[1];
    ppppuVar17 = (undefined ****)param_5[2];
    if (ppppuVar17 == (undefined ****)0x0) {
LAB_140015e1c:
      ppuStack_f0 = (undefined **)FUN_140016e60;
      local_e0 = FUN_140037fd0;
      param_5 = &PTR_FUN_1400a10e8;
      param_3 = (undefined ***)&DAT_1400a10da;
      local_130 = ppppuVar14;
      ppppuStack_128 = ppppuVar17;
      local_f8 = (undefined ****)&local_168;
      local_e8 = (undefined ****)&local_130;
      FUN_140090390(&local_148,0x1400a10e8,(ushort *)&DAT_1400a10da,(ulonglong)&local_f8);
    }
    else {
      if (ppppuVar17 < (undefined ****)0x8) {
        bVar19 = false;
        param_3 = (undefined ***)ppppuVar14;
LAB_140015de0:
        param_5 = (undefined **)((longlong)ppppuVar14 + (longlong)ppppuVar17);
        do {
          cVar11 = *(char *)param_3;
          param_3 = (undefined ***)((longlong)param_3 + 1);
          bVar19 = (bool)(bVar19 | (cVar11 != '\t' && (byte)(cVar11 + 0x81U) < 0xa1));
        } while (param_3 != (undefined ***)param_5);
      }
      else if (ppppuVar17 < (undefined ****)0x20) {
        param_5 = (undefined **)0x0;
        bVar19 = false;
LAB_140015d62:
        ppppuVar18 = (undefined ****)((ulonglong)ppppuVar17 & 0xfffffffffffffff8);
        param_3 = (undefined ***)((longlong)ppppuVar14 + (longlong)ppppuVar18);
        auVar20 = ZEXT116(bVar19);
        do {
          uVar3 = *(undefined8 *)((longlong)ppppuVar14 + (longlong)param_5);
          bVar31 = (char)uVar3 + 0x81;
          cVar34 = (char)((ulonglong)uVar3 >> 8);
          bVar33 = cVar34 + 0x81;
          cVar36 = (char)((ulonglong)uVar3 >> 0x10);
          bVar35 = cVar36 + 0x81;
          cVar38 = (char)((ulonglong)uVar3 >> 0x18);
          bVar37 = cVar38 + 0x81;
          cVar40 = (char)((ulonglong)uVar3 >> 0x20);
          bVar39 = cVar40 + 0x81;
          cVar42 = (char)((ulonglong)uVar3 >> 0x28);
          bVar41 = cVar42 + 0x81;
          cVar44 = (char)((ulonglong)uVar3 >> 0x30);
          cVar11 = (char)((ulonglong)uVar3 >> 0x38);
          bVar43 = cVar44 + 0x81;
          bVar45 = cVar11 + 0x81;
          auVar47[0] = -((byte)((bVar31 < 0xa1) * -0x5f | (bVar31 >= 0xa1) * bVar31) == bVar31);
          auVar47[1] = -((byte)((bVar33 < 0xa1) * -0x5f | (bVar33 >= 0xa1) * bVar33) == bVar33);
          auVar47[2] = -((byte)((bVar35 < 0xa1) * -0x5f | (bVar35 >= 0xa1) * bVar35) == bVar35);
          auVar47[3] = -((byte)((bVar37 < 0xa1) * -0x5f | (bVar37 >= 0xa1) * bVar37) == bVar37);
          auVar47[4] = -((byte)((bVar39 < 0xa1) * -0x5f | (bVar39 >= 0xa1) * bVar39) == bVar39);
          auVar47[5] = -((byte)((bVar41 < 0xa1) * -0x5f | (bVar41 >= 0xa1) * bVar41) == bVar41);
          auVar47[6] = -((byte)((bVar43 < 0xa1) * -0x5f | (bVar43 >= 0xa1) * bVar43) == bVar43);
          auVar47[7] = -((byte)((bVar45 < 0xa1) * -0x5f | (bVar45 >= 0xa1) * bVar45) == bVar45);
          auVar47[8] = 0xff;
          auVar47[9] = 0xff;
          auVar47[10] = 0xff;
          auVar47[0xb] = 0xff;
          auVar47[0xc] = 0xff;
          auVar47[0xd] = 0xff;
          auVar47[0xe] = 0xff;
          auVar47[0xf] = 0xff;
          auVar22[0] = -((char)uVar3 == '\t');
          auVar22[1] = -(cVar34 == '\t');
          auVar22[2] = -(cVar36 == '\t');
          auVar22[3] = -(cVar38 == '\t');
          auVar22[4] = -(cVar40 == '\t');
          auVar22[5] = -(cVar42 == '\t');
          auVar22[6] = -(cVar44 == '\t');
          auVar22[7] = -(cVar11 == '\t');
          auVar22[8] = 0xff;
          auVar22[9] = 0xff;
          auVar22[10] = 0xff;
          auVar22[0xb] = 0xff;
          auVar22[0xc] = 0xff;
          auVar22[0xd] = 0xff;
          auVar22[0xe] = 0xff;
          auVar22[0xf] = 0xff;
          auVar22 = auVar22 | auVar47;
          auVar30._0_14_ = auVar22._0_14_;
          auVar30[0xe] = auVar22[7];
          auVar30[0xf] = auVar22[7];
          auVar29._14_2_ = auVar30._14_2_;
          auVar29._0_13_ = auVar22._0_13_;
          auVar29[0xd] = auVar22[6];
          auVar28._13_3_ = auVar29._13_3_;
          auVar28._0_12_ = auVar22._0_12_;
          auVar28[0xc] = auVar22[6];
          auVar27._12_4_ = auVar28._12_4_;
          auVar27._0_11_ = auVar22._0_11_;
          auVar27[0xb] = auVar22[5];
          auVar26._11_5_ = auVar27._11_5_;
          auVar26._0_10_ = auVar22._0_10_;
          auVar26[10] = auVar22[5];
          auVar25._10_6_ = auVar26._10_6_;
          auVar25._0_9_ = auVar22._0_9_;
          auVar25[9] = auVar22[4];
          auVar24._9_7_ = auVar25._9_7_;
          auVar24._0_8_ = auVar22._0_8_;
          auVar24[8] = auVar22[4];
          auVar23._8_8_ = auVar24._8_8_;
          auVar23[7] = auVar22[3];
          auVar23[6] = auVar22[3];
          auVar23[5] = auVar22[2];
          auVar23[4] = auVar22[2];
          auVar23[3] = auVar22[1];
          auVar23[2] = auVar22[1];
          auVar23[0] = auVar22[0];
          auVar23[1] = auVar23[0];
          auVar21._8_4_ = 0xffffffff;
          auVar21._0_8_ = 0xffffffffffffffff;
          auVar21._12_4_ = 0xffffffff;
          auVar20 = auVar20 | auVar23 ^ auVar21;
          param_5 = param_5 + 1;
        } while (ppppuVar18 != (undefined ****)param_5);
        auVar20 = psllw(auVar20,7);
        uVar4 = (ushort)(SUB161(auVar20 >> 7,0) & 1);
        uVar5 = (ushort)(SUB161(auVar20 >> 0x17,0) & 1);
        uVar6 = (ushort)(SUB161(auVar20 >> 0x27,0) & 1);
        uVar7 = (ushort)(SUB161(auVar20 >> 0x37,0) & 1);
        bVar31 = SUB161(auVar20 >> 0x47,0) & 1;
        uVar8 = (ushort)(SUB161(auVar20 >> 0x57,0) & 1);
        uVar9 = (ushort)(SUB161(auVar20 >> 0x67,0) & 1);
        uVar10 = (ushort)(SUB161(auVar20 >> 0x77,0) & 1);
        param_5 = (undefined **)
                  (ulonglong)
                  (ushort)(uVar4 | (ushort)(SUB161(auVar20 >> 0xf,0) & 1) << 1 | uVar5 << 2 |
                           (ushort)(SUB161(auVar20 >> 0x1f,0) & 1) << 3 | uVar6 << 4 |
                           (ushort)(SUB161(auVar20 >> 0x2f,0) & 1) << 5 | uVar7 << 6 |
                           (ushort)(SUB161(auVar20 >> 0x3f,0) & 1) << 7 | (ushort)bVar31 << 8 |
                           (ushort)(SUB161(auVar20 >> 0x4f,0) & 1) << 9 | uVar8 << 10 |
                           (ushort)(SUB161(auVar20 >> 0x5f,0) & 1) << 0xb | uVar9 << 0xc |
                           (ushort)(SUB161(auVar20 >> 0x6f,0) & 1) << 0xd | uVar10 << 0xe |
                          (ushort)(byte)(auVar20[0xf] >> 7) << 0xf);
        bVar19 = ((((((uVar4 != 0 || uVar5 != 0) || uVar6 != 0) || uVar7 != 0) || bVar31 != 0) ||
                  uVar8 != 0) || uVar9 != 0) || uVar10 != 0;
        if (ppppuVar17 != ppppuVar18) goto LAB_140015de0;
      }
      else {
        param_5 = (undefined **)((ulonglong)ppppuVar17 & 0xffffffffffffffe0);
        auVar20 = (undefined1  [16])0x0;
        ppppuVar18 = (undefined ****)0x0;
        auVar21 = (undefined1  [16])0x0;
        do {
          pcVar1 = (char *)((longlong)ppppuVar14 + (longlong)ppppuVar18);
          pcVar2 = (char *)((longlong)(ppppuVar14 + 2) + (longlong)ppppuVar18);
          bVar31 = *pcVar1 + 0x81;
          bVar33 = pcVar1[1] + 0x81;
          bVar35 = pcVar1[2] + 0x81;
          bVar37 = pcVar1[3] + 0x81;
          bVar39 = pcVar1[4] + 0x81;
          bVar41 = pcVar1[5] + 0x81;
          bVar43 = pcVar1[6] + 0x81;
          bVar45 = pcVar1[7] + 0x81;
          bVar49 = pcVar1[8] + 0x81;
          bVar50 = pcVar1[9] + 0x81;
          bVar51 = pcVar1[10] + 0x81;
          bVar52 = pcVar1[0xb] + 0x81;
          bVar53 = pcVar1[0xc] + 0x81;
          bVar54 = pcVar1[0xd] + 0x81;
          bVar55 = pcVar1[0xe] + 0x81;
          bVar56 = pcVar1[0xf] + 0x81;
          bVar57 = *pcVar2 + 0x81;
          bVar58 = pcVar2[1] + 0x81;
          bVar59 = pcVar2[2] + 0x81;
          bVar60 = pcVar2[3] + 0x81;
          bVar61 = pcVar2[4] + 0x81;
          bVar62 = pcVar2[5] + 0x81;
          bVar63 = pcVar2[6] + 0x81;
          bVar64 = pcVar2[7] + 0x81;
          bVar65 = pcVar2[8] + 0x81;
          bVar66 = pcVar2[9] + 0x81;
          bVar67 = pcVar2[10] + 0x81;
          bVar68 = pcVar2[0xb] + 0x81;
          bVar69 = pcVar2[0xc] + 0x81;
          bVar70 = pcVar2[0xd] + 0x81;
          bVar71 = pcVar2[0xe] + 0x81;
          bVar72 = pcVar2[0xf] + 0x81;
          auVar73[0] = -((byte)((0xa0 < bVar31) * -0x60 | (0xa0 >= bVar31) * bVar31) == bVar31);
          auVar73[1] = -((byte)((0xa0 < bVar33) * -0x60 | (0xa0 >= bVar33) * bVar33) == bVar33);
          auVar73[2] = -((byte)((0xa0 < bVar35) * -0x60 | (0xa0 >= bVar35) * bVar35) == bVar35);
          auVar73[3] = -((byte)((0xa0 < bVar37) * -0x60 | (0xa0 >= bVar37) * bVar37) == bVar37);
          auVar73[4] = -((byte)((0xa0 < bVar39) * -0x60 | (0xa0 >= bVar39) * bVar39) == bVar39);
          auVar73[5] = -((byte)((0xa0 < bVar41) * -0x60 | (0xa0 >= bVar41) * bVar41) == bVar41);
          auVar73[6] = -((byte)((0xa0 < bVar43) * -0x60 | (0xa0 >= bVar43) * bVar43) == bVar43);
          auVar73[7] = -((byte)((0xa0 < bVar45) * -0x60 | (0xa0 >= bVar45) * bVar45) == bVar45);
          auVar73[8] = -((byte)((0xa0 < bVar49) * -0x60 | (0xa0 >= bVar49) * bVar49) == bVar49);
          auVar73[9] = -((byte)((0xa0 < bVar50) * -0x60 | (0xa0 >= bVar50) * bVar50) == bVar50);
          auVar73[10] = -((byte)((0xa0 < bVar51) * -0x60 | (0xa0 >= bVar51) * bVar51) == bVar51);
          auVar73[0xb] = -((byte)((0xa0 < bVar52) * -0x60 | (0xa0 >= bVar52) * bVar52) == bVar52);
          auVar73[0xc] = -((byte)((0xa0 < bVar53) * -0x60 | (0xa0 >= bVar53) * bVar53) == bVar53);
          auVar73[0xd] = -((byte)((0xa0 < bVar54) * -0x60 | (0xa0 >= bVar54) * bVar54) == bVar54);
          auVar73[0xe] = -((byte)((0xa0 < bVar55) * -0x60 | (0xa0 >= bVar55) * bVar55) == bVar55);
          auVar73[0xf] = -((byte)((0xa0 < bVar56) * -0x60 | (0xa0 >= bVar56) * bVar56) == bVar56);
          auVar48[0] = -((byte)((0xa0 < bVar57) * -0x60 | (0xa0 >= bVar57) * bVar57) == bVar57);
          auVar48[1] = -((byte)((0xa0 < bVar58) * -0x60 | (0xa0 >= bVar58) * bVar58) == bVar58);
          auVar48[2] = -((byte)((0xa0 < bVar59) * -0x60 | (0xa0 >= bVar59) * bVar59) == bVar59);
          auVar48[3] = -((byte)((0xa0 < bVar60) * -0x60 | (0xa0 >= bVar60) * bVar60) == bVar60);
          auVar48[4] = -((byte)((0xa0 < bVar61) * -0x60 | (0xa0 >= bVar61) * bVar61) == bVar61);
          auVar48[5] = -((byte)((0xa0 < bVar62) * -0x60 | (0xa0 >= bVar62) * bVar62) == bVar62);
          auVar48[6] = -((byte)((0xa0 < bVar63) * -0x60 | (0xa0 >= bVar63) * bVar63) == bVar63);
          auVar48[7] = -((byte)((0xa0 < bVar64) * -0x60 | (0xa0 >= bVar64) * bVar64) == bVar64);
          auVar48[8] = -((byte)((0xa0 < bVar65) * -0x60 | (0xa0 >= bVar65) * bVar65) == bVar65);
          auVar48[9] = -((byte)((0xa0 < bVar66) * -0x60 | (0xa0 >= bVar66) * bVar66) == bVar66);
          auVar48[10] = -((byte)((0xa0 < bVar67) * -0x60 | (0xa0 >= bVar67) * bVar67) == bVar67);
          auVar48[0xb] = -((byte)((0xa0 < bVar68) * -0x60 | (0xa0 >= bVar68) * bVar68) == bVar68);
          auVar48[0xc] = -((byte)((0xa0 < bVar69) * -0x60 | (0xa0 >= bVar69) * bVar69) == bVar69);
          auVar48[0xd] = -((byte)((0xa0 < bVar70) * -0x60 | (0xa0 >= bVar70) * bVar70) == bVar70);
          auVar48[0xe] = -((byte)((0xa0 < bVar71) * -0x60 | (0xa0 >= bVar71) * bVar71) == bVar71);
          auVar48[0xf] = -((byte)((0xa0 < bVar72) * -0x60 | (0xa0 >= bVar72) * bVar72) == bVar72);
          auVar32[0] = -(*pcVar1 == '\t');
          auVar32[1] = -(pcVar1[1] == '\t');
          auVar32[2] = -(pcVar1[2] == '\t');
          auVar32[3] = -(pcVar1[3] == '\t');
          auVar32[4] = -(pcVar1[4] == '\t');
          auVar32[5] = -(pcVar1[5] == '\t');
          auVar32[6] = -(pcVar1[6] == '\t');
          auVar32[7] = -(pcVar1[7] == '\t');
          auVar32[8] = -(pcVar1[8] == '\t');
          auVar32[9] = -(pcVar1[9] == '\t');
          auVar32[10] = -(pcVar1[10] == '\t');
          auVar32[0xb] = -(pcVar1[0xb] == '\t');
          auVar32[0xc] = -(pcVar1[0xc] == '\t');
          auVar32[0xd] = -(pcVar1[0xd] == '\t');
          auVar32[0xe] = -(pcVar1[0xe] == '\t');
          auVar32[0xf] = -(pcVar1[0xf] == '\t');
          auVar20 = auVar20 | ~auVar32 & auVar73;
          auVar46[0] = -(*pcVar2 == '\t');
          auVar46[1] = -(pcVar2[1] == '\t');
          auVar46[2] = -(pcVar2[2] == '\t');
          auVar46[3] = -(pcVar2[3] == '\t');
          auVar46[4] = -(pcVar2[4] == '\t');
          auVar46[5] = -(pcVar2[5] == '\t');
          auVar46[6] = -(pcVar2[6] == '\t');
          auVar46[7] = -(pcVar2[7] == '\t');
          auVar46[8] = -(pcVar2[8] == '\t');
          auVar46[9] = -(pcVar2[9] == '\t');
          auVar46[10] = -(pcVar2[10] == '\t');
          auVar46[0xb] = -(pcVar2[0xb] == '\t');
          auVar46[0xc] = -(pcVar2[0xc] == '\t');
          auVar46[0xd] = -(pcVar2[0xd] == '\t');
          auVar46[0xe] = -(pcVar2[0xe] == '\t');
          auVar46[0xf] = -(pcVar2[0xf] == '\t');
          auVar21 = auVar21 | ~auVar46 & auVar48;
          ppppuVar18 = ppppuVar18 + 4;
        } while ((undefined ****)param_5 != ppppuVar18);
        auVar20 = psllw(auVar21 | auVar20,7);
        uVar4 = (ushort)(SUB161(auVar20 >> 7,0) & 1) | (ushort)(SUB161(auVar20 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar20 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar20 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar20 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar20 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar20 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar20 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar20 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar20 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar20 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar20 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar20 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar20 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar20 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar20[0xf] >> 7) << 0xf;
        param_3 = (undefined ***)(ulonglong)uVar4;
        bVar19 = uVar4 != 0;
        if (ppppuVar17 != (undefined ****)param_5) {
          if (((ulonglong)ppppuVar17 & 0x18) == 0) {
            param_3 = (undefined ***)((longlong)param_5 + (longlong)ppppuVar14);
            goto LAB_140015de0;
          }
          goto LAB_140015d62;
        }
      }
      if (!bVar19) goto LAB_140015e1c;
    }
    FUN_140024320();
    local_d1 = 1;
    FUN_140037f00((longlong *)&local_168);
  }
  local_e8 = (undefined ****)local_138;
  local_f8 = local_148;
  ppuStack_f0 = (undefined **)uStack_140;
  local_d1 = 0;
  local_118 = FUN_140076930((longlong *)&local_f8);
  local_f8 = (undefined ****)0x0;
  iVar16 = 0x400a0b00;
  iVar12 = (*(code *)**local_178)(local_178,&DAT_1400a0b00,&local_f8);
  if (iVar12 < 0) {
    ppppuVar14 = (undefined ****)FUN_140076be0();
  }
  else {
    iVar16 = 0;
    ppppuVar14 = local_f8;
    if (local_f8 == (undefined ****)0x0) {
      iVar16 = 0;
      ppppuVar14 = (undefined ****)FUN_140076be0();
    }
  }
  if (iVar16 == 0) {
    local_100 = ppppuVar14;
    local_148 = (undefined ****)FUN_1400767d0((byte *)"GET",3);
    FUN_14003a960((longlong *)&local_f8,&local_100,(longlong *)&local_110,(longlong *)&local_148,0,
                  (longlong *)&local_118);
    if ((int)ppuStack_f0 != 0) {
LAB_140015f63:
      FUN_140076790(&local_148);
      FUN_140075e70(&local_100);
      if (((int)ppuStack_f0 != 0) && (local_f8 != (undefined ****)0x0)) {
        FUN_140075e70(&local_f8);
      }
      *local_108 = 0x8000000000000013;
      FUN_140076790(&local_118);
      FUN_140076790(&local_110);
      goto LAB_140015fad;
    }
    local_168 = local_f8;
    local_198[0] = (undefined ****)0x0;
    iVar16 = 0x400a0a40;
    iVar12 = (**(code **)*local_170)(local_170,&DAT_1400a0a40,local_198);
    if (iVar12 < 0) {
      ppppuVar14 = (undefined ****)FUN_140076be0();
    }
    else {
      iVar16 = 0;
      ppppuVar14 = local_198[0];
      if (local_198[0] == (undefined ****)0x0) {
        iVar16 = 0;
        ppppuVar14 = (undefined ****)FUN_140076be0();
      }
    }
    if (iVar16 == 0) {
      ppppuVar17 = (undefined ****)&local_168;
      local_130 = ppppuVar14;
      plVar15 = FUN_14003adb0(&local_130,ppppuVar17);
      if ((int)ppppuVar17 == 0) {
        FUN_140075e70(&local_130);
        FUN_140075e70(&local_168);
        goto LAB_140015f63;
      }
      *local_108 = 0x8000000000000007;
      local_108[1] = 0x8000000000000000;
      local_108[2] = plVar15;
      *(int *)(local_108 + 3) = (int)ppppuVar17;
      FUN_140075e70(&local_130);
    }
    else {
      *local_108 = 0x8000000000000007;
      local_108[1] = 0x8000000000000000;
      local_108[2] = ppppuVar14;
      *(int *)(local_108 + 3) = iVar16;
    }
    FUN_140075e70(&local_168);
    FUN_140076790(&local_148);
    FUN_140075e70(&local_100);
    if (((int)ppuStack_f0 != 0) && (local_f8 != (undefined ****)0x0)) {
      FUN_140075e70(&local_f8);
    }
  }
  else {
    *local_108 = 0x8000000000000007;
    local_108[1] = 0x8000000000000000;
    local_108[2] = ppppuVar14;
    *(int *)(local_108 + 3) = iVar16;
  }
  FUN_140076790(&local_118);
  FUN_140076790(&local_110);
LAB_140015fad:
  FUN_1400072f0(param_6);
  return;
}


