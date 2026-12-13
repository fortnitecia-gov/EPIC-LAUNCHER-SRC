// FUN_140042fb0 @ 140042fb0 size=211
// matched: a formatting trait implementation returned an error when the underlying stream did not/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\io\mod.rs

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* matched: a formatting trait implementation returned an error when the underlying stream did
   not/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\io\mod.rs */

longlong FUN_140042fb0(undefined8 param_1,ushort *param_2,ulonglong param_3)

{
  undefined8 uVar1;
  undefined8 local_38;
  longlong local_30;
  LPVOID local_28;
  LPVOID local_20;
  undefined8 *local_18;
  undefined8 local_10;
  
  local_10 = 0xfffffffffffffffe;
  local_30 = 0;
  local_38 = param_1;
  uVar1 = FUN_140090390(&local_38,0x1400c2da8,param_2,param_3);
  if ((char)uVar1 == '\0') {
    if (((uint)local_30 & 3) != 1) {
      return 0;
    }
    local_28 = (LPVOID)(local_30 + -1);
    local_20 = *(LPVOID *)(local_30 + -1);
    local_18 = *(undefined8 **)(local_30 + 7);
    if ((code *)*local_18 != (code *)0x0) {
      (*(code *)*local_18)(local_20);
    }
    if (local_18[1] != 0) {
      thunk_FUN_1400778d0(local_20,local_18[1],local_18[2]);
    }
    thunk_FUN_1400778d0(local_28,0x18,8);
    return 0;
  }
  if (local_30 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_14009ecc0("a formatting trait implementation returned an error when the underlying stream did not/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\std\\src\\io\\mod.rs"
                  ,0xad,&DAT_1400c2e78);
  }
  return local_30;
}


