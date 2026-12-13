// FUN_140064680 @ 140064680 size=1100
// matched: failed to spawn thread/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\thread\functions.rs | Initializing the event loop outside of the main thread is a significant cross-platform compatibility hazard. If you absolutely need to create an EventLoop on a different thread, you can use th

/* matched: failed to spawn
   thread/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\thread\functions.rs |
   Initializing the event loop outside of the main thread is a significant cross-platform
   compatibility hazard. If you absolutely need to create an EventLoop on a different thread, you
   can use th */

undefined8 * FUN_140064680(undefined8 *param_1,WNDPROC param_2)

{
  code cVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  HANDLE pvVar5;
  longlong *plVar6;
  DWORD DVar7;
  LPCWSTR lpClassName;
  LPCWSTR lpWindowName;
  HWND pHVar8;
  ulonglong uVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  HWND pHVar12;
  int iVar13;
  WNDPROC pWVar14;
  undefined1 local_158 [16];
  undefined8 local_148;
  IMAGE_DOS_HEADER *pIStack_140;
  HICON local_138;
  HCURSOR pHStack_130;
  HBRUSH local_128;
  LPCWSTR pWStack_120;
  wchar_t *local_118;
  HICON local_110;
  DWORD local_94;
  longlong *local_90;
  longlong *local_88;
  WNDPROC pWStack_80;
  HANDLE local_78;
  longlong *local_70;
  undefined1 local_63;
  undefined1 local_62;
  undefined8 local_60;
  
  local_60 = 0xfffffffffffffffe;
  pWVar14 = param_2;
  DVar7 = GetCurrentThreadId();
  if ((param_2[0x11] == (WNDPROC)0x0) && (DVar7 != *(DWORD *)PTR_DAT_14018a330)) {
                    /* WARNING: Subroutine does not return */
    FUN_140108f60("Initializing the event loop outside of the main thread is a significant cross-platform compatibility hazard. If you absolutely need to create an EventLoop on a different thread, you can use the `EventLoopBuilderExtWindows::any_thread` function."
                  ,0x1e9,&PTR_s_C__actions_runner__work__temp_eg_14010f598);
  }
  if (param_2[0x12] != (WNDPROC)0x0) {
    FUN_1400b3fd0();
  }
  local_158._0_8_ = 0x50;
  local_158._8_8_ = FUN_1400637e0;
  local_148._0_4_ = 0;
  local_148._4_4_ = 0;
  pIStack_140 = &IMAGE_DOS_HEADER_140000000;
  local_138 = (HICON)0x0;
  pHStack_130 = (HCURSOR)0x0;
  local_128 = (HBRUSH)0x0;
  pWStack_120 = (LPCWSTR)0x0;
  local_118 = L"Tao Thread Event Target";
  local_110 = (HICON)0x0;
  RegisterClassExW((WNDCLASSEXW *)local_158);
  local_88 = (longlong *)FUN_140054100();
  pWStack_80 = pWVar14;
  lpClassName = (LPCWSTR)FUN_140060dc0((longlong)&local_88);
  local_158._0_8_ = FUN_140054100();
  local_158._8_8_ = pWVar14;
  lpWindowName = (LPCWSTR)FUN_140060dc0((longlong)local_158);
  pHVar12 = (HWND)0x80800a0;
  pHVar8 = CreateWindowExW(0x80800a0,lpClassName,lpWindowName,0,0,0,0,0,(HWND)0x0,(HMENU)0x0,
                           (HINSTANCE)&IMAGE_DOS_HEADER_140000000,(LPVOID)0x0);
  iVar13 = (int)lpClassName;
  if (pHVar8 == (HWND)0x0) {
    local_158._0_8_ = FUN_1400cb2a0();
    local_158._8_4_ = iVar13;
    if (iVar13 == 0) goto LAB_1400647c6;
    pHVar8 = (HWND)0x0;
  }
  else {
    local_158._8_8_ = local_158._8_8_ & 0xffffffff00000000;
    local_158._0_8_ = pHVar8;
LAB_1400647c6:
    pHVar8 = (HWND)local_158._0_8_;
    pHVar12 = (HWND)local_158._0_8_;
    SetWindowLongPtrW((HWND)local_158._0_8_,-0x10,0x90000000);
    if (local_158._8_4_ == 0) goto LAB_1400647ef;
  }
  if ((HWND)local_158._0_8_ != (HWND)0x0) {
    pHVar12 = (HWND)local_158;
    FUN_1400ca550((undefined8 *)pHVar12);
  }
LAB_1400647ef:
  FUN_1400b5f20(CONCAT71((int7)((ulonglong)pHVar12 >> 8),1));
  local_148._0_4_ = 0;
  local_148._4_4_ = -0x80000000;
  local_158._0_8_ = 0;
  pHStack_130 = (HCURSOR)((ulonglong)pHStack_130 & 0xffffffffffffff00);
  FUN_140065b80((longlong *)&local_88,(ulonglong *)local_158,(ulonglong)pHVar8,DVar7);
  if (local_88 == (longlong *)0x0) {
    local_158._0_8_ = pWStack_80;
                    /* WARNING: Subroutine does not return */
    FUN_140108c50("failed to spawn thread",0x16,local_158,&PTR_FUN_14010f480,
                  &PTR_s__rustc_e408947bfd200af42db322daf_14010f620);
  }
  local_148 = local_78;
  local_158._0_8_ = local_88;
  local_158._8_8_ = pWStack_80;
  CloseHandle(local_78);
  LOCK();
  *(longlong *)local_158._0_8_ = *(longlong *)local_158._0_8_ + -1;
  UNLOCK();
  if (*(longlong *)local_158._0_8_ == 0) {
    FUN_1400eac90((undefined8 *)local_158);
  }
  LOCK();
  *(longlong *)local_158._8_8_ = *(longlong *)local_158._8_8_ + -1;
  UNLOCK();
  if (*(longlong *)local_158._8_8_ == 0) {
    FUN_1400eac00((undefined8 *)(local_158 + 8));
  }
  uVar9 = FUN_1400b2250();
  FUN_14001e4a0((longlong)&local_148,pHVar8,(int)uVar9);
  local_158._0_8_ = (longlong *)0x1;
  local_158._8_8_ = (WNDPROC)0x1;
  FUN_14006e5b0();
  plVar10 = thunk_FUN_1400cbca0(0xb8,8);
  if (plVar10 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_140108860(8,0xb8);
  }
  memcpy(plVar10,local_158,0xb8);
  *plVar10 = *plVar10 + 1;
  if (*plVar10 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  local_62 = 1;
  local_90 = plVar10;
  local_70 = plVar10;
  FUN_14003d530((undefined8 *)local_158);
  pvVar5 = local_148;
  uVar4 = local_158._8_8_;
  uVar3 = local_158._0_8_;
  local_88 = (longlong *)local_158._0_8_;
  pWStack_80 = (WNDPROC)local_158._8_8_;
  local_148 = local_70;
  local_158._0_8_ = pvVar5;
  local_158._8_8_ = pIStack_140;
  FUN_14006e5b0();
  puVar11 = thunk_FUN_1400cbca0(0x18,8);
  if (puVar11 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_140108860(8,0x18);
  }
  puVar11[2] = local_148;
  *puVar11 = local_158._0_8_;
  puVar11[1] = local_158._8_8_;
  SetWindowLongPtrW(pHVar8,-0x15,(LONG_PTR)puVar11);
  local_88 = (longlong *)uVar3;
  pWStack_80 = (WNDPROC)uVar4;
  local_63 = 1;
  local_94 = DVar7;
  FUN_1400b6370(pHVar8,'\x01');
  plVar6 = local_70;
  pWVar14 = pWStack_80;
  plVar10 = local_88;
  local_158._0_8_ = local_88;
  local_158._8_8_ = pWStack_80;
  local_90 = local_70;
  cVar1 = param_2[0x10];
  FUN_14006e5b0();
  puVar11 = thunk_FUN_1400cbca0(0x18,8);
  if (puVar11 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_140108860(8,0x18);
  }
  *puVar11 = 1;
  puVar11[1] = 1;
  *(undefined1 *)(puVar11 + 2) = 0;
  *(code *)((longlong)puVar11 + 0x11) = cVar1;
  *param_1 = plVar10;
  param_1[1] = pWVar14;
  param_1[2] = puVar11;
  param_1[3] = plVar6;
  param_1[4] = pHVar8;
  *(DWORD *)(param_1 + 5) = local_94;
  uVar3 = *(undefined8 *)param_2;
  uVar4 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)param_2 = 0;
  param_1[6] = uVar3;
  param_1[7] = uVar4;
  return param_1;
}


