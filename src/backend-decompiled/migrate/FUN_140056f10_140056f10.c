// FUN_140056f10 @ 140056f10 size=943
// matched: failed window creation

/* matched: failed window creation */

void FUN_140056f10(longlong param_1)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong *plVar6;
  code *pcVar7;
  HRESULT HVar8;
  HRGN pHVar9;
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
    FUN_140108bf0("failed window creation",0x16,&PTR_s_C__actions_runner__work__temp_eg_14010eb30);
  }
  if ((*(char *)(param_1 + 0x1d6) == '\x01') && (*(char *)(param_1 + 0x41) == '\0')) {
    pHVar9 = CreateRectRgn(0,0,-1,-1);
    local_88._0_8_ = (longlong *)0x100000003;
    local_88.fTransitionOnMaximized = 0;
    pBlurBehind = &local_88;
    local_88.hRgnBlur = pHVar9;
    HVar8 = DwmEnableBlurBehindWindow(*(HWND *)(param_1 + 0x1f8),pBlurBehind);
    iVar10 = (int)pBlurBehind;
    if ((HVar8 < 0) &&
       (local_58 = (longlong *)FUN_1400cb310(), local_50 = iVar10,
       local_58 != (longlong *)0x0 && iVar10 != 0)) {
      FUN_1400ca550(&local_58);
    }
    DeleteObject(pHVar9);
  }
  if (*(char *)(param_1 + 0x40) != '\0') {
    uVar4 = *(ulonglong *)(param_1 + 0x1f8);
    LOCK();
    bVar14 = *(char *)(lVar13 + 0x10) == '\0';
    if (bVar14) {
      *(char *)(lVar13 + 0x10) = '\x01';
    }
    UNLOCK();
    if (!bVar14) {
      FUN_140105f50((byte *)(lVar13 + 0x10),uVar4,1000000000);
    }
    *(undefined1 *)(lVar13 + 0x1c1) = 1;
    LOCK();
    bVar14 = *(char *)(lVar13 + 0x10) == '\x01';
    if (bVar14) {
      *(char *)(lVar13 + 0x10) = '\0';
    }
    UNLOCK();
    if (!bVar14) {
      FUN_140105c60((undefined1 *)(lVar13 + 0x10),'\0');
    }
    FUN_1400b5860((undefined8 *)&local_88,uVar4,'\x01');
    if (((longlong *)local_88._0_8_ != (longlong *)0x0) && (local_88.hRgnBlur != (HRGN)0x0)) {
      FUN_140053b20(local_70,local_68);
    }
  }
  plVar5 = *(longlong **)(param_1 + 0x1c8);
  if (plVar5 == (longlong *)0x0) {
    lVar13 = *(longlong *)(param_1 + 0x1f0);
    local_58 = (longlong *)0x0;
    local_31 = 1;
    pHVar12 = (HWND)0x0;
    FUN_1400b3390(*(HWND *)(param_1 + 0x1f8),0);
  }
  else {
    LOCK();
    lVar13 = *plVar5;
    *plVar5 = *plVar5 + 1;
    UNLOCK();
    if (*plVar5 == 0 || SCARRY8(lVar13,1) != *plVar5 < 0) goto LAB_1400572bd;
    lVar13 = *(longlong *)(param_1 + 0x1f0);
    pHVar12 = *(HWND *)(param_1 + 0x1f8);
    local_31 = 1;
    local_58 = plVar5;
    FUN_1400b29c0((longlong *)&local_58,pHVar12,0);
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
    FUN_140105f50(pbVar1,(ulonglong)pHVar12,1000000000);
  }
  plVar5 = *(longlong **)(lVar13 + 0x1a0);
  local_48 = (undefined8 *)(lVar13 + 0x1a0);
  local_40 = pbVar1;
  if (plVar5 != (longlong *)0x0) {
    LOCK();
    *plVar5 = *plVar5 + -1;
    UNLOCK();
    if (*plVar5 == 0) {
      FUN_1400bcee0(local_48);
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
    FUN_140105c60(local_40,'\0');
  }
  plVar5 = (longlong *)(param_1 + 0x1f0);
  plVar6 = *(longlong **)(param_1 + 0x38);
  if (plVar6 == (longlong *)0x0) {
    lVar13 = *plVar5;
    local_58 = (longlong *)0x0;
    local_32 = 1;
    pHVar12 = (HWND)CONCAT71((int7)((ulonglong)uVar11 >> 8),1);
    FUN_1400b3390(*(HWND *)(param_1 + 0x1f8),1);
  }
  else {
    LOCK();
    lVar13 = *plVar6;
    *plVar6 = *plVar6 + 1;
    UNLOCK();
    if (*plVar6 == 0 || SCARRY8(lVar13,1) != *plVar6 < 0) goto LAB_1400572bd;
    lVar13 = *plVar5;
    pHVar12 = *(HWND *)(param_1 + 0x1f8);
    local_32 = 1;
    local_58 = plVar6;
    FUN_1400b29c0((longlong *)&local_58,pHVar12,1);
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
    FUN_140105f50(pbVar1,(ulonglong)pHVar12,1000000000);
  }
  plVar6 = *(longlong **)(lVar13 + 0x1a8);
  local_48 = (undefined8 *)(lVar13 + 0x1a8);
  local_40 = pbVar1;
  if (plVar6 != (longlong *)0x0) {
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
      FUN_1400bcee0(local_48);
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
    FUN_140105c60(local_40,'\0');
  }
  if (*(char *)(param_1 + 0x1dc) != '\0') {
    FUN_1400b5810((longlong)plVar5,'\x01');
  }
  uVar3 = *(undefined1 *)(param_1 + 0x1d5);
  pHVar9 = *(HRGN *)(param_1 + 0x1f8);
  plVar6 = *(longlong **)(param_1 + 0x1f0);
  LOCK();
  lVar13 = *plVar6;
  *plVar6 = *plVar6 + 1;
  UNLOCK();
  if (*plVar6 != 0 && SCARRY8(lVar13,1) == *plVar6 < 0) {
    plVar6 = *(longlong **)(param_1 + 0x1f0);
    local_88.fTransitionOnMaximized = CONCAT31(local_88.fTransitionOnMaximized._1_3_,uVar3);
    local_88._0_8_ = plVar6;
    local_88.hRgnBlur = pHVar9;
    FUN_140061140((undefined8 *)(param_1 + 0x200),(ulonglong *)&local_88);
    uVar3 = *(undefined1 *)(param_1 + 0x1d3);
    pHVar9 = *(HRGN *)(param_1 + 0x1f8);
    LOCK();
    lVar13 = *plVar6;
    *plVar6 = *plVar6 + 1;
    UNLOCK();
    if (*plVar6 != 0 && SCARRY8(lVar13,1) == *plVar6 < 0) {
      local_88._0_8_ = *plVar5;
      local_88.fTransitionOnMaximized = CONCAT31(local_88.fTransitionOnMaximized._1_3_,uVar3);
      local_88.hRgnBlur = pHVar9;
      FUN_140061530((undefined8 *)(param_1 + 0x200),(ulonglong *)&local_88);
      return;
    }
  }
LAB_1400572bd:
                    /* WARNING: Does not return */
  pcVar7 = (code *)invalidInstructionException();
  (*pcVar7)();
}


