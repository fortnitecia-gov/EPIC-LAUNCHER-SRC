// FUN_1400f9190 @ 1400f9190 size=172
// matched:  { .. }, .. }} }[]0000000000000000000000000000000000000000000000000000000000000000/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\num\bignum.rs

/* matched:  { .. }, .. }}
   }[]0000000000000000000000000000000000000000000000000000000000000000/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\num\bignum.rs
    */

ulonglong FUN_1400f9190(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                       ulonglong param_5,undefined8 param_6,longlong param_7)

{
  longlong lVar2;
  ulonglong uVar1;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 *local_40;
  byte local_38;
  byte local_37;
  
  local_38 = (**(code **)(param_1[1] + 0x18))(*param_1);
  local_37 = 0;
  local_40 = param_1;
  FUN_1400f8060((longlong *)&local_40,param_4,param_5,param_6,param_7);
  if (((~local_37 | local_38) & 1) == 0) {
    if ((*(byte *)((longlong)local_40 + 0x12) & 0x80) == 0) {
      uVar3 = *local_40;
      lVar2 = local_40[1];
      pcVar4 = " }";
      uVar5 = 2;
    }
    else {
      uVar3 = *local_40;
      lVar2 = local_40[1];
      pcVar4 = "}";
      uVar5 = 1;
    }
    uVar1 = (**(code **)(lVar2 + 0x18))(uVar3,pcVar4,uVar5);
  }
  else {
    uVar1 = (ulonglong)(local_37 | local_38);
  }
  return uVar1 & 0xffffffffffffff01;
}


