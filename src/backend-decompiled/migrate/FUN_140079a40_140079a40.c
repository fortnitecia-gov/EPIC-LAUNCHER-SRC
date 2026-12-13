// FUN_140079a40 @ 140079a40 size=94
// matched: EpicGamesLauncher.exe

/* matched: EpicGamesLauncher.exe */

bool FUN_140079a40(longlong param_1,longlong param_2)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  
  lVar1 = param_2 * 0x38;
  do {
    lVar3 = lVar1;
    if (lVar3 == 0) break;
    cVar2 = FUN_1400c7b50(*(longlong *)(param_1 + 8),*(longlong *)(param_1 + 0x10),0x140126198,0x15)
    ;
    param_1 = param_1 + 0x38;
    lVar1 = lVar3 + -0x38;
  } while (cVar2 == '\0');
  return lVar3 != 0;
}


