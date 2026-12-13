// FUN_140076bf0 @ 140076bf0 size=1781
// matched: a Display implementation returned an error unexpectedly/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\alloc\src\string.rs

/* matched: a Display implementation returned an error
   unexpectedly/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\alloc\src\string.rs */

undefined8 *
FUN_140076bf0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4,
             uint param_5,byte param_6)

{
  uint uVar1;
  char cVar2;
  undefined *local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  ulonglong *local_b8;
  ulonglong *local_b0;
  longlong *plStack_a8;
  undefined8 local_a0;
  longlong **local_98;
  ulonglong *puStack_90;
  longlong *local_88;
  undefined8 uStack_80;
  ulonglong *local_78;
  longlong *plStack_70;
  undefined8 local_68;
  ulonglong **local_60;
  undefined **ppuStack_58;
  longlong *local_50;
  undefined8 uStack_48;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  local_78 = (ulonglong *)0x0;
  local_68 = 0;
  local_c8 = param_2;
  local_c0 = param_3;
  FUN_140038130(&local_60,7,'\0',1,1);
  if ((int)local_60 == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_140108880((longlong)ppuStack_58,local_50);
  }
  *(undefined4 *)((longlong)local_50 + 3) = 0x6e6f6973;
  *(undefined4 *)local_50 = 0x73726576;
  local_b8 = (ulonglong *)ppuStack_58;
  local_b0 = (ulonglong *)local_50;
  plStack_a8 = (longlong *)0x7;
  local_39 = 1;
  FUN_1400803d0((undefined1 *)&local_60,(uint *)&DAT_140126250);
  if ((char)local_60 == '\x06') {
    local_98 = (longlong **)ppuStack_58;
                    /* WARNING: Subroutine does not return */
    FUN_140108c50("called `Result::unwrap()` on an `Err` value",0x2b,&local_98,&PTR_FUN_1401265a0,
                  &PTR_s_crates_v1_uninstall_helper_src_l_140126258);
  }
  local_88 = local_50;
  uStack_80 = uStack_48;
  local_98 = (longlong **)local_60;
  puStack_90 = (ulonglong *)ppuStack_58;
  local_39 = 0;
  FUN_14007f600((longlong *)&local_60,(longlong *)&local_78,(longlong *)&local_b8,
                (longlong *)&local_98);
  if ((char)local_60 != '\x06') {
    FUN_140072ed0((byte *)&local_60);
  }
  FUN_140038130(&local_60,6,'\0',1,1);
  if ((int)local_60 == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_140108880((longlong)ppuStack_58,local_50);
  }
  *(undefined2 *)((longlong)local_50 + 4) = 0x7465;
  *(undefined4 *)local_50 = 0x67726174;
  local_b8 = (ulonglong *)ppuStack_58;
  local_b0 = (ulonglong *)local_50;
  plStack_a8 = (longlong *)0x6;
  local_3a = 1;
  FUN_140080340((undefined1 *)&local_60,&local_c8);
  if ((char)local_60 == '\x06') {
    local_98 = (longlong **)ppuStack_58;
                    /* WARNING: Subroutine does not return */
    FUN_140108c50("called `Result::unwrap()` on an `Err` value",0x2b,&local_98,&PTR_FUN_1401265a0,
                  &PTR_s_crates_v1_uninstall_helper_src_l_140126258);
  }
  local_88 = local_50;
  uStack_80 = uStack_48;
  local_98 = (longlong **)local_60;
  puStack_90 = (ulonglong *)ppuStack_58;
  local_3a = 0;
  FUN_14007f600((longlong *)&local_60,(longlong *)&local_78,(longlong *)&local_b8,
                (longlong *)&local_98);
  if ((char)local_60 != '\x06') {
    FUN_140072ed0((byte *)&local_60);
  }
  FUN_140038130(&local_60,5,'\0',1,1);
  if ((int)local_60 == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_140108880((longlong)ppuStack_58,local_50);
  }
  *(undefined1 *)((longlong)local_50 + 4) = 0x65;
  *(undefined4 *)local_50 = 0x74617473;
  local_b8 = (ulonglong *)ppuStack_58;
  local_b0 = (ulonglong *)local_50;
  plStack_a8 = (longlong *)0x5;
  local_d8 = &DAT_140126780 + *(int *)(&DAT_140126780 + (param_4 & 0xff) * 4);
  local_d0 = *(undefined8 *)(&DAT_1401267b0 + (param_4 & 0xff) * 8);
  local_3b = 1;
  FUN_140080340((undefined1 *)&local_60,&local_d8);
  if ((char)local_60 == '\x06') {
    local_98 = (longlong **)ppuStack_58;
                    /* WARNING: Subroutine does not return */
    FUN_140108c50("called `Result::unwrap()` on an `Err` value",0x2b,&local_98,&PTR_FUN_1401265a0,
                  &PTR_s_crates_v1_uninstall_helper_src_l_140126258);
  }
  local_88 = local_50;
  uStack_80 = uStack_48;
  local_98 = (longlong **)local_60;
  puStack_90 = (ulonglong *)ppuStack_58;
  local_3b = 0;
  FUN_14007f600((longlong *)&local_60,(longlong *)&local_78,(longlong *)&local_b8,
                (longlong *)&local_98);
  if ((char)local_60 != '\x06') {
    FUN_140072ed0((byte *)&local_60);
  }
  local_b0 = local_78;
  plStack_a8 = plStack_70;
  local_a0 = local_68;
  local_b8 = (ulonglong *)CONCAT71(local_b8._1_7_,5);
  if (param_5 != 0) {
    FUN_140038130(&local_60,10,'\0',1,1);
    if ((int)local_60 == 1) {
                    /* WARNING: Subroutine does not return */
      FUN_140108880((longlong)ppuStack_58,local_50);
    }
    *local_50 = 0x736f707369646572;
    *(undefined2 *)(local_50 + 1) = 0x6465;
    local_78 = (ulonglong *)ppuStack_58;
    plStack_70 = local_50;
    local_68 = 10;
    local_50 = (longlong *)(ulonglong)param_5;
    ppuStack_58 = (undefined **)0x0;
    local_60 = (ulonglong **)CONCAT71(local_60._1_7_,2);
    FUN_14007f600((longlong *)&local_98,(longlong *)&local_b0,(longlong *)&local_78,
                  (longlong *)&local_60);
    if ((char)local_98 != '\x06') {
      FUN_140072ed0((byte *)&local_98);
    }
  }
  uVar1 = (uint)param_4 & 0xff;
  if ((7 < uVar1 - 4) && (1 < uVar1 - 1)) {
    if ((param_4 & 0xff) == 0) {
      FUN_140038130(&local_60,8,'\0',1,1);
      if ((int)local_60 == 1) {
                    /* WARNING: Subroutine does not return */
        FUN_140108880((longlong)ppuStack_58,local_50);
      }
      *local_50 = 0x65646f4374697865;
      local_78 = (ulonglong *)ppuStack_58;
      plStack_70 = local_50;
      local_68 = 8;
      ppuStack_58 = (undefined **)(param_4 >> 0x3f);
      local_50 = (longlong *)((longlong)param_4 >> 0x20);
      local_60 = (ulonglong **)CONCAT71(local_60._1_7_,2);
      FUN_14007f600((longlong *)&local_98,(longlong *)&local_b0,(longlong *)&local_78,
                    (longlong *)&local_60);
      if ((char)local_98 != '\x06') {
        FUN_140072ed0((byte *)&local_98);
      }
      if ((param_4 & 0x100) != 0) {
        FUN_140038130(&local_60,9,'\0',1,1);
        if ((int)local_60 == 1) {
                    /* WARNING: Subroutine does not return */
          FUN_140108880((longlong)ppuStack_58,local_50);
        }
        *local_50 = 0x6e696e6e75523176;
        *(undefined1 *)(local_50 + 1) = 0x67;
        local_78 = (ulonglong *)ppuStack_58;
        plStack_70 = local_50;
        local_68 = 9;
        local_60 = (ulonglong **)CONCAT62(local_60._2_6_,0x101);
        FUN_14007f600((longlong *)&local_98,(longlong *)&local_b0,(longlong *)&local_78,
                      (longlong *)&local_60);
        if ((char)local_98 != '\x06') {
          FUN_140072ed0((byte *)&local_98);
        }
      }
      if (param_6 != 7) {
        FUN_140038130(&local_60,0xd,'\0',1,1);
        if ((int)local_60 == 1) {
                    /* WARNING: Subroutine does not return */
          FUN_140108880((longlong)ppuStack_58,local_50);
        }
        *(undefined8 *)((longlong)local_50 + 5) = 0x7373616c43726f72;
        *local_50 = 0x726f72724569736d;
        local_78 = (ulonglong *)ppuStack_58;
        plStack_70 = local_50;
        local_68 = 0xd;
        local_3c = 1;
        FUN_14008e8c0((undefined1 *)&local_60,
                      &DAT_140126810 + *(int *)(&DAT_140126810 + (ulonglong)param_6 * 4),
                      *(ulonglong *)(&DAT_140126830 + (ulonglong)param_6 * 8));
        local_3c = 0;
        FUN_14007f600((longlong *)&local_98,(longlong *)&local_b0,(longlong *)&local_78,
                      (longlong *)&local_60);
        if ((char)local_98 != '\x06') {
          FUN_140072ed0((byte *)&local_98);
        }
      }
    }
    else {
      FUN_140038130(&local_60,10,'\0',1,1);
      if ((int)local_60 == 1) {
                    /* WARNING: Subroutine does not return */
        FUN_140108880((longlong)ppuStack_58,local_50);
      }
      *local_50 = 0x72724532336e6977;
      *(undefined2 *)(local_50 + 1) = 0x726f;
      local_78 = (ulonglong *)ppuStack_58;
      plStack_70 = local_50;
      local_68 = 10;
      ppuStack_58 = (undefined **)0x0;
      local_60 = (ulonglong **)CONCAT71(local_60._1_7_,2);
      local_50 = (longlong *)(param_4 >> 0x20);
      FUN_14007f600((longlong *)&local_98,(longlong *)&local_b0,(longlong *)&local_78,
                    (longlong *)&local_60);
      if ((char)local_98 != '\x06') {
        FUN_140072ed0((byte *)&local_98);
      }
    }
  }
  local_98 = (longlong **)0x0;
  puStack_90 = (ulonglong *)0x1;
  local_88 = (longlong *)0x0;
  local_50 = (longlong *)0x60000020;
  ppuStack_58 = &PTR_FUN_140126610;
  local_60 = (ulonglong **)&local_98;
  cVar2 = FUN_14008e940(&local_b8,&local_60);
  if (cVar2 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_140108c50("a Display implementation returned an error unexpectedly",0x37,&local_78,
                  &DAT_1401265f0,&PTR_s__rustc_e408947bfd200af42db322daf_1401266c8);
  }
  param_1[2] = local_88;
  *param_1 = local_98;
  param_1[1] = puStack_90;
  FUN_140072ed0((byte *)&local_b8);
  return param_1;
}


