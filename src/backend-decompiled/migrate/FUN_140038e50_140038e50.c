// FUN_140038e50 @ 140038e50 size=371
// matched: internal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\context.rs

/* matched: internal error: entered unreachable
   code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\context.rs */

void FUN_140038e50(ulonglong *param_1,undefined8 *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong *puVar3;
  longlong *plVar4;
  ulonglong uVar5;
  bool bVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  longlong *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  longlong *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  uVar2 = *param_1;
  puVar3 = (ulonglong *)param_1[1];
  plVar4 = (longlong *)*param_2;
  uVar7 = uVar2;
  FUN_14003c5a0((char *)(puVar3 + 0x20),uVar2,plVar4);
  if ((1 < (puVar3[0x10] ^ *puVar3)) || ((puVar3[0x10] & 1) != 0)) {
    LOCK();
    if (plVar4[3] == 0) {
      plVar4[3] = 1;
    }
    UNLOCK();
  }
  uVar1 = (uint)((ulonglong *)param_1[2])[1];
  if (uVar1 == 1000000000) {
    while (lVar8 = plVar4[3], lVar8 == 0) {
      FUN_1400e2ea0(plVar4 + 2);
    }
  }
  else {
    uVar5 = *(ulonglong *)param_1[2];
    lVar8 = plVar4[3];
    while (lVar8 == 0) {
      uVar10 = (uint)uVar7;
      uVar7 = FUN_1400e27e0();
      bVar6 = uVar7 < uVar5;
      if (uVar7 == uVar5) {
        bVar6 = uVar10 < uVar1;
      }
      if (!bVar6) {
        lVar9 = 0;
        LOCK();
        lVar8 = plVar4[3];
        if (lVar8 == 0) {
          plVar4[3] = 1;
        }
        else {
          lVar9 = lVar8;
        }
        UNLOCK();
        if ((lVar8 != 0) && (1 < lVar9 - 1U)) {
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_140108f40("internal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\std\\src\\sync\\mpmc\\context.rs"
                          ,0x28,&PTR_s__rustc_e408947bfd200af42db322daf_14010d200);
          }
          return;
        }
        goto LAB_140038f3a;
      }
      uVar11 = uVar1;
      uVar7 = FUN_1400eb0c0(uVar5,uVar1,uVar7,uVar10);
      FUN_1400e2ce0(plVar4 + 2,uVar7,uVar11);
      lVar8 = plVar4[3];
    }
  }
  if (lVar8 - 1U < 2) {
LAB_140038f3a:
    FUN_14003c100((ulonglong *)&local_48,(char *)(puVar3 + 0x20),uVar2);
    if (local_48 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_140108c30(&PTR_s__rustc_e408947bfd200af42db322daf_14010d218);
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


