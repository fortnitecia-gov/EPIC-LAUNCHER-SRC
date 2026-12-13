// FUN_1400b4b20 @ 1400b4b20 size=267
// matched: adjust_window_rect failed

/* matched: adjust_window_rect failed */

void FUN_1400b4b20(HWND param_1,LONG param_2,LONG param_3,char param_4)

{
  uint uVar1;
  DWORD DVar2;
  BOOL BVar3;
  int cy;
  int cx;
  int iVar4;
  uint uVar5;
  undefined8 local_48;
  int local_40;
  int local_3c;
  int local_38;
  tagRECT local_30;
  
  local_30.left = 0;
  local_30.top = 0;
  local_30.right = param_2;
  local_30.bottom = param_3;
  uVar1 = GetWindowLongW(param_1,-0x10);
  uVar5 = uVar1 & 0xff3bffff;
  if (param_4 != '\0') {
    uVar5 = uVar1;
  }
  DVar2 = GetWindowLongW(param_1,-0x14);
  FUN_1400b4d90((undefined4 *)&local_48,param_1,uVar5,DVar2,&local_30);
  if ((int)local_48 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_140108bf0("adjust_window_rect failed",0x19,&DAT_140135288);
  }
  cx = -(local_3c - local_48._4_4_);
  if (cx < 0) {
    cx = local_3c - local_48._4_4_;
  }
  cy = -(local_40 - local_38);
  if (cy < 0) {
    cy = local_40 - local_38;
  }
  iVar4 = 0;
  BVar3 = SetWindowPos(param_1,(HWND)0x0,0,0,cx,cy,0x4216);
  if (BVar3 == 0) {
    local_48 = FUN_1400cb2a0();
    local_40 = iVar4;
    if (local_48 != 0 && iVar4 != 0) {
      FUN_1400ca550(&local_48);
    }
  }
  InvalidateRgn(param_1,(HRGN)0x0,0);
  return;
}


