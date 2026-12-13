// FUN_14008ff40 @ 14008ff40 size=903
// matched: 00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899-/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\fmt\num.rs

/* matched:
   00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899-/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\fmt\num.rs
    */

ulonglong FUN_14008ff40(undefined8 *param_1,char *param_2,char param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  ulonglong *puVar3;
  char cVar4;
  char *pcVar5;
  ulonglong uVar6;
  byte *pbVar7;
  char *pcVar8;
  byte bVar9;
  short sVar10;
  ulonglong uVar11;
  bool bVar12;
  undefined1 local_139 [17];
  undefined2 local_128 [4];
  byte *local_120;
  undefined8 local_118;
  ulonglong local_110;
  char *local_108;
  undefined8 local_100;
  undefined2 local_f8;
  undefined8 local_f0;
  longlong local_e8;
  ulonglong local_e0 [9];
  ulonglong local_98;
  undefined8 local_90;
  longlong local_88;
  ushort local_80;
  byte local_7e;
  byte *local_78;
  longlong lStack_70;
  short local_68;
  byte *local_58;
  ulonglong uStack_50;
  undefined2 *local_48;
  undefined8 local_40;
  
  uVar6 = (ulonglong)param_2 & 0xfffffffffffff;
  local_88 = 0x10000000000000;
  local_80 = (ushort)((ulonglong)param_2 >> 0x34) & 0x7ff;
  local_98 = uVar6 + 0x10000000000000;
  if (local_80 == 0) {
    local_98 = (longlong)param_2 * 2 & 0x1ffffffffffffe;
  }
  uVar2 = (uint)local_98 & 1;
  uVar11 = (ulonglong)param_2 & 0x7ff0000000000000;
  bVar9 = 4;
  if (uVar11 == 0) {
    bVar9 = uVar6 == 0 ^ 3;
  }
  if (uVar11 == 0x7ff0000000000000) {
    bVar9 = uVar6 == 0;
  }
  local_7e = (byte)uVar2;
  switch(bVar9) {
  case 0:
    local_7e = 2;
    break;
  case 1:
    local_7e = 3;
    break;
  case 2:
    local_7e = 4;
    break;
  case 3:
    local_80 = local_80 - 0x433;
    local_7e = local_7e ^ 1;
    local_88 = 1;
    break;
  case 4:
    uVar6 = local_98 * 2;
    bVar12 = local_98 == 0x10000000000000;
    local_98 = 0x40000000000000;
    if (!bVar12) {
      local_98 = uVar6;
    }
    local_88 = (ulonglong)bVar12 + 1;
    local_80 = (local_80 - bVar12) - 0x434;
    local_7e = local_7e ^ 1;
    break;
  case 5:
    *param_2 = *param_2 + (char)param_2;
  case 7:
    *(byte **)(uVar11 + 0x10) = local_f0;
    return 0;
  case 6:
    puVar1 = (uint *)((ulonglong)uVar2 + 0x63480004);
    *puVar1 = *puVar1 & param_4;
    local_f0 = (byte *)(CONCAT44(local_f0._4_4_,(uint)local_98) & 0xffffffff00000001);
    local_110 = (ulonglong)param_4;
                    /* WARNING: Could not recover jumptable at 0x000140090ff1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)(CONCAT71((int7)((ulonglong)param_2 >> 8),(char)param_2 + -0x7f) +
                      (longlong)param_1))();
    return uVar6;
  }
  local_90 = 1;
  cVar4 = (char)param_4;
  if (local_7e < 2) {
    uVar6 = (ulonglong)param_2 >> 0x3f;
    pbVar7 = &DAT_1400d8d58;
    pcVar8 = "+";
    if ((longlong)param_2 < 0) {
      pcVar8 = &DAT_1400d8d58;
    }
    else {
      pbVar7 = (byte *)0x1;
    }
    if (param_3 != '\0') {
      uVar6 = 1;
      pbVar7 = (byte *)pcVar8;
    }
    FUN_140092c60((longlong *)&local_58,&local_98,(longlong)local_139,0x11);
    if (local_58 == (byte *)0x0) {
      FUN_1400942c0(&local_78,&local_98,local_139,0x11);
      local_120 = local_78;
    }
    else {
      local_120 = local_58;
      lStack_70 = uStack_50;
      local_68 = (short)local_48;
    }
    if (lStack_70 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_14009eca0("assertion failed: !buf.is_empty()",0x21,
                    &PTR_s__rustc_e408947bfd200af42db322daf_1400d9078);
    }
    if (*local_120 < 0x31) {
                    /* WARNING: Subroutine does not return */
      FUN_14009eca0("assertion failed: buf[0] > b\'0\'",0x1f,
                    &PTR_s__rustc_e408947bfd200af42db322daf_1400d9090);
    }
    local_118 = 1;
    if (lStack_70 == 1) {
      puVar3 = &local_110;
      local_40 = 3;
    }
    else {
      puVar3 = local_e0;
      uVar11 = local_110 >> 0x10;
      local_110 = CONCAT62((int6)uVar11,2);
      local_108 = ".";
      local_100 = 1;
      local_f0 = local_120 + 1;
      local_e8 = lStack_70 + -1;
      local_f8 = 2;
      local_40 = 5;
    }
    pcVar8 = "e-";
    if (cVar4 != '\0') {
      pcVar8 = "E-";
    }
    pcVar5 = "e";
    if (cVar4 != '\0') {
      pcVar5 = "E";
    }
    sVar10 = local_68 + -1;
    if (local_68 < 1) {
      sVar10 = 1 - local_68;
      pcVar5 = pcVar8;
    }
    *(undefined2 *)puVar3 = 2;
    puVar3[1] = (ulonglong)pcVar5;
    puVar3[2] = (ulonglong)(local_68 < 1) + 1;
    *(undefined2 *)(puVar3 + 3) = 1;
    *(short *)((longlong)puVar3 + 0x1a) = sVar10;
  }
  else if (local_7e == 2) {
    local_120 = (byte *)0x1400d8fe0;
    local_118 = 3;
    pbVar7 = (byte *)0x1;
    uVar6 = 0;
    local_40 = 1;
  }
  else {
    uVar6 = (ulonglong)param_2 >> 0x3f;
    pbVar7 = &DAT_1400d8d58;
    pcVar8 = "+";
    if ((longlong)param_2 < 0) {
      pcVar8 = &DAT_1400d8d58;
    }
    local_40 = 1;
    if ((longlong)param_2 >= 0) {
      pbVar7 = (byte *)0x1;
    }
    if (param_3 != '\0') {
      uVar6 = 1;
      pbVar7 = (byte *)pcVar8;
    }
    if (local_7e == 4) {
      local_120 = (byte *)0x1400d8fe8;
      if (cVar4 != '\0') {
        local_120 = (byte *)0x1400d8feb;
      }
    }
    else {
      local_120 = (byte *)0x1400d8fe3;
    }
    local_118 = 3;
  }
  local_128[0] = 2;
  local_48 = local_128;
  local_58 = pbVar7;
  uStack_50 = uVar6;
  uVar6 = FUN_140091150(param_1,&local_58);
  return uVar6;
}


