// FUN_140043510 @ 140043510 size=101
// matched: uespemosarenegylmodnarodsetybdetinternal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\context.rs

/* matched: uespemosarenegylmodnarodsetybdetinternal error: entered unreachable
   code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\context.rs */

ulonglong FUN_140043510(longlong *param_1,ulonglong param_2,ulonglong param_3)

{
  char cVar1;
  ulonglong uVar2;
  undefined7 uVar5;
  longlong *plVar3;
  ulonglong uVar4;
  undefined1 uVar6;
  
  plVar3 = (longlong *)param_1[1];
  uVar6 = (undefined1)param_2;
  if (*param_1 == 0) {
    uVar2 = FUN_14006de80(plVar3,uVar6,param_3,1000000000);
    uVar5 = (undefined7)((ulonglong)plVar3 >> 8);
    cVar1 = (char)uVar2;
  }
  else if ((int)*param_1 == 1) {
    uVar2 = FUN_140052350((longlong)plVar3,uVar6);
    uVar5 = (undefined7)((ulonglong)plVar3 >> 8);
    cVar1 = (char)uVar2;
  }
  else {
    uVar2 = FUN_14006d3c0((char *)plVar3,uVar6,param_3,1000000000);
    uVar5 = (undefined7)((ulonglong)plVar3 >> 8);
    cVar1 = (char)uVar2;
  }
  uVar4 = CONCAT71(uVar5,10);
  if ((cVar1 != '\x02') && (uVar4 = param_2 & 0xffffffff, (uVar2 & 1) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_140108f40("internal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\std\\src\\sync\\mpmc\\context.rs"
                  ,0x28,&PTR_s_C__actions_runner__work__temp_eg_14010d6a0);
  }
  return uVar4 & 0xffffffff;
}


