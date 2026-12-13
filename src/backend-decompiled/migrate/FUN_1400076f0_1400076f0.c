// FUN_1400076f0 @ 1400076f0 size=1799
// matched: GETa Display implementation returned an error unexpectedly/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\alloc\src\string.rs

/* matched: GETa Display implementation returned an error
   unexpectedly/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\alloc\src\string.rs */

void FUN_1400076f0(longlong param_1,undefined **param_2,IStream param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined8 uVar3;
  int iVar4;
  IStream IVar5;
  IStreamVtbl *pIVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  _func_5367 **pp_Var14;
  char cVar15;
  byte *pbVar16;
  ulonglong uVar17;
  byte *pbVar18;
  int iVar19;
  undefined8 *puVar20;
  IStream *pIVar21;
  IStream **ppIVar22;
  longlong lVar23;
  IStreamVtbl *pIVar24;
  bool bVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar36 [16];
  undefined1 auVar35 [16];
  undefined1 auVar34 [16];
  undefined1 auVar33 [16];
  undefined1 auVar32 [16];
  undefined1 auVar31 [16];
  undefined1 auVar30 [16];
  undefined1 auVar29 [16];
  byte bVar37;
  char cVar40;
  byte bVar39;
  char cVar42;
  byte bVar41;
  char cVar44;
  byte bVar43;
  char cVar46;
  byte bVar45;
  char cVar48;
  byte bVar47;
  char cVar50;
  byte bVar49;
  byte bVar51;
  undefined1 auVar38 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  undefined1 auVar54 [16];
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
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  undefined1 auVar79 [16];
  IStreamVtbl *local_1b0;
  int local_1a8;
  undefined8 *local_1a0;
  IStream *local_198;
  IStream *local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  uint local_174;
  longlong local_170;
  IStream local_168;
  IStreamVtbl *pIStack_160;
  longlong local_158;
  IStream local_148;
  IStreamVtbl *pIStack_140;
  longlong local_138;
  undefined8 *local_128;
  IStream local_120;
  IStreamVtbl *pIStack_118;
  longlong local_110;
  undefined8 local_108;
  ushort local_fa;
  IStream *local_f8;
  undefined **ppuStack_f0;
  IStream *local_e8;
  code *local_e0;
  undefined1 local_d2;
  undefined1 local_d1;
  undefined8 local_d0;
  
  local_d0 = 0xfffffffffffffffe;
  local_1a0 = (undefined8 *)(param_1 + 0x88);
  local_fa = *(ushort *)(param_1 + 0x68);
  local_174 = (uint)local_fa;
  pbVar16 = FUN_1400a9e10(&local_fa);
  if (pbVar16 == (byte *)0x0) {
    param_2 = (undefined **)0x2;
  }
  pbVar18 = &DAT_14010b4f8;
  if (pbVar16 != (byte *)0x0) {
    pbVar18 = pbVar16;
  }
  local_128 = FUN_1400caeb0(pbVar18,(ulonglong)param_2);
  local_190 = (IStream *)0x0;
  uStack_188 = 1;
  local_180 = 0;
  local_120.lpVtbl._4_4_ = 0;
  local_120.lpVtbl._0_4_ = (uint)(*(longlong *)(param_1 + 0x28) == 0) * 2;
  local_108 = 0;
  local_170 = param_1;
  local_110 = param_1;
  while( true ) {
    local_d1 = 1;
    pbVar16 = FUN_140049f30((ulonglong *)&local_120,param_2,(ulonglong)param_3.lpVtbl);
    if (pbVar16 == (byte *)0x0) break;
    local_148.lpVtbl = (IStreamVtbl *)0x0;
    pIStack_140 = (IStreamVtbl *)0x1;
    local_138 = 0;
    local_e8 = (IStream *)0x60000020;
    ppuStack_f0 = &PTR_FUN_14010b508;
    local_f8 = &local_148;
    cVar15 = FUN_1400ad140((longlong *)pbVar16,(byte *)&local_f8);
    if (cVar15 != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_140108c50("a Display implementation returned an error unexpectedly",0x37,&local_d2,
                    &DAT_14010b1f8,&PTR_s__rustc_e408947bfd200af42db322daf_14010b638);
    }
    local_168.lpVtbl = local_148.lpVtbl;
    pIStack_160 = pIStack_140;
    local_158 = local_138;
    IVar5.lpVtbl = (IStreamVtbl *)((IStreamVtbl *)param_2)->AddRef;
    pIVar6 = (IStreamVtbl *)((IStreamVtbl *)param_2)->Release;
    if (pIVar6 == (IStreamVtbl *)0x0) {
LAB_140007a2c:
      ppuStack_f0 = (undefined **)FUN_140016e60;
      local_e0 = FUN_140065990;
      param_2 = &PTR_FUN_14010b508;
      param_3.lpVtbl = (IStreamVtbl *)&DAT_14010b4fa;
      local_148.lpVtbl = IVar5.lpVtbl;
      pIStack_140 = pIVar6;
      local_f8 = &local_168;
      local_e8 = &local_148;
      FUN_1400f7c30(&local_190,0x14010b508,(ushort *)&DAT_14010b4fa,(ulonglong)&local_f8);
    }
    else {
      if (pIVar6 < (IStreamVtbl *)0x8) {
        bVar25 = false;
        param_3.lpVtbl = IVar5.lpVtbl;
LAB_1400079f0:
        param_2 = (undefined **)
                  ((longlong)&pIVar6->QueryInterface + (longlong)&(IVar5.lpVtbl)->QueryInterface);
        do {
          pp_Var14 = &(param_3.lpVtbl)->QueryInterface;
          param_3.lpVtbl = (IStreamVtbl *)((longlong)&(param_3.lpVtbl)->QueryInterface + 1);
          bVar25 = (bool)(bVar25 | (*(char *)pp_Var14 != '\t' &&
                                   (byte)(*(char *)pp_Var14 + 0x81U) < 0xa1));
        } while (param_3.lpVtbl != (IStreamVtbl *)param_2);
      }
      else if (pIVar6 < (IStreamVtbl *)0x20) {
        param_2 = (undefined **)0x0;
        bVar25 = false;
LAB_140007972:
        pIVar24 = (IStreamVtbl *)((ulonglong)pIVar6 & 0xfffffffffffffff8);
        param_3.lpVtbl =
             (IStreamVtbl *)
             ((longlong)&pIVar24->QueryInterface + (longlong)&(IVar5.lpVtbl)->QueryInterface);
        auVar26 = ZEXT116(bVar25);
        do {
          uVar3 = *(undefined8 *)
                   ((longlong)&((IStreamVtbl *)param_2)->QueryInterface +
                   (longlong)&(IVar5.lpVtbl)->QueryInterface);
          bVar37 = (char)uVar3 + 0x81;
          cVar40 = (char)((ulonglong)uVar3 >> 8);
          bVar39 = cVar40 + 0x81;
          cVar42 = (char)((ulonglong)uVar3 >> 0x10);
          bVar41 = cVar42 + 0x81;
          cVar44 = (char)((ulonglong)uVar3 >> 0x18);
          bVar43 = cVar44 + 0x81;
          cVar46 = (char)((ulonglong)uVar3 >> 0x20);
          bVar45 = cVar46 + 0x81;
          cVar48 = (char)((ulonglong)uVar3 >> 0x28);
          bVar47 = cVar48 + 0x81;
          cVar50 = (char)((ulonglong)uVar3 >> 0x30);
          cVar15 = (char)((ulonglong)uVar3 >> 0x38);
          bVar49 = cVar50 + 0x81;
          bVar51 = cVar15 + 0x81;
          auVar53[0] = -((byte)((bVar37 < 0xa1) * -0x5f | (bVar37 >= 0xa1) * bVar37) == bVar37);
          auVar53[1] = -((byte)((bVar39 < 0xa1) * -0x5f | (bVar39 >= 0xa1) * bVar39) == bVar39);
          auVar53[2] = -((byte)((bVar41 < 0xa1) * -0x5f | (bVar41 >= 0xa1) * bVar41) == bVar41);
          auVar53[3] = -((byte)((bVar43 < 0xa1) * -0x5f | (bVar43 >= 0xa1) * bVar43) == bVar43);
          auVar53[4] = -((byte)((bVar45 < 0xa1) * -0x5f | (bVar45 >= 0xa1) * bVar45) == bVar45);
          auVar53[5] = -((byte)((bVar47 < 0xa1) * -0x5f | (bVar47 >= 0xa1) * bVar47) == bVar47);
          auVar53[6] = -((byte)((bVar49 < 0xa1) * -0x5f | (bVar49 >= 0xa1) * bVar49) == bVar49);
          auVar53[7] = -((byte)((bVar51 < 0xa1) * -0x5f | (bVar51 >= 0xa1) * bVar51) == bVar51);
          auVar53[8] = 0xff;
          auVar53[9] = 0xff;
          auVar53[10] = 0xff;
          auVar53[0xb] = 0xff;
          auVar53[0xc] = 0xff;
          auVar53[0xd] = 0xff;
          auVar53[0xe] = 0xff;
          auVar53[0xf] = 0xff;
          auVar28[0] = -((char)uVar3 == '\t');
          auVar28[1] = -(cVar40 == '\t');
          auVar28[2] = -(cVar42 == '\t');
          auVar28[3] = -(cVar44 == '\t');
          auVar28[4] = -(cVar46 == '\t');
          auVar28[5] = -(cVar48 == '\t');
          auVar28[6] = -(cVar50 == '\t');
          auVar28[7] = -(cVar15 == '\t');
          auVar28[8] = 0xff;
          auVar28[9] = 0xff;
          auVar28[10] = 0xff;
          auVar28[0xb] = 0xff;
          auVar28[0xc] = 0xff;
          auVar28[0xd] = 0xff;
          auVar28[0xe] = 0xff;
          auVar28[0xf] = 0xff;
          auVar28 = auVar28 | auVar53;
          auVar36._0_14_ = auVar28._0_14_;
          auVar36[0xe] = auVar28[7];
          auVar36[0xf] = auVar28[7];
          auVar35._14_2_ = auVar36._14_2_;
          auVar35._0_13_ = auVar28._0_13_;
          auVar35[0xd] = auVar28[6];
          auVar34._13_3_ = auVar35._13_3_;
          auVar34._0_12_ = auVar28._0_12_;
          auVar34[0xc] = auVar28[6];
          auVar33._12_4_ = auVar34._12_4_;
          auVar33._0_11_ = auVar28._0_11_;
          auVar33[0xb] = auVar28[5];
          auVar32._11_5_ = auVar33._11_5_;
          auVar32._0_10_ = auVar28._0_10_;
          auVar32[10] = auVar28[5];
          auVar31._10_6_ = auVar32._10_6_;
          auVar31._0_9_ = auVar28._0_9_;
          auVar31[9] = auVar28[4];
          auVar30._9_7_ = auVar31._9_7_;
          auVar30._0_8_ = auVar28._0_8_;
          auVar30[8] = auVar28[4];
          auVar29._8_8_ = auVar30._8_8_;
          auVar29[7] = auVar28[3];
          auVar29[6] = auVar28[3];
          auVar29[5] = auVar28[2];
          auVar29[4] = auVar28[2];
          auVar29[3] = auVar28[1];
          auVar29[2] = auVar28[1];
          auVar29[0] = auVar28[0];
          auVar29[1] = auVar29[0];
          auVar27._8_4_ = 0xffffffff;
          auVar27._0_8_ = 0xffffffffffffffff;
          auVar27._12_4_ = 0xffffffff;
          auVar26 = auVar26 | auVar29 ^ auVar27;
          param_2 = &((IStreamVtbl *)param_2)->AddRef;
        } while (pIVar24 != (IStreamVtbl *)param_2);
        auVar26 = psllw(auVar26,7);
        uVar7 = (ushort)(SUB161(auVar26 >> 7,0) & 1);
        uVar8 = (ushort)(SUB161(auVar26 >> 0x17,0) & 1);
        uVar9 = (ushort)(SUB161(auVar26 >> 0x27,0) & 1);
        uVar10 = (ushort)(SUB161(auVar26 >> 0x37,0) & 1);
        bVar37 = SUB161(auVar26 >> 0x47,0) & 1;
        uVar11 = (ushort)(SUB161(auVar26 >> 0x57,0) & 1);
        uVar12 = (ushort)(SUB161(auVar26 >> 0x67,0) & 1);
        uVar13 = (ushort)(SUB161(auVar26 >> 0x77,0) & 1);
        param_2 = (undefined **)
                  (ulonglong)
                  (ushort)(uVar7 | (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 | uVar8 << 2 |
                           (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 | uVar9 << 4 |
                           (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 | uVar10 << 6 |
                           (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 | (ushort)bVar37 << 8 |
                           (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 | uVar11 << 10 |
                           (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb | uVar12 << 0xc |
                           (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd | uVar13 << 0xe |
                          (ushort)(byte)(auVar26[0xf] >> 7) << 0xf);
        bVar25 = ((((((uVar7 != 0 || uVar8 != 0) || uVar9 != 0) || uVar10 != 0) || bVar37 != 0) ||
                  uVar11 != 0) || uVar12 != 0) || uVar13 != 0;
        if (pIVar6 != pIVar24) goto LAB_1400079f0;
      }
      else {
        param_2 = (undefined **)((ulonglong)pIVar6 & 0xffffffffffffffe0);
        auVar26 = (undefined1  [16])0x0;
        lVar23 = 0;
        auVar27 = (undefined1  [16])0x0;
        do {
          pcVar1 = (char *)(lVar23 + (longlong)&(IVar5.lpVtbl)->QueryInterface);
          pcVar2 = (char *)((longlong)&(IVar5.lpVtbl)->Release + lVar23);
          bVar37 = *pcVar1 + 0x81;
          bVar39 = pcVar1[1] + 0x81;
          bVar41 = pcVar1[2] + 0x81;
          bVar43 = pcVar1[3] + 0x81;
          bVar45 = pcVar1[4] + 0x81;
          bVar47 = pcVar1[5] + 0x81;
          bVar49 = pcVar1[6] + 0x81;
          bVar51 = pcVar1[7] + 0x81;
          bVar55 = pcVar1[8] + 0x81;
          bVar56 = pcVar1[9] + 0x81;
          bVar57 = pcVar1[10] + 0x81;
          bVar58 = pcVar1[0xb] + 0x81;
          bVar59 = pcVar1[0xc] + 0x81;
          bVar60 = pcVar1[0xd] + 0x81;
          bVar61 = pcVar1[0xe] + 0x81;
          bVar62 = pcVar1[0xf] + 0x81;
          bVar63 = *pcVar2 + 0x81;
          bVar64 = pcVar2[1] + 0x81;
          bVar65 = pcVar2[2] + 0x81;
          bVar66 = pcVar2[3] + 0x81;
          bVar67 = pcVar2[4] + 0x81;
          bVar68 = pcVar2[5] + 0x81;
          bVar69 = pcVar2[6] + 0x81;
          bVar70 = pcVar2[7] + 0x81;
          bVar71 = pcVar2[8] + 0x81;
          bVar72 = pcVar2[9] + 0x81;
          bVar73 = pcVar2[10] + 0x81;
          bVar74 = pcVar2[0xb] + 0x81;
          bVar75 = pcVar2[0xc] + 0x81;
          bVar76 = pcVar2[0xd] + 0x81;
          bVar77 = pcVar2[0xe] + 0x81;
          bVar78 = pcVar2[0xf] + 0x81;
          auVar79[0] = -((byte)((0xa0 < bVar37) * -0x60 | (0xa0 >= bVar37) * bVar37) == bVar37);
          auVar79[1] = -((byte)((0xa0 < bVar39) * -0x60 | (0xa0 >= bVar39) * bVar39) == bVar39);
          auVar79[2] = -((byte)((0xa0 < bVar41) * -0x60 | (0xa0 >= bVar41) * bVar41) == bVar41);
          auVar79[3] = -((byte)((0xa0 < bVar43) * -0x60 | (0xa0 >= bVar43) * bVar43) == bVar43);
          auVar79[4] = -((byte)((0xa0 < bVar45) * -0x60 | (0xa0 >= bVar45) * bVar45) == bVar45);
          auVar79[5] = -((byte)((0xa0 < bVar47) * -0x60 | (0xa0 >= bVar47) * bVar47) == bVar47);
          auVar79[6] = -((byte)((0xa0 < bVar49) * -0x60 | (0xa0 >= bVar49) * bVar49) == bVar49);
          auVar79[7] = -((byte)((0xa0 < bVar51) * -0x60 | (0xa0 >= bVar51) * bVar51) == bVar51);
          auVar79[8] = -((byte)((0xa0 < bVar55) * -0x60 | (0xa0 >= bVar55) * bVar55) == bVar55);
          auVar79[9] = -((byte)((0xa0 < bVar56) * -0x60 | (0xa0 >= bVar56) * bVar56) == bVar56);
          auVar79[10] = -((byte)((0xa0 < bVar57) * -0x60 | (0xa0 >= bVar57) * bVar57) == bVar57);
          auVar79[0xb] = -((byte)((0xa0 < bVar58) * -0x60 | (0xa0 >= bVar58) * bVar58) == bVar58);
          auVar79[0xc] = -((byte)((0xa0 < bVar59) * -0x60 | (0xa0 >= bVar59) * bVar59) == bVar59);
          auVar79[0xd] = -((byte)((0xa0 < bVar60) * -0x60 | (0xa0 >= bVar60) * bVar60) == bVar60);
          auVar79[0xe] = -((byte)((0xa0 < bVar61) * -0x60 | (0xa0 >= bVar61) * bVar61) == bVar61);
          auVar79[0xf] = -((byte)((0xa0 < bVar62) * -0x60 | (0xa0 >= bVar62) * bVar62) == bVar62);
          auVar54[0] = -((byte)((0xa0 < bVar63) * -0x60 | (0xa0 >= bVar63) * bVar63) == bVar63);
          auVar54[1] = -((byte)((0xa0 < bVar64) * -0x60 | (0xa0 >= bVar64) * bVar64) == bVar64);
          auVar54[2] = -((byte)((0xa0 < bVar65) * -0x60 | (0xa0 >= bVar65) * bVar65) == bVar65);
          auVar54[3] = -((byte)((0xa0 < bVar66) * -0x60 | (0xa0 >= bVar66) * bVar66) == bVar66);
          auVar54[4] = -((byte)((0xa0 < bVar67) * -0x60 | (0xa0 >= bVar67) * bVar67) == bVar67);
          auVar54[5] = -((byte)((0xa0 < bVar68) * -0x60 | (0xa0 >= bVar68) * bVar68) == bVar68);
          auVar54[6] = -((byte)((0xa0 < bVar69) * -0x60 | (0xa0 >= bVar69) * bVar69) == bVar69);
          auVar54[7] = -((byte)((0xa0 < bVar70) * -0x60 | (0xa0 >= bVar70) * bVar70) == bVar70);
          auVar54[8] = -((byte)((0xa0 < bVar71) * -0x60 | (0xa0 >= bVar71) * bVar71) == bVar71);
          auVar54[9] = -((byte)((0xa0 < bVar72) * -0x60 | (0xa0 >= bVar72) * bVar72) == bVar72);
          auVar54[10] = -((byte)((0xa0 < bVar73) * -0x60 | (0xa0 >= bVar73) * bVar73) == bVar73);
          auVar54[0xb] = -((byte)((0xa0 < bVar74) * -0x60 | (0xa0 >= bVar74) * bVar74) == bVar74);
          auVar54[0xc] = -((byte)((0xa0 < bVar75) * -0x60 | (0xa0 >= bVar75) * bVar75) == bVar75);
          auVar54[0xd] = -((byte)((0xa0 < bVar76) * -0x60 | (0xa0 >= bVar76) * bVar76) == bVar76);
          auVar54[0xe] = -((byte)((0xa0 < bVar77) * -0x60 | (0xa0 >= bVar77) * bVar77) == bVar77);
          auVar54[0xf] = -((byte)((0xa0 < bVar78) * -0x60 | (0xa0 >= bVar78) * bVar78) == bVar78);
          auVar38[0] = -(*pcVar1 == '\t');
          auVar38[1] = -(pcVar1[1] == '\t');
          auVar38[2] = -(pcVar1[2] == '\t');
          auVar38[3] = -(pcVar1[3] == '\t');
          auVar38[4] = -(pcVar1[4] == '\t');
          auVar38[5] = -(pcVar1[5] == '\t');
          auVar38[6] = -(pcVar1[6] == '\t');
          auVar38[7] = -(pcVar1[7] == '\t');
          auVar38[8] = -(pcVar1[8] == '\t');
          auVar38[9] = -(pcVar1[9] == '\t');
          auVar38[10] = -(pcVar1[10] == '\t');
          auVar38[0xb] = -(pcVar1[0xb] == '\t');
          auVar38[0xc] = -(pcVar1[0xc] == '\t');
          auVar38[0xd] = -(pcVar1[0xd] == '\t');
          auVar38[0xe] = -(pcVar1[0xe] == '\t');
          auVar38[0xf] = -(pcVar1[0xf] == '\t');
          auVar26 = auVar26 | ~auVar38 & auVar79;
          auVar52[0] = -(*pcVar2 == '\t');
          auVar52[1] = -(pcVar2[1] == '\t');
          auVar52[2] = -(pcVar2[2] == '\t');
          auVar52[3] = -(pcVar2[3] == '\t');
          auVar52[4] = -(pcVar2[4] == '\t');
          auVar52[5] = -(pcVar2[5] == '\t');
          auVar52[6] = -(pcVar2[6] == '\t');
          auVar52[7] = -(pcVar2[7] == '\t');
          auVar52[8] = -(pcVar2[8] == '\t');
          auVar52[9] = -(pcVar2[9] == '\t');
          auVar52[10] = -(pcVar2[10] == '\t');
          auVar52[0xb] = -(pcVar2[0xb] == '\t');
          auVar52[0xc] = -(pcVar2[0xc] == '\t');
          auVar52[0xd] = -(pcVar2[0xd] == '\t');
          auVar52[0xe] = -(pcVar2[0xe] == '\t');
          auVar52[0xf] = -(pcVar2[0xf] == '\t');
          auVar27 = auVar27 | ~auVar52 & auVar54;
          lVar23 = lVar23 + 0x20;
        } while (param_2 != (undefined **)lVar23);
        auVar26 = psllw(auVar27 | auVar26,7);
        uVar7 = (ushort)(SUB161(auVar26 >> 7,0) & 1) | (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar26[0xf] >> 7) << 0xf;
        param_3.lpVtbl._2_6_ = 0;
        param_3.lpVtbl._0_2_ = uVar7;
        bVar25 = uVar7 != 0;
        if (pIVar6 != (IStreamVtbl *)param_2) {
          if (((ulonglong)pIVar6 & 0x18) == 0) {
            param_3.lpVtbl =
                 (IStreamVtbl *)
                 ((longlong)&(IVar5.lpVtbl)->QueryInterface +
                 (longlong)&((IStreamVtbl *)param_2)->QueryInterface);
            goto LAB_1400079f0;
          }
          goto LAB_140007972;
        }
      }
      if (!bVar25) goto LAB_140007a2c;
    }
    FUN_14002db40();
    local_d1 = 1;
    FUN_1400383d0((longlong *)&local_168);
  }
  local_e8 = (IStream *)local_180;
  local_f8 = local_190;
  ppuStack_f0 = (undefined **)uStack_188;
  local_d1 = 0;
  ppIVar22 = &local_f8;
  local_120.lpVtbl = (IStreamVtbl *)FUN_1400cb010((longlong *)ppIVar22);
  local_f8 = (IStream *)0x0;
  uVar17 = *(ulonglong *)(local_170 + 0x80);
  if (uVar17 == 0) {
    ppIVar22 = (IStream **)0x0;
  }
  else {
    if (uVar17 >> 0x20 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_140108c50("called `Result::unwrap()` on an `Err` value",0x2b,&local_d2,&DAT_14010b1a8,
                    &PTR_s_C__actions_runner__work__temp_eg_14010b190);
    }
    local_198 = SHCreateMemStream(*(BYTE **)(local_170 + 0x78),(UINT)uVar17);
    if (local_f8 != (IStream *)0x0) {
      FUN_1400ca550(&local_f8);
    }
    local_f8 = local_198;
    if (local_198 == (IStream *)0x0) {
      ppIVar22 = (IStream **)0x0;
    }
  }
  puVar20 = local_1a0;
  FUN_14005e170((longlong *)&local_1b0,local_1a0,ppIVar22,local_174,(longlong *)&local_128,
                (longlong *)&local_120);
  if (local_f8 != (IStream *)0x0) {
    FUN_1400ca550(&local_f8);
  }
  local_d1 = 0;
  FUN_1400cae70(&local_120);
  FUN_1400cae70(&local_128);
  lVar23 = local_170;
  if (local_1a8 == 0) {
    local_120.lpVtbl = local_1b0;
    pIVar21 = &local_120;
    local_f8 = (IStream *)FUN_1400603c0((undefined8 *)(local_170 + 0x90),pIVar21);
    iVar19 = (int)pIVar21;
    ppuStack_f0 = (undefined **)CONCAT44(ppuStack_f0._4_4_,iVar19);
    if (local_f8 != (IStream *)0x0 && iVar19 != 0) {
      FUN_1400ca550(&local_f8);
    }
    FUN_1400ca550(&local_120);
    iVar4 = *(int *)(lVar23 + 0xa0);
    goto joined_r0x000140007cf7;
  }
  local_168.lpVtbl = local_1b0;
  pIStack_160 = (IStreamVtbl *)CONCAT44(pIStack_160._4_4_,local_1a8);
  local_128 = (undefined8 *)CONCAT62(local_128._2_6_,400);
  pbVar16 = FUN_1400a9e10((undefined2 *)&local_128);
  if (pbVar16 == (byte *)0x0) {
    puVar20 = (undefined8 *)0xb;
  }
  pbVar18 = (byte *)"Bad Request";
  if (pbVar16 != (byte *)0x0) {
    pbVar18 = pbVar16;
  }
  local_190 = (IStream *)FUN_1400caeb0(pbVar18,(ulonglong)puVar20);
  local_120.lpVtbl = (IStreamVtbl *)0x0;
  pIStack_118 = (IStreamVtbl *)0x1;
  local_110 = 0;
  local_e8 = (IStream *)0x60000020;
  ppuStack_f0 = &PTR_FUN_14010b508;
  local_f8 = &local_120;
  uVar17 = FUN_1400cb490((longlong *)&local_168,&local_f8);
  if ((char)uVar17 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_140108c50("a Display implementation returned an error unexpectedly",0x37,&local_d2,
                  &DAT_14010b1f8,&PTR_s__rustc_e408947bfd200af42db322daf_14010b638);
  }
  local_148.lpVtbl = local_120.lpVtbl;
  pIStack_140 = pIStack_118;
  local_138 = local_110;
  local_f8 = (IStream *)FUN_1400cb010((longlong *)&local_148);
  puVar20 = local_1a0;
  FUN_14005e170((longlong *)&local_120,local_1a0,(undefined8 *)0x0,400,(longlong *)&local_190,
                (longlong *)&local_f8);
  iVar19 = (int)puVar20;
  FUN_1400cae70(&local_f8);
  FUN_1400cae70(&local_190);
  lVar23 = local_170;
  if (local_168.lpVtbl != (IStreamVtbl *)0x0) {
    FUN_1400ca550(&local_168);
  }
  if ((int)pIStack_118 == 0) {
    local_148.lpVtbl = local_120.lpVtbl;
    pIVar21 = &local_148;
    local_f8 = (IStream *)FUN_1400603c0((undefined8 *)(lVar23 + 0x90),pIVar21);
    iVar19 = (int)pIVar21;
    ppuStack_f0 = (undefined **)CONCAT44(ppuStack_f0._4_4_,iVar19);
    if (local_f8 != (IStream *)0x0 && iVar19 != 0) {
      FUN_1400ca550(&local_f8);
    }
    FUN_1400ca550(&local_148);
    if ((int)pIStack_118 != 0) goto LAB_140007c91;
  }
  else {
LAB_140007c91:
    if (local_120.lpVtbl != (IStreamVtbl *)0x0) {
      FUN_1400ca550(&local_120);
    }
  }
  iVar4 = *(int *)(lVar23 + 0xa0);
joined_r0x000140007cf7:
  if (iVar4 == 0) {
    local_f8 = (IStream *)FUN_1400a6ab0((undefined8 *)(lVar23 + 0x98));
    ppuStack_f0 = (undefined **)CONCAT44(ppuStack_f0._4_4_,iVar19);
    if (local_f8 != (IStream *)0x0 && iVar19 != 0) {
      FUN_1400ca550(&local_f8);
    }
  }
  return;
}


