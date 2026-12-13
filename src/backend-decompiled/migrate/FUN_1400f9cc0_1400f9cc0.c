// FUN_1400f9cc0 @ 1400f9cc0 size=371
// matched: assertion failed: digits < 40assertion failed: parts.len() >= 4/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\num\flt2dec\mod.rs

/* matched: assertion failed: digits < 40assertion failed: parts.len() >=
   4/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\num\flt2dec\mod.rs */

void FUN_1400f9cc0(byte *param_1,ulonglong param_2,ushort param_3,ulonglong param_4,
                  undefined2 *param_5,ulonglong param_6)

{
  ulonglong uVar1;
  ulonglong uVar2;
  bool bVar3;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140108f40("assertion failed: !buf.is_empty()",0x21,
                  &PTR_s__rustc_e408947bfd200af42db322daf_140145ba0);
  }
  if (*param_1 < 0x31) {
                    /* WARNING: Subroutine does not return */
    FUN_140108f40("assertion failed: buf[0] > b\'0\'",0x1f,
                  &PTR_s__rustc_e408947bfd200af42db322daf_140145bd8);
  }
  if (param_6 < 4) {
                    /* WARNING: Subroutine does not return */
    FUN_140108f40("assertion failed: parts.len() >= 4",0x22,
                  &PTR_s__rustc_e408947bfd200af42db322daf_140145bf0);
  }
  *param_5 = 2;
  if ((short)param_3 < 1) {
    uVar2 = -(longlong)(short)param_3;
    *(char **)(param_5 + 4) = "0.";
    *(undefined8 *)(param_5 + 8) = 2;
    param_5[0xc] = 0;
    *(ulonglong *)(param_5 + 0x10) = uVar2;
    param_5[0x18] = 2;
    *(byte **)(param_5 + 0x1c) = param_1;
    *(ulonglong *)(param_5 + 0x20) = param_2;
    uVar1 = param_4 - param_2;
    if (param_4 < param_2 || uVar1 == 0) {
      return;
    }
    if (uVar1 <= uVar2) {
      return;
    }
    param_4 = uVar1 + (longlong)(short)param_3;
  }
  else {
    uVar1 = (ulonglong)param_3;
    *(byte **)(param_5 + 4) = param_1;
    uVar2 = param_2 - uVar1;
    if (param_2 < uVar1 || uVar2 == 0) {
      *(ulonglong *)(param_5 + 8) = param_2;
      param_5[0xc] = 0;
      *(ulonglong *)(param_5 + 0x10) = uVar1 - param_2;
      if (param_4 == 0) {
        return;
      }
      param_5[0x18] = 2;
      *(char **)(param_5 + 0x1c) = ".";
      *(undefined8 *)(param_5 + 0x20) = 1;
    }
    else {
      *(ulonglong *)(param_5 + 8) = uVar1;
      param_5[0xc] = 2;
      *(char **)(param_5 + 0x10) = ".";
      *(undefined8 *)(param_5 + 0x14) = 1;
      param_5[0x18] = 2;
      *(byte **)(param_5 + 0x1c) = param_1 + uVar1;
      *(ulonglong *)(param_5 + 0x20) = uVar2;
      bVar3 = param_4 < uVar2;
      param_4 = param_4 - uVar2;
      if (bVar3 || param_4 == 0) {
        return;
      }
    }
  }
  param_5[0x24] = 0;
  *(ulonglong *)(param_5 + 0x28) = param_4;
  return;
}


