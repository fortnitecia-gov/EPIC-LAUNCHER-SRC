// FUN_14006e640 @ 14006e640 size=911
// matched: Software\Epic Games\Unreal Engine\IdentifiersMachineIdMachineId could not be re-read before writing

/* matched: Software\Epic Games\Unreal Engine\IdentifiersMachineIdMachineId could not be re-read
   before writing */

void FUN_14006e640(ulonglong *param_1,LPCWSTR **param_2,longlong param_3)

{
  LPCWSTR *****pvData;
  LSTATUS LVar1;
  HKEY pHVar2;
  LPCWSTR pWVar3;
  LPCWSTR lpValue;
  ulonglong uVar4;
  LPCWSTR *****ppppppWVar5;
  longlong lVar6;
  LPCWSTR *****ppppppWVar7;
  uint uVar8;
  undefined8 local_f0;
  LPCWSTR *****local_e8;
  ulonglong local_e0;
  LPCWSTR *****ppppppWStack_d8;
  ulonglong local_d0;
  ulonglong local_c8 [3];
  ulonglong local_b0 [3];
  LPCWSTR *****local_98;
  LPCWSTR *****local_90;
  LPCWSTR *****local_88;
  uint local_80;
  DWORD local_7c;
  LPCWSTR *****local_78;
  LPCWSTR *****local_70;
  undefined2 local_68;
  undefined6 uStack_66;
  undefined4 local_60;
  DWORD local_54;
  ulonglong *local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_70 = (LPCWSTR *****)(param_3 + (longlong)param_2);
  local_68 = 0;
  local_60 = 1;
  local_78 = (LPCWSTR *****)param_2;
  local_50 = param_1;
  FUN_14005bc10(local_c8,(longlong *)&local_78);
  local_78 = (LPCWSTR *****)0x14010ff23;
  local_70 = (LPCWSTR *****)0x14010ff2c;
  local_68 = 0;
  local_60 = 1;
  ppppppWVar7 = (LPCWSTR *****)&local_78;
  FUN_14005bc10(local_b0,(longlong *)ppppppWVar7);
  uVar8 = 0;
  do {
    local_54 = 0;
    local_7c = 0;
    local_98 = (LPCWSTR *****)FUN_140054100();
    local_90 = ppppppWVar7;
    pHVar2 = (HKEY)FUN_140060dc0((longlong)&local_98);
    local_e0 = FUN_140054100();
    ppppppWStack_d8 = ppppppWVar7;
    pWVar3 = (LPCWSTR)FUN_140060dc0((longlong)&local_e0);
    local_78 = (LPCWSTR *****)FUN_140054100();
    local_70 = ppppppWVar7;
    lpValue = (LPCWSTR)FUN_140060dc0((longlong)&local_78);
    LVar1 = RegGetValueW(pHVar2,pWVar3,lpValue,0x1000ffff,&local_54,(PVOID)0x0,&local_7c);
    if (LVar1 != 0) {
      if (LVar1 - 2U < 2) goto LAB_14006e8d3;
      uVar4 = 0x8000000000000001;
LAB_14006e961:
      *local_50 = uVar4;
      goto LAB_14006e98d;
    }
    if (local_54 != 1) {
LAB_14006e8d3:
      uVar4 = 0x8000000000000000;
      goto LAB_14006e961;
    }
    lVar6 = (ulonglong)local_7c - (ulonglong)(local_7c >> 1);
    ppppppWVar7 = (LPCWSTR *****)(lVar6 + (ulonglong)(lVar6 == 0));
    ppppppWVar5 = ppppppWVar7;
    FUN_140038130(&local_78,(ulonglong)ppppppWVar7,'\x01',2,2);
    if ((int)local_78 == 1) {
                    /* WARNING: Subroutine does not return */
      FUN_140108880((longlong)local_70,CONCAT62(uStack_66,local_68));
    }
    pvData = (LPCWSTR *****)CONCAT62(uStack_66,local_68);
    local_98 = local_70;
    local_80 = (int)ppppppWVar7 * 2;
    local_90 = pvData;
    local_88 = ppppppWVar7;
    local_f0 = FUN_140054100();
    local_e8 = ppppppWVar5;
    pHVar2 = (HKEY)FUN_140060dc0((longlong)&local_f0);
    local_e0 = FUN_140054100();
    ppppppWStack_d8 = ppppppWVar5;
    ppppppWVar7 = (LPCWSTR *****)FUN_140060dc0((longlong)&local_e0);
    local_78 = (LPCWSTR *****)FUN_140054100();
    local_70 = ppppppWVar5;
    pWVar3 = (LPCWSTR)FUN_140060dc0((longlong)&local_78);
    LVar1 = RegGetValueW(pHVar2,(LPCWSTR)ppppppWVar7,pWVar3,0x1000ffff,&local_54,pvData,&local_80);
    if (LVar1 != 0xea) {
      if (LVar1 - 2U < 2) {
LAB_14006e8b8:
        uVar4 = 0x8000000000000000;
      }
      else {
        if (LVar1 == 0) {
          if (local_54 != 1) goto LAB_14006e8b8;
          if ((LPCWSTR *****)(ulonglong)(local_80 >> 1) <= local_88) {
            local_88 = (LPCWSTR *****)(ulonglong)(local_80 >> 1);
          }
          if (local_88 == (LPCWSTR *****)0x0) goto LAB_14006e921;
          goto LAB_14006e910;
        }
        uVar4 = 0x8000000000000001;
      }
      *local_50 = uVar4;
      goto LAB_14006e97b;
    }
    FUN_14002db40();
    FUN_140038410((longlong *)&local_98);
    uVar8 = uVar8 + 1;
  } while (uVar8 < 2);
  *local_50 = 0x8000000000000001;
  FUN_14002db40();
  FUN_140038410((longlong *)local_b0);
  FUN_14002db40();
  goto LAB_14006e9a8;
  while (local_88 = (LPCWSTR *****)((longlong)local_88 + -1), local_88 != (LPCWSTR *****)0x0) {
LAB_14006e910:
    ppppppWVar7 = local_88;
    if (*(LPCWSTR)((longlong)local_90 + ((longlong)local_88 + -1) * 2) != L'\0') goto LAB_14006e923;
  }
LAB_14006e921:
  ppppppWVar7 = (LPCWSTR *****)0x0;
LAB_14006e923:
  local_70 = (LPCWSTR *****)((longlong)local_90 + (longlong)ppppppWVar7 * 2);
  local_78 = local_90;
  local_68 = 0;
  FUN_140070140(&local_e0,(longlong *)&local_78);
  local_50[2] = local_d0;
  *local_50 = local_e0;
  local_50[1] = (ulonglong)ppppppWStack_d8;
LAB_14006e97b:
  FUN_14002db40();
  FUN_140038410((longlong *)&local_98);
LAB_14006e98d:
  FUN_14002db40();
  FUN_140038410((longlong *)local_b0);
  FUN_14002db40();
LAB_14006e9a8:
  FUN_140038410((longlong *)local_c8);
  return;
}


