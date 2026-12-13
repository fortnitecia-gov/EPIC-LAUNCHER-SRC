// FUN_140076690 @ 140076690 size=612
// matched: EpicGamesLauncher.exe | UnrealEngineLauncher.exeMsiInstaller

/* matched: EpicGamesLauncher.exe | UnrealEngineLauncher.exeMsiInstaller */

void FUN_140076690(ulonglong *param_1,longlong param_2,longlong param_3,longlong *param_4,
                  longlong param_5)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong local_78;
  ulonglong local_70;
  ulonglong local_68;
  undefined1 local_60;
  undefined4 local_5f;
  undefined2 local_5b;
  undefined1 local_59;
  longlong *local_58;
  longlong local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_78 = 0;
  local_70 = 4;
  local_68 = 0;
  local_60 = 0;
  if (param_3 == 0) {
LAB_1400768b8:
    param_1[2] = local_68;
    *(undefined1 *)(param_1 + 3) = local_60;
    *(undefined4 *)((longlong)param_1 + 0x19) = local_5f;
    *(undefined2 *)((longlong)param_1 + 0x1d) = local_5b;
    *(undefined1 *)((longlong)param_1 + 0x1f) = local_59;
    *param_1 = local_78;
    param_1[1] = local_70;
    return;
  }
  lVar9 = param_2;
  local_58 = param_4;
  local_50 = param_2;
LAB_14007671a:
  lVar10 = lVar9 + 0x38;
  iVar3 = *(int *)(lVar9 + 0x30);
  lVar5 = param_5 * 0x28;
  plVar8 = local_58;
  do {
    if (lVar5 == 0) {
      if (!SBORROW8(0,*(longlong *)(lVar9 + 0x18))) {
        lVar5 = *(longlong *)(lVar9 + 0x20);
        lVar7 = *(longlong *)(lVar9 + 0x28);
        plVar8 = local_58;
        goto LAB_1400767b0;
      }
      lVar5 = *(longlong *)(lVar9 + 8);
      lVar9 = *(longlong *)(lVar9 + 0x10);
      cVar4 = FUN_1400c7b50(0x140126198,0x15,lVar5,lVar9);
      if ((cVar4 != '\0') || (cVar4 = FUN_1400c7b50(0x140126422,0x18,lVar5,lVar9), cVar4 != '\0')) {
        local_60 = 1;
      }
      break;
    }
    lVar5 = lVar5 + -0x28;
    plVar1 = plVar8 + 4;
    plVar8 = plVar8 + 5;
  } while ((int)*plVar1 != iVar3);
  goto LAB_140076710;
  while( true ) {
    uVar6 = FUN_1400775f0(iVar3,lVar5,lVar7,plVar8);
    plVar8 = plVar8 + 5;
    if ((char)uVar6 != '\0') break;
LAB_1400767b0:
    if (plVar8 == param_4 + param_5 * 5) goto LAB_140076710;
  }
  lVar5 = *(longlong *)(lVar9 + 8);
  lVar7 = *(longlong *)(lVar9 + 0x10);
  cVar4 = FUN_1400c7b50(0x140126198,0x15,lVar5,lVar7);
  if (cVar4 == '\0') {
    cVar4 = FUN_1400c7b50(0x140126422,0x18,lVar5,lVar7);
    if (cVar4 == '\0' && *(int *)(lVar9 + 0x34) != 0) {
      lVar7 = 0;
      lVar5 = local_50;
      do {
        if (param_3 * 0x38 == lVar7) goto LAB_140076819;
        lVar7 = lVar7 + 0x38;
        piVar2 = (int *)(lVar5 + 0x30);
        lVar5 = lVar5 + 0x38;
      } while (*piVar2 != *(int *)(lVar9 + 0x34));
      if (!SBORROW8(0,*(longlong *)(local_50 + -0x20 + lVar7))) {
        lVar9 = *(longlong *)(local_50 + -0x18 + lVar7);
        lVar5 = *(longlong *)(local_50 + -0x10 + lVar7);
        plVar8 = local_58;
        do {
          if (plVar8 == param_4 + param_5 * 5) goto LAB_140076710;
          uVar6 = FUN_14007ad40(lVar9,lVar5,*plVar8,plVar8[1]);
          plVar8 = plVar8 + 5;
        } while ((char)uVar6 == '\0');
      }
    }
  }
LAB_140076819:
  uVar6 = local_68;
  if (local_68 == local_78) {
    FUN_140105bf0(&local_78);
  }
  *(int *)(local_70 + uVar6 * 4) = iVar3;
  local_68 = uVar6 + 1;
LAB_140076710:
  lVar9 = lVar10;
  if (lVar10 == param_3 * 0x38 + param_2) goto LAB_1400768b8;
  goto LAB_14007671a;
}


