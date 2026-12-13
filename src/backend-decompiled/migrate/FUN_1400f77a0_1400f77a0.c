// FUN_1400f77a0 @ 1400f77a0 size=903
// matched: falsetrue00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899-/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\fmt\num.rs

/* matched:
   falsetrue00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899-/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\fmt\num.rs
    */

ulonglong FUN_1400f77a0(undefined8 *param_1,char *param_2,char param_3,int param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  char cVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  ushort uVar9;
  int iVar10;
  byte *pbVar11;
  char *pcVar12;
  uint uVar13;
  short unaff_R13W;
  short sVar14;
  undefined8 *puVar15;
  int iVar16;
  bool bVar17;
  undefined1 local_139 [17];
  undefined2 local_128 [4];
  byte *local_120;
  undefined8 local_118;
  undefined4 local_110;
  char *local_108;
  undefined8 local_100;
  undefined2 local_f8;
  undefined6 local_f6;
  byte *local_f0;
  undefined8 local_e8;
  undefined4 local_e0 [18];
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
  
  cVar3 = (char)param_4;
  local_88 = 0x10000000000000;
  local_80 = (ushort)((ulonglong)param_2 >> 0x34) & 0x7ff;
  local_98 = ((ulonglong)param_2 & 0xfffffffffffff) + 0x10000000000000;
  if (local_80 == 0) {
    local_98 = (longlong)param_2 * 2 & 0x1ffffffffffffe;
  }
  uVar6 = (uint)local_98 & 1;
  puVar15 = (undefined8 *)((ulonglong)param_2 & 0x7ff0000000000000);
  bVar17 = ((ulonglong)param_2 & 0xfffffffffffff) == 0;
  uVar13 = 4;
  if (puVar15 == (undefined8 *)0x0) {
    uVar13 = (uint)(bVar17 ^ 3);
  }
  if (puVar15 == (undefined8 *)0x7ff0000000000000) {
    uVar13 = (uint)bVar17;
  }
  switch(uVar13) {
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
    local_7e = (byte)uVar6 ^ 1;
    local_88 = 1;
    break;
  case 4:
    uVar4 = local_98 * 2;
    bVar17 = local_98 == 0x10000000000000;
    local_98 = 0x40000000000000;
    if (!bVar17) {
      local_98 = uVar4;
    }
    local_88 = (ulonglong)bVar17 + 1;
    local_80 = (local_80 - bVar17) - 0x434;
    local_7e = (byte)uVar6 ^ 1;
    break;
  case 5:
    *param_2 = *param_2 + (char)param_2;
  case 7:
    puVar15[2] = local_f0;
    return 0;
  case 6:
    *(int *)(param_2 + 0x4634800) = *(int *)(param_2 + 0x4634800) + param_4;
    *(uint *)(param_2 + 1) = *(uint *)(param_2 + 1) | 0x5d8948c8;
    local_108 = (char *)(ulonglong)uVar6;
    uVar1 = *puVar15;
    lVar2 = puVar15[1];
    uVar6 = uVar6 + 1;
    while( true ) {
      uVar9 = (short)uVar6 - 1;
      uVar6 = (uint)uVar9;
      if (uVar9 == 0) break;
      cVar3 = (**(code **)(lVar2 + 0x20))(uVar1,0x14a470);
      if (cVar3 != '\0') {
        return 1;
      }
    }
    uVar5 = FUN_1400f8490(uVar1,lVar2,local_e8._4_4_,(ulonglong)bVar17,(ulonglong)uVar13);
    if ((char)uVar5 != '\0') {
      return 1;
    }
    cVar3 = (**(code **)(lVar2 + 0x18))(uVar1,CONCAT62(local_f6,local_f8),local_100);
    if (cVar3 != '\0') {
      return 1;
    }
    iVar16 = (int)local_f0 - (int)local_108;
    sVar14 = (short)local_108;
    iVar10 = 0xffff;
    do {
      if ((short)(((sVar14 + (short)local_110) - unaff_R13W) + (short)iVar10) == -1) {
        iVar10 = iVar16;
        break;
      }
      cVar3 = (**(code **)(lVar2 + 0x20))(uVar1,0x14a470);
      iVar10 = iVar10 + 1;
    } while (cVar3 == '\0');
    return (ulonglong)CONCAT31((int3)((uint)iVar16 >> 8),(ushort)iVar10 < (ushort)iVar16);
  }
  local_90 = 1;
  if (local_7e < 2) {
    uVar4 = (ulonglong)param_2 >> 0x3f;
    pbVar11 = &DAT_1401457c1;
    pcVar12 = "+";
    if ((longlong)param_2 < 0) {
      pcVar12 = &DAT_1401457c1;
    }
    else {
      pbVar11 = (byte *)0x1;
    }
    if (param_3 != '\0') {
      uVar4 = 1;
      pbVar11 = (byte *)pcVar12;
    }
    FUN_1400fa3f0((longlong *)&local_58,&local_98,(longlong)local_139,0x11);
    if (local_58 == (byte *)0x0) {
      FUN_1400fba50(&local_78,&local_98,local_139,0x11);
      local_120 = local_78;
    }
    else {
      local_120 = local_58;
      lStack_70 = uStack_50;
      local_68 = (short)local_48;
    }
    if (lStack_70 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_140108f40("assertion failed: !buf.is_empty()",0x21,
                    &PTR_s__rustc_e408947bfd200af42db322daf_140145c08);
    }
    if (*local_120 < 0x31) {
                    /* WARNING: Subroutine does not return */
      FUN_140108f40("assertion failed: buf[0] > b\'0\'",0x1f,
                    &PTR_s__rustc_e408947bfd200af42db322daf_140145c20);
    }
    local_118 = 1;
    if (lStack_70 == 1) {
      puVar7 = &local_110;
      local_40 = 3;
    }
    else {
      puVar7 = local_e0;
      uVar13 = (uint)local_110 >> 0x10;
      local_110 = CONCAT22((short)uVar13,2);
      local_108 = ".";
      local_100 = 1;
      local_f0 = local_120 + 1;
      local_e8 = lStack_70 + -1;
      local_f8 = 2;
      local_40 = 5;
    }
    pcVar12 = "e-";
    if (cVar3 != '\0') {
      pcVar12 = "E-";
    }
    pcVar8 = "e";
    if (cVar3 != '\0') {
      pcVar8 = "E";
    }
    sVar14 = local_68 + -1;
    if (local_68 < 1) {
      sVar14 = 1 - local_68;
      pcVar8 = pcVar12;
    }
    *(undefined2 *)puVar7 = 2;
    *(char **)(puVar7 + 2) = pcVar8;
    *(ulonglong *)(puVar7 + 4) = (ulonglong)(local_68 < 1) + 1;
    *(undefined2 *)(puVar7 + 6) = 1;
    *(short *)((longlong)puVar7 + 0x1a) = sVar14;
  }
  else if (local_7e == 2) {
    local_120 = (byte *)0x140145b70;
    local_118 = 3;
    pbVar11 = (byte *)0x1;
    uVar4 = 0;
    local_40 = 1;
  }
  else {
    uVar4 = (ulonglong)param_2 >> 0x3f;
    pbVar11 = &DAT_1401457c1;
    pcVar12 = "+";
    if ((longlong)param_2 < 0) {
      pcVar12 = &DAT_1401457c1;
    }
    local_40 = 1;
    if ((longlong)param_2 >= 0) {
      pbVar11 = (byte *)0x1;
    }
    if (param_3 != '\0') {
      uVar4 = 1;
      pbVar11 = (byte *)pcVar12;
    }
    if (local_7e == 4) {
      local_120 = (byte *)0x140145b78;
      if (cVar3 != '\0') {
        local_120 = (byte *)0x140145b7b;
      }
    }
    else {
      local_120 = (byte *)0x140145b73;
    }
    local_118 = 3;
  }
  local_128[0] = 2;
  local_48 = local_128;
  local_58 = pbVar11;
  uStack_50 = uVar4;
  uVar4 = FUN_1400f89f0(param_1,&local_58);
  return uVar4;
}


