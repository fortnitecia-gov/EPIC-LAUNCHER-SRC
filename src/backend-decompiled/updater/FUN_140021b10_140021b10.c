// FUN_140021b10 @ 140021b10 size=1062
// matched: failed window creation

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* matched: failed window creation */

void FUN_140021b10(longlong param_1)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  code *pcVar6;
  HRESULT HVar7;
  HRGN pHVar8;
  longlong *plVar9;
  int iVar10;
  DWM_BLURBEHIND *pBlurBehind;
  undefined8 uVar11;
  HWND pHVar12;
  longlong lVar13;
  bool bVar14;
  DWM_BLURBEHIND local_88;
  longlong local_70;
  longlong local_68;
  longlong *local_58;
  int local_50;
  undefined8 *local_48;
  byte *local_40;
  undefined1 local_32;
  undefined1 local_31;
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  lVar13 = *(longlong *)(param_1 + 0x1f0);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_14009e950("failed window creation",0x16,&PTR_s_C__actions_runner__work__temp_eg_1400a27a8);
  }
  if ((*(char *)(param_1 + 0x1d6) == '\x01') && (*(char *)(param_1 + 0x41) == '\0')) {
    pHVar8 = CreateRectRgn(0,0,-1,-1);
    local_88._0_8_ = (longlong *)0x100000003;
    local_88.fTransitionOnMaximized = 0;
    pBlurBehind = &local_88;
    local_88.hRgnBlur = pHVar8;
    HVar7 = DwmEnableBlurBehindWindow(*(HWND *)(param_1 + 0x1f8),pBlurBehind);
    iVar10 = (int)pBlurBehind;
    if ((HVar7 < 0) &&
       (local_58 = (longlong *)FUN_140076be0(), local_50 = iVar10,
       local_58 != (longlong *)0x0 && iVar10 != 0)) {
      FUN_140075e70(&local_58);
    }
    DeleteObject(pHVar8);
  }
  if (*(char *)(param_1 + 0x40) == '\0') {
LAB_140021c26:
    plVar9 = *(longlong **)(param_1 + 0x1c8);
    if (plVar9 != (longlong *)0x0) goto LAB_140021c36;
LAB_140021ccf:
    lVar13 = *(longlong *)(param_1 + 0x1f0);
    local_58 = (longlong *)0x0;
    local_31 = 1;
    pHVar12 = (HWND)0x0;
    FUN_140063900(*(HWND *)(param_1 + 0x1f8),0);
  }
  else {
    uVar4 = *(ulonglong *)(param_1 + 0x1f8);
    LOCK();
    bVar14 = *(char *)(lVar13 + 0x10) == '\0';
    if (bVar14) {
      *(char *)(lVar13 + 0x10) = '\x01';
    }
    UNLOCK();
    if (!bVar14) {
      FUN_14009c6a0((byte *)(lVar13 + 0x10),uVar4,1000000000);
    }
    *(undefined1 *)(lVar13 + 0x1c1) = 1;
    LOCK();
    bVar14 = *(char *)(lVar13 + 0x10) == '\x01';
    if (bVar14) {
      *(char *)(lVar13 + 0x10) = '\0';
    }
    UNLOCK();
    if (!bVar14) {
      FUN_14009c3b0((undefined1 *)(lVar13 + 0x10),'\0');
    }
    FUN_140065dd0((undefined8 *)&local_88,uVar4,'\x01');
    if (((((longlong *)local_88._0_8_ == (longlong *)0x0) || (local_88.hRgnBlur == (HRGN)0x0)) ||
        (local_70 != 0)) || (((uint)local_68 & 3) != 1)) goto LAB_140021c26;
    local_48 = *(undefined8 **)(local_68 + -1);
    local_40 = *(byte **)(local_68 + 7);
    if (*(code **)local_40 != (code *)0x0) {
      (**(code **)local_40)(local_48);
    }
    if (*(longlong *)(local_40 + 8) != 0) {
      thunk_FUN_1400778d0(local_48,*(longlong *)(local_40 + 8),*(ulonglong *)(local_40 + 0x10));
    }
    thunk_FUN_1400778d0((LPVOID)(local_68 + -1),0x18,8);
    plVar9 = *(longlong **)(param_1 + 0x1c8);
    if (plVar9 == (longlong *)0x0) goto LAB_140021ccf;
LAB_140021c36:
    LOCK();
    lVar13 = *plVar9;
    *plVar9 = *plVar9 + 1;
    UNLOCK();
    if (*plVar9 == 0 || SCARRY8(lVar13,1) != *plVar9 < 0) goto LAB_140021f34;
    lVar13 = *(longlong *)(param_1 + 0x1f0);
    pHVar12 = *(HWND *)(param_1 + 0x1f8);
    local_31 = 1;
    local_58 = plVar9;
    FUN_140062f30((longlong *)&local_58,pHVar12,0);
  }
  local_88._0_8_ = local_58;
  pbVar1 = (byte *)(lVar13 + 0x10);
  LOCK();
  bVar14 = *(char *)(lVar13 + 0x10) == '\0';
  if (bVar14) {
    *(char *)(lVar13 + 0x10) = '\x01';
  }
  UNLOCK();
  if (!bVar14) {
    FUN_14009c6a0(pbVar1,(ulonglong)pHVar12,1000000000);
  }
  plVar9 = *(longlong **)(lVar13 + 0x1a0);
  local_48 = (undefined8 *)(lVar13 + 0x1a0);
  local_40 = pbVar1;
  if (plVar9 != (longlong *)0x0) {
    LOCK();
    *plVar9 = *plVar9 + -1;
    UNLOCK();
    if (*plVar9 == 0) {
      FUN_14006d450(local_48);
    }
  }
  *local_48 = local_88._0_8_;
  uVar11 = 0;
  LOCK();
  bVar2 = *local_40;
  if (bVar2 == 1) {
    *local_40 = 0;
  }
  UNLOCK();
  if (bVar2 != 1) {
    local_31 = 0;
    uVar11 = 0;
    FUN_14009c3b0(local_40,'\0');
  }
  plVar9 = (longlong *)(param_1 + 0x1f0);
  plVar5 = *(longlong **)(param_1 + 0x38);
  if (plVar5 == (longlong *)0x0) {
    lVar13 = *plVar9;
    local_58 = (longlong *)0x0;
    local_32 = 1;
    pHVar12 = (HWND)CONCAT71((int7)((ulonglong)uVar11 >> 8),1);
    FUN_140063900(*(HWND *)(param_1 + 0x1f8),1);
  }
  else {
    LOCK();
    lVar13 = *plVar5;
    *plVar5 = *plVar5 + 1;
    UNLOCK();
    if (*plVar5 == 0 || SCARRY8(lVar13,1) != *plVar5 < 0) goto LAB_140021f34;
    lVar13 = *plVar9;
    pHVar12 = *(HWND *)(param_1 + 0x1f8);
    local_32 = 1;
    local_58 = plVar5;
    FUN_140062f30((longlong *)&local_58,pHVar12,1);
  }
  local_88._0_8_ = local_58;
  pbVar1 = (byte *)(lVar13 + 0x10);
  LOCK();
  bVar14 = *(char *)(lVar13 + 0x10) == '\0';
  if (bVar14) {
    *(char *)(lVar13 + 0x10) = '\x01';
  }
  UNLOCK();
  if (!bVar14) {
    FUN_14009c6a0(pbVar1,(ulonglong)pHVar12,1000000000);
  }
  plVar5 = *(longlong **)(lVar13 + 0x1a8);
  local_48 = (undefined8 *)(lVar13 + 0x1a8);
  local_40 = pbVar1;
  if (plVar5 != (longlong *)0x0) {
    LOCK();
    *plVar5 = *plVar5 + -1;
    UNLOCK();
    if (*plVar5 == 0) {
      FUN_14006d450(local_48);
    }
  }
  *local_48 = local_88._0_8_;
  LOCK();
  bVar2 = *local_40;
  if (bVar2 == 1) {
    *local_40 = 0;
  }
  UNLOCK();
  if (bVar2 != 1) {
    local_32 = 0;
    FUN_14009c3b0(local_40,'\0');
  }
  if (*(char *)(param_1 + 0x1dc) != '\0') {
    FUN_140065d80((longlong)plVar9,'\x01');
  }
  uVar3 = *(undefined1 *)(param_1 + 0x1d5);
  pHVar8 = *(HRGN *)(param_1 + 0x1f8);
  plVar5 = *(longlong **)(param_1 + 0x1f0);
  LOCK();
  lVar13 = *plVar5;
  *plVar5 = *plVar5 + 1;
  UNLOCK();
  if (*plVar5 != 0 && SCARRY8(lVar13,1) == *plVar5 < 0) {
    plVar5 = *(longlong **)(param_1 + 0x1f0);
    local_88.fTransitionOnMaximized = CONCAT31(local_88.fTransitionOnMaximized._1_3_,uVar3);
    local_88._0_8_ = plVar5;
    local_88.hRgnBlur = pHVar8;
    FUN_1400246a0((undefined8 *)(param_1 + 0x200),(ulonglong *)&local_88);
    uVar3 = *(undefined1 *)(param_1 + 0x1d3);
    pHVar8 = *(HRGN *)(param_1 + 0x1f8);
    LOCK();
    lVar13 = *plVar5;
    *plVar5 = *plVar5 + 1;
    UNLOCK();
    if (*plVar5 != 0 && SCARRY8(lVar13,1) == *plVar5 < 0) {
      local_88._0_8_ = *plVar9;
      local_88.fTransitionOnMaximized = CONCAT31(local_88.fTransitionOnMaximized._1_3_,uVar3);
      local_88.hRgnBlur = pHVar8;
      FUN_140024a90((undefined8 *)(param_1 + 0x200),(ulonglong *)&local_88);
      return;
    }
  }
LAB_140021f34:
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


