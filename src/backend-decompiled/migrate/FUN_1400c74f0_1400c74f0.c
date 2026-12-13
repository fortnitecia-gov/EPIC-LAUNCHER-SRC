// FUN_1400c74f0 @ 1400c74f0 size=1018
// matched: InstallLocation{D0769F44-D459-450F-B084-CAE38062C75B}/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\str\pattern.rs

/* matched:
   InstallLocation{D0769F44-D459-450F-B084-CAE38062C75B}/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\str\pattern.rs
    */

ulonglong FUN_1400c74f0(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  longlong ****pppplVar5;
  longlong lVar6;
  longlong ****pppplVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong local_100;
  longlong local_f8;
  longlong local_f0;
  ulonglong local_e8 [3];
  longlong ****local_d0;
  longlong ****local_c8;
  undefined2 local_c0;
  undefined1 local_b8 [4];
  short sStack_b4;
  short sStack_b2;
  undefined1 auStack_b0 [4];
  short sStack_ac;
  short sStack_aa;
  undefined1 local_a8 [4];
  short sStack_a4;
  short sStack_a2;
  undefined1 auStack_a0 [4];
  short sStack_9c;
  short sStack_9a;
  undefined1 local_98 [4];
  short sStack_94;
  short sStack_92;
  undefined1 auStack_90 [4];
  short sStack_8c;
  short sStack_8a;
  undefined1 local_88 [4];
  short sStack_84;
  short sStack_82;
  short sStack_80;
  short sStack_7e;
  short sStack_7c;
  short sStack_7a;
  short sStack_78;
  short sStack_76;
  short sStack_74;
  undefined1 auStack_72 [4];
  short sStack_6e;
  short asStack_6c [6];
  undefined8 local_60;
  
  local_60 = 0xfffffffffffffffe;
  _local_b8 = "{D0769F44-D459-450F-B084-CAE38062C75B}";
  _auStack_b0 = 
  "/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\core\\src\\str\\pattern.rs";
  _local_a8 = (longlong ***)((ulonglong)_local_a8 & 0xffffffffffff0000);
  _auStack_a0 = (longlong ***)CONCAT44(_sStack_9c,1);
  pppplVar7 = (longlong ****)local_b8;
  FUN_14005bc10(local_e8,(longlong *)local_b8);
  uVar9 = 0;
  do {
    sStack_78 = 0;
    sStack_76 = 0;
    sStack_74 = 0;
    _auStack_72 = (longlong ***)0x0;
    _local_88 = (longlong ***)0x0;
    sStack_80 = 0;
    sStack_7e = 0;
    sStack_7c = 0;
    sStack_7a = 0;
    _local_98 = (longlong ***)0x0;
    _auStack_90 = (longlong ***)0x0;
    _local_a8 = (longlong ***)0x0;
    _auStack_a0 = (longlong ***)0x0;
    _local_b8 = (char *)0x0;
    _auStack_b0 = (char *)0x0;
    local_d0 = (longlong ****)FUN_140054100();
    local_c8 = pppplVar7;
    uVar4 = FUN_140060dc0((longlong)&local_d0);
    pppplVar7 = (longlong ****)0x0;
    iVar3 = MsiEnumRelatedProductsW(uVar4,0,uVar9,local_b8);
    if (iVar3 != 0) {
      if (iVar3 != 0x103) {
        uVar8 = 0;
LAB_1400c78a6:
        FUN_14002db40();
        goto LAB_1400c78af;
      }
      break;
    }
    pppplVar5 = (longlong ****)local_b8;
    if (local_b8._0_2_ == 0) {
LAB_1400c77e0:
      local_c0 = 0;
      pppplVar7 = (longlong ****)&local_d0;
      local_d0 = (longlong ****)local_b8;
      local_c8 = pppplVar5;
      FUN_140070140(&local_100,(longlong *)&local_d0);
      if (local_f0 == param_2) {
        lVar6 = 0;
        do {
          if (param_2 == lVar6) {
            FUN_14002db40();
            FUN_1400383d0((longlong *)&local_100);
            local_d0 = (longlong ****)FUN_140054100();
            local_c8 = pppplVar7;
            uVar4 = FUN_140060dc0((longlong)&local_d0);
            iVar3 = MsiQueryProductStateW(uVar4);
            uVar8 = CONCAT71((int7)((ulonglong)param_2 >> 8),iVar3 == 5);
            goto LAB_1400c78a6;
          }
          pbVar1 = (byte *)(local_f8 + lVar6);
          bVar2 = *(byte *)(param_1 + lVar6);
          pppplVar7 = (longlong ****)(ulonglong)bVar2;
          lVar6 = lVar6 + 1;
        } while ((byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1) ==
                 (byte)(((byte)(bVar2 + 0xbf) < 0x1a) << 5 | bVar2));
      }
      FUN_14002db40();
      FUN_1400383d0((longlong *)&local_100);
    }
    else {
      pppplVar5 = (longlong ****)(local_b8 + 2);
      if (local_b8._2_2_ == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)&sStack_b4;
      if (sStack_b4 == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)&sStack_b2;
      if (sStack_b2 == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)auStack_b0;
      if (auStack_b0._0_2_ == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)(auStack_b0 + 2);
      if (auStack_b0._2_2_ == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)&sStack_ac;
      if (sStack_ac == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)&sStack_aa;
      if ((sStack_aa == 0) || (pppplVar5 = (longlong ****)local_a8, local_a8._0_2_ == 0))
      goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)(local_a8 + 2);
      if (local_a8._2_2_ == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)&sStack_a4;
      if (sStack_a4 == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)&sStack_a2;
      if (sStack_a2 == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)auStack_a0;
      if (auStack_a0._0_2_ == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)(auStack_a0 + 2);
      if (auStack_a0._2_2_ == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)&sStack_9c;
      if (sStack_9c == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)&sStack_9a;
      if (sStack_9a == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)local_98;
      if (local_98._0_2_ == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)(local_98 + 2);
      if (local_98._2_2_ == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)&sStack_94;
      if (sStack_94 == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)&sStack_92;
      if (sStack_92 == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)auStack_90;
      if (auStack_90._0_2_ == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)(auStack_90 + 2);
      if (auStack_90._2_2_ == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)&sStack_8c;
      if (sStack_8c == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)&sStack_8a;
      if (sStack_8a == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)local_88;
      if (local_88._0_2_ == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)(local_88 + 2);
      if (local_88._2_2_ == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)&sStack_84;
      if (sStack_84 == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)&sStack_82;
      if (((((sStack_82 == 0) || (pppplVar5 = (longlong ****)&sStack_80, sStack_80 == 0)) ||
           (pppplVar5 = (longlong ****)&sStack_7e, sStack_7e == 0)) ||
          ((pppplVar5 = (longlong ****)&sStack_7c, sStack_7c == 0 ||
           (pppplVar5 = (longlong ****)&sStack_7a, sStack_7a == 0)))) ||
         ((pppplVar5 = (longlong ****)&sStack_78, sStack_78 == 0 ||
          ((pppplVar5 = (longlong ****)&sStack_76, sStack_76 == 0 ||
           (pppplVar5 = (longlong ****)&sStack_74, sStack_74 == 0)))))) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)auStack_72;
      if (auStack_72._0_2_ == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)(auStack_72 + 2);
      if (auStack_72._2_2_ == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)&sStack_6e;
      if (sStack_6e == 0) goto LAB_1400c77e0;
      pppplVar5 = (longlong ****)asStack_6c;
      if (asStack_6c[0] == 0) goto LAB_1400c77e0;
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 0x40);
  FUN_14002db40();
  uVar8 = 0;
LAB_1400c78af:
  FUN_140038410((longlong *)local_e8);
  return uVar8 & 0xffffffff;
}


