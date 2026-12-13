// FUN_1401072f0 @ 1401072f0 size=424
// matched: Once instance has previously been poisonedtoo many active read locks on RwLock/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sys\sync\rwlock\futex.rs

/* matched: Once instance has previously been poisonedtoo many active read locks on
   RwLock/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\std\src\sys\sync\rwlock\futex.rs */

void FUN_1401072f0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  uint local_2c;
  
  uVar4 = *param_1;
  if (uVar4 == 0x3fffffff) {
    iVar3 = -99;
    do {
      uVar4 = *param_1;
      if (uVar4 != 0x3fffffff) break;
      bVar5 = iVar3 != 0;
      iVar3 = iVar3 + 1;
    } while (bVar5);
  }
  bVar5 = false;
LAB_140107347:
  if (!bVar5) {
    do {
      if (uVar4 < 0x40000000 && (uVar4 & 0x3fffffff) < 0x3ffffffe) {
        LOCK();
        uVar2 = *param_1;
        bVar5 = uVar4 == uVar2;
        if (bVar5) {
          *param_1 = uVar4 + 1;
        }
        else {
          uVar4 = uVar2;
        }
        UNLOCK();
        uVar2 = uVar4;
        if (bVar5) {
          return;
        }
      }
      else {
        if ((uVar4 & 0x3fffffff) == 0x3ffffffe) goto LAB_14010749b;
        if ((uVar4 & 0x40000000) != 0) goto LAB_140107432;
        LOCK();
        uVar1 = *param_1;
        if (uVar4 == uVar1) {
          *param_1 = uVar4 | 0x40000000;
          uVar2 = uVar4;
        }
        else {
          uVar2 = uVar1;
        }
        UNLOCK();
        if (uVar4 == uVar1) goto LAB_140107432;
      }
      uVar4 = uVar2;
    } while( true );
  }
  do {
    uVar2 = uVar4 & 0x3fffffff;
    if (((uVar4 & 0x40000000) == 0 && 0xc0000002 < uVar2 + 0xc0000002) ||
       (uVar2 < 0x3ffffffe && uVar4 < 0x40000000)) {
      LOCK();
      uVar2 = *param_1;
      bVar5 = uVar4 == uVar2;
      if (bVar5) {
        *param_1 = uVar4 + 1;
      }
      else {
        uVar4 = uVar2;
      }
      UNLOCK();
      uVar2 = uVar4;
      if (bVar5) {
        return;
      }
    }
    else {
      if (uVar2 == 0x3ffffffe) {
LAB_14010749b:
                    /* WARNING: Subroutine does not return */
        FUN_140108f60("too many active read locks on RwLock/rustc/e408947bfd200af42db322daf0fadfe7e26d3bd1/library\\std\\src\\sys\\sync\\rwlock\\futex.rs"
                      ,0x49,&DAT_140140a88);
      }
      if ((uVar4 & 0x40000000) != 0) break;
      LOCK();
      uVar1 = *param_1;
      if (uVar4 == uVar1) {
        *param_1 = uVar4 | 0x40000000;
        uVar2 = uVar4;
      }
      else {
        uVar2 = uVar1;
      }
      UNLOCK();
      if (uVar4 == uVar1) break;
    }
    uVar4 = uVar2;
  } while( true );
LAB_140107432:
  local_2c = uVar4 | 0x40000000;
  iVar3 = WaitOnAddress(param_1,&local_2c,4,0xffffffff);
  if (iVar3 != 1) {
    GetLastError();
  }
  uVar4 = *param_1;
  bVar5 = true;
  if (uVar4 == 0x3fffffff) {
    iVar3 = -99;
    do {
      uVar4 = *param_1;
      if (uVar4 != 0x3fffffff) break;
      bVar6 = iVar3 != 0;
      iVar3 = iVar3 + 1;
    } while (bVar6);
  }
  goto LAB_140107347;
}


