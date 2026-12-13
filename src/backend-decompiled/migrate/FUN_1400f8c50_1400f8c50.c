// FUN_1400f8c50 @ 1400f8c50 size=553
// matched:  { .. }, .. }} }[]0000000000000000000000000000000000000000000000000000000000000000/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\num\bignum.rs

/* matched:  { .. }, .. }}
   }[]0000000000000000000000000000000000000000000000000000000000000000/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\core\src\num\bignum.rs
    */

undefined8 FUN_1400f8c50(undefined8 param_1,longlong param_2,undefined8 *param_3)

{
  short *psVar1;
  ushort uVar2;
  code *pcVar3;
  char cVar4;
  undefined8 uVar5;
  uint uVar6;
  char *pcVar7;
  ulonglong uVar8;
  short *psVar9;
  byte abStack_50 [16];
  
  if (param_3[1] != 0) {
    uVar5 = (**(code **)(param_2 + 0x18))(param_1,*param_3);
    if ((char)uVar5 != '\0') {
      return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
    }
  }
  if (param_3[3] != 0) {
    psVar9 = (short *)param_3[2];
    psVar1 = psVar9 + param_3[3] * 0xc;
    do {
      if (*psVar9 == 0) {
        uVar8 = *(ulonglong *)(psVar9 + 4);
        if (0x40 < uVar8) {
          pcVar3 = *(code **)(param_2 + 0x18);
          do {
            uVar5 = (*pcVar3)(param_1,
                              "0000000000000000000000000000000000000000000000000000000000000000/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\core\\src\\num\\bignum.rs"
                              ,0x40);
            if ((char)uVar5 != '\0') goto LAB_1400f8e7e;
            uVar8 = uVar8 - 0x40;
          } while (0x40 < uVar8);
LAB_1400f8d6b:
          pcVar7 = 
          "0000000000000000000000000000000000000000000000000000000000000000/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\core\\src\\num\\bignum.rs"
          ;
          goto LAB_1400f8e66;
        }
        if (uVar8 != 0) goto LAB_1400f8d6b;
      }
      else {
        if (*psVar9 == 1) {
          uVar2 = psVar9[1];
          abStack_50[0xc] = 0;
          abStack_50[8] = 0;
          abStack_50[9] = 0;
          abStack_50[10] = 0;
          abStack_50[0xb] = 0;
          if (uVar2 == 0) {
            uVar8 = 1;
          }
          else {
            uVar8 = (ulonglong)
                    (((uVar2 + 0x7d8f0 & uVar2 + 0xdfc18 ^ uVar2 + 0x7ff9c & uVar2 + 0x5fff6) >>
                     0x11) + 1);
          }
          cVar4 = (char)(uVar2 / 10);
          abStack_50[uVar8 + 7] = (char)uVar2 + cVar4 * -10 | 0x30;
          if ((((uVar8 != 1) &&
               (abStack_50[uVar8 + 6] = cVar4 + ((byte)((uVar2 / 10) / 5) & 0xfe) * -5 | 0x30,
               uVar8 != 2)) &&
              (uVar6 = (uVar2 >> 2) / 0x19,
              abStack_50[uVar8 + 5] = (char)uVar6 + ((byte)(uVar6 / 5) & 0xfe) * -5 | 0x30,
              uVar8 != 3)) &&
             (((uVar6 = (uVar2 >> 3) / 0x7d,
               abStack_50[uVar8 + 4] = (char)uVar6 + ((byte)(uVar6 / 5) & 0xfe) * -5 | 0x30,
               uVar8 != 4 &&
               (abStack_50[uVar8 + 3] = (byte)((uVar2 >> 4) / 0x271) | 0x30, uVar8 != 5)) &&
              ((abStack_50[uVar8 + 2] = 0x30, uVar8 != 6 &&
               (abStack_50[uVar8 + 1] = 0x30, uVar8 != 7)))))) {
            abStack_50[uVar8] = 0x30;
          }
          pcVar7 = (char *)(abStack_50 + 8);
        }
        else {
          pcVar7 = *(char **)(psVar9 + 4);
          uVar8 = *(ulonglong *)(psVar9 + 8);
        }
LAB_1400f8e66:
        uVar5 = (**(code **)(param_2 + 0x18))(param_1,pcVar7,uVar8);
        if ((char)uVar5 != '\0') {
LAB_1400f8e7e:
          return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
        }
      }
      psVar9 = psVar9 + 0xc;
    } while (psVar9 != psVar1);
  }
  return 0;
}


