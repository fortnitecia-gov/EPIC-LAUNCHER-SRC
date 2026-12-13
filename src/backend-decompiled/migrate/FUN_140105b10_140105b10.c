// FUN_140105b10 @ 140105b10 size=212
// matched: internal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sys\thread_local\native\lazy.rs

/* matched: internal error: entered unreachable
   code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sys\thread_local\native\lazy.rs
    */

byte * FUN_140105b10(byte *param_1,byte *param_2)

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
      goto LAB_140105bb4;
    }
  }
  iVar3 = 2;
  HVar2 = CoInitializeEx((LPVOID)0x0,2);
  bVar4 = true;
  if (HVar2 < 0) {
    local_18 = FUN_1400cb310();
    bVar4 = iVar3 == 0;
    local_10 = iVar3;
    if (local_18 != 0 && !bVar4) {
      FUN_1400ca550(&local_18);
      bVar4 = false;
    }
  }
  bVar1 = param_1[1];
  local_18 = CONCAT71(local_18._1_7_,*param_1);
  *param_1 = bVar4;
  param_1[1] = 1;
  if (bVar1 == 1) {
    FUN_1400b6410((char *)&local_18);
    return param_1;
  }
  if (bVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140108f40("internal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\std\\src\\sys\\thread_local\\native\\lazy.rs"
                  ,0x28,&DAT_140137548);
  }
LAB_140105bb4:
  FUN_1400d1aa0(param_1,FUN_1400bf1e0);
  return param_1;
}


