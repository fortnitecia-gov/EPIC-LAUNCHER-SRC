// FUN_1400f6b20 @ 1400f6b20 size=262
// matched: falsetrue00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899-/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\fmt\num.rs

/* matched:
   falsetrue00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899-/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\fmt\num.rs
    */

void FUN_1400f6b20(ulonglong *param_1,undefined8 *param_2)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  char *pcVar4;
  ulonglong uVar5;
  char *pcVar6;
  char local_2c [15];
  char acStack_1d [5];
  
  if ((*(uint *)(param_2 + 2) & 0x2000000) == 0) {
    if ((*(uint *)(param_2 + 2) & 0x4000000) == 0) {
      lVar2 = FUN_1400f66c0(*param_1,(longlong)local_2c,0x14);
      lVar3 = 0x14 - lVar2;
      pcVar6 = local_2c + lVar2;
      pcVar4 = (char *)0x1;
      uVar5 = 0;
      goto LAB_1400f6c18;
    }
    lVar3 = 0;
    uVar5 = *param_1;
    do {
      acStack_1d[lVar3] = "0123456789ABCDEF"[(uint)uVar5 & 0xf];
      lVar3 = lVar3 + -1;
      bVar1 = 0xf < uVar5;
      uVar5 = uVar5 >> 4;
    } while (bVar1);
  }
  else {
    lVar3 = 0;
    uVar5 = *param_1;
    do {
      acStack_1d[lVar3] = "0123456789abcde"[(uint)uVar5 & 0xf];
      lVar3 = lVar3 + -1;
      bVar1 = 0xf < uVar5;
      uVar5 = uVar5 >> 4;
    } while (bVar1);
  }
  pcVar6 = acStack_1d + lVar3 + 1;
  lVar3 = -lVar3;
  pcVar4 = "0x";
  uVar5 = 2;
LAB_1400f6c18:
  FUN_1400f84f0(param_2,'\x01',(undefined2 *)pcVar4,uVar5,pcVar6,lVar3);
  return;
}


