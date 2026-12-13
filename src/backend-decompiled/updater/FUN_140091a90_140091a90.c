// FUN_140091a90 @ 140091a90 size=271
// matched:  { .. }, .. }} }[]0000000000000000000000000000000000000000000000000000000000000000/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\num\bignum.rs

/* matched:  { .. }, .. }}
   }[]0000000000000000000000000000000000000000000000000000000000000000/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\num\bignum.rs
    */

ulonglong FUN_140091a90(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                       ulonglong param_5,undefined8 param_6,longlong param_7,longlong param_8,
                       ulonglong param_9,undefined8 param_10,longlong param_11,longlong param_12,
                       ulonglong param_13,undefined8 param_14,longlong param_15)

{
  longlong lVar2;
  ulonglong uVar1;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 *local_50;
  byte local_48;
  byte local_47;
  
  local_48 = (**(code **)(param_1[1] + 0x18))(*param_1);
  local_47 = 0;
  local_50 = param_1;
  FUN_1400907c0((longlong *)&local_50,param_4,param_5,param_6,param_7);
  FUN_1400907c0((longlong *)&local_50,param_8,param_9,param_10,param_11);
  FUN_1400907c0((longlong *)&local_50,param_12,param_13,param_14,param_15);
  if (((~local_47 | local_48) & 1) == 0) {
    if ((*(byte *)((longlong)local_50 + 0x12) & 0x80) == 0) {
      uVar3 = *local_50;
      lVar2 = local_50[1];
      pcVar4 = " }";
      uVar5 = 2;
    }
    else {
      uVar3 = *local_50;
      lVar2 = local_50[1];
      pcVar4 = "}";
      uVar5 = 1;
    }
    uVar1 = (**(code **)(lVar2 + 0x18))(uVar3,pcVar4,uVar5);
  }
  else {
    uVar1 = (ulonglong)(local_47 | local_48);
  }
  return uVar1 & 0xffffffffffffff01;
}


