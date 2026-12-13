// FUN_1400f68d0 @ 1400f68d0 size=168
// matched: falsetrue00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899-/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\fmt\num.rs

/* matched:
   falsetrue00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899-/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\fmt\num.rs
    */

void FUN_1400f68d0(byte *param_1,undefined8 *param_2)

{
  byte bVar1;
  longlong lVar2;
  byte bVar3;
  undefined1 auStack_c [2];
  undefined2 local_a;
  
  bVar1 = *param_1;
  lVar2 = 3;
  bVar3 = bVar1;
  if (9 < bVar1) {
    bVar3 = (byte)((uint)bVar1 + (uint)bVar1 * 0x28 >> 0xc);
    local_a = *(undefined2 *)(&DAT_1401456f9 + (ulonglong)(byte)(bVar1 + bVar3 * -100) * 2);
    lVar2 = 1;
  }
  if (bVar1 == 0 || bVar3 != 0) {
    auStack_c[lVar2] = (&DAT_1401456fa)[(ulonglong)bVar3 * 2];
    lVar2 = lVar2 + -1;
  }
  FUN_1400f84f0(param_2,'\x01',(undefined2 *)0x1,0,auStack_c + lVar2 + 1,3 - lVar2);
  return;
}


