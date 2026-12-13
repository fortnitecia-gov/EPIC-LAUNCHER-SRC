// FUN_14006e110 @ 14006e110 size=337
// matched: Found an incomplete pending message when collecting messages. This indicates a bug in tao.C:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\tao-0.37.1\src\platform_impl\windows\keyboard.rs

/* matched: Found an incomplete pending message when collecting messages. This indicates a bug in
   tao.C:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\tao-0.37.1\src\platform_impl\windows\keyboard.rs
    */

void FUN_14006e110(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  undefined4 uStack_58;
  int *local_48;
  int *piStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  longlong *local_20;
  longlong local_18;
  undefined8 local_10;
  
  local_10 = 0xfffffffffffffffe;
  local_28 = param_1[4];
  local_48 = (int *)*param_1;
  piStack_40 = (int *)param_1[1];
  local_38 = param_1[2];
  uStack_30 = param_1[3];
  local_20 = (longlong *)*param_2;
  local_18 = param_2[1];
  if (local_48 != piStack_40) {
    puVar15 = (undefined8 *)(param_2[2] + local_18 * 0x68 + 4);
    piVar2 = local_48;
    do {
      local_48 = piVar2 + 0x1c;
      iVar1 = *piVar2;
      if (iVar1 == 0x135) break;
      uStack_58 = (undefined4)((ulonglong)*(undefined8 *)(piVar2 + 0x18) >> 0x20);
      uVar3 = *(undefined8 *)(piVar2 + 0x15);
      uVar4 = *(undefined8 *)(piVar2 + 0x17);
      uVar5 = *(undefined8 *)(piVar2 + 0x11);
      uVar6 = *(undefined8 *)(piVar2 + 0x13);
      uVar7 = *(undefined8 *)(piVar2 + 1);
      uVar8 = *(undefined8 *)(piVar2 + 3);
      uVar9 = *(undefined8 *)(piVar2 + 5);
      uVar10 = *(undefined8 *)(piVar2 + 7);
      uVar11 = *(undefined8 *)(piVar2 + 9);
      uVar12 = *(undefined8 *)(piVar2 + 0xb);
      uVar13 = *(undefined8 *)(piVar2 + 0xd);
      uVar14 = *(undefined8 *)(piVar2 + 0xf);
      if (iVar1 == 0x134) {
                    /* WARNING: Subroutine does not return */
        FUN_14009ecc0("Found an incomplete pending message when collecting messages. This indicates a bug in tao.C:\\actions-runner\\_work\\_temp\\egl-build\\cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tao-0.37.1\\src\\platform_impl\\windows\\keyboard.rs"
                      ,0xb5,&DAT_1400cc628);
      }
      *(int *)((longlong)puVar15 + -4) = iVar1;
      *puVar15 = uVar7;
      puVar15[1] = uVar8;
      puVar15[2] = uVar9;
      puVar15[3] = uVar10;
      puVar15[4] = uVar11;
      puVar15[5] = uVar12;
      puVar15[6] = uVar13;
      puVar15[7] = uVar14;
      puVar15[8] = uVar5;
      puVar15[9] = uVar6;
      puVar15[10] = uVar3;
      puVar15[0xb] = uVar4;
      *(undefined4 *)(puVar15 + 0xc) = uStack_58;
      local_18 = local_18 + 1;
      puVar15 = puVar15 + 0xd;
      piVar2 = local_48;
    } while (local_48 != piStack_40);
  }
  *local_20 = local_18;
  FUN_140075210(&local_48);
  return;
}


