// FUN_1400f3af0 @ 1400f3af0 size=382
// matched: a formatting trait implementation returned an error when the underlying stream did not/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\alloc\src\fmt.rs

/* matched: a formatting trait implementation returned an error when the underlying stream did
   not/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\alloc\src\fmt.rs */

ulonglong * FUN_1400f3af0(ulonglong *param_1,ushort *param_2,ulonglong param_3)

{
  byte bVar1;
  undefined8 uVar2;
  ushort *puVar3;
  byte bVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong local_58;
  LPVOID pvStack_50;
  ulonglong local_48;
  undefined1 local_39;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  if ((param_3 & 1) == 0) {
    bVar4 = (byte)*param_2;
    if (bVar4 != 0) {
      bVar1 = 0;
      uVar5 = 0;
      puVar3 = param_2;
      do {
        puVar3 = (ushort *)((longlong)puVar3 + 1);
        if ((char)bVar4 < '\0') {
          if (SBORROW1('\0',bVar4)) {
            uVar5 = uVar5 + *puVar3;
            puVar3 = (ushort *)((longlong)puVar3 + (ulonglong)*puVar3 + 2);
          }
          else {
            bVar1 = bVar1 | uVar5 == 0;
            puVar3 = (ushort *)
                     ((longlong)puVar3 +
                     (ulonglong)((byte)((bVar4 & 2) << 5 | bVar4 << 7) >> 5) +
                     (ulonglong)(bVar4 >> 2 & 2) + (ulonglong)(bVar4 >> 1 & 2));
          }
        }
        else {
          uVar5 = uVar5 + bVar4;
          puVar3 = (ushort *)((longlong)puVar3 + (ulonglong)bVar4);
        }
        bVar4 = (byte)*puVar3;
      } while (bVar4 != 0);
      if ((bool)(bVar1 & uVar5 < 0x10)) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 * 2;
        if ((longlong)uVar5 < 0) {
          lVar6 = 0;
          goto LAB_1400f3c4a;
        }
      }
      goto LAB_1400f3bcd;
    }
  }
  else {
    uVar5 = param_3 >> 1;
LAB_1400f3bcd:
    if (uVar5 != 0) {
      FUN_14006e5b0();
      lVar6 = 1;
      pvStack_50 = thunk_FUN_1400cbca0(uVar5,1);
      if (pvStack_50 == (LPVOID)0x0) {
LAB_1400f3c4a:
                    /* WARNING: Subroutine does not return */
        FUN_140108880(lVar6,uVar5);
      }
      goto LAB_1400f3bf9;
    }
  }
  pvStack_50 = (LPVOID)0x1;
  uVar5 = 0;
LAB_1400f3bf9:
  local_48 = 0;
  local_58 = uVar5;
  uVar2 = FUN_1400f7c30(&local_58,0x1401449f8,param_2,param_3);
  if ((char)uVar2 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_140108c50("a formatting trait implementation returned an error when the underlying stream did not"
                  ,0x56,&local_39,&DAT_140144988,&PTR_s__rustc_e408947bfd200af42db322daf_140144ac8);
  }
  param_1[2] = local_48;
  *param_1 = local_58;
  param_1[1] = (ulonglong)pvStack_50;
  return param_1;
}


