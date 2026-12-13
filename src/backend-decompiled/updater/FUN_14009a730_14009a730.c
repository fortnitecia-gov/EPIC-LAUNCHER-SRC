// FUN_14009a730 @ 14009a730 size=183
// matched: ErrorPoisonErrorinternal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sys\thread_local\native\lazy.rs

/* matched: ErrorPoisonErrorinternal error: entered unreachable
   code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sys\thread_local\native\lazy.rs
    */

undefined8 * FUN_14009a730(undefined8 *param_1,int *param_2)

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
      goto LAB_14009a76d;
    }
  }
  uVar2 = FUN_14009dce0();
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
      FUN_14004f440(&local_10);
      return param_1;
    }
    return param_1;
  }
  if (cVar1 == '\x02') {
                    /* WARNING: Subroutine does not return */
    FUN_14009eca0("internal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\std\\src\\sys\\thread_local\\native\\lazy.rs"
                  ,0x28,&DAT_1400c5498);
  }
LAB_14009a76d:
  FUN_14007ba80(param_1,FUN_14004f6d0);
  return param_1;
}


