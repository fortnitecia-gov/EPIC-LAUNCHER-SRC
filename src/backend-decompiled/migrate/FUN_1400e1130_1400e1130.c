// FUN_1400e1130 @ 1400e1130 size=313
// matched: assertion failed: self.is_code_point_boundary(new_len)/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\alloc\src\wtf8\mod.rs

/* matched: assertion failed:
   self.is_code_point_boundary(new_len)/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\alloc\src\wtf8\mod.rs
    */

bool FUN_1400e1130(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong local_38;
  ulonglong *local_30;
  code *local_28;
  
  lVar1 = *(longlong *)(param_1 + 8);
  uVar2 = *(ulonglong *)(param_1 + 0x10);
  uVar4 = uVar2;
  lVar3 = FUN_1400e0930(lVar1);
  if (lVar3 != 0) {
    if (uVar4 != 0) {
      local_38 = uVar4;
      if (uVar4 < uVar2) {
        if (*(char *)(lVar1 + uVar4) == -0x13) {
          if (uVar2 <= uVar4 + 1) {
                    /* WARNING: Subroutine does not return */
            FUN_140108d80(uVar4 + 1,uVar2,&PTR_s__rustc_e408947bfd200af42db322daf_140141378);
          }
          if ((((2 < uVar4) && (0x9f < *(byte *)(lVar1 + 1 + uVar4))) &&
              (*(char *)(lVar1 + -3 + uVar4) == -0x13)) && (0x9f < *(byte *)(lVar1 + -2 + uVar4))) {
            local_30 = &local_38;
            local_28 = FUN_1400f6ac0;
                    /* WARNING: Subroutine does not return */
            FUN_140108f60(&DAT_140141e68,&local_30,&PTR_s__rustc_e408947bfd200af42db322daf_140141378
                         );
          }
        }
        else if (*(char *)(lVar1 + uVar4) < -0x40) {
          local_30 = &local_38;
          local_28 = FUN_1400f6ac0;
                    /* WARNING: Subroutine does not return */
          FUN_140108f60(&DAT_140141e99,&local_30,&PTR_s__rustc_e408947bfd200af42db322daf_140141378);
        }
        if (*(char *)(lVar1 + uVar4) < -0x40) {
                    /* WARNING: Subroutine does not return */
          FUN_140108f40("assertion failed: self.is_code_point_boundary(new_len)/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\alloc\\src\\wtf8\\mod.rs"
                        ,0x36,&DAT_140142620);
        }
      }
      else if (uVar4 != uVar2) {
        local_30 = &local_38;
        local_28 = FUN_1400f6ac0;
                    /* WARNING: Subroutine does not return */
        FUN_140108f60(&DAT_140141e48,&local_30,&PTR_s__rustc_e408947bfd200af42db322daf_140141378);
      }
    }
    if (uVar4 <= uVar2) {
      *(ulonglong *)(param_1 + 0x10) = uVar4;
    }
  }
  return lVar3 != 0;
}


