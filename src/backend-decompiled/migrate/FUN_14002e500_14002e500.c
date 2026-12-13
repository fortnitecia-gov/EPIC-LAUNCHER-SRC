// FUN_14002e500 @ 14002e500 size=794
// matched: export/yservicerestart_markershortcutsurl_classengine_markersprogram_foldersservice_present

/* matched:
   export/yservicerestart_markershortcutsurl_classengine_markersprogram_foldersservice_present */

ulonglong FUN_14002e500(undefined8 param_1,undefined8 param_2,byte *param_3,ulonglong param_4)

{
  LPWSTR pWVar1;
  code *pcVar2;
  void *pvVar3;
  UINT UVar4;
  longlong lVar5;
  ulonglong uVar6;
  WCHAR local_320 [260];
  LPWSTR local_118;
  WCHAR *local_110;
  undefined8 uStack_108;
  size_t local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  LPWSTR local_e8;
  void *pvStack_e0;
  size_t local_d8;
  LPWSTR local_d0;
  code *pcStack_c8;
  undefined2 uStack_c0;
  undefined6 uStack_be;
  size_t sStack_b8;
  undefined8 local_b0;
  size_t sStack_a8;
  char *local_a0;
  WCHAR *local_98;
  undefined8 uStack_90;
  size_t local_88;
  LPWSTR local_78;
  code *pcStack_70;
  void *local_68;
  size_t sStack_60;
  undefined8 local_58;
  size_t sStack_50;
  char *local_48;
  undefined8 local_40;
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  local_f8 = param_1;
  local_f0 = param_2;
  memset(local_320,0,0x208);
  UVar4 = GetSystemDirectoryW(local_320,0x104);
  if (0xfffffefc < UVar4 - 0x104) {
    pcStack_c8 = (code *)(local_320 + UVar4);
    uStack_c0 = 0;
    local_d0 = local_320;
    FUN_14004e9e0((ulonglong *)&local_78,(ulonglong *)&local_d0);
    sStack_60 = CONCAT71(sStack_60._1_7_,1);
    FUN_14004ff50((size_t *)&local_d0,pcStack_70,(size_t)local_68,&DAT_14010cb78,7);
    pWVar1 = local_d0;
    uStack_90 = CONCAT62(uStack_be,uStack_c0);
    local_98 = (WCHAR *)pcStack_c8;
    local_88 = sStack_b8;
    FUN_14002db40();
    FUN_1400383d0((longlong *)&local_78);
    if (!SBORROW8(0,(longlong)pWVar1)) {
      local_118 = pWVar1;
      local_110 = local_98;
      uStack_108 = uStack_90;
      local_100 = local_88;
      FUN_140043e10(local_320,(longlong *)&local_118);
      local_d0 = (LPWSTR)&local_f8;
      pcStack_c8 = FUN_140065990;
      FUN_1400f3af0((ulonglong *)&local_78,(ushort *)&DAT_14010cb7f,(ulonglong)&local_d0);
      pvVar3 = local_68;
      pcVar2 = pcStack_70;
      local_e8 = local_78;
      pvStack_e0 = pcStack_70;
      local_d8 = (size_t)local_68;
      FUN_1400f48f0((ulonglong *)&local_98,param_3,param_4);
      local_78 = L"export";
      pcStack_70 = (code *)0x6;
      local_68 = pcVar2;
      sStack_60 = (size_t)pvVar3;
      local_58 = uStack_90;
      sStack_50 = local_88;
      local_48 = "/y";
      local_40 = 2;
      lVar5 = FUN_140043f00((longlong)local_320,&local_78);
      *(undefined4 *)(lVar5 + 0xac) = 0x8000000;
      FUN_1400e4010((longlong *)&local_d0,lVar5);
      if (SBORROW8(0,(longlong)local_d0)) {
        FUN_14002dfb0((longlong *)&local_d0);
        uVar6 = 0;
      }
      else {
        local_68 = (void *)CONCAT62(uStack_be,uStack_c0);
        local_58 = local_b0;
        sStack_50 = sStack_a8;
        sStack_60 = sStack_b8;
        local_78 = local_d0;
        pcStack_70 = pcStack_c8;
        local_48 = local_a0;
        FUN_14002db40();
        FUN_1400383d0((longlong *)&local_78);
        FUN_14002db40();
        FUN_1400383d0((longlong *)&sStack_60);
        uVar6 = CONCAT71((int7)((ulonglong)local_a0 >> 8),(int)local_a0 == 0);
      }
      if (!SBORROW8(0,(longlong)local_98)) {
        FUN_14002db40();
        FUN_1400383d0((longlong *)&local_98);
      }
      FUN_14002db40();
      FUN_1400383d0((longlong *)&local_e8);
      FUN_1400200c0((longlong *)local_320);
      goto LAB_14002e80a;
    }
  }
  uVar6 = 0;
LAB_14002e80a:
  return uVar6 & 0xffffffff;
}


