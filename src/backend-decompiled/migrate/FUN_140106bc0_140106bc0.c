// FUN_140106bc0 @ 140106bc0 size=228
// matched: parking_lot requires either NT Keyed Events (WinXP+) or WaitOnAddress/WakeByAddress (Win8+)C:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\parking_lot_core-0.9.12\src\thread_parker\windows\mod.rs

/* matched: parking_lot requires either NT Keyed Events (WinXP+) or WaitOnAddress/WakeByAddress
   (Win8+)C:\actions-runner\_work\_temp\egl-build\cargo\registry\src\index.crates.io-1949cf8c6b5b557f\parking_lot_core-0.9.12\src\thread_parker\windows\mod.rs
    */

longlong * FUN_140106bc0(undefined8 param_1,longlong param_2)

{
  FARPROC pFVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  bool bVar5;
  longlong local_58;
  FARPROC local_50;
  longlong local_48;
  longlong local_40;
  longlong local_38;
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  pFVar1 = FUN_1400c5460();
  if (pFVar1 == (FARPROC)0x0) {
    FUN_1400c54c0(&local_58);
    if (local_58 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_140108f60("parking_lot requires either NT Keyed Events (WinXP+) or WaitOnAddress/WakeByAddress (Win8+)C:\\actions-runner\\_work\\_temp\\egl-build\\cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\parking_lot_core-0.9.12\\src\\thread_parker\\windows\\mod.rs"
                    ,0xb7,&DAT_14013e578);
    }
    param_2 = local_48;
    pFVar1 = local_50;
    lVar4 = local_58;
  }
  else {
    lVar4 = 0;
  }
  FUN_14006e5b0();
  plVar2 = thunk_FUN_1400cbca0(0x18,8);
  if (plVar2 == (longlong *)0x0) {
    local_40 = lVar4;
    local_38 = param_2;
                    /* WARNING: Subroutine does not return */
    FUN_140108860(8,0x18);
  }
  *plVar2 = lVar4;
  plVar2[1] = (longlong)pFVar1;
  plVar2[2] = param_2;
  plVar3 = (longlong *)0x0;
  LOCK();
  bVar5 = DAT_14018a820 == (longlong *)0x0;
  if (bVar5) {
    DAT_14018a820 = plVar2;
  }
  else {
    plVar3 = DAT_14018a820;
  }
  UNLOCK();
  if (!bVar5) {
    if (*plVar2 != 0) {
      CloseHandle((HANDLE)plVar2[2]);
    }
    thunk_FUN_1400cbd00(plVar2,0x18,8);
    plVar2 = plVar3;
  }
  return plVar2;
}


