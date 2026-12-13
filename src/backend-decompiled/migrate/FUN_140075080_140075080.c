// FUN_140075080 @ 140075080 size=1259
// matched: <!--BRIDGE--><script>

/* matched: <!--BRIDGE--><script> */

ulonglong * FUN_140075080(ulonglong *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined *puVar3;
  ulonglong uVar4;
  ulonglong local_1d0;
  void *local_1c8;
  ulonglong uStack_1c0;
  longlong local_1b8;
  void *local_1b0;
  ulonglong uStack_1a8;
  ulonglong local_1a0;
  void *local_198;
  ulonglong uStack_190;
  ulonglong local_188;
  void *local_180;
  ulonglong uStack_178;
  ulonglong local_170;
  void *local_168;
  ulonglong uStack_160;
  ulonglong local_158;
  longlong local_150;
  ulonglong local_148;
  ulonglong local_140;
  longlong local_138;
  ulonglong local_130;
  ulonglong local_128;
  longlong local_120;
  ulonglong local_118;
  ulonglong local_110;
  longlong local_108;
  ulonglong local_100;
  ulonglong local_f8;
  longlong local_f0;
  ulonglong local_e8;
  ulonglong local_e0;
  longlong local_d8;
  ulonglong local_d0;
  ulonglong local_c8;
  longlong local_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  longlong local_a8;
  ulonglong local_a0;
  ulonglong local_98;
  longlong local_90;
  ulonglong local_88;
  ulonglong *local_80;
  code *local_78;
  ulonglong uStack_70;
  ulonglong *local_68;
  ulonglong local_60;
  void *local_58;
  ulonglong uStack_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(param_2 + 0x78);
  uVar4 = 7;
  if (!SBORROW8(0,lVar1)) {
    uVar4 = 0;
  }
  puVar3 = (undefined *)0x1;
  if (SBORROW8(0,lVar1)) {
    puVar3 = &DAT_1401114ba;
  }
  local_68 = param_1;
  FUN_140094530(&local_170,*(longlong *)(param_2 + 0x20),*(ulonglong *)(param_2 + 0x28));
  FUN_140072760(&local_158,0x1401114c1,0x1b61,&DAT_140113022,0xb,local_168,uStack_160);
  FUN_140072760(&local_140,local_150,local_148,&DAT_14011302d,0xb,&DAT_140113038,0x1823);
  FUN_140072760(&local_128,local_138,local_130,&DAT_14011485b,0xd,&DAT_140114868,0x25c);
  FUN_1400808e0(&local_60,"\x01",0x140114c95,0x113a8);
  local_78 = FUN_140016e60;
  local_80 = &local_60;
  FUN_1400f3af0(&local_188,(ushort *)&DAT_14012603d,(ulonglong)&local_80);
  FUN_14002db40();
  FUN_1400383d0((longlong *)&local_60);
  FUN_140072760(&local_110,local_120,local_118,&DAT_140114ac4,0x11,local_180,uStack_178);
  FUN_140094530(&local_1a0,*(longlong *)(param_2 + 8),*(ulonglong *)(param_2 + 0x10));
  FUN_140072760(&local_f8,local_108,local_100,&DAT_140114ad5,0xc,local_198,uStack_190);
  local_60 = *(ulonglong *)(param_2 + 0x38);
  local_58 = (void *)(*(longlong *)(param_2 + 0x40) * 0x50 + local_60);
  uStack_50 = 0;
  FUN_140080ec0(&local_1b8,(longlong *)&local_60);
  FUN_140072760(&local_e0,local_f0,local_e8,&DAT_140114ae1,0xc,local_1b0,uStack_1a8);
  FUN_140094530(&local_1d0,*(longlong *)(param_2 + 0x50),*(ulonglong *)(param_2 + 0x58));
  FUN_140072760(&local_c8,local_d8,local_d0,&DAT_140114aed,0xc,local_1c8,uStack_1c0);
  FUN_140072760(&local_b0,local_c0,local_b8,&DAT_140114af9,0x1a,puVar3,uVar4);
  uVar4 = 0;
  if (!SBORROW8(0,lVar1)) {
    uVar4 = *(ulonglong *)(param_2 + 0x88);
  }
  lVar2 = 1;
  if (!SBORROW8(0,lVar1)) {
    lVar2 = *(longlong *)(param_2 + 0x80);
  }
  FUN_140094530((ulonglong *)&local_80,lVar2,uVar4);
  FUN_140072760(&local_98,local_a8,local_a0,&DAT_140114b13,0x13,local_78,uStack_70);
  FUN_140094530(&local_60,*(longlong *)(param_2 + 0x68),*(ulonglong *)(param_2 + 0x70));
  FUN_140072760(local_68,local_90,local_88,&DAT_140114b26,0x12,local_58,uStack_50);
  FUN_14002db40();
  FUN_1400383d0((longlong *)&local_60);
  FUN_14002db40();
  FUN_1400383d0((longlong *)&local_98);
  FUN_14002db40();
  FUN_1400383d0((longlong *)&local_80);
  FUN_14002db40();
  FUN_1400383d0((longlong *)&local_b0);
  FUN_14002db40();
  FUN_1400383d0((longlong *)&local_c8);
  FUN_14002db40();
  FUN_1400383d0((longlong *)&local_1d0);
  FUN_14002db40();
  FUN_1400383d0((longlong *)&local_e0);
  FUN_14002db40();
  FUN_1400383d0(&local_1b8);
  FUN_14002db40();
  FUN_1400383d0((longlong *)&local_f8);
  FUN_14002db40();
  FUN_1400383d0((longlong *)&local_1a0);
  FUN_14002db40();
  FUN_1400383d0((longlong *)&local_110);
  FUN_14002db40();
  FUN_1400383d0((longlong *)&local_188);
  FUN_14002db40();
  FUN_1400383d0((longlong *)&local_128);
  FUN_14002db40();
  FUN_1400383d0((longlong *)&local_140);
  FUN_14002db40();
  FUN_1400383d0((longlong *)&local_158);
  FUN_14002db40();
  FUN_1400383d0((longlong *)&local_170);
  return local_68;
}


