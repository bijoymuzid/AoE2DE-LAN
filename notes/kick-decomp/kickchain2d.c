// 0x14063dbe0  FUN_14063dbe0  pdata 0x14063dbe0..0x14063e76e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14063dbe0(longlong param_1,longlong param_2,longlong param_3,ushort param_4,
                  undefined4 param_5)

{
  undefined8 ****ppppuVar1;
  longlong *plVar2;
  longlong lVar3;
  code *pcVar4;
  int *piVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 ****ppppuVar11;
  undefined *puVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong uVar17;
  longlong unaff_GS_OFFSET;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar18;
  undefined4 extraout_XMM0_Da_00;
  undefined1 auStack_d8 [32];
  longlong lStack_b8;
  undefined4 uStack_b0;
  uint uStack_a8;
  ushort uStack_98;
  longlong lStack_90;
  undefined8 ****ppppuStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulonglong uStack_70;
  undefined2 uStack_68;
  undefined2 uStack_66;
  undefined4 uStack_64;
  undefined8 uStack_60;
  ulonglong uStack_58;
  
  uStack_58 = _DAT_144116140 ^ (ulonglong)auStack_d8;
  LOCK();
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  UNLOCK();
  lVar3 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  uStack_98 = param_4;
  lStack_90 = param_1;
  if ((*(int *)(lVar3 + 0x3b4) < _DAT_144c9e240) &&
     (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
    _DAT_144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    _DAT_144c9e258 = 0;
    DAT_144c9e260 = '\0';
    _DAT_144c9e268 = (int *)0x0;
    _DAT_144c9e270 = (int *)0x0;
    _DAT_144c9e278 = 0;
    FUN_142d6ded4(FUN_14303f580);
    FUN_142d6e0e4(&DAT_144c9e240);
  }
  uVar14 = 0xffffffffffffffff;
  if (_DAT_144c9e258 < 5) {
code_r0x00014063dd22:
    if ((*(int *)(lVar3 + 0x3b4) < _DAT_144c9e240) &&
       (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      _DAT_144c9e278 = 0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
    }
    if (DAT_144c9e260 != '\0') {
      if ((*(int *)(lVar3 + 0x3b4) < _DAT_144c9e240) &&
         (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        _DAT_144c9e258 = 0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e268 = (int *)0x0;
        _DAT_144c9e270 = (int *)0x0;
        _DAT_144c9e278 = 0;
        FUN_142d6ded4(FUN_14303f580);
        FUN_142d6e0e4(&DAT_144c9e240);
      }
      lVar9 = strrchr(&UNK_143692ee0,0x5c);
      piVar6 = _DAT_144c9e270;
      if (lVar9 == 0) {
        puVar12 = &UNK_143692ee0;
      }
      else {
        puVar12 = (undefined *)(lVar9 + 1);
      }
      uVar13 = 0xffffffffffffffff;
      do {
        uVar13 = uVar13 + 1;
        piVar5 = _DAT_144c9e268;
      } while (puVar12[uVar13] != '\0');
      for (; piVar5 != piVar6; piVar5 = piVar5 + 0x14) {
        uVar17 = *(ulonglong *)(piVar5 + 2);
        if (uVar17 <= uVar13) {
          uVar15 = uVar13;
          if (uVar17 < uVar13) {
            uVar15 = uVar17;
          }
          iVar8 = func_0x000142d7058d(puVar12,piVar5 + 4,uVar15);
          if (iVar8 == 0) {
            iVar8 = *piVar5;
            goto code_r0x00014063de68;
          }
        }
      }
      iVar8 = _DAT_144c9e258;
code_r0x00014063de68:
      param_4 = uStack_98;
      if (4 < iVar8) goto code_r0x00014063de80;
    }
  }
  else {
    if ((*(int *)(lVar3 + 0x3b4) < _DAT_144c9e240) &&
       (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      _DAT_144c9e278 = 0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
    }
    if (DAT_144c9e260 != '\0') goto code_r0x00014063dd22;
code_r0x00014063de80:
    if ((*(int *)(lVar3 + 0x3b4) < _DAT_144c9e240) &&
       (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      _DAT_144c9e278 = 0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
    }
    uStack_a8 = (uint)param_4;
    uStack_b0 = param_5;
    lStack_b8 = param_3;
    FUN_1402abc80(&DAT_144c9e248,&UNK_143693800,*(undefined4 *)(param_2 + 0xf0),
                  *(undefined8 *)(param_2 + 0xf8));
  }
  lVar9 = *(longlong *)(param_2 + 0x150);
  if (lVar9 != 0) {
    ppppuStack_88 = (undefined8 ****)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    lVar16 = -1;
    do {
      lVar16 = lVar16 + 1;
    } while (*(char *)(param_3 + lVar16) != '\0');
    FUN_1402aa3e0(&ppppuStack_88,param_3);
    ppppuVar1 = (undefined8 ****)(lVar9 + 8);
    if ((undefined8 *****)ppppuVar1 != &ppppuStack_88) {
      ppppuVar11 = &ppppuStack_88;
      if (0xf < uStack_70) {
        ppppuVar11 = ppppuStack_88;
      }
      FUN_1402aa2b0(ppppuVar1,ppppuVar11,uStack_78);
    }
    if (0xf < uStack_70) {
      if ((0xfff < uStack_70 + 1) &&
         (0x1f < (ulonglong)((longlong)ppppuStack_88 + (-8 - (longlong)ppppuStack_88[-1])))) {
        lStack_b8 = 0;
        _invoke_watson(0,0,0,0);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      func_0x000142d6dc84();
    }
  }
  uVar10 = *(undefined8 *)(param_2 + 0xf8);
  uStack_60 = 0;
  uStack_68 = 2;
  uStack_64 = htonl(param_5);
  uStack_66 = htons(param_4);
  iVar8 = connect(uVar10,&uStack_68,0x10);
  if (iVar8 == 0) {
    *(undefined4 *)(lStack_90 + 0x10) = 0;
  }
  else {
    iVar8 = WSAGetLastError();
    lVar9 = lStack_90;
    *(int *)(lStack_90 + 0x10) = iVar8;
    if (iVar8 != 0) {
      if (iVar8 == 0x2733) {
        *(undefined2 *)(param_2 + 0x38) = 3;
        lVar9 = FUN_14040eab0();
        *(longlong *)(param_2 + 0x108) = lVar9 + 10000;
        if ((*(int *)(lVar3 + 0x3b4) < _DAT_144c9e240) &&
           (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
          _DAT_144c9e248 = 0;
          uRam0000000144c9e250 = 0;
          _DAT_144c9e258 = 0;
          DAT_144c9e260 = '\0';
          _DAT_144c9e268 = (int *)0x0;
          _DAT_144c9e270 = (int *)0x0;
          _DAT_144c9e278 = 0;
          FUN_142d6ded4(FUN_14303f580);
          FUN_142d6e0e4(&DAT_144c9e240);
        }
        if (_DAT_144c9e258 < 5) {
code_r0x00014063e53e:
          if ((*(int *)(lVar3 + 0x3b4) < _DAT_144c9e240) &&
             (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
            _DAT_144c9e248 = 0;
            uRam0000000144c9e250 = 0;
            _DAT_144c9e258 = 0;
            DAT_144c9e260 = '\0';
            _DAT_144c9e268 = (int *)0x0;
            _DAT_144c9e270 = (int *)0x0;
            _DAT_144c9e278 = 0;
            FUN_142d6ded4(FUN_14303f580);
            FUN_142d6e0e4(&DAT_144c9e240);
          }
          if (DAT_144c9e260 == '\0') goto code_r0x00014063e742;
          uVar10 = FUN_1402abe60();
          cVar7 = FUN_1402abcc0(uVar10,&UNK_143692ee0,5);
          if (cVar7 == '\0') goto code_r0x00014063e742;
        }
        else {
          if ((*(int *)(lVar3 + 0x3b4) < _DAT_144c9e240) &&
             (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
            _DAT_144c9e248 = 0;
            uRam0000000144c9e250 = 0;
            _DAT_144c9e258 = 0;
            DAT_144c9e260 = '\0';
            _DAT_144c9e268 = (int *)0x0;
            _DAT_144c9e270 = (int *)0x0;
            _DAT_144c9e278 = 0;
            FUN_142d6ded4(FUN_14303f580);
            FUN_142d6e0e4(&DAT_144c9e240);
          }
          if (DAT_144c9e260 != '\0') goto code_r0x00014063e53e;
        }
        if ((*(int *)(lVar3 + 0x3b4) < _DAT_144c9e240) &&
           (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
          _DAT_144c9e248 = 0;
          uRam0000000144c9e250 = 0;
          _DAT_144c9e258 = 0;
          DAT_144c9e260 = '\0';
          _DAT_144c9e268 = (int *)0x0;
          _DAT_144c9e270 = (int *)0x0;
          _DAT_144c9e278 = 0;
          FUN_142d6ded4(FUN_14303f580);
          FUN_142d6e0e4(&DAT_144c9e240);
        }
        FUN_1402abc80(&DAT_144c9e248,&UNK_1436937b8,*(undefined4 *)(param_2 + 0xf0),
                      *(undefined8 *)(param_2 + 0xf8));
        goto code_r0x00014063e742;
      }
      uVar18 = extraout_XMM0_Da;
      if ((*(int *)(lVar3 + 0x3b4) < _DAT_144c9e240) &&
         (uVar18 = FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        _DAT_144c9e258 = 0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e268 = (int *)0x0;
        _DAT_144c9e270 = (int *)0x0;
        _DAT_144c9e278 = 0;
        FUN_142d6ded4(FUN_14303f580);
        uVar18 = FUN_142d6e0e4(&DAT_144c9e240);
      }
      if (_DAT_144c9e258 < 2) {
code_r0x00014063e324:
        if ((*(int *)(lVar3 + 0x3b4) < _DAT_144c9e240) &&
           (uVar18 = FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
          _DAT_144c9e248 = 0;
          uRam0000000144c9e250 = 0;
          _DAT_144c9e258 = 0;
          DAT_144c9e260 = '\0';
          _DAT_144c9e268 = (int *)0x0;
          _DAT_144c9e270 = (int *)0x0;
          _DAT_144c9e278 = 0;
          FUN_142d6ded4(FUN_14303f580);
          uVar18 = FUN_142d6e0e4(&DAT_144c9e240);
        }
        if (DAT_144c9e260 != '\0') {
          uVar10 = FUN_1402abe60();
          cVar7 = FUN_1402abcc0(uVar10,&UNK_143692ee0,2);
          uVar18 = extraout_XMM0_Da_00;
          if (cVar7 != '\0') goto code_r0x00014063e3b4;
        }
      }
      else {
        if ((*(int *)(lVar3 + 0x3b4) < _DAT_144c9e240) &&
           (uVar18 = FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
          _DAT_144c9e248 = 0;
          uRam0000000144c9e250 = 0;
          _DAT_144c9e258 = 0;
          DAT_144c9e260 = '\0';
          _DAT_144c9e268 = (int *)0x0;
          _DAT_144c9e270 = (int *)0x0;
          _DAT_144c9e278 = 0;
          FUN_142d6ded4(FUN_14303f580);
          uVar18 = FUN_142d6e0e4(&DAT_144c9e240);
        }
        if (DAT_144c9e260 != '\0') goto code_r0x00014063e324;
code_r0x00014063e3b4:
        if ((*(int *)(lVar3 + 0x3b4) < _DAT_144c9e240) &&
           (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
          _DAT_144c9e248 = 0;
          uRam0000000144c9e250 = 0;
          _DAT_144c9e258 = 0;
          DAT_144c9e260 = '\0';
          _DAT_144c9e268 = (int *)0x0;
          _DAT_144c9e270 = (int *)0x0;
          _DAT_144c9e278 = 0;
          FUN_142d6ded4(FUN_14303f580);
          FUN_142d6e0e4(&DAT_144c9e240);
        }
        func_0x000140780ad0(*(undefined4 *)(lVar9 + 0x10));
        uVar18 = FUN_1403299d0(&DAT_144c9e248,&UNK_143693780);
      }
      LOCK();
      plVar2 = (longlong *)(lVar9 + 0x18);
      *plVar2 = *plVar2 + 1;
      UNLOCK();
      FUN_14063a4c0(uVar18,param_2);
      goto code_r0x00014063e742;
    }
  }
  lVar9 = lStack_90;
  if ((*(int *)(lVar3 + 0x3b4) < _DAT_144c9e240) &&
     (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
    _DAT_144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    _DAT_144c9e258 = 0;
    DAT_144c9e260 = '\0';
    _DAT_144c9e268 = (int *)0x0;
    _DAT_144c9e270 = (int *)0x0;
    _DAT_144c9e278 = 0;
    FUN_142d6ded4(FUN_14303f580);
    FUN_142d6e0e4(&DAT_144c9e240);
  }
  if (_DAT_144c9e258 < 5) {
code_r0x00014063e128:
    if ((*(int *)(lVar3 + 0x3b4) < _DAT_144c9e240) &&
       (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      _DAT_144c9e278 = 0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
    }
    if (DAT_144c9e260 != '\0') {
      if ((*(int *)(lVar3 + 0x3b4) < _DAT_144c9e240) &&
         (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        _DAT_144c9e258 = 0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e268 = (int *)0x0;
        _DAT_144c9e270 = (int *)0x0;
        _DAT_144c9e278 = 0;
        FUN_142d6ded4(FUN_14303f580);
        FUN_142d6e0e4(&DAT_144c9e240);
      }
      lVar16 = strrchr(&UNK_143692ee0,0x5c);
      piVar6 = _DAT_144c9e270;
      if (lVar16 == 0) {
        puVar12 = &UNK_143692ee0;
      }
      else {
        puVar12 = (undefined *)(lVar16 + 1);
      }
      do {
        uVar14 = uVar14 + 1;
        piVar5 = _DAT_144c9e268;
      } while (puVar12[uVar14] != '\0');
      for (; piVar5 != piVar6; piVar5 = piVar5 + 0x14) {
        uVar13 = *(ulonglong *)(piVar5 + 2);
        if (uVar13 <= uVar14) {
          uVar17 = uVar14;
          if (uVar13 < uVar14) {
            uVar17 = uVar13;
          }
          iVar8 = func_0x000142d7058d(puVar12,piVar5 + 4,uVar17);
          if (iVar8 == 0) {
            iVar8 = *piVar5;
            goto code_r0x00014063e6b7;
          }
        }
      }
      iVar8 = _DAT_144c9e258;
code_r0x00014063e6b7:
      if (4 < iVar8) goto code_r0x00014063e6c9;
    }
  }
  else {
    if ((*(int *)(lVar3 + 0x3b4) < _DAT_144c9e240) &&
       (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      _DAT_144c9e278 = 0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
    }
    if (DAT_144c9e260 != '\0') goto code_r0x00014063e128;
code_r0x00014063e6c9:
    if ((*(int *)(lVar3 + 0x3b4) < _DAT_144c9e240) &&
       (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      _DAT_144c9e278 = 0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
    }
    FUN_1402abc80(&DAT_144c9e248,&UNK_143693710);
  }
  FUN_14063d7b0(lVar9,param_2);
code_r0x00014063e742:
  FUN_142d6e390(uStack_58 ^ (ulonglong)auStack_d8);
  return;
}




// 0x14063d7b0  FUN_14063d7b0  pdata 0x14063d7b0..0x14063d7c6

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_14063d7b0(longlong param_1,undefined4 *param_2)

{
  longlong *plVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int *piVar11;
  longlong unaff_GS_OFFSET;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar12;
  undefined4 *puStackX_10;
  
  piVar11 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
  if ((*piVar11 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
code_r0x00014063d80d:
    if ((*piVar11 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
      if ((*piVar11 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
      lVar6 = strrchr(&UNK_143692ee0,0x5c);
      piVar4 = _DAT_144c9e270;
      if (lVar6 == 0) {
        puVar8 = &UNK_143692ee0;
      }
      else {
        puVar8 = (undefined *)(lVar6 + 1);
      }
      uVar9 = 0xffffffffffffffff;
      do {
        uVar9 = uVar9 + 1;
        piVar3 = _DAT_144c9e268;
      } while (puVar8[uVar9] != '\0');
      for (; piVar3 != piVar4; piVar3 = piVar3 + 0x14) {
        if (*(ulonglong *)(piVar3 + 2) <= uVar9) {
          uVar10 = uVar9;
          if (*(ulonglong *)(piVar3 + 2) < uVar9) {
            uVar10 = *(ulonglong *)(piVar3 + 2);
          }
          iVar5 = func_0x000142d7058d(puVar8,piVar3 + 4,uVar10);
          if (iVar5 == 0) {
            iVar5 = *piVar3;
            goto code_r0x00014063d8c9;
          }
        }
      }
      iVar5 = _DAT_144c9e258;
code_r0x00014063d8c9:
      if (4 < iVar5) goto code_r0x00014063d8e5;
    }
  }
  else {
    if ((*piVar11 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
    if (DAT_144c9e260 != '\0') goto code_r0x00014063d80d;
code_r0x00014063d8e5:
    if ((*piVar11 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
    FUN_1402abc80(&DAT_144c9e248,&UNK_143693880,param_2[0x3c],*(undefined8 *)(param_2 + 0x3e));
  }
  if (*(longlong *)(param_2 + 0x54) != 0) {
    lVar6 = FUN_140647710(*(longlong *)(param_2 + 0x54),*(undefined8 *)(param_2 + 0x3e),0);
    if (lVar6 == 0) {
      *(undefined8 *)(param_2 + 0x56) = 0;
      uVar12 = extraout_XMM0_Da;
    }
    else {
      puStackX_10 = (undefined4 *)FUN_142d6dc48(0x58);
      uVar12 = 0;
      *(undefined8 *)(puStackX_10 + 6) = 0;
      *(undefined8 *)(puStackX_10 + 8) = 0;
      *(undefined8 *)(puStackX_10 + 10) = 0;
      *(undefined8 *)(puStackX_10 + 0xc) = 0;
      *(undefined8 *)(puStackX_10 + 0xe) = 0;
      *(undefined8 *)(puStackX_10 + 0x10) = 0;
      puStackX_10[0x12] = 0xffffffff;
      *puStackX_10 = 0x102;
      puStackX_10[0x13] = 0;
      *(undefined8 *)(puStackX_10 + 2) = 0;
      *(undefined8 *)(puStackX_10 + 4) = 0;
      *(longlong *)(puStackX_10 + 0x14) = lVar6;
      *(undefined4 **)(param_2 + 0x56) = puStackX_10;
      if (puStackX_10 != (undefined4 *)0x0) goto code_r0x00014063d97d;
    }
    LOCK();
    *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
    UNLOCK();
    FUN_14063a4c0(uVar12,param_2);
    return 0;
  }
code_r0x00014063d97d:
  *(undefined2 *)(param_2 + 0xe) = 6;
  if (*(longlong *)(param_2 + 0x52) != 0) {
    plVar1 = *(longlong **)(param_2 + 0x52);
    puStackX_10 = param_2;
    if (plVar1 == (longlong *)0x0) {
      __Xbad_function_call_std__YAXXZ();
      pcVar2 = (code *)swi(3);
      uVar7 = (*pcVar2)();
      return uVar7;
    }
    (**(code **)(*plVar1 + 0x10))(plVar1,&puStackX_10);
  }
  return 1;
}




// 0x14063b4e0  FUN_14063b4e0  pdata 0x14063b4e0..0x14063b4ef

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14063b4e0(undefined4 param_1,longlong *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong **pplVar3;
  longlong **pplVar4;
  longlong *plVar5;
  longlong *plVar6;
  int *piVar7;
  longlong **pplVar8;
  int *piVar9;
  int iVar10;
  longlong lVar11;
  undefined8 *in_RCX;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined *puVar14;
  longlong unaff_GS_OFFSET;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  longlong *plStack_40;
  longlong **pplStack_38;
  
  if ((short)param_2[7] == 2) {
    param_1 = FUN_14063a4c0();
  }
  if ((short)param_2[7] == 0) goto DAT_14063b82d;
  lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  if ((*(int *)(lVar1 + 0x3b4) < _DAT_144c9e240) &&
     (param_1 = FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
    _DAT_144c9e258 = 0;
    DAT_144c9e260 = '\0';
    _DAT_144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    _DAT_144c9e278 = 0;
    _DAT_144c9e268 = (int *)0x0;
    _DAT_144c9e270 = (int *)0x0;
    FUN_142d6ded4(FUN_14303f580);
    param_1 = FUN_142d6e0e4(&DAT_144c9e240);
  }
  if (_DAT_144c9e258 < 1) {
code_r0x00014063b611:
    if ((*(int *)(lVar1 + 0x3b4) < _DAT_144c9e240) &&
       (param_1 = FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e278 = 0;
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      FUN_142d6ded4(FUN_14303f580);
      param_1 = FUN_142d6e0e4(&DAT_144c9e240);
    }
    if (DAT_144c9e260 != '\0') {
      if ((*(int *)(lVar1 + 0x3b4) < _DAT_144c9e240) &&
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
      lVar11 = strrchr(&UNK_143692ee0,0x5c);
      piVar9 = _DAT_144c9e270;
      if (lVar11 == 0) {
        puVar14 = &UNK_143692ee0;
      }
      else {
        puVar14 = (undefined *)(lVar11 + 1);
      }
      uVar12 = 0xffffffffffffffff;
      do {
        uVar12 = uVar12 + 1;
        param_1 = extraout_XMM0_Da;
        piVar7 = _DAT_144c9e268;
      } while (puVar14[uVar12] != '\0');
      for (; piVar7 != piVar9; piVar7 = piVar7 + 0x14) {
        uVar2 = *(ulonglong *)(piVar7 + 2);
        if (uVar2 <= uVar12) {
          uVar13 = uVar12;
          if (uVar2 < uVar12) {
            uVar13 = uVar2;
          }
          iVar10 = func_0x000142d7058d(puVar14,piVar7 + 4,uVar13);
          param_1 = extraout_XMM0_Da_00;
          if (iVar10 == 0) {
            iVar10 = *piVar7;
            goto code_r0x00014063b777;
          }
        }
      }
      iVar10 = _DAT_144c9e258;
code_r0x00014063b777:
      if (0 < iVar10) goto code_r0x00014063b79a;
    }
  }
  else {
    if ((*(int *)(lVar1 + 0x3b4) < _DAT_144c9e240) &&
       (param_1 = FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e278 = 0;
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      FUN_142d6ded4(FUN_14303f580);
      param_1 = FUN_142d6e0e4(&DAT_144c9e240);
    }
    if (DAT_144c9e260 != '\0') goto code_r0x00014063b611;
code_r0x00014063b79a:
    if ((*(int *)(lVar1 + 0x3b4) < _DAT_144c9e240) &&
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
    param_1 = FUN_1402bcc00(&DAT_144c9e248,&UNK_1436933c0,(int)param_2[0x1e],param_2[0x1f]);
  }
  LOCK();
  in_RCX[3] = in_RCX[3] + 1;
  UNLOCK();
  FUN_14063a4c0(param_1,param_2);
DAT_14063b82d:
  pplVar3 = (longlong **)*in_RCX;
  plStack_40 = (longlong *)0x0;
  pplStack_38 = &plStack_40;
  pplVar4 = (longlong **)*pplVar3;
  while (pplVar8 = pplVar4, plVar5 = plStack_40, pplVar8 != pplVar3) {
    pplVar4 = (longlong **)*pplVar8;
    if (pplVar8[2] == param_2) {
      in_RCX[1] = in_RCX[1] + -1;
      plVar5 = *pplVar8;
      *pplVar8 = (longlong *)0x0;
      plVar6 = pplVar8[1];
      *plVar6 = (longlong)plVar5;
      plVar5[1] = (longlong)plVar6;
      *pplStack_38 = (longlong *)pplVar8;
      pplStack_38 = pplVar8;
    }
  }
  while (plVar5 != (longlong *)0x0) {
    plVar6 = (longlong *)*plVar5;
    func_0x000142d6dc84(plVar5,0x18);
    plVar5 = plVar6;
  }
  FUN_140646280(param_2);
  func_0x000142d6dc84(param_2,0x168);
  return;
}




// 0x14063a4c0  FUN_14063a4c0  pdata 0x14063a4c0..0x14063a4db

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14063a4c0(undefined8 param_1,undefined2 *param_2)

{
  ulonglong uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  int *piVar7;
  undefined *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong unaff_GS_OFFSET;
  
  if (param_2[0x1c] == 0) {
    return;
  }
  param_2[0x1c] = 0xb;
  iVar4 = closesocket(*(undefined8 *)(param_2 + 0x7c));
  if ((iVar4 != 0) && (iVar4 = WSAGetLastError(), iVar4 != 0)) {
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
    if (_DAT_144c9e258 < 1) {
LAB_14063a5ff:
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
        uVar5 = FUN_1402abe60();
        cVar3 = FUN_1402abcc0(uVar5,&UNK_143692ee0,1);
        if (cVar3 != '\0') goto LAB_14063a68d;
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
      if (DAT_144c9e260 != '\0') goto LAB_14063a5ff;
LAB_14063a68d:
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
      uVar5 = func_0x000140780ad0(iVar4);
      FUN_1402bcc00(&DAT_144c9e248,&UNK_143693180,*(undefined4 *)(param_2 + 0x78),
                    *(undefined8 *)(param_2 + 0x7c),iVar4,uVar5);
    }
    if (iVar4 == 0x2714) {
      return;
    }
  }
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
  if (_DAT_144c9e258 < 5) {
LAB_14063a80f:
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
    if (DAT_144c9e260 == '\0') goto LAB_14063aa0c;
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
    lVar6 = strrchr(&UNK_143692ee0,0x5c);
    piVar7 = _DAT_144c9e270;
    if (lVar6 == 0) {
      puVar8 = &UNK_143692ee0;
    }
    else {
      puVar8 = (undefined *)(lVar6 + 1);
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
          goto LAB_14063a967;
        }
      }
    }
    iVar4 = _DAT_144c9e258;
LAB_14063a967:
    if (iVar4 < 5) goto LAB_14063aa0c;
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
    if (DAT_144c9e260 != '\0') goto LAB_14063a80f;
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
  FUN_1402abc80(&DAT_144c9e248,&UNK_1436931c8,*(undefined4 *)(param_2 + 0x78),
                *(undefined8 *)(param_2 + 0x7c));
LAB_14063aa0c:
  *param_2 = 0;
  param_2[0x1c] = 0;
  *(undefined8 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x54) = 0;
  *(undefined8 *)(param_2 + 0x7c) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x84) = 0;
  return;
}




