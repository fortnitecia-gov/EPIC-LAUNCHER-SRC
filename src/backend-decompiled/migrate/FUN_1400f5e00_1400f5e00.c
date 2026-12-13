// FUN_1400f5e00 @ 1400f5e00 size=165
// matched: falsetrue00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899-/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\fmt\num.rs

/* matched:
   falsetrue00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899-/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\fmt\num.rs
    */

void FUN_1400f5e00(ulonglong param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  bool bVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  char cStack_19;
  
  uVar1 = param_2[2];
  uVar4 = (uint)uVar1;
  if ((uVar1 & 0x800000) != 0) {
    if ((uVar1 & 0x8000000) == 0) {
      uVar4 = uVar4 | 0x9000000;
      *(undefined2 *)((longlong)param_2 + 0x14) = 0x12;
    }
    else {
      uVar4 = uVar4 | 0x1000000;
    }
  }
  *(uint *)(param_2 + 2) = uVar4 | 0x800000;
  lVar3 = 0;
  do {
    lVar5 = lVar3;
    (&cStack_19)[lVar5] = "0123456789abcde"[(uint)param_1 & 0xf];
    bVar2 = 0xf < param_1;
    lVar3 = lVar5 + -1;
    param_1 = param_1 >> 4;
  } while (bVar2);
  FUN_1400f84f0(param_2,'\x01',(undefined2 *)"0x",2,&cStack_19 + lVar5,-(lVar5 + -1));
  param_2[2] = uVar1;
  return;
}


