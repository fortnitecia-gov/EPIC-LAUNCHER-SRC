// FUN_14007fc60 @ 14007fc60 size=312
// matched: overflow in Duration::new/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\time.rs

/* matched: overflow in
   Duration::new/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\time.rs */

undefined8 *
FUN_14007fc60(undefined8 *param_1,char *param_2,char *param_3,undefined1 param_4,ulonglong param_5,
             uint param_6)

{
  byte bVar1;
  ulonglong uVar2;
  char *pcVar3;
  uint uVar4;
  undefined8 uVar5;
  ulonglong local_68;
  undefined4 local_60;
  char *local_58;
  undefined1 local_4a;
  undefined1 local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_49 = 1;
  pcVar3 = param_2;
  local_58 = param_3;
  local_4a = param_4;
  local_68 = FUN_1400e27e0();
  local_60 = SUB84(pcVar3,0);
  uVar5 = 0;
  do {
    uVar4 = (uint)pcVar3;
    if (local_58[2] != '\0') {
      bVar1 = 0;
      uVar5 = 0;
      goto LAB_14007fd63;
    }
    local_49 = 1;
    uVar2 = FUN_1400e2880(&local_68,uVar4);
    bVar1 = 1;
    if (param_5 < uVar2) goto LAB_14007fd63;
    uVar2 = param_5 - uVar2;
    if (param_6 < uVar4) {
      if (uVar2 == 0) goto LAB_14007fd63;
      uVar2 = uVar2 - 1;
      uVar4 = (param_6 + 1000000000) - uVar4;
    }
    else {
      uVar4 = param_6 - uVar4;
    }
    if (999999999 < uVar4) {
      if (uVar2 == 0xffffffffffffffff) {
        local_49 = 1;
                    /* WARNING: Subroutine does not return */
        FUN_140108bf0("overflow in Duration::new/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\core\\src\\time.rs"
                      ,0x19,&DAT_140127118);
      }
      uVar2 = uVar2 + 1;
      uVar4 = uVar4 + 0xc4653600;
    }
    uVar2 = FUN_1400d7530((undefined4 *)param_2,local_58,uVar2,uVar4);
    pcVar3 = local_58;
  } while (local_58[1] == '\0');
  bVar1 = (byte)uVar2 ^ 1;
  uVar5 = 1;
LAB_14007fd63:
  param_1[1] = local_58;
  *(undefined1 *)(param_1 + 2) = local_4a;
  *(byte *)(param_1 + 3) = bVar1;
  *param_1 = uVar5;
  return param_1;
}


