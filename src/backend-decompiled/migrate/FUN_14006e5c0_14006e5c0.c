// FUN_14006e5c0 @ 14006e5c0 size=124
// matched: Software\Epic Games\Unreal Engine\IdentifiersMachineIdMachineId could not be re-read before writing

/* matched: Software\Epic Games\Unreal Engine\IdentifiersMachineIdMachineId could not be re-read
   before writing */

longlong * FUN_14006e5c0(longlong *param_1)

{
  int local_20 [2];
  longlong local_18;
  char *local_10;
  
  FUN_140038130((undefined8 *)local_20,0x2d,'\0',1,1);
  if (local_20[0] == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_140108880(local_18,local_10);
  }
  builtin_strncpy(local_10,"Software\\Epic Games\\Unreal Engine\\Identifiers",0x2d);
  *param_1 = local_18;
  param_1[1] = (longlong)local_10;
  param_1[2] = 0x2d;
  return param_1;
}


