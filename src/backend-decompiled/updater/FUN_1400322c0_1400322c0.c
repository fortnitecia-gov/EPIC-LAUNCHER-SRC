// FUN_1400322c0 @ 1400322c0 size=4763
// matched: <!--BRIDGE--><script> |     </script><!--TITLE-->build window

/* WARNING: Removing unreachable block (ram,0x000140032438) */
/* matched: <!--BRIDGE--><script> |     </script><!--TITLE-->build window */

void FUN_1400322c0(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  code *pcVar3;
  undefined8 uVar4;
  ulonglong ***pppuVar5;
  byte bVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  byte ****ppppbVar10;
  uint uVar11;
  ulonglong ***pppuVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  byte ****ppppbVar15;
  ulonglong ***local_388;
  ulonglong ***pppuStack_380;
  ulonglong ***local_378;
  ulonglong ***pppuStack_370;
  undefined8 local_368;
  longlong lStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  longlong local_340 [3];
  ulonglong local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  longlong local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  ulonglong local_2f0;
  void *local_2e8;
  ulonglong local_2e0;
  longlong *local_2d8;
  longlong *local_2d0;
  byte ***local_2c8;
  byte ****ppppbStack_2c0;
  undefined8 local_2b8;
  ulonglong local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  ulonglong ***local_298;
  ulonglong ***pppuStack_290;
  ulonglong ***local_288;
  undefined1 local_270;
  ulonglong ***local_268;
  ulonglong ***pppuStack_260;
  ulonglong ***pppuStack_258;
  undefined1 uStack_250;
  undefined7 uStack_24f;
  ulonglong ***local_248;
  ulonglong ***pppuStack_240;
  ulonglong ***local_238;
  ulonglong ***pppuStack_230;
  ulonglong ***local_228;
  ulonglong ***local_218;
  ulonglong ***local_210;
  ulonglong ***pppuStack_208;
  undefined1 local_200;
  ulonglong local_1f8;
  ulonglong local_1f0;
  byte ****local_1e8;
  ulonglong ***pppuStack_1e0;
  ulonglong ***pppuStack_1d8;
  ulonglong ***pppuStack_1d0;
  undefined8 local_1c8;
  longlong lStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  ulonglong ***local_1a8;
  ulonglong ***pppuStack_1a0;
  ulonglong ***local_198;
  undefined1 uStack_190;
  undefined7 uStack_18f;
  ulonglong ***local_188;
  ulonglong ***pppuStack_180;
  ulonglong ***local_178;
  ulonglong ***local_168;
  byte ****ppppbStack_160;
  ulonglong ***local_158;
  ulonglong ***local_f8;
  byte ****ppppbStack_f0;
  ulonglong ***local_e8;
  ulonglong ***pppuStack_e0;
  longlong *local_d8;
  longlong lStack_d0;
  ulonglong ***local_c8;
  ulonglong ***pppuStack_c0;
  ulonglong ***local_b8;
  longlong lStack_b0;
  longlong *local_a8;
  ulonglong local_a0;
  ulonglong local_98;
  ulonglong ***local_88;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined1 local_7c;
  undefined1 local_7b;
  undefined1 local_7a;
  undefined1 local_79;
  undefined1 local_78;
  undefined1 local_77;
  undefined1 local_76;
  undefined1 local_75;
  undefined1 local_74;
  undefined1 local_73;
  undefined1 local_72;
  undefined1 local_71;
  undefined8 local_70;
  
  local_70 = 0xfffffffffffffffe;
  local_2b0 = 0;
  local_2a8 = 8;
  local_2a0 = 0;
  local_268 = (ulonglong ***)0x8000000000000000;
  local_218 = (ulonglong ***)0x8000000000000000;
  local_77 = 1;
  FUN_140037cc0(&local_f8,0x11,'\0',1,1);
  if ((int)local_f8 == 1) {
    local_77 = 1;
                    /* WARNING: Subroutine does not return */
    FUN_14009e690((longlong)ppppbStack_f0,local_e8);
  }
  *local_e8 = (ulonglong **)0x696c6c6174736e49;
  local_e8[1] = (ulonglong **)0x746164707520676e;
  *(byte *)(local_e8 + 2) = 0x65;
  local_188 = (ulonglong ***)ppppbStack_f0;
  pppuStack_180 = local_e8;
  local_178 = (ulonglong ***)0x11;
  local_7d = 1;
  FUN_14007abb0(&local_f8);
  local_238 = local_e8;
  pppuStack_230 = pppuStack_e0;
  local_248 = local_f8;
  pppuStack_240 = (ulonglong ***)ppppbStack_f0;
  local_1f8 = 600000;
  local_1f0 = 120000;
  pppuVar12 = (ulonglong ***)0x1;
LAB_140032b67:
  local_228 = (ulonglong ***)0x0;
  local_71 = 1;
  FUN_140086270(&local_168,(longlong)&local_248);
  while( true ) {
    if (SBORROW8(0,(longlong)local_168)) goto LAB_140032fd1;
    pppuStack_e0 = local_158;
    ppppbStack_f0 = (byte ****)local_168;
    local_e8 = (ulonglong ***)ppppbStack_160;
    local_f8 = pppuVar12;
    FUN_140024320();
    local_71 = 1;
    FUN_140037f00((longlong *)&ppppbStack_f0);
    pppuVar12 = (ulonglong ***)((longlong)pppuVar12 + -1);
    if (pppuVar12 == (ulonglong ***)0x0) break;
    local_71 = 1;
    FUN_140086270(&local_168,(longlong)&local_248);
  }
  local_71 = 1;
  FUN_140086270(&local_1a8,(longlong)&local_248);
  do {
    pppuVar12 = local_228;
    if (SBORROW8(0,(longlong)local_1a8)) {
LAB_140032fd1:
      local_71 = 1;
      FUN_140037230((ulonglong *)&local_f8,"\x01",0x1400a3e5b,0x19e9c);
      pppuStack_1e0 = (ulonglong ***)FUN_140016e60;
      local_1e8 = (byte ****)&local_f8;
      FUN_14008dac0((ulonglong *)&local_168,(ushort *)&DAT_1400bdcf7,(ulonglong)&local_1e8);
      FUN_140024320();
      local_71 = 1;
      FUN_140037f00((longlong *)&local_f8);
      FUN_140030ef0((ulonglong *)&local_1e8,0x1400bddb1,0x1ac2,"<!--FONT-->",0xb,ppppbStack_160,
                    (ulonglong)local_158);
      FUN_140030ef0((ulonglong *)&local_298,(longlong)pppuStack_1e0,(ulonglong)pppuStack_1d8,
                    "<!--LOGO-->",0xb,
                    "<svg xmlns=\"http://www.w3.org/2000/svg\" viewBox=\"0 0 276 322\" aria-hidden=\"true\">\n  <path fill=\"#ffffff\" fill-rule=\"evenodd\" d=\"M250.8.9H25C6.8.9 0 7.7 0 26v220.9c0 2.1.1 4 .3 5.8.4 4 .5 7.9 4.2 12.3.4.4 4.2 3.3 4.2 3.3 2 1 3.4 1.7 5.7 2.7l111.1 46.6c5.8 2.6 8.2 3.7 12.4 3.6 4.2.1 6.6-.9 12.4-3.6L261.4 271c2.3-.9 3.7-1.7 5.7-2.7 0 0 3.8-2.8 4.2-3.3 3.7-4.4 3.8-8.3 4.2-12.3.2-1.8.3-3.7.3-5.8V26c0-18.3-6.7-25.1-25-25.1 M235.6 223l-.1.5-.1.6-.1.5-.2.5-.1.5-.2.5-.2.5-.2.4-.2.5-.3.4-.3.4-.3.4-.3.4-.3.4-.4.4-.3.3-.4.4-.4.3-.4.3-.4.2-.4.3-.5.3-.5.2-.5.3-.5.2-.5.2-.5.2v-.1l-.5.2-.5.1-.9.2-.5.1-.5.1-.5.1-.5.1-.6.1-.5.1h-2l-.5-.1h-.6l-.5-.1-.5-.1-.6-.1-.5-.1-.5-.1-.5-.1-.5-.1-.5-.1-.5-.1-.5-.2-.5-.1-.5-.2-.5-.2-.5-.2-.5-.2-.5-.2-.5-.2-.5-.2-.5-.2-.5-.2-.5-.2-.5-.3-.4-.3-.5-.3-.4-.3-.4-.3-.4-.3-.4-.3-.4-.3-.4-.3-.4-.3-.4-.4.3-.4.4-.4.3-.4.4-.4.3-.4.3-.4.4-.4.3-.4.4-.4.3-.4.4-.4.3-.4.3-.4.4-.4.3-.4.4-.4.3-.4.4.3.5.3.4.3.5.3.4.3.5.3.4.3.5.2.4.3.5.2.5.2.5.2.5.2.5.2.5.2.5.2.5.2.5.1 1 .2.6.1.5.1h.5l.6.1h1.1l.6-.1.5-.1.5-.1.5-.1.4-.2.4-.2.4-.3.3-.4.2-.4.2-.5.1-.5v-.1l-.1-.6-.2-.5-.3-.4-.4-.3-.4-.3-.4-.2-.5-.2-.5-.2-.6-.3-.4-.1-.4-.1-.5-.2-.5-.1-.5-.2-.5-.1-.6-.2-.5-.1-.6-.2-.5-.1-.5-.2-.5-.1-.5-.2-.5-.2-.5-.1-.5-.2-.5-.2-.5-.2-.6-.2-.5-.2-.5-.2-.5-.2-.5-.3-.5-.3-.4-.3-.5-.3-.4-.3-.4-.3-.4-.3-.4-.4-.4-.4-.3-.4-.3-.4-.3-.4-.3-.4-.3-.5-.2-.4-.2-.4-.1-.5-.2-.4-.1-.5-.1-.5-.1-.5-.1-.5-.1-.6v-1.2l.1-.5.1-.5.1-.5.1-.5.1-.5.2-.5.1-.5.2-.5.2-.5.2-.5.3-.5.3-.5.3-.4.3-.4.4-.4.4-.4.4-.4.4-.4.4-.3.4-.3.4-.3.4-.3.5-.3.5-.2.5-.3.5-.2.5-.2.5-.2.5-.2.4-.1.5-.1.5-.1.5-.1.5-.1.5-.1.5-.1.5-.1.5-.1h2.2l.6.1.6.1h.5l.6.1.5.1.6.1.5.1.5.1.5.1.5.1.5.1.5.2.5.2.5.1.5.2.5.2.5.2.5.2.5.2.5.3.4.2.5.3.5.3.4.3.5.3.4.3.4.3.4.3.4.3-.3.4-.3.4-.3.4-.3.4-.3.5-.3.4-.3.4-.3.4-.3.4-.3.4-.3.4-.3.4-.3.5-.3.4-.3.4-1 2.2-.3.4-.4-.3-.5-.3-.4-.3-.4-.3-.5-.2-.4-.3-.5-.2-.4-.2-.5-.2-.4-.2-.5-.2-.4-.2-.6-.2-.5-.2-.5-.2-.5-.1-.3.2-.5-.1-.5-.1-.5-.1-.5-.1h-1.1l-.6.1-.5.1-.5.1-.4.2-.4.2-.5.4-.3.5-.2.5-.1.5v.1l.1.7.2.6.2.3.4.4.5.3.4.3.5.2.6.2.6.2.4.1.4.2.5.1.5.2.5.1.6.2.6.2.6.2.6.1.5..." /* TRUNCATED STRING LITERAL */
                    ,0x1823);
      FUN_140030ef0((ulonglong *)&local_1a8,(longlong)pppuStack_290,(ulonglong)local_288,
                    "<!--BRIDGE-->",0xd,
                    "<script>\n      function signalPainted() {\n        requestAnimationFrame(function () {\n          requestAnimationFrame(function () {\n            if (window.ipc) window.ipc.postMessage(\"painted\");\n          });\n        });\n      }\n      if (document.readyState === \"complete\") signalPainted();\n      else window.addEventListener(\"load\", signalPainted);\n\n      window.addEventListener(\"mousedown\", function (e) {\n        if (e.button !== 0 || !window.ipc) return;\n        if (e.target && e.target.closest && e.target.closest(\"button\")) return;\n        window.ipc.postMessage(\"drag\");\n      });\n    </script>"
                    ,0x25c);
      pppuVar5 = local_198;
      pppuVar12 = pppuStack_1a0;
      FUN_140044ef0((ulonglong *)&local_f8,(longlong)pppuStack_180,(ulonglong)local_178);
      ppppbVar15 = ppppbStack_f0;
      FUN_140030ef0(&local_2f0,(longlong)pppuVar12,(ulonglong)pppuVar5,"<!--TITLE-->",0xc,
                    ppppbStack_f0,(ulonglong)local_e8);
      FUN_140005010((longlong *)&local_f8);
      FUN_140005010((longlong *)&local_1a8);
      FUN_140005010((longlong *)&local_298);
      FUN_140005010((longlong *)&local_1e8);
      local_72 = 1;
      FUN_140005010((longlong *)&local_168);
      local_168 = (ulonglong ***)0x0;
      local_158 = (ulonglong ***)CONCAT53(local_158._3_5_,0x10002);
      FUN_140027d70(&local_f8,(WNDPROC)&local_168);
      local_1b8 = local_c8;
      uStack_1b0 = pppuStack_c0;
      local_1c8 = local_d8;
      lStack_1c0 = lStack_d0;
      pppuStack_1d8 = local_e8;
      pppuStack_1d0 = pppuStack_e0;
      local_1e8 = (byte ****)local_f8;
      pppuStack_1e0 = (ulonglong ***)ppppbStack_f0;
      local_73 = 1;
      FUN_140005060(local_168,ppppbStack_160);
      local_f8 = pppuStack_180;
      ppppbStack_f0 = (byte ****)local_178;
      local_e8 = (ulonglong ***)0x4076800000000000;
      pppuStack_e0 = (ulonglong ***)0x406b000000000000;
      local_d8 = (longlong *)CONCAT53(local_d8._3_5_,0x10000);
      local_d8 = (longlong *)CONCAT62(local_d8._2_6_,0x7f00);
      local_73 = 1;
      FUN_1400292c0((ulonglong *)&local_168,(longlong)&pppuStack_1d8,&local_f8);
      local_73 = 1;
      ppppbVar10 = (byte ****)&local_168;
      FUN_140031e40(&local_310,(longlong *)&local_168);
      uVar4 = local_1c8;
      local_76 = 1;
      local_168 = (ulonglong ***)FUN_140042790((longlong *)&local_1e8);
      local_158 = (ulonglong ***)uVar4;
      local_76 = 1;
      ppppbStack_160 = ppppbVar10;
      FUN_140029ad0(&local_f8,(longlong)&local_310,local_2e8,local_2e0,(void *)0x0,
                    (size_t)ppppbVar15,&local_168);
      local_76 = 1;
      ppppbVar10 = (byte ****)&local_f8;
      FUN_140031d80((longlong *)&local_168,(longlong *)ppppbVar10);
      uVar4 = local_1c8;
      local_78 = 1;
      local_2c8 = (byte ***)FUN_140042790((longlong *)&local_1e8);
      local_2b8 = uVar4;
      local_79 = 1;
      local_7a = 1;
      ppppbStack_2c0 = ppppbVar10;
      local_2d0 = (longlong *)FUN_140034bd0();
      *local_2d0 = 1;
      local_2d0[1] = 1;
      *(undefined1 *)(local_2d0 + 2) = 0;
      LOCK();
      lVar9 = *local_2d0;
      *local_2d0 = *local_2d0 + 1;
      UNLOCK();
      local_88 = (ulonglong ***)local_2d0;
      if (*local_2d0 != 0 && SCARRY8(lVar9,1) == *local_2d0 < 0) {
        local_2d8 = local_2d0;
        if (SBORROW8(0,(longlong)local_218)) {
          local_1a8 = (ulonglong ***)0x8000000000000000;
        }
        else {
          local_7b = 1;
          local_7c = 1;
          FUN_14002ade0((longlong *)&local_f8,(longlong)&local_218);
          local_1a8 = local_f8;
          pppuStack_1a0 = (ulonglong ***)ppppbStack_f0;
          local_198 = local_e8;
          uStack_190 = local_200;
        }
        local_74 = 1;
        local_75 = 1;
        FUN_14002ac10(&local_328,(longlong)&local_2b0);
        lStack_b0._0_1_ = uStack_190;
        lStack_b0._1_7_ = uStack_18f;
        local_b8 = local_198;
        local_c8 = local_1a8;
        pppuStack_c0 = pppuStack_1a0;
        local_a0 = local_1f8;
        local_98 = local_1f0;
        local_a8 = (longlong *)local_88;
        pppuStack_e0 = (ulonglong ***)local_328;
        local_d8 = (longlong *)uStack_320;
        lStack_d0 = local_318;
        local_f8 = (ulonglong ***)local_2c8;
        ppppbStack_f0 = ppppbStack_2c0;
        local_e8 = (ulonglong ***)local_2b8;
        local_288 = (ulonglong ***)0x8000000000000000;
        local_298 = (ulonglong ***)0x0;
        local_270 = 0;
        local_74 = 1;
        local_75 = 0;
        FUN_140030e80(local_340,(ulonglong *)&local_298,&local_f8);
        local_74 = 1;
        local_75 = 0;
        FUN_140031d00((longlong *)&local_298,local_340);
        local_74 = 1;
        local_75 = 0;
        FUN_140031860(&local_298);
        local_388 = (ulonglong ***)local_1e8;
        pppuStack_380 = pppuStack_1e0;
        local_378 = pppuStack_1d8;
        pppuStack_370 = pppuStack_1d0;
        local_d8 = (longlong *)local_88;
        lStack_d0 = local_310;
        local_c8 = (ulonglong ***)uStack_308;
        pppuStack_c0 = (ulonglong ***)local_300;
        local_b8 = (ulonglong ***)uStack_2f8;
        pppuStack_e0 = (ulonglong ***)CONCAT71(uStack_24f,uStack_250);
        local_f8 = local_268;
        ppppbStack_f0 = (byte ****)pppuStack_260;
        local_e8 = pppuStack_258;
        lStack_b0 = (ulonglong)CONCAT61(lStack_b0._2_6_,SBORROW8(0,(longlong)local_218)) << 8;
        local_368 = local_1c8;
        lStack_360 = lStack_1c0;
        local_358 = local_1b8;
        uStack_350 = uStack_1b0;
        local_74 = 0;
        local_75 = 0;
        FUN_1400243b0((longlong)&local_388,&local_f8);
      }
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    local_298 = local_1a8;
    pppuStack_290 = pppuStack_1a0;
    local_288 = local_198;
    switch(local_198) {
    case (ulonglong ***)0x9:
      if (*(byte *)(pppuStack_1a0 + 1) == 0x65 && *pppuStack_1a0 == (ulonglong **)0x67617373656d2d2d
         ) {
        if (local_228 == (ulonglong ***)0x0) {
          FUN_140086270(&local_1e8,(longlong)&local_248);
LAB_1400324d8:
          if (!SBORROW8(0,(longlong)local_1e8)) {
            local_168 = (ulonglong ***)local_1e8;
            ppppbStack_160 = (byte ****)pppuStack_1e0;
            local_158 = pppuStack_1d8;
            local_7e = 1;
            pppuVar12 = pppuStack_1d8;
            FUN_140028620((byte *)pppuStack_1e0,(longlong)pppuStack_1d8);
            if (pppuVar12 == (ulonglong ***)0x0) {
              FUN_140024320();
              FUN_140037f00((longlong *)&local_168);
            }
            else {
              local_e8 = local_158;
              local_f8 = local_168;
              ppppbStack_f0 = ppppbStack_160;
              FUN_140024320();
              FUN_140037f00((longlong *)&local_188);
              local_178 = local_e8;
              local_188 = local_f8;
              pppuStack_180 = (ulonglong ***)ppppbStack_f0;
            }
          }
        }
        else {
          local_228 = (ulonglong ***)0x0;
          FUN_140086270(&local_168,(longlong)&local_248);
          while (!SBORROW8(0,(longlong)local_168)) {
            pppuStack_e0 = local_158;
            ppppbStack_f0 = (byte ****)local_168;
            local_e8 = (ulonglong ***)ppppbStack_160;
            local_f8 = pppuVar12;
            FUN_140024320();
            FUN_140037f00((longlong *)&ppppbStack_f0);
            pppuVar12 = (ulonglong ***)((longlong)pppuVar12 + -1);
            if (pppuVar12 == (ulonglong ***)0x0) {
              FUN_140086270(&local_1e8,(longlong)&local_248);
              goto LAB_1400324d8;
            }
            FUN_140086270(&local_168,(longlong)&local_248);
          }
        }
      }
      break;
    case (ulonglong ***)0xb:
      if (*(longlong *)((longlong)pppuStack_1a0 + 3) == 0x656c69662d776f68 &&
          *pppuStack_1a0 == (ulonglong **)0x662d776f68732d2d) {
        if (local_228 == (ulonglong ***)0x0) {
          FUN_140086270(&local_1e8,(longlong)&local_248);
LAB_1400326b5:
          local_88 = (ulonglong ***)0x8000000000000000;
          if (!SBORROW8(0,(longlong)local_1e8)) {
            local_88 = (ulonglong ***)local_1e8;
            local_f8 = pppuStack_1e0;
            ppppbStack_f0 = (byte ****)pppuStack_1d8;
          }
        }
        else {
          local_228 = (ulonglong ***)0x0;
          FUN_140086270(&local_168,(longlong)&local_248);
          while (!SBORROW8(0,(longlong)local_168)) {
            pppuStack_e0 = local_158;
            ppppbStack_f0 = (byte ****)local_168;
            local_e8 = (ulonglong ***)ppppbStack_160;
            local_f8 = pppuVar12;
            FUN_140024320();
            FUN_140037f00((longlong *)&ppppbStack_f0);
            pppuVar12 = (ulonglong ***)((longlong)pppuVar12 + -1);
            if (pppuVar12 == (ulonglong ***)0x0) {
              FUN_140086270(&local_1e8,(longlong)&local_248);
              goto LAB_1400326b5;
            }
            FUN_140086270(&local_168,(longlong)&local_248);
          }
          local_88 = (ulonglong ***)0x8000000000000000;
        }
        if (!SBORROW8(0,(longlong)local_218)) {
          FUN_140024320();
          FUN_140037f00((longlong *)&local_218);
        }
        local_218 = local_88;
        local_210 = local_f8;
        pppuStack_208 = (ulonglong ***)ppppbStack_f0;
        local_200 = 1;
      }
      break;
    case (ulonglong ***)0xc:
      if (*(int *)(pppuStack_1a0 + 1) == 0x656c6966 &&
          *pppuStack_1a0 == (ulonglong **)0x2d65736f6c632d2d) {
        if (local_228 == (ulonglong ***)0x0) {
          FUN_140086270(&local_1e8,(longlong)&local_248);
LAB_14003280b:
          local_f8 = (ulonglong ***)0x8000000000000000;
          if (!SBORROW8(0,(longlong)local_1e8)) {
            local_168 = pppuStack_1e0;
            ppppbStack_160 = (byte ****)pppuStack_1d8;
            local_f8 = (ulonglong ***)local_1e8;
          }
        }
        else {
          local_228 = (ulonglong ***)0x0;
          FUN_140086270(&local_168,(longlong)&local_248);
          while (!SBORROW8(0,(longlong)local_168)) {
            pppuStack_e0 = local_158;
            ppppbStack_f0 = (byte ****)local_168;
            local_e8 = (ulonglong ***)ppppbStack_160;
            local_f8 = pppuVar12;
            FUN_140024320();
            FUN_140037f00((longlong *)&ppppbStack_f0);
            pppuVar12 = (ulonglong ***)((longlong)pppuVar12 + -1);
            if (pppuVar12 == (ulonglong ***)0x0) {
              FUN_140086270(&local_1e8,(longlong)&local_248);
              goto LAB_14003280b;
            }
            FUN_140086270(&local_168,(longlong)&local_248);
          }
          local_f8 = (ulonglong ***)0x8000000000000000;
        }
        ppppbStack_f0 = (byte ****)local_168;
        local_e8 = (ulonglong ***)ppppbStack_160;
        pppuStack_e0 = (ulonglong ***)CONCAT71(pppuStack_e0._1_7_,1);
        FUN_140028b10(&local_2b0,(longlong *)&local_f8);
      }
      else if (*(int *)(pppuStack_1a0 + 1) == 0x656c6966 &&
               *pppuStack_1a0 == (ulonglong **)0x2d79646165722d2d) {
        if (local_228 == (ulonglong ***)0x0) {
          FUN_140086270(&local_1e8,(longlong)&local_248);
LAB_14003289b:
          local_88 = (ulonglong ***)0x8000000000000000;
          if (!SBORROW8(0,(longlong)local_1e8)) {
            local_88 = (ulonglong ***)local_1e8;
            local_f8 = pppuStack_1e0;
            ppppbStack_f0 = (byte ****)pppuStack_1d8;
          }
        }
        else {
          local_228 = (ulonglong ***)0x0;
          FUN_140086270(&local_168,(longlong)&local_248);
          while (!SBORROW8(0,(longlong)local_168)) {
            pppuStack_e0 = local_158;
            ppppbStack_f0 = (byte ****)local_168;
            local_e8 = (ulonglong ***)ppppbStack_160;
            local_f8 = pppuVar12;
            FUN_140024320();
            FUN_140037f00((longlong *)&ppppbStack_f0);
            pppuVar12 = (ulonglong ***)((longlong)pppuVar12 + -1);
            if (pppuVar12 == (ulonglong ***)0x0) {
              FUN_140086270(&local_1e8,(longlong)&local_248);
              goto LAB_14003289b;
            }
            FUN_140086270(&local_168,(longlong)&local_248);
          }
          local_88 = (ulonglong ***)0x8000000000000000;
        }
        if (!SBORROW8(0,(longlong)local_268)) {
          FUN_140024320();
          FUN_140037f00((longlong *)&local_268);
        }
        local_268 = local_88;
        pppuStack_260 = local_f8;
        pppuStack_258 = (ulonglong ***)ppppbStack_f0;
        uStack_250 = 1;
      }
      else if (*(int *)(pppuStack_1a0 + 1) == 0x736d2d74 &&
               *pppuStack_1a0 == (ulonglong **)0x756f656d69742d2d) {
        if (local_228 == (ulonglong ***)0x0) {
          FUN_140086270(&local_168,(longlong)&local_248);
LAB_140032607:
          if (!SBORROW8(0,(longlong)local_168)) {
            local_f8 = local_168;
            ppppbStack_f0 = ppppbStack_160;
            local_e8 = local_158;
            if (local_158 != (ulonglong ***)0x0) {
              if (local_158 == (ulonglong ***)0x1) {
                bVar6 = *(byte *)ppppbStack_160;
                if ((bVar6 == 0x2b) || (bVar6 == 0x2d)) goto LAB_140032b30;
              }
              else {
                bVar6 = *(byte *)ppppbStack_160;
              }
              pppuVar12 = (ulonglong ***)(ulonglong)(bVar6 == 0x2b);
              if ((ulonglong)((longlong)local_158 - (longlong)pppuVar12) < 0x11) {
                if (local_158 == pppuVar12) {
                  uVar7 = 5000;
                }
                else {
                  lVar9 = 0;
                  uVar7 = 0;
                  do {
                    uVar11 = ((byte *)((longlong)ppppbStack_160 + (longlong)pppuVar12))[lVar9] -
                             0x30;
                    if (9 < uVar11) goto LAB_140032b30;
                    uVar7 = (ulonglong)uVar11 + uVar7 * 10;
                    lVar9 = lVar9 + 1;
                  } while (lVar9 != (longlong)local_158 + -(longlong)pppuVar12);
LAB_140032a89:
                  if (uVar7 < 0x1389) {
                    uVar7 = 5000;
                  }
                  if (119999 < uVar7) {
                    uVar7 = 120000;
                  }
                }
                local_1f0 = uVar7;
              }
              else {
                lVar9 = 0;
                uVar7 = 0;
                while( true ) {
                  if (lVar9 == (longlong)local_158 + -(longlong)pppuVar12) goto LAB_140032a89;
                  auVar2._8_8_ = 0;
                  auVar2._0_8_ = uVar7;
                  uVar8 = SUB168(auVar2 * ZEXT816(10),0);
                  if (SUB168(auVar2 * ZEXT816(10),8) != 0) break;
                  uVar11 = ((byte *)((longlong)ppppbStack_160 + (longlong)pppuVar12))[lVar9] - 0x30;
                  uVar7 = uVar8 + uVar11;
                  if ((9 < uVar11) || (lVar9 = lVar9 + 1, CARRY8(uVar8,(ulonglong)uVar11))) break;
                }
              }
            }
LAB_140032b30:
            FUN_140024320();
            FUN_140037f00((longlong *)&local_f8);
          }
        }
        else {
          local_228 = (ulonglong ***)0x0;
          FUN_140086270(&local_168,(longlong)&local_248);
          while (!SBORROW8(0,(longlong)local_168)) {
            pppuStack_e0 = local_158;
            ppppbStack_f0 = (byte ****)local_168;
            local_e8 = (ulonglong ***)ppppbStack_160;
            local_f8 = pppuVar12;
            FUN_140024320();
            FUN_140037f00((longlong *)&ppppbStack_f0);
            pppuVar12 = (ulonglong ***)((longlong)pppuVar12 + -1);
            if (pppuVar12 == (ulonglong ***)0x0) {
              FUN_140086270(&local_168,(longlong)&local_248);
              goto LAB_140032607;
            }
            FUN_140086270(&local_168,(longlong)&local_248);
          }
        }
      }
      break;
    case (ulonglong ***)0x11:
      auVar13[0] = -(*(byte *)pppuStack_1a0 == '-');
      auVar13[1] = -(*(byte *)((longlong)pppuStack_1a0 + 1) == '-');
      auVar13[2] = -(*(byte *)((longlong)pppuStack_1a0 + 2) == 'i');
      auVar13[3] = -(*(byte *)((longlong)pppuStack_1a0 + 3) == 'd');
      auVar13[4] = -(*(byte *)((longlong)pppuStack_1a0 + 4) == 'l');
      auVar13[5] = -(*(byte *)((longlong)pppuStack_1a0 + 5) == 'e');
      auVar13[6] = -(*(byte *)((longlong)pppuStack_1a0 + 6) == '-');
      auVar13[7] = -(*(byte *)((longlong)pppuStack_1a0 + 7) == 't');
      auVar13[8] = -(*(byte *)(pppuStack_1a0 + 1) == 'i');
      auVar13[9] = -(*(byte *)((longlong)pppuStack_1a0 + 9) == 'm');
      auVar13[10] = -(*(byte *)((longlong)pppuStack_1a0 + 10) == 'e');
      auVar13[0xb] = -(*(byte *)((longlong)pppuStack_1a0 + 0xb) == 'o');
      auVar13[0xc] = -(*(byte *)((longlong)pppuStack_1a0 + 0xc) == 'u');
      auVar13[0xd] = -(*(byte *)((longlong)pppuStack_1a0 + 0xd) == 't');
      auVar13[0xe] = -(*(byte *)((longlong)pppuStack_1a0 + 0xe) == '-');
      auVar13[0xf] = -(*(byte *)((longlong)pppuStack_1a0 + 0xf) == 'm');
      auVar14[0] = -(*(byte *)(pppuStack_1a0 + 2) == 0x73);
      auVar14[1] = 0xff;
      auVar14[2] = 0xff;
      auVar14[3] = 0xff;
      auVar14[4] = 0xff;
      auVar14[5] = 0xff;
      auVar14[6] = 0xff;
      auVar14[7] = 0xff;
      auVar14[8] = 0xff;
      auVar14[9] = 0xff;
      auVar14[10] = 0xff;
      auVar14[0xb] = 0xff;
      auVar14[0xc] = 0xff;
      auVar14[0xd] = 0xff;
      auVar14[0xe] = 0xff;
      auVar14[0xf] = 0xff;
      auVar14 = auVar14 & auVar13;
      if ((ushort)((ushort)(SUB161(auVar14 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar14 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar14 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar14 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar14 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar14 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar14 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar14 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar14 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar14 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar14 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar14 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar14 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar14 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar14 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar14[0xf] >> 7) << 0xf) == 0xffff) {
        if (local_228 == (ulonglong ***)0x0) {
          FUN_140086270(&local_168,(longlong)&local_248);
LAB_140032786:
          if (!SBORROW8(0,(longlong)local_168)) {
            local_f8 = local_168;
            ppppbStack_f0 = ppppbStack_160;
            local_e8 = local_158;
            if (local_158 != (ulonglong ***)0x0) {
              if (local_158 == (ulonglong ***)0x1) {
                bVar6 = *(byte *)ppppbStack_160;
                if ((bVar6 == 0x2b) || (bVar6 == 0x2d)) goto LAB_140032b00;
              }
              else {
                bVar6 = *(byte *)ppppbStack_160;
              }
              pppuVar12 = (ulonglong ***)(ulonglong)(bVar6 == 0x2b);
              if ((ulonglong)((longlong)local_158 - (longlong)pppuVar12) < 0x11) {
                if (local_158 == pppuVar12) {
                  uVar7 = 5000;
                }
                else {
                  lVar9 = 0;
                  uVar7 = 0;
                  do {
                    uVar11 = ((byte *)((longlong)ppppbStack_160 + (longlong)pppuVar12))[lVar9] -
                             0x30;
                    if (9 < uVar11) goto LAB_140032b00;
                    uVar7 = (ulonglong)uVar11 + uVar7 * 10;
                    lVar9 = lVar9 + 1;
                  } while (lVar9 != (longlong)local_158 + -(longlong)pppuVar12);
LAB_1400329a9:
                  if (uVar7 < 0x1389) {
                    uVar7 = 5000;
                  }
                  if (3599999 < uVar7) {
                    uVar7 = 3600000;
                  }
                }
                local_1f8 = uVar7;
              }
              else {
                lVar9 = 0;
                uVar7 = 0;
                while( true ) {
                  if (lVar9 == (longlong)local_158 + -(longlong)pppuVar12) goto LAB_1400329a9;
                  auVar1._8_8_ = 0;
                  auVar1._0_8_ = uVar7;
                  uVar8 = SUB168(auVar1 * ZEXT816(10),0);
                  if (SUB168(auVar1 * ZEXT816(10),8) != 0) break;
                  uVar11 = ((byte *)((longlong)ppppbStack_160 + (longlong)pppuVar12))[lVar9] - 0x30;
                  uVar7 = uVar8 + uVar11;
                  if ((9 < uVar11) || (lVar9 = lVar9 + 1, CARRY8(uVar8,(ulonglong)uVar11))) break;
                }
              }
            }
LAB_140032b00:
            FUN_140024320();
            FUN_140037f00((longlong *)&local_f8);
          }
        }
        else {
          local_228 = (ulonglong ***)0x0;
          FUN_140086270(&local_168,(longlong)&local_248);
          while (!SBORROW8(0,(longlong)local_168)) {
            pppuStack_e0 = local_158;
            ppppbStack_f0 = (byte ****)local_168;
            local_e8 = (ulonglong ***)ppppbStack_160;
            local_f8 = pppuVar12;
            FUN_140024320();
            FUN_140037f00((longlong *)&ppppbStack_f0);
            pppuVar12 = (ulonglong ***)((longlong)pppuVar12 + -1);
            if (pppuVar12 == (ulonglong ***)0x0) {
              FUN_140086270(&local_168,(longlong)&local_248);
              goto LAB_140032786;
            }
            FUN_140086270(&local_168,(longlong)&local_248);
          }
        }
      }
    }
    FUN_140024320();
    local_71 = 1;
    FUN_140037f00((longlong *)&local_298);
    pppuVar12 = local_228;
    if (local_228 != (ulonglong ***)0x0) goto LAB_140032b67;
    local_71 = 1;
    FUN_140086270(&local_1a8,(longlong)&local_248);
  } while( true );
}


