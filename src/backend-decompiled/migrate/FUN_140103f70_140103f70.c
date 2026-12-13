// FUN_140103f70 @ 140103f70 size=183
// matched: ErrorPoisonErrorinternal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sys\thread_local\native\lazy.rs

/* matched: ErrorPoisonErrorinternal error: entered unreachable
   code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sys\thread_local\native\lazy.rs
    */

undefined8 * FUN_140103f70(undefined8 *param_1,int *param_2)

{
  char cVar1;
  undefined8 uVar2;
  longlong *local_10;
  
  if (*(char *)(param_1 + 1) != '\0') {
    if (*(char *)(param_1 + 1) == '\x01') {
      return param_1;
    }
    return (undefined8 *)0x0;
  }
  if (param_2 != (int *)0x0) {
    param_2[0] = 0;
    param_2[1] = 0;
    if (*param_2 == 1) {
      *param_1 = *(undefined8 *)(param_2 + 2);
      *(undefined1 *)(param_1 + 1) = 1;
      goto LAB_140103fad;
    }
  }
  uVar2 = FUN_140107730();
  cVar1 = *(char *)(param_1 + 1);
  local_10 = (longlong *)*param_1;
  *param_1 = uVar2;
  *(undefined1 *)(param_1 + 1) = 1;
  if (cVar1 == '\x01') {
    if (local_10 == (longlong *)0x0) {
      return param_1;
    }
    LOCK();
    *local_10 = *local_10 + -1;
    UNLOCK();
    if (*local_10 == 0) {
      FUN_14009f2b0(&local_10);
      return param_1;
    }
    return param_1;
  }
  if (cVar1 == '\x02') {
                    /* WARNING: Subroutine does not return */
    FUN_140108f40("internal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\std\\src\\sys\\thread_local\\native\\lazy.rs"
                  ,0x28,&DAT_140130120);
  }
LAB_140103fad:
  FUN_1400d1aa0(param_1,FUN_14009f540);
  return param_1;
}


