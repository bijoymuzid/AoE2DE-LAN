// 0x14040cec0  FUN_14040cec0  pdata 0x14040cec0..0x14040cf80

ulonglong FUN_14040cec0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined2 param_4)

{
  longlong lVar1;
  code *pcVar2;
  byte bVar3;
  int iVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  puVar5 = (undefined8 *)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x98) = 0;
  if (0xf < *(ulonglong *)(param_1 + 0xa0)) {
    puVar5 = (undefined8 *)*puVar5;
  }
  *(undefined1 *)puVar5 = 0;
  lVar1 = param_1 + 0x10;
  uVar8 = 0;
  lVar7 = lVar1;
  iVar4 = _Mtx_lock(lVar1);
  if (iVar4 != 0) {
    __Throw_Cpp_error_std__YAXH_Z(5);
    pcVar2 = (code *)swi(3);
    uVar6 = (*pcVar2)();
    return uVar6;
  }
  if (*(int *)(param_1 + 0x5c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x5c) = 0x7ffffffe;
    __Throw_Cpp_error_std__YAXH_Z(6);
  }
  bVar3 = FUN_14063e770(param_1 + 0x60,param_2,param_3,param_4,lVar7,uVar8);
  _Mtx_unlock(lVar1);
  return (ulonglong)bVar3;
}




// 0x14040c9a0  FUN_14040c9a0  pdata 0x14040c9a0..0x14040ca11

void FUN_14040c9a0(longlong param_1,undefined8 param_2)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = _Mtx_lock(param_1 + 0x10);
  if (iVar2 != 0) {
    __Throw_Cpp_error_std__YAXH_Z(5);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (*(int *)(param_1 + 0x5c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x5c) = 0x7ffffffe;
    __Throw_Cpp_error_std__YAXH_Z(6);
  }
  FUN_14063b4e0(param_1 + 0x60,param_2);
                    /* WARNING: Could not recover jumptable at 0x00014040ca0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Mtx_unlock(param_1 + 0x10);
  return;
}




// 0x14063d400  FUN_14063d400  pdata 0x14063d400..0x14063d446

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_14063d400(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined *puVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  longlong unaff_GS_OFFSET;
  undefined4 extraout_XMM0_Da;
  
  if (*(int *)(param_2 + 0x100) == 0) {
    uVar9 = 1;
    uVar12 = 6;
  }
  else {
    uVar9 = 2;
    uVar12 = 0x11;
  }
  lVar7 = socket(2,uVar9,uVar12);
  if (lVar7 != -1) {
    cVar4 = FUN_14063d2d0(param_1,param_2,lVar7);
    if (cVar4 == '\0') {
      LOCK();
      *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
      UNLOCK();
      FUN_14063a4c0(extraout_XMM0_Da,param_2);
      return 0;
    }
    return 1;
  }
  uVar5 = WSAGetLastError();
  *(undefined4 *)(param_1 + 0x10) = uVar5;
  lVar7 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  if ((*(int *)(lVar7 + 0x3b4) < _DAT_144c9e240) &&
     (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
    _DAT_144c9e258 = 0;
    DAT_144c9e260 = '\0';
    _DAT_144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    _DAT_144c9e278 = 0;
    _DAT_144c9e268 = (int *)0x0;
    _DAT_144c9e270 = (int *)0x0;
    FUN_142d6ded4(FUN_14303f580);
    FUN_142d6e0e4(&DAT_144c9e240);
  }
  if (0 < _DAT_144c9e258) {
    if ((*(int *)(lVar7 + 0x3b4) < _DAT_144c9e240) &&
       (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e278 = 0;
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
    }
    if (DAT_144c9e260 == '\0') goto code_r0x00014063d6db;
  }
  if ((*(int *)(lVar7 + 0x3b4) < _DAT_144c9e240) &&
     (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
    _DAT_144c9e258 = 0;
    DAT_144c9e260 = '\0';
    _DAT_144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    _DAT_144c9e278 = 0;
    _DAT_144c9e268 = (int *)0x0;
    _DAT_144c9e270 = (int *)0x0;
    FUN_142d6ded4(FUN_14303f580);
    FUN_142d6e0e4(&DAT_144c9e240);
  }
  if (DAT_144c9e260 == '\0') {
    return 0;
  }
  if ((*(int *)(lVar7 + 0x3b4) < _DAT_144c9e240) &&
     (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
    _DAT_144c9e258 = 0;
    DAT_144c9e260 = '\0';
    _DAT_144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    _DAT_144c9e278 = 0;
    _DAT_144c9e268 = (int *)0x0;
    _DAT_144c9e270 = (int *)0x0;
    FUN_142d6ded4(FUN_14303f580);
    FUN_142d6e0e4(&DAT_144c9e240);
  }
  lVar8 = strrchr(&UNK_143692ee0,0x5c);
  piVar3 = _DAT_144c9e270;
  if (lVar8 == 0) {
    puVar10 = &UNK_143692ee0;
  }
  else {
    puVar10 = (undefined *)(lVar8 + 1);
  }
  uVar11 = 0xffffffffffffffff;
  do {
    uVar11 = uVar11 + 1;
    piVar2 = _DAT_144c9e268;
  } while (puVar10[uVar11] != '\0');
  for (; piVar2 != piVar3; piVar2 = piVar2 + 0x14) {
    uVar1 = *(ulonglong *)(piVar2 + 2);
    if (uVar1 <= uVar11) {
      uVar13 = uVar11;
      if (uVar1 < uVar11) {
        uVar13 = uVar1;
      }
      iVar6 = func_0x000142d7058d(puVar10,piVar2 + 4,uVar13);
      if (iVar6 == 0) {
        iVar6 = *piVar2;
        goto code_r0x00014063d6b7;
      }
    }
  }
  iVar6 = _DAT_144c9e258;
code_r0x00014063d6b7:
  if (iVar6 < 1) {
    return 0;
  }
code_r0x00014063d6db:
  if ((*(int *)(lVar7 + 0x3b4) < _DAT_144c9e240) &&
     (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
    _DAT_144c9e258 = 0;
    DAT_144c9e260 = '\0';
    _DAT_144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    _DAT_144c9e278 = 0;
    _DAT_144c9e268 = (int *)0x0;
    _DAT_144c9e270 = (int *)0x0;
    FUN_142d6ded4(FUN_14303f580);
    FUN_142d6e0e4(&DAT_144c9e240);
  }
  func_0x000140780ad0(*(undefined4 *)(param_1 + 0x10));
  FUN_1402bcc00(&DAT_144c9e248,&UNK_143693848);
  return 0;
}




// 0x140644620  FUN_140644620  pdata 0x140644620..0x140644667

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140644620(longlong param_1,longlong param_2,undefined2 param_3)

{
  ulonglong uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  int *piVar7;
  undefined *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_88 [32];
  undefined *puStack_68;
  undefined4 auStack_58 [2];
  undefined2 uStack_50;
  undefined2 uStack_4e;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  ulonglong uStack_40;
  
  uStack_40 = _DAT_144116140 ^ (ulonglong)auStack_88;
  cVar3 = FUN_14063d400();
  if (cVar3 == '\0') goto code_r0x000140644e25;
  auStack_58[0] = 1;
  puStack_68 = (undefined *)CONCAT44(puStack_68._4_4_,4);
  iVar4 = setsockopt(*(undefined8 *)(param_2 + 0xf8),0xffff,4,auStack_58);
  if (iVar4 == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  else {
    iVar4 = WSAGetLastError();
    *(int *)(param_1 + 0x10) = iVar4;
    if (iVar4 != 0) {
      piVar7 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
      if ((*piVar7 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
        _DAT_144c9e258 = 0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        _DAT_144c9e278 = 0;
        _DAT_144c9e268 = (int *)0x0;
        _DAT_144c9e270 = (int *)0x0;
        FUN_142d6ded4(FUN_14303f580);
        FUN_142d6e0e4(&DAT_144c9e240);
      }
      if (_DAT_144c9e258 < 2) {
code_r0x000140644798:
        if ((*piVar7 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
          _DAT_144c9e258 = 0;
          DAT_144c9e260 = '\0';
          _DAT_144c9e248 = 0;
          uRam0000000144c9e250 = 0;
          _DAT_144c9e278 = 0;
          _DAT_144c9e268 = (int *)0x0;
          _DAT_144c9e270 = (int *)0x0;
          FUN_142d6ded4(FUN_14303f580);
          FUN_142d6e0e4(&DAT_144c9e240);
        }
        if (DAT_144c9e260 != '\0') {
          uVar6 = FUN_1402abe60();
          cVar3 = FUN_1402abcc0(uVar6,&UNK_143692ee0,2);
          if (cVar3 != '\0') goto code_r0x000140644823;
        }
      }
      else {
        if ((*piVar7 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
          _DAT_144c9e258 = 0;
          DAT_144c9e260 = '\0';
          _DAT_144c9e248 = 0;
          uRam0000000144c9e250 = 0;
          _DAT_144c9e278 = 0;
          _DAT_144c9e268 = (int *)0x0;
          _DAT_144c9e270 = (int *)0x0;
          FUN_142d6ded4(FUN_14303f580);
          FUN_142d6e0e4(&DAT_144c9e240);
        }
        if (DAT_144c9e260 != '\0') goto code_r0x000140644798;
code_r0x000140644823:
        if ((*piVar7 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
          _DAT_144c9e258 = 0;
          DAT_144c9e260 = '\0';
          _DAT_144c9e248 = 0;
          uRam0000000144c9e250 = 0;
          _DAT_144c9e278 = 0;
          _DAT_144c9e268 = (int *)0x0;
          _DAT_144c9e270 = (int *)0x0;
          FUN_142d6ded4(FUN_14303f580);
          FUN_142d6e0e4(&DAT_144c9e240);
        }
        func_0x000140780ad0(*(undefined4 *)(param_1 + 0x10));
        FUN_1403299d0(&DAT_144c9e248,&UNK_143694208);
      }
    }
  }
  lVar5 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  if ((*(int *)(lVar5 + 0x3b4) < _DAT_144c9e240) &&
     (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
    _DAT_144c9e258 = 0;
    DAT_144c9e260 = '\0';
    _DAT_144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    _DAT_144c9e278 = 0;
    _DAT_144c9e268 = (int *)0x0;
    _DAT_144c9e270 = (int *)0x0;
    FUN_142d6ded4(FUN_14303f580);
    FUN_142d6e0e4(&DAT_144c9e240);
  }
  if (_DAT_144c9e258 < 5) {
code_r0x000140644990:
    if ((*(int *)(lVar5 + 0x3b4) < _DAT_144c9e240) &&
       (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e278 = 0;
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
    }
    if (DAT_144c9e260 != '\0') {
      if ((*(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4) < _DAT_144c9e240) &&
         (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
        _DAT_144c9e258 = 0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        _DAT_144c9e278 = 0;
        _DAT_144c9e268 = (int *)0x0;
        _DAT_144c9e270 = (int *)0x0;
        FUN_142d6ded4(FUN_14303f580);
        FUN_142d6e0e4(&DAT_144c9e240);
      }
      lVar5 = strrchr(&UNK_143692ee0,0x5c);
      piVar7 = _DAT_144c9e270;
      if (lVar5 == 0) {
        puVar8 = &UNK_143692ee0;
      }
      else {
        puVar8 = (undefined *)(lVar5 + 1);
      }
      uVar9 = 0xffffffffffffffff;
      do {
        uVar9 = uVar9 + 1;
        piVar2 = _DAT_144c9e268;
      } while (puVar8[uVar9] != '\0');
      for (; piVar2 != piVar7; piVar2 = piVar2 + 0x14) {
        uVar1 = *(ulonglong *)(piVar2 + 2);
        if (uVar1 <= uVar9) {
          uVar10 = uVar9;
          if (uVar1 < uVar9) {
            uVar10 = uVar1;
          }
          iVar4 = func_0x000142d7058d(puVar8,piVar2 + 4,uVar10);
          if (iVar4 == 0) {
            iVar4 = *piVar2;
            goto code_r0x000140644ae9;
          }
        }
      }
      iVar4 = _DAT_144c9e258;
code_r0x000140644ae9:
      if (4 < iVar4) goto code_r0x000140644af9;
    }
  }
  else {
    if ((*(int *)(lVar5 + 0x3b4) < _DAT_144c9e240) &&
       (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e278 = 0;
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
    }
    if (DAT_144c9e260 != '\0') goto code_r0x000140644990;
code_r0x000140644af9:
    if ((*(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4) < _DAT_144c9e240) &&
       (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e278 = 0;
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
    }
    puStack_68 = &UNK_1436941d8;
    if (*(int *)(param_2 + 0x100) == 1) {
      puStack_68 = &UNK_1436941d4;
    }
    FUN_1402abc80(&DAT_144c9e248,&UNK_143694180,*(undefined8 *)(param_2 + 0xf8),param_3);
  }
  uVar6 = *(undefined8 *)(param_2 + 0xf8);
  uStack_50 = 2;
  uStack_48 = 0;
  uStack_4c = htonl(0);
  uStack_4e = htons(param_3);
  iVar4 = bind(uVar6,&uStack_50,0x10);
  if (iVar4 == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    goto code_r0x000140644e25;
  }
  iVar4 = WSAGetLastError();
  *(int *)(param_1 + 0x10) = iVar4;
  if (iVar4 == 0) goto code_r0x000140644e25;
  lVar5 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  if ((*(int *)(lVar5 + 0x3b4) < _DAT_144c9e240) &&
     (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
    _DAT_144c9e258 = 0;
    DAT_144c9e260 = '\0';
    _DAT_144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    _DAT_144c9e278 = 0;
    _DAT_144c9e268 = (int *)0x0;
    _DAT_144c9e270 = (int *)0x0;
    FUN_142d6ded4(FUN_14303f580);
    FUN_142d6e0e4(&DAT_144c9e240);
  }
  if (_DAT_144c9e258 < 2) {
code_r0x000140644d0c:
    if ((*(int *)(lVar5 + 0x3b4) < _DAT_144c9e240) &&
       (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e278 = 0;
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
    }
    if (DAT_144c9e260 == '\0') goto code_r0x000140644e25;
    uVar6 = FUN_1402abe60();
    cVar3 = FUN_1402abcc0(uVar6,&UNK_143692ee0,2);
    if (cVar3 == '\0') goto code_r0x000140644e25;
  }
  else {
    if ((*(int *)(lVar5 + 0x3b4) < _DAT_144c9e240) &&
       (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e278 = 0;
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
    }
    if (DAT_144c9e260 != '\0') goto code_r0x000140644d0c;
  }
  if ((*(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4) < _DAT_144c9e240) &&
     (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
    _DAT_144c9e258 = 0;
    DAT_144c9e260 = '\0';
    _DAT_144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    _DAT_144c9e278 = 0;
    _DAT_144c9e268 = (int *)0x0;
    _DAT_144c9e270 = (int *)0x0;
    FUN_142d6ded4(FUN_14303f580);
    FUN_142d6e0e4(&DAT_144c9e240);
  }
  func_0x000140780ad0(*(undefined4 *)(param_1 + 0x10));
  FUN_1403299d0(&DAT_144c9e248,&UNK_1436941b0);
code_r0x000140644e25:
  FUN_142d6e390(uStack_40 ^ (ulonglong)auStack_88);
  return;
}




