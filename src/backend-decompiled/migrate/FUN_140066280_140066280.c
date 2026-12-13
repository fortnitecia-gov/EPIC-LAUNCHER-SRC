// FUN_140066280 @ 140066280 size=387
// matched: internal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\context.rs

/* matched: internal error: entered unreachable
   code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\context.rs */

void FUN_140066280(longlong *param_1,undefined8 *param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  ulonglong uVar5;
  bool bVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  longlong *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  lVar2 = *param_1;
  plVar3 = (longlong *)param_1[1];
  plVar4 = (longlong *)*param_2;
  FUN_140069240((char *)(plVar3 + 0x20),lVar2,plVar4);
  uVar11 = ~plVar3[0x32] & plVar3[0x10];
  if ((*plVar3 + plVar3[0x31] != uVar11) || ((plVar3[0x32] & plVar3[0x10]) != 0)) {
    LOCK();
    if (plVar4[3] == 0) {
      plVar4[3] = 1;
    }
    UNLOCK();
  }
  uVar1 = (uint)((ulonglong *)param_1[2])[1];
  if (uVar1 == 1000000000) {
    while (lVar7 = plVar4[3], lVar7 == 0) {
      FUN_1400e2ea0(plVar4 + 2);
    }
  }
  else {
    uVar5 = *(ulonglong *)param_1[2];
    lVar7 = plVar4[3];
    while (lVar7 == 0) {
      uVar9 = (uint)uVar11;
      uVar11 = FUN_1400e27e0();
      bVar6 = uVar11 < uVar5;
      if (uVar11 == uVar5) {
        bVar6 = uVar9 < uVar1;
      }
      if (!bVar6) {
        lVar8 = 0;
        LOCK();
        lVar7 = plVar4[3];
        if (lVar7 == 0) {
          plVar4[3] = 1;
        }
        else {
          lVar8 = lVar7;
        }
        UNLOCK();
        if ((lVar7 != 0) && (1 < lVar8 - 1U)) {
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_140108f40("internal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\std\\src\\sync\\mpmc\\context.rs"
                          ,0x28,&PTR_s__rustc_e408947bfd200af42db322daf_14010f800);
          }
          return;
        }
        goto LAB_14006637a;
      }
      uVar10 = uVar1;
      uVar11 = FUN_1400eb0c0(uVar5,uVar1,uVar11,uVar9);
      FUN_1400e2ce0(plVar4 + 2,uVar11,uVar10);
      lVar7 = plVar4[3];
    }
  }
  if (lVar7 - 1U < 2) {
LAB_14006637a:
    FUN_140068da0((ulonglong *)&local_48,(char *)(plVar3 + 0x20),lVar2);
    if (local_48 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_140108c30(&PTR_s__rustc_e408947bfd200af42db322daf_14010f818);
    }
    local_58 = local_38;
    local_68 = local_48;
    uStack_60 = uStack_40;
    LOCK();
    *local_48 = *local_48 + -1;
    UNLOCK();
    if (*local_48 == 0) {
      FUN_14009f2b0(&local_68);
    }
  }
  return;
}


