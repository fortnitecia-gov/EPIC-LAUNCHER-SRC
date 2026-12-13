// FUN_1400791a0 @ 1400791a0 size=555
// matched: advancing IoSlice beyond its length/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sys\io\io_slice\windows.rs

/* matched: advancing IoSlice beyond its
   length/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sys\io\io_slice\windows.rs
    */

undefined ** FUN_1400791a0(byte *param_1,longlong param_2,ulonglong param_3)

{
  LPVOID pvVar1;
  undefined8 *puVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined **ppuVar6;
  uint *puVar7;
  longlong lVar8;
  byte *pbVar9;
  undefined **ppuVar10;
  longlong lVar11;
  
  if (param_3 != 0) {
    lVar8 = 0;
    uVar5 = 0;
    do {
      if (*(int *)(param_2 + lVar8) != 0) goto LAB_1400791f6;
      uVar5 = uVar5 + 1;
      lVar8 = lVar8 + 0x10;
    } while (param_3 * 0x10 != lVar8);
    uVar5 = (param_3 * 0x10 - 0x10 >> 4) + 1;
LAB_1400791f6:
    if (param_3 < uVar5) {
LAB_1400793b6:
                    /* WARNING: Subroutine does not return */
      FUN_14009e880(uVar5,param_3,param_3,&PTR_s__rustc_e408947bfd200af42db322daf_1400d4a68);
    }
    param_3 = param_3 - uVar5;
    if (param_3 != 0) {
      puVar7 = (uint *)(param_2 + uVar5 * 0x10);
      do {
        lVar11 = param_3 * 0x10;
        lVar8 = 0;
        do {
          lVar4 = lVar8;
          if (lVar11 == lVar4) {
            ppuVar6 = (undefined **)0x1;
            pbVar9 = (byte *)0x0;
            goto LAB_140079278;
          }
          pbVar9 = (byte *)(ulonglong)*(uint *)((longlong)puVar7 + lVar4);
          lVar8 = lVar4 + 0x10;
        } while (pbVar9 == (byte *)0x0);
        ppuVar6 = *(undefined ***)((longlong)puVar7 + lVar4 + 8);
LAB_140079278:
        uVar5 = FUN_14007e9f0(0xfffffff4,(byte *)ppuVar6,pbVar9,param_1);
        if ((uVar5 & 1) == 0) {
          if (ppuVar6 == (undefined **)0x0) {
            return &PTR_s_failed_to_write_w_1400d4510;
          }
          lVar8 = 0;
          uVar5 = 0;
          do {
            ppuVar10 = (undefined **)
                       ((longlong)ppuVar6 - (longlong)(ulonglong)*(uint *)((longlong)puVar7 + lVar8)
                       );
            if (ppuVar6 < (undefined **)(ulonglong)*(uint *)((longlong)puVar7 + lVar8))
            goto LAB_1400792ee;
            uVar5 = uVar5 + 1;
            lVar8 = lVar8 + 0x10;
            ppuVar6 = ppuVar10;
          } while (lVar11 != lVar8);
          uVar5 = (lVar11 - 0x10U >> 4) + 1;
LAB_1400792ee:
          if (param_3 < uVar5) goto LAB_1400793b6;
          param_3 = param_3 - uVar5;
          if (param_3 == 0) {
            if (ppuVar6 != (undefined **)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_14009ecc0("advancing io slices beyond their length",0x4f,
                            &PTR_s__rustc_e408947bfd200af42db322daf_1400d49b8);
            }
            break;
          }
          puVar7 = puVar7 + uVar5 * 4;
          if ((undefined **)(ulonglong)*puVar7 < ppuVar6) {
                    /* WARNING: Subroutine does not return */
            FUN_14009ecc0("advancing IoSlice beyond its length/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\std\\src\\sys\\io\\io_slice\\windows.rs"
                          ,0x47,&DAT_1400d4a50);
          }
          *puVar7 = *puVar7 - (int)ppuVar6;
          *(longlong *)(puVar7 + 2) = *(longlong *)(puVar7 + 2) + (longlong)ppuVar6;
        }
        else {
          uVar3 = (uint)ppuVar6 & 3;
          switch(uVar3) {
          case 0:
            if (*(char *)(ppuVar6 + 2) != '#') {
              return ppuVar6;
            }
            break;
          case 1:
            if (*(char *)((longlong)ppuVar6 + 0xf) != '#') {
              return ppuVar6;
            }
            if (uVar3 == 1) {
              pvVar1 = *(LPVOID *)((longlong)ppuVar6 + -1);
              puVar2 = *(undefined8 **)((longlong)ppuVar6 + 7);
              if ((code *)*puVar2 != (code *)0x0) {
                (*(code *)*puVar2)(pvVar1);
              }
              if (puVar2[1] != 0) {
                thunk_FUN_1400778d0(pvVar1,puVar2[1],puVar2[2]);
              }
              thunk_FUN_1400778d0((LPVOID)((longlong)ppuVar6 + -1),0x18,8);
            }
            break;
          case 2:
            goto switchD_140079295_caseD_2;
          case 3:
            if ((int)((ulonglong)ppuVar6 >> 0x20) != 0x23) {
              return ppuVar6;
            }
          }
        }
      } while (param_3 != 0);
    }
  }
  ppuVar6 = (undefined **)0x0;
switchD_140079295_caseD_2:
  return ppuVar6;
}


