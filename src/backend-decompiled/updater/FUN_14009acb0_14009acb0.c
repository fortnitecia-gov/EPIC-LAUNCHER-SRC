// FUN_14009acb0 @ 14009acb0 size=212
// matched: internal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sys\thread_local\native\lazy.rs

/* matched: internal error: entered unreachable
   code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sys\thread_local\native\lazy.rs
    */

byte * FUN_14009acb0(byte *param_1,byte *param_2)

{
  byte bVar1;
  HRESULT HVar2;
  int iVar3;
  bool bVar4;
  longlong local_18;
  int local_10;
  
  if (param_1[1] != 0) {
    if (param_1[1] != 1) {
      param_1 = (byte *)0x0;
    }
    return param_1;
  }
  if (param_2 != (byte *)0x0) {
    bVar1 = *param_2;
    *param_2 = 2;
    if (bVar1 != 2) {
      *param_1 = bVar1 & 1;
      param_1[1] = 1;
      goto LAB_14009ad54;
    }
  }
  iVar3 = 2;
  HVar2 = CoInitializeEx((LPVOID)0x0,2);
  bVar4 = true;
  if (HVar2 < 0) {
    local_18 = FUN_140076be0();
    bVar4 = iVar3 == 0;
    local_10 = iVar3;
    if (local_18 != 0 && !bVar4) {
      FUN_140075e70(&local_18);
      bVar4 = false;
    }
  }
  bVar1 = param_1[1];
  local_18 = CONCAT71(local_18._1_7_,*param_1);
  *param_1 = bVar4;
  param_1[1] = 1;
  if (bVar1 == 1) {
    FUN_140066980((char *)&local_18);
    return param_1;
  }
  if (bVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_14009eca0("internal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\std\\src\\sys\\thread_local\\native\\lazy.rs"
                  ,0x28,&DAT_1400cc800);
  }
LAB_14009ad54:
  FUN_14007ba80(param_1,FUN_14006ec60);
  return param_1;
}


