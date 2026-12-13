// FUN_1400b5030 @ 1400b5030 size=470
// matched: uespemosarenegylmodnarodsetybdetinternal error: entered unreachable code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\context.rs

/* matched: uespemosarenegylmodnarodsetybdetinternal error: entered unreachable
   code/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sync\mpmc\context.rs */

ulonglong FUN_1400b5030(undefined1 (*param_1) [16],ushort *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulonglong local_60;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  undefined8 local_18;
  
  local_38 = *param_1;
  auVar7._0_8_ = local_38._0_8_;
  auVar7._8_4_ = local_38._0_4_;
  auVar7._12_4_ = local_38._4_4_;
  local_58 = auVar7 ^ (undefined1  [16])s_uespemosarenegyl_14010d3d0;
  auVar8._0_8_ = local_38._8_8_;
  auVar8._8_4_ = local_38._8_4_;
  auVar8._12_4_ = local_38._12_4_;
  local_48 = auVar8 ^ (undefined1  [16])s_modnarodsetybdet_14010d3e0;
  local_28 = (undefined1  [16])0x0;
  local_18 = 0;
  uVar1 = (ulonglong)*param_2;
  local_60 = 0;
  if (4 < uVar1) {
    local_60 = uVar1 - 4;
  }
  FUN_140043830((ulonglong *)local_58,(uint *)&local_60,8);
  if (uVar1 < 5) {
    local_60 = uVar1;
    FUN_140043830((ulonglong *)local_58,(uint *)&local_60,8);
    switch(uVar1) {
    case 0:
      goto switchD_1400b50d8_caseD_0;
    default:
      local_60 = CONCAT62(local_60._2_6_,param_2[1]);
      uVar1 = 2;
      break;
    case 4:
      local_60 = CONCAT44(local_60._4_4_,*(undefined4 *)(param_2 + 2));
      uVar1 = 4;
    }
    FUN_140043830((ulonglong *)local_58,(uint *)&local_60,uVar1);
  }
switchD_1400b50d8_caseD_0:
  uVar6 = local_28._0_8_ << 0x38 | local_28._8_8_;
  uVar2 = local_48._8_8_ ^ uVar6;
  uVar1 = local_58._0_8_ + local_48._0_8_;
  uVar4 = (local_48._0_8_ << 0xd | (ulonglong)local_48._0_8_ >> 0x33) ^ uVar1;
  uVar3 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ local_58._8_8_ + uVar2;
  uVar5 = local_58._8_8_ + uVar2 + uVar4;
  uVar1 = (uVar1 << 0x20 | uVar1 >> 0x20) + uVar3;
  uVar4 = (uVar4 << 0x11 | uVar4 >> 0x2f) ^ uVar5;
  uVar2 = (uVar3 << 0x15 | uVar3 >> 0x2b) ^ uVar1;
  uVar1 = (uVar1 ^ uVar6) + uVar4;
  uVar5 = ((uVar5 << 0x20 | uVar5 >> 0x20) ^ 0xff) + uVar2;
  uVar3 = (uVar4 << 0xd | uVar4 >> 0x33) ^ uVar1;
  uVar2 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ uVar5;
  uVar5 = uVar5 + uVar3;
  uVar1 = (uVar1 << 0x20 | uVar1 >> 0x20) + uVar2;
  uVar3 = (uVar3 << 0x11 | uVar3 >> 0x2f) ^ uVar5;
  uVar2 = (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar1;
  uVar1 = uVar1 + uVar3;
  uVar4 = (uVar5 << 0x20 | uVar5 >> 0x20) + uVar2;
  uVar3 = (uVar3 << 0xd | uVar3 >> 0x33) ^ uVar1;
  uVar2 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ uVar4;
  uVar4 = uVar4 + uVar3;
  uVar1 = (uVar1 << 0x20 | uVar1 >> 0x20) + uVar2;
  uVar3 = (uVar3 << 0x11 | uVar3 >> 0x2f) ^ uVar4;
  uVar2 = (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar1;
  uVar4 = (uVar4 << 0x20 | uVar4 >> 0x20) + uVar2;
  uVar3 = (uVar3 << 0xd | uVar3 >> 0x33) ^ uVar1 + uVar3;
  uVar1 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ uVar4;
  uVar4 = uVar4 + uVar3;
  return (uVar4 << 0x20 | uVar4 >> 0x20) ^ (uVar3 << 0x11 | uVar3 >> 0x2f) ^
         (uVar1 << 0x15 | uVar1 >> 0x2b) ^ uVar4;
}


