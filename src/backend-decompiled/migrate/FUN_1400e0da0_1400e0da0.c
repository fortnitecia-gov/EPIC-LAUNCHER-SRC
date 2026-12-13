// FUN_1400e0da0 @ 1400e0da0 size=903
// matched: assertion failed: self.is_code_point_boundary(new_len)/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\alloc\src\wtf8\mod.rs

/* WARNING: Removing unreachable block (ram,0x0001400e0e84) */
/* matched: assertion failed:
   self.is_code_point_boundary(new_len)/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\alloc\src\wtf8\mod.rs
    */

ulonglong FUN_1400e0da0(ulonglong *param_1,short *param_2,ulonglong param_3)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  ulonglong uVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  longlong lVar8;
  short *psVar9;
  undefined8 unaff_R12;
  short *psVar10;
  ulonglong uVar11;
  code *pcVar12;
  short *local_68;
  ulonglong local_60;
  short **local_58;
  code *local_50;
  undefined8 local_48;
  
  local_68 = param_2;
  local_60 = param_3;
  if (param_3 != 0) {
    uVar4 = 0;
    do {
      if ((*(char *)((longlong)param_2 + uVar4) == '/') ||
         (*(char *)((longlong)param_2 + uVar4) == '\\')) {
        local_58 = &local_68;
        local_50 = FUN_1400eb470;
                    /* WARNING: Subroutine does not return */
        FUN_140108f60(&DAT_140141332,&local_58,&PTR_s__rustc_e408947bfd200af42db322daf_140141360);
      }
      uVar4 = uVar4 + 1;
    } while (param_3 != uVar4);
  }
  pcVar12 = (code *)param_1[1];
  psVar10 = (short *)param_1[2];
  psVar7 = psVar10;
  psVar5 = (short *)FUN_1400e0be0(pcVar12);
  if (psVar5 != (short *)0x0) {
    psVar2 = psVar5;
    if ((psVar7 == (short *)0x2) && (*psVar5 == 0x2e2e)) {
      psVar6 = (short *)0x2;
      psVar3 = (short *)0x0;
      if (psVar5 != (short *)0x0) {
        psVar3 = psVar5;
      }
    }
    else {
      psVar6 = psVar5;
      psVar3 = (short *)0x0;
      do {
        psVar9 = psVar3;
        if (psVar7 == psVar9) {
          psVar2 = (short *)0x0;
          psVar3 = psVar5;
          goto joined_r0x0001400e0e75;
        }
        psVar1 = (short *)((longlong)psVar6 + -1);
        lVar8 = (longlong)psVar6 + -1;
        psVar6 = psVar1;
        psVar3 = (short *)((longlong)psVar9 + 1);
      } while (*(char *)(lVar8 + (longlong)psVar7) != '.');
      psVar6 = (short *)((longlong)psVar7 - ((longlong)psVar9 + 1));
      if (psVar6 == (short *)0x0) {
        psVar6 = psVar7;
        psVar3 = (short *)0x0;
        if (psVar5 != (short *)0x0) {
          psVar3 = psVar5;
        }
      }
      else {
        lVar8 = (longlong)psVar1 + (longlong)psVar7;
        psVar7 = psVar9;
        psVar3 = (short *)(lVar8 + 1);
        if (psVar5 != (short *)0x0) {
          psVar3 = psVar5;
        }
      }
    }
joined_r0x0001400e0e75:
    if (psVar3 != (short *)0x0) {
      if (psVar2 == (short *)0x0) {
        psVar6 = psVar7;
      }
      local_68 = (short *)(((longlong)psVar3 + (longlong)psVar6) - (longlong)pcVar12);
      if (local_68 != (short *)0x0) {
        if (local_68 < psVar10) {
          if (*(char *)((longlong)pcVar12 + (longlong)local_68) == -0x13) {
            if (psVar10 <= (short *)((longlong)local_68 + 1U)) {
                    /* WARNING: Subroutine does not return */
              FUN_140108d80((short *)((longlong)local_68 + 1U),psVar10,
                            &PTR_s__rustc_e408947bfd200af42db322daf_140141378);
            }
            if (((((short *)0x2 < local_68) &&
                 (0x9f < *(byte *)((longlong)pcVar12 + 1 + (longlong)local_68))) &&
                (*(char *)((longlong)pcVar12 + -3 + (longlong)local_68) == -0x13)) &&
               (0x9f < *(byte *)((longlong)pcVar12 + -2 + (longlong)local_68))) {
              local_58 = &local_68;
              local_50 = FUN_1400f6ac0;
                    /* WARNING: Subroutine does not return */
              FUN_140108f60(&DAT_140141e68,&local_58,
                            &PTR_s__rustc_e408947bfd200af42db322daf_140141378);
            }
          }
          else if (*(char *)((longlong)pcVar12 + (longlong)local_68) < -0x40) {
            local_58 = &local_68;
            local_50 = FUN_1400f6ac0;
                    /* WARNING: Subroutine does not return */
            FUN_140108f60(&DAT_140141e99,&local_58,&PTR_s__rustc_e408947bfd200af42db322daf_140141378
                         );
          }
          if (*(char *)((longlong)pcVar12 + (longlong)local_68) < -0x40) {
                    /* WARNING: Subroutine does not return */
            FUN_140108f40("assertion failed: self.is_code_point_boundary(new_len)/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\alloc\\src\\wtf8\\mod.rs"
                          ,0x36,&DAT_140142620);
          }
        }
        else if (local_68 != psVar10) {
          local_58 = &local_68;
          local_50 = FUN_1400f6ac0;
                    /* WARNING: Subroutine does not return */
          FUN_140108f60(&DAT_140141e48,&local_58,&PTR_s__rustc_e408947bfd200af42db322daf_140141378);
        }
      }
      if (local_68 <= psVar10) {
        param_1[2] = (ulonglong)local_68;
        psVar10 = local_68;
      }
      uVar4 = CONCAT71((int7)((ulonglong)unaff_R12 >> 8),1);
      if (param_3 != 0) {
        uVar11 = param_3 + 1;
        psVar7 = (short *)*param_1;
        if ((ulonglong)((longlong)psVar7 - (longlong)psVar10) < uVar11) {
          psVar5 = (short *)(uVar11 + (longlong)psVar10);
          if (CARRY8(uVar11,(ulonglong)psVar10)) {
                    /* WARNING: Subroutine does not return */
            FUN_140108880(0,psVar7);
          }
          FUN_140107f20(&local_58,(longlong)psVar7,pcVar12,(ulonglong)psVar5,(void *)0x1,1);
          if ((int)local_58 == 1) {
                    /* WARNING: Subroutine does not return */
            FUN_140108880((longlong)local_50,local_48);
          }
          param_1[1] = (ulonglong)local_50;
          *param_1 = (ulonglong)psVar5;
          pcVar12 = local_50;
          psVar7 = psVar5;
        }
        if (psVar7 == psVar10) {
          FUN_140108110(param_1,(ulonglong)psVar10,1,(void *)0x1,1);
          pcVar12 = (code *)param_1[1];
          psVar10 = (short *)param_1[2];
        }
        *(undefined1 *)((longlong)pcVar12 + (longlong)psVar10) = 0x2e;
        uVar11 = (longlong)psVar10 + 1;
        param_1[2] = uVar11;
        if (*param_1 - uVar11 < param_3) {
          FUN_140108110(param_1,uVar11,param_3,(void *)0x1,1);
          uVar11 = param_1[2];
        }
        memcpy((void *)(param_1[1] + uVar11),param_2,param_3);
        param_1[2] = uVar11 + param_3;
        *(undefined1 *)(param_1 + 3) = 0;
      }
      goto LAB_1400e0fe9;
    }
  }
  uVar4 = 0;
LAB_1400e0fe9:
  return uVar4 & 0xffffffff;
}


