// FUN_1400c6e50 @ 1400c6e50 size=842
// matched: InstallLocation{D0769F44-D459-450F-B084-CAE38062C75B}/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\str\pattern.rs

/* matched:
   InstallLocation{D0769F44-D459-450F-B084-CAE38062C75B}/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\str\pattern.rs
    */

undefined8 * FUN_1400c6e50(undefined8 *param_1,undefined *param_2,longlong param_3)

{
  void *_Dst;
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte *pbVar4;
  char *pcVar5;
  ulonglong _Size;
  uint uVar6;
  ulonglong *puVar7;
  char *pcVar8;
  ulonglong local_f0 [3];
  ulonglong local_d8 [3];
  char *local_c0;
  char *local_b8;
  ulonglong local_b0;
  char *local_a8;
  ulonglong local_a0;
  char *local_98;
  ulonglong *local_90;
  char *local_88;
  char *local_80;
  char *local_78;
  char *local_70;
  char *local_68;
  undefined2 local_60;
  undefined6 uStack_5e;
  undefined4 local_58;
  uint local_4c [3];
  
  local_4c[1] = 0xfffffffe;
  local_4c[2] = 0xffffffff;
  local_68 = param_2 + param_3;
  local_60 = 0;
  local_58 = 1;
  local_70 = param_2;
  FUN_14005bc10(local_f0,(longlong *)&local_70);
  local_70 = "InstallLocation";
  local_68 = "{D0769F44-D459-450F-B084-CAE38062C75B}";
  local_60 = 0;
  local_58 = 1;
  FUN_14005bc10(local_d8,(longlong *)&local_70);
  pcVar5 = (char *)0x400;
  FUN_140038130(&local_70,0x400,'\x01',2,2);
  if ((int)local_70 == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_140108880((longlong)local_68,CONCAT62(uStack_5e,local_60));
  }
  local_80 = (char *)CONCAT62(uStack_5e,local_60);
  local_88 = local_68;
  local_78 = (char *)0x400;
  uVar6 = 0;
  local_90 = param_1;
  do {
    local_4c[0] = (uint)local_78;
    local_98 = local_80;
    local_b0 = FUN_140054100();
    local_a8 = pcVar5;
    uVar2 = FUN_140060dc0((longlong)&local_b0);
    local_70 = (char *)FUN_140054100();
    local_68 = pcVar5;
    uVar3 = FUN_140060dc0((longlong)&local_70);
    iVar1 = MsiGetProductInfoW(uVar2,uVar3,local_98,local_4c);
    if (iVar1 != 0xea) {
      if (iVar1 == 0) {
        pcVar5 = (char *)(ulonglong)local_4c[0];
        if (local_78 < (char *)(ulonglong)local_4c[0]) {
          pcVar5 = local_78;
        }
        local_68 = local_80 + (longlong)pcVar5 * 2;
        local_70 = local_80;
        local_60 = 0;
        FUN_140070140(&local_b0,(longlong *)&local_70);
        pbVar4 = (byte *)FUN_14005a350((longlong)local_a8,local_a0,0);
        puVar7 = local_90;
        _Size = local_a0;
        pbVar4 = FUN_14005a0d0(pbVar4,local_a0);
        if (_Size == 0) {
          *puVar7 = 0x8000000000000000;
        }
        else {
          FUN_140038130(&local_70,_Size,'\0',1,1);
          pcVar5 = local_68;
          if ((int)local_70 == 1) {
                    /* WARNING: Subroutine does not return */
            FUN_140108880((longlong)local_68,CONCAT62(uStack_5e,local_60));
          }
          _Dst = (void *)CONCAT62(uStack_5e,local_60);
          memcpy(_Dst,pbVar4,_Size);
          *puVar7 = (ulonglong)pcVar5;
          puVar7[1] = (ulonglong)_Dst;
          puVar7[2] = _Size;
        }
        FUN_14002db40();
        FUN_1400383d0((longlong *)&local_b0);
      }
      else {
        *local_90 = 0x8000000000000000;
      }
      puVar7 = local_90;
      FUN_14002db40();
      FUN_140038410((longlong *)&local_88);
      FUN_14002db40();
      FUN_140038410((longlong *)local_d8);
      FUN_14002db40();
      goto LAB_1400c715c;
    }
    pcVar8 = (char *)((ulonglong)local_4c[0] + 1);
    pcVar5 = pcVar8;
    FUN_140038130(&local_70,(ulonglong)pcVar8,'\x01',2,2);
    if ((int)local_70 == 1) {
                    /* WARNING: Subroutine does not return */
      FUN_140108880((longlong)local_68,CONCAT62(uStack_5e,local_60));
    }
    local_b8 = local_68;
    local_98 = (char *)CONCAT62(uStack_5e,local_60);
    local_c0 = pcVar8;
    FUN_14002db40();
    FUN_140038410((longlong *)&local_88);
    puVar7 = local_90;
    uVar6 = uVar6 + 1;
    local_88 = local_b8;
    local_80 = local_98;
    local_78 = local_c0;
  } while (uVar6 < 2);
  *local_90 = 0x8000000000000000;
  FUN_14002db40();
  FUN_140038410((longlong *)&local_88);
  FUN_14002db40();
  FUN_140038410((longlong *)local_d8);
  FUN_14002db40();
LAB_1400c715c:
  FUN_140038410((longlong *)local_f0);
  return puVar7;
}


