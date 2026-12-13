// FUN_14007b090 @ 14007b090 size=135
// matched: overflow in Duration::new/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\time.rs

/* matched: overflow in
   Duration::new/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\time.rs */

char FUN_14007b090(ulonglong *param_1,ulonglong param_2,uint param_3,char param_4)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (param_4 == '\0') {
    return '\x02';
  }
  uVar1 = (uint)param_1[1];
  if (uVar1 == 1000000000) {
    if (2 < param_2) {
      *param_1 = param_2;
      *(uint *)(param_1 + 1) = param_3;
      return '\x01';
    }
  }
  else {
    uVar2 = param_2 - *param_1;
    if (*param_1 <= param_2) {
      if (param_3 < uVar1) {
        if (uVar2 == 0) {
          return '\0';
        }
        uVar2 = uVar2 - 1;
        param_3 = param_3 + 1000000000;
      }
      if (999999999 < param_3 - uVar1) {
        if (uVar2 == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
          FUN_140108bf0("overflow in Duration::new/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\core\\src\\time.rs"
                        ,0x19,&DAT_140126748);
        }
        uVar2 = uVar2 + 1;
      }
      return (4 < uVar2) * '\x03';
    }
  }
  return '\0';
}


