// FUN_1400c6320 @ 1400c6320 size=1250
// matched: Software\Microsoft\Windows\CurrentVersion\RunEpicGamesLauncher | InstallLocation{D0769F44-D459-450F-B084-CAE38062C75B}/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\str\pattern.rs

/* matched: Software\Microsoft\Windows\CurrentVersion\RunEpicGamesLauncher |
   InstallLocation{D0769F44-D459-450F-B084-CAE38062C75B}/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\str\pattern.rs
    */

undefined8 * FUN_1400c6320(undefined8 *param_1,undefined *param_2,longlong param_3)

{
  LSTATUS LVar1;
  ulonglong uVar2;
  LPCWSTR pWVar3;
  LPCWSTR pWVar4;
  byte *******pppppppbVar5;
  void *_Src;
  byte *******pppppppbVar6;
  byte *******pppppppbVar7;
  byte *******local_100;
  byte *******local_f8;
  byte *******local_e8;
  byte *******local_e0;
  byte *******pppppppbStack_d8;
  ulonglong local_d0 [3];
  uint local_b4;
  undefined8 local_b0;
  byte *******pppppppbStack_a8;
  byte *******local_a0;
  byte *******local_98;
  byte *******pppppppbStack_90;
  byte *******local_88;
  byte *******local_80;
  byte *******pppppppbStack_78;
  byte *******pppppppbStack_70;
  byte *******local_68;
  byte *******pppppppbStack_60;
  byte *******local_58;
  byte *******local_50;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  if ((param_2 != (undefined *)0x0) &&
     (FUN_1400c6e50(&local_b0,param_2,param_3), !SBORROW8(0,(longlong)local_b0))) {
    local_58 = local_a0;
    local_68 = local_b0;
    pppppppbStack_60 = pppppppbStack_a8;
    FUN_1400c8b90((ulonglong *)&local_80,(longlong)pppppppbStack_a8,(longlong)local_a0);
    FUN_14002db40();
    FUN_1400383d0((longlong *)&local_68);
    local_e8 = local_80;
    local_98 = pppppppbStack_78;
    pppppppbStack_90 = pppppppbStack_70;
    if (SBORROW8(0,(longlong)local_80)) goto LAB_1400c6413;
    local_68 = local_80;
    pppppppbStack_60 = pppppppbStack_78;
    local_58 = pppppppbStack_70;
    uVar2 = FUN_1400c6230((longlong)pppppppbStack_78,(longlong)pppppppbStack_70);
    if ((char)uVar2 == '\0') {
      FUN_14002db40();
      FUN_1400383d0((longlong *)&local_68);
      goto LAB_1400c6413;
    }
    local_88 = pppppppbStack_90;
    pppppppbVar5 = local_e8;
    pppppppbVar6 = local_98;
    local_e0 = local_98;
    pppppppbStack_d8 = pppppppbStack_90;
joined_r0x0001400c67ac:
    pppppppbStack_90 = pppppppbVar6;
    local_98 = pppppppbVar5;
    if (!SBORROW8(0,(longlong)local_98)) {
      param_1[2] = local_88;
      *param_1 = local_98;
      param_1[1] = pppppppbStack_90;
      return param_1;
    }
    goto LAB_1400c65f4;
  }
LAB_1400c6413:
  local_e8 = (byte *******)0x8000000000000000;
  local_68 = (byte *******)0x14013e960;
  pppppppbStack_60 = (byte *******)0x14013e98d;
  local_58 = (byte *******)((ulonglong)local_58 & 0xffffffffffff0000);
  local_50._0_4_ = 1;
  FUN_14005bc10(local_d0,(longlong *)&local_68);
  local_68 = (byte *******)0x14013e98d;
  pppppppbStack_60 = (byte *******)0x14013e99e;
  local_58 = (byte *******)((ulonglong)local_58 & 0xffffffffffff0000);
  local_50 = (byte *******)CONCAT44(local_50._4_4_,1);
  pppppppbVar5 = (byte *******)&local_68;
  FUN_14005bc10((ulonglong *)&local_98,(longlong *)pppppppbVar5);
  local_b0 = (byte *******)((ulonglong)local_b0._4_4_ << 0x20);
  local_80 = (byte *******)FUN_140054100();
  pppppppbStack_78 = pppppppbVar5;
  pWVar3 = (LPCWSTR)FUN_140060dc0((longlong)&local_80);
  local_68 = (byte *******)FUN_140054100();
  pppppppbStack_60 = pppppppbVar5;
  pWVar4 = (LPCWSTR)FUN_140060dc0((longlong)&local_68);
  LVar1 = RegGetValueW((HKEY)0xffffffff80000001,pWVar3,pWVar4,2,(LPDWORD)0x0,(PVOID)0x0,
                       (LPDWORD)&local_b0);
  if (LVar1 == 0) {
    pppppppbVar7 = (byte *******)
                   ((ulonglong)((uint)local_b0 & 1) + (ulonglong)((uint)local_b0 >> 1) + 1);
    pppppppbVar6 = pppppppbVar7;
    FUN_140038130(&local_68,(ulonglong)pppppppbVar7,'\x01',2,2);
    pppppppbVar5 = local_58;
    if ((int)local_68 == 1) {
                    /* WARNING: Subroutine does not return */
      FUN_140108880((longlong)pppppppbStack_60,local_58);
    }
    local_b0 = pppppppbStack_60;
    pppppppbStack_a8 = local_58;
    local_b4 = (int)pppppppbVar7 * 2;
    local_a0 = pppppppbVar7;
    local_80 = (byte *******)FUN_140054100();
    pppppppbStack_78 = pppppppbVar6;
    pWVar3 = (LPCWSTR)FUN_140060dc0((longlong)&local_80);
    local_68 = (byte *******)FUN_140054100();
    pppppppbStack_60 = pppppppbVar6;
    pWVar4 = (LPCWSTR)FUN_140060dc0((longlong)&local_68);
    LVar1 = RegGetValueW((HKEY)0xffffffff80000001,pWVar3,pWVar4,2,(LPDWORD)0x0,pppppppbVar5,
                         &local_b4);
    if (LVar1 != 0) {
      FUN_14002db40();
      FUN_140038410(&local_b0);
      goto LAB_1400c65c0;
    }
    pppppppbVar5 = (byte *******)(ulonglong)(local_b4 >> 1);
    if (local_a0 < (byte *******)(ulonglong)(local_b4 >> 1)) {
      pppppppbVar5 = local_a0;
    }
    pppppppbStack_60 =
         (byte *******)((longlong)pppppppbStack_a8 + ((ulonglong)pppppppbVar5 & 0xffffffff) * 2);
    local_68 = pppppppbStack_a8;
    local_58 = (byte *******)((ulonglong)local_58 & 0xffffffffffff0000);
    FUN_140070140((ulonglong *)&local_80,(longlong *)&local_68);
    pppppppbVar7 = pppppppbStack_70;
    _Src = (void *)FUN_14005a350((longlong)pppppppbStack_78,(longlong)pppppppbStack_70,0);
    FUN_140038130(&local_68,(ulonglong)pppppppbVar7,'\0',1,1);
    pppppppbVar6 = local_58;
    pppppppbVar5 = pppppppbStack_60;
    if ((int)local_68 == 1) {
                    /* WARNING: Subroutine does not return */
      FUN_140108880((longlong)pppppppbStack_60,local_58);
    }
    memcpy(local_58,_Src,(size_t)pppppppbVar7);
    FUN_14002db40();
    FUN_140038410(&local_b0);
    FUN_14002db40();
    FUN_140038410((longlong *)&local_98);
    FUN_14002db40();
    FUN_140038410((longlong *)local_d0);
    FUN_14002db40();
    FUN_1400383d0((longlong *)&local_80);
    if (!SBORROW8(0,(longlong)pppppppbVar5)) {
      local_100 = pppppppbVar5;
      local_f8 = pppppppbVar6;
      FUN_1400c8330((longlong *)&local_80,(byte *)pppppppbVar6,(char *)pppppppbVar7);
      FUN_14002db40();
      FUN_1400383d0((longlong *)&local_100);
      if (!SBORROW8(0,(longlong)local_80)) {
        local_68 = local_80;
        pppppppbStack_60 = pppppppbStack_78;
        local_58 = pppppppbStack_70;
        uVar2 = FUN_1400c6230((longlong)pppppppbStack_78,(longlong)pppppppbStack_70);
        if ((char)uVar2 != '\0') {
          local_88 = pppppppbStack_70;
          pppppppbVar5 = local_80;
          pppppppbVar6 = pppppppbStack_78;
          goto joined_r0x0001400c67ac;
        }
        FUN_14002db40();
        FUN_1400383d0((longlong *)&local_68);
      }
    }
  }
  else {
LAB_1400c65c0:
    FUN_14002db40();
    FUN_140038410((longlong *)&local_98);
    FUN_14002db40();
    FUN_140038410((longlong *)local_d0);
  }
  local_98 = (byte *******)0x8000000000000000;
LAB_1400c65f4:
  FUN_1400c8e30(&local_b0,&DAT_14013e9a0,"InstallLocation");
  local_50 = pppppppbStack_a8 + (longlong)local_a0 * 3;
  local_68 = pppppppbStack_a8;
  local_58 = local_b0;
  pppppppbStack_60 = pppppppbStack_a8;
  FUN_1400c99b0((longlong *)&local_80,(longlong)&local_68);
  if (SBORROW8(0,(longlong)local_80)) {
    *param_1 = 0x8000000000000000;
  }
  else {
    param_1[2] = pppppppbStack_70;
    *param_1 = local_80;
    param_1[1] = pppppppbStack_78;
  }
  FUN_1400c9b00(&local_68);
  return param_1;
}


