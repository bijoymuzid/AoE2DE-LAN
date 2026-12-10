// 0x1402f58e0  FUN_1402f58e0  pdata 0x1402f58e0..0x1402f6638

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1402f58e0(longlong param_1,longlong param_2)

{
  ulonglong *puVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined *puVar17;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_698 [32];
  undefined8 *puStack_678;
  uint uStack_670;
  undefined8 *puStack_668;
  byte bStack_658;
  byte bStack_657;
  longlong lStack_650;
  int aiStack_648 [2];
  undefined *puStack_640;
  undefined1 auStack_638 [16];
  ulonglong uStack_628;
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined4 uStack_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  ulonglong uStack_5f8;
  ulonglong uStack_5f0;
  undefined1 uStack_5e8;
  undefined7 uStack_5e7;
  undefined8 uStack_5d8;
  ulonglong uStack_5d0;
  undefined1 auStack_5c8 [8];
  undefined1 auStack_5c0 [32];
  undefined1 auStack_5a0 [40];
  undefined1 auStack_578 [48];
  undefined1 auStack_548 [8];
  undefined1 auStack_540 [32];
  undefined1 auStack_520 [40];
  undefined1 auStack_4f8 [48];
  undefined1 auStack_4c8 [8];
  undefined1 auStack_4c0 [32];
  undefined1 auStack_4a0 [40];
  undefined1 auStack_478 [48];
  char acStack_448 [1024];
  ulonglong uStack_48;
  
  uStack_48 = _DAT_144116140 ^ (ulonglong)auStack_698;
  puVar1 = *(ulonglong **)(param_2 + 0x18);
  plVar9 = *(longlong **)(param_1 + 0x68);
  while( true ) {
    if (plVar9 == *(longlong **)(param_1 + 0x70)) goto code_r0x0001402f5949;
    lVar11 = *plVar9;
    if (*(ulonglong *)(lVar11 + 0x198) == puVar1[1]) break;
    plVar9 = plVar9 + 2;
  }
  uStack_608 = (undefined8 *)&UNK_143284538;
  if (*(char *)(param_2 + 0x30) == -5) {
    FUN_1402d9ca0(&uStack_600,puVar1 + 2);
    uStack_608 = (undefined8 *)&UNK_143284560;
    puStack_640 = &UNK_143284508;
    FUN_1402d9ca0(auStack_638,&uStack_600);
    uStack_620 = 0;
    uStack_618 = 0;
    uStack_610 = 0;
    puStack_640 = &UNK_143284528;
    cVar7 = FUN_14039fa10(&puStack_640,aiStack_648,4);
    puStack_640 = &UNK_143284508;
    if (cVar7 == '\0') {
      FUN_1402a9930(auStack_638);
      if ((*(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4) < _DAT_144c9e240) &&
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
      if ((_DAT_144c9e258 < 1) || (lVar11 = FUN_1402abe60(), *(char *)(lVar11 + 0x18) != '\0')) {
        lVar11 = FUN_1402abe60();
        if (*(char *)(lVar11 + 0x18) != '\0') {
          uVar12 = FUN_1402abe60();
          cVar7 = FUN_1402abcc0(uVar12,&UNK_14367b500,1);
          if (cVar7 != '\0') goto code_r0x0001402f5c81;
        }
      }
      else {
code_r0x0001402f5c81:
        uVar12 = FUN_1402abe60();
        FUN_1402bcc00(uVar12,&UNK_14367c1d8);
      }
    }
    else {
      FUN_1402a9930(auStack_638);
      if (aiStack_648[0] == 1) {
        FUN_1403a0500(&uStack_608,lVar11 + 0x7b8);
      }
    }
    uStack_608 = (undefined8 *)&UNK_143284538;
    FUN_1402a9930(&uStack_600);
    goto code_r0x0001402f65af;
  }
  FUN_1402d9ca0(&uStack_600,puVar1 + 2);
  uStack_608 = (undefined8 *)&UNK_143667e80;
  puStack_640 = &UNK_143284508;
  FUN_1402d9ca0(auStack_638,&uStack_600);
  uStack_620 = 0;
  uStack_618 = 0;
  uStack_610 = 0;
  puStack_640 = &UNK_143284528;
  cVar7 = FUN_1405643d0(&puStack_640,aiStack_648);
  puStack_640 = &UNK_143284508;
  if (cVar7 == '\0') {
    FUN_1402a9930(auStack_638);
    if ((*(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4) < _DAT_144c9e240) &&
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
    if ((_DAT_144c9e258 < 1) || (lVar11 = FUN_1402abe60(), *(char *)(lVar11 + 0x18) != '\0')) {
      lVar11 = FUN_1402abe60();
      if (*(char *)(lVar11 + 0x18) != '\0') {
        uVar12 = FUN_1402abe60();
        cVar7 = FUN_1402abcc0(uVar12,&UNK_14367b500,1);
        if (cVar7 != '\0') goto code_r0x0001402f5de5;
      }
    }
    else {
code_r0x0001402f5de5:
      uVar12 = FUN_1402abe60();
      FUN_1402bcc00(uVar12,&UNK_14367c210);
    }
    goto code_r0x0001402f636f;
  }
  FUN_1402a9930(auStack_638);
  bStack_658 = FUN_1402cf960(lVar11);
  bStack_657 = FUN_1402cfa20(lVar11);
  FUN_14032f120(auStack_4c8);
  FUN_14032f120(auStack_5c8);
  FUN_14032f120(auStack_548);
  (**(code **)(*(longlong *)(param_1 + -8) + 0x40))(param_1 + -8,puVar1[1],*puVar1,auStack_4c8);
  (**(code **)(*(longlong *)(param_1 + -8) + 0x40))(param_1 + -8,puVar1[1],bStack_658,auStack_5c8);
  (**(code **)(*(longlong *)(param_1 + -8) + 0x40))(param_1 + -8,puVar1[1],bStack_657,auStack_548);
  puStack_640 = &UNK_143284508;
  FUN_1402d9ca0(auStack_638,&uStack_600);
  uStack_620 = 0;
  uStack_618 = 0;
  uStack_610 = 0;
  puStack_640 = &UNK_143284528;
  cVar7 = FUN_1405643d0(&puStack_640,&lStack_650);
  puStack_640 = &UNK_143284508;
  if (cVar7 != '\0') {
    FUN_1402a9930(auStack_638);
    switch((undefined4)lStack_650) {
    case 0:
    case 4:
    case 5:
    case 7:
    case 10:
    case 0xc:
    case 0xd:
    case 0xf:
    case 0x11:
      goto code_r0x0001402f5fca;
    default:
      goto code_r0x0001402f5edd;
    }
  }
  FUN_1402a9930(auStack_638);
code_r0x0001402f5edd:
  puStack_640 = &UNK_143284508;
  FUN_1402d9ca0(auStack_638,&uStack_600);
  uStack_620 = 0;
  uStack_618 = 0;
  uStack_610 = 0;
  puStack_640 = &UNK_143284528;
  cVar7 = FUN_1405643d0(&puStack_640,&lStack_650);
  puStack_640 = &UNK_143284508;
  if (cVar7 == '\0') {
    FUN_1402a9930(auStack_638);
  }
  else {
    FUN_1402a9930(auStack_638);
    bVar6 = bStack_657;
    bVar5 = bStack_658;
    switch((undefined4)lStack_650) {
    case 2:
    case 3:
    case 6:
    case 8:
    case 9:
    case 0xb:
    case 0xe:
    case 0x10:
      if (bStack_657 != bStack_658) {
        lVar11 = FUN_1402abe60();
        if ((*(int *)(lVar11 + 0x10) < 1) ||
           (lVar11 = FUN_1402abe60(), *(char *)(lVar11 + 0x18) != '\0')) {
          lVar11 = FUN_1402abe60();
          if (*(char *)(lVar11 + 0x18) != '\0') {
            uVar12 = FUN_1402abe60();
            cVar7 = FUN_1402abcc0(uVar12,&UNK_14367b500,1);
            if (cVar7 != '\0') goto code_r0x0001402f61c9;
          }
        }
        else {
code_r0x0001402f61c9:
          uVar12 = FUN_1402abe60();
          puStack_668 = (undefined8 *)FUN_14032c950(&puStack_640,auStack_540);
          if (0xf < (ulonglong)puStack_668[3]) {
            puStack_668 = (undefined8 *)*puStack_668;
          }
          puStack_678 = (undefined8 *)FUN_14032c950(&uStack_5e8,auStack_5c0);
          if (0xf < (ulonglong)puStack_678[3]) {
            puStack_678 = (undefined8 *)*puStack_678;
          }
          uStack_670 = (uint)bVar6;
          FUN_1402bcc00(uVar12,&UNK_14367c2b0,aiStack_648[0],bVar5);
          if (0xf < uStack_5d0) {
            if ((0xfff < uStack_5d0 + 1) &&
               (0x1f < (CONCAT71(uStack_5e7,uStack_5e8) -
                       *(longlong *)(CONCAT71(uStack_5e7,uStack_5e8) + -8)) - 8U)) {
              puStack_678 = (undefined8 *)0x0;
              _invoke_watson(0,0,0,0);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            func_0x000142d6dc84();
          }
          uStack_5d8 = _DAT_1436a0070;
          uStack_5d0 = _UNK_1436a0078;
          uStack_5e8 = 0;
          if (0xf < uStack_628) {
            if ((0xfff < uStack_628 + 1) &&
               ((undefined *)0x1f < puStack_640 + (-8 - *(longlong *)(puStack_640 + -8)))) {
              puStack_678 = (undefined8 *)0x0;
              _invoke_watson(0,0,0,0);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            goto code_r0x0001402f613a;
          }
        }
        goto code_r0x0001402f630f;
      }
    }
  }
  if (*puVar1 == (ulonglong)bStack_657) {
    lVar11 = FUN_1402abe60();
    if ((*(int *)(lVar11 + 0x10) < 1) ||
       (lVar11 = FUN_1402abe60(), *(char *)(lVar11 + 0x18) != '\0')) {
      lVar11 = FUN_1402abe60();
      if (*(char *)(lVar11 + 0x18) != '\0') {
        uVar12 = FUN_1402abe60();
        cVar7 = FUN_1402abcc0(uVar12,&UNK_14367b500,1);
        if (cVar7 != '\0') goto code_r0x0001402f5f7e;
      }
    }
    else {
code_r0x0001402f5f7e:
      uVar12 = FUN_1402abe60();
      FUN_1402bcc00(uVar12,&UNK_14367c308,aiStack_648[0]);
    }
  }
  else if (*(longlong *)(lVar11 + 0x7e0) == *(longlong *)(lVar11 + 0x7e8)) {
    FUN_14031ddc0(lVar11 + 0x7d8,*(longlong *)(lVar11 + 0x7e0),param_2);
  }
  else {
    FUN_14031ff70();
    *(longlong *)(lVar11 + 0x7e0) = *(longlong *)(lVar11 + 0x7e0) + 0x38;
  }
code_r0x0001402f630f:
  FUN_1402a9210(auStack_4f8);
  FUN_1402a9ba0(auStack_520);
  FUN_1402a9650(auStack_540);
  FUN_1402a9210(auStack_578);
  FUN_1402a9ba0(auStack_5a0);
  FUN_1402a9650(auStack_5c0);
  FUN_1402a9210(auStack_478);
  FUN_1402a9ba0(auStack_4a0);
  FUN_1402a9650(auStack_4c0);
code_r0x0001402f636f:
  uStack_608 = (undefined8 *)&UNK_143284538;
  FUN_1402a9930(&uStack_600);
  goto code_r0x0001402f65af;
code_r0x0001402f5fca:
  if (*puVar1 == (ulonglong)bStack_658) goto code_r0x0001402f5edd;
  lVar11 = FUN_1402abe60();
  if ((*(int *)(lVar11 + 0x10) < 1) || (lVar11 = FUN_1402abe60(), *(char *)(lVar11 + 0x18) != '\0'))
  {
    lVar11 = FUN_1402abe60();
    if (*(char *)(lVar11 + 0x18) != '\0') {
      uVar12 = FUN_1402abe60();
      cVar7 = FUN_1402abcc0(uVar12,&UNK_14367b500,1);
      if (cVar7 != '\0') goto code_r0x0001402f6020;
    }
    goto code_r0x0001402f630f;
  }
code_r0x0001402f6020:
  uVar12 = FUN_1402abe60();
  puStack_668 = (undefined8 *)FUN_14032c950(&puStack_640,auStack_5c0);
  if (0xf < (ulonglong)puStack_668[3]) {
    puStack_668 = (undefined8 *)*puStack_668;
  }
  puStack_678 = (undefined8 *)FUN_14032c950(&uStack_5e8,auStack_4c0);
  if (0xf < (ulonglong)puStack_678[3]) {
    puStack_678 = (undefined8 *)*puStack_678;
  }
  uStack_670 = (uint)bStack_658;
  FUN_1402bcc00(uVar12,&UNK_14367c260,aiStack_648[0],*puVar1);
  if (0xf < uStack_5d0) {
    if ((0xfff < uStack_5d0 + 1) &&
       (0x1f < (CONCAT71(uStack_5e7,uStack_5e8) -
               *(longlong *)(CONCAT71(uStack_5e7,uStack_5e8) + -8)) - 8U)) {
      puStack_678 = (undefined8 *)0x0;
      _invoke_watson(0,0,0,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    func_0x000142d6dc84();
  }
  uStack_5d8 = _DAT_1436a0070;
  uStack_5d0 = _UNK_1436a0078;
  uStack_5e8 = 0;
  if (uStack_628 < 0x10) goto code_r0x0001402f630f;
  if ((0xfff < uStack_628 + 1) &&
     ((undefined *)0x1f < puStack_640 + (-8 - *(longlong *)(puStack_640 + -8)))) {
    puStack_678 = (undefined8 *)0x0;
    _invoke_watson(0,0,0,0);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
code_r0x0001402f613a:
  uStack_5e8 = 0;
  _DAT_1436a0070 = uStack_5d8;
  _UNK_1436a0078 = uStack_5d0;
  func_0x000142d6dc84();
  goto code_r0x0001402f630f;
code_r0x0001402f5949:
  lVar11 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lStack_650 = 0x3b4;
  if ((*(int *)(lVar11 + 0x3b4) < _DAT_144c9e240) &&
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
  if (_DAT_144c9e258 < 1) {
code_r0x0001402f5a51:
    if ((*(int *)(lStack_650 + lVar11) < _DAT_144c9e240) &&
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
    if (DAT_144c9e260 == '\0') goto code_r0x0001402f65af;
    if ((*(int *)(lStack_650 + lVar11) < _DAT_144c9e240) &&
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
    lVar10 = strrchr(&UNK_14367b500,0x5c);
    piVar4 = _DAT_144c9e270;
    if (lVar10 == 0) {
      puVar17 = &UNK_14367b500;
    }
    else {
      puVar17 = (undefined *)(lVar10 + 1);
    }
    uVar15 = 0xffffffffffffffff;
    do {
      uVar15 = uVar15 + 1;
      piVar3 = _DAT_144c9e268;
    } while (puVar17[uVar15] != '\0');
    for (; piVar3 != piVar4; piVar3 = piVar3 + 0x14) {
      uVar16 = *(ulonglong *)(piVar3 + 2);
      if (uVar16 <= uVar15) {
        uVar13 = uVar15;
        if (uVar16 < uVar15) {
          uVar13 = uVar16;
        }
        iVar8 = func_0x000142d7058d(puVar17,piVar3 + 4,uVar13);
        if (iVar8 == 0) {
          iVar8 = *piVar3;
          goto code_r0x0001402f63e7;
        }
      }
    }
    iVar8 = _DAT_144c9e258;
code_r0x0001402f63e7:
    if (iVar8 < 1) goto code_r0x0001402f65af;
  }
  else {
    if ((*(int *)(lStack_650 + lVar11) < _DAT_144c9e240) &&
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
    if (DAT_144c9e260 != '\0') goto code_r0x0001402f5a51;
  }
  if ((*(int *)(lStack_650 + lVar11) < _DAT_144c9e240) &&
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
  acStack_448[0] = '\0';
  func_0x000142d70587(acStack_448 + 1,0,0x3ff);
  FUN_1402dd790(acStack_448,&UNK_14367d60c,puVar1[1]);
  uStack_608 = (undefined8 *)0x0;
  uStack_600 = 0;
  uVar15 = 0xffffffffffffffff;
  do {
    uVar16 = uVar15;
    uVar15 = uVar16 + 1;
  } while (acStack_448[uVar16 + 1] != '\0');
  if (0x7fffffffffffffff < uVar15) {
    FUN_1402aa4e0();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  uStack_5f8 = uVar15;
  if (uVar15 < 0x10) {
    uStack_5f0 = 0xf;
    func_0x000142d70581(&uStack_608,acStack_448,uVar15);
    auStack_5c8[uVar16 - 0x3f] = 0;
  }
  else {
    uVar13 = uVar15 | 0xf;
    uVar16 = 0x7fffffffffffffff;
    if ((uVar13 < 0x8000000000000000) && (uVar16 = uVar13, uVar13 < 0x16)) {
      uVar16 = 0x16;
    }
    puVar14 = (undefined8 *)FUN_1402aa7d0(uVar16 + 1);
    uStack_608 = puVar14;
    uStack_5f0 = uVar16;
    func_0x000142d70581(puVar14,acStack_448,uVar15);
    *(undefined1 *)((longlong)puVar14 + uVar15) = 0;
  }
  puVar14 = &uStack_608;
  if (0xf < uStack_5f0) {
    puVar14 = uStack_608;
  }
  FUN_1402bcc00(&DAT_144c9e248,&UNK_14367c198,puVar14);
  if (0xf < uStack_5f0) {
    if ((0xfff < uStack_5f0 + 1) &&
       ((undefined *)0x1f < (undefined *)((longlong)uStack_608 + (-8 - uStack_608[-1])))) {
      puStack_678 = (undefined8 *)0x0;
      _invoke_watson(0,0,0,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    func_0x000142d6dc84();
  }
code_r0x0001402f65af:
  FUN_142d6e390(uStack_48 ^ (ulonglong)auStack_698);
  return;
}




// 0x140356b70  FUN_140356b70  pdata 0x140356b70..0x140357245

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140356b70(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined1 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  short sVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined *puVar14;
  ulonglong uVar15;
  undefined *puVar16;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_378 [32];
  undefined8 uStack_358;
  undefined1 *puStack_348;
  undefined1 *puStack_340;
  undefined1 *puStack_338;
  undefined *puStack_330;
  longlong lStack_328;
  longlong lStack_320;
  longlong lStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined4 uStack_300;
  longlong lStack_2f8;
  undefined8 uStack_2f0;
  undefined *puStack_2e8;
  longlong lStack_2e0;
  longlong lStack_2d8;
  undefined1 auStack_2a8 [608];
  ulonglong uStack_48;
  
  uStack_48 = _DAT_144116140 ^ (ulonglong)auStack_378;
  lStack_2f8 = param_3;
  uStack_2f0 = param_2;
  iVar5 = FUN_1402c62a0(param_2);
  if (iVar5 != 3) goto LAB_140357215;
  FUN_140325fa0(&puStack_2e8);
  puStack_2e8 = &UNK_143288e00;
  FUN_14056e750(&puStack_2e8,param_3,4);
  FUN_1402bfab0(auStack_2a8);
  puStack_348 = (undefined1 *)0x0;
  puStack_340 = (undefined1 *)0x0;
  puStack_338 = (undefined1 *)0x0;
  puVar16 = (undefined *)0x0;
  if ((int)lStack_2d8 != (int)lStack_2e0) {
    do {
      puVar11 = puStack_340;
      puVar9 = puStack_348;
      lVar7 = lStack_2e0;
      if (lStack_2e0 == lStack_2d8) {
        lVar7 = 0;
      }
      if (puStack_340 == puStack_338) {
        if ((longlong)puStack_340 - (longlong)puStack_348 == 0x7fffffffffffffff) goto LAB_14035723f;
        uVar12 = ((longlong)puStack_340 - (longlong)puStack_348) + 1;
        uVar8 = (longlong)puStack_338 - (longlong)puStack_348;
        if (0x7fffffffffffffff - (uVar8 >> 1) < uVar8) {
          uVar8 = 0x7fffffffffffffff;
        }
        else {
          uVar8 = (uVar8 >> 1) + uVar8;
          if (uVar8 < uVar12) {
            uVar8 = uVar12;
          }
        }
        puVar6 = (undefined1 *)FUN_1402aa7d0(uVar8);
        puVar6[(longlong)puVar11 - (longlong)puVar9] = puVar16[lVar7];
        if (puVar11 == puStack_340) {
          lVar7 = (longlong)puStack_340 - (longlong)puStack_348;
          puVar9 = puVar6;
          puVar11 = puStack_348;
        }
        else {
          func_0x000142d705ab(puVar6,puStack_348,(longlong)puVar11 - (longlong)puStack_348);
          lVar7 = (longlong)puStack_340 - (longlong)puVar11;
          puVar9 = puVar6 + ((longlong)puVar11 - (longlong)puVar9) + 1;
        }
        func_0x000142d705ab(puVar9,puVar11,lVar7);
        if (puStack_348 != (undefined1 *)0x0) {
          if ((0xfff < (ulonglong)((longlong)puStack_338 - (longlong)puStack_348)) &&
             ((undefined1 *)0x1f < puStack_348 + (-8 - *(longlong *)(puStack_348 + -8))))
          goto LAB_1403571d2;
          func_0x000142d6dc84();
        }
        puStack_340 = puVar6 + uVar12;
        puStack_338 = puVar6 + uVar8;
        puStack_348 = puVar6;
      }
      else {
        *puStack_340 = puVar16[lVar7];
        puStack_340 = puStack_340 + 1;
      }
      puVar16 = puVar16 + 1;
    } while (puVar16 < (undefined *)(ulonglong)(uint)((int)lStack_2d8 - (int)lStack_2e0));
    param_3 = lStack_2f8;
    param_2 = uStack_2f0;
  }
  puVar16 = &UNK_143284508;
  puStack_330 = &UNK_143284508;
  lStack_328 = 0;
  lStack_320 = 0;
  lStack_318 = 0;
  uVar12 = (longlong)puStack_340 - (longlong)puStack_348;
  if (uVar12 != 0) {
    if (0x7fffffffffffffff < uVar12) {
LAB_14035723f:
      FUN_1402be550();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    lVar7 = FUN_1402aa7d0(uVar12);
    lStack_318 = lVar7 + uVar12;
    lVar13 = (longlong)puStack_340 - (longlong)puStack_348;
    lStack_328 = lVar7;
    lStack_320 = lVar7;
    func_0x000142d705ab(lVar7,puStack_348,lVar13);
    lStack_320 = lVar13 + lVar7;
  }
  uStack_310 = 0;
  uStack_308 = 0;
  uStack_300 = 0;
  puStack_330 = &UNK_143284528;
  cVar4 = FUN_14056e3d0(&puStack_330,auStack_2a8,4);
  if (cVar4 == '\0') {
    lVar7 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    if ((*(int *)(lVar7 + 0x3b4) < _DAT_144c9e240) &&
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
    if (_DAT_144c9e258 < 1) {
LAB_140356f14:
      if ((*(int *)(lVar7 + 0x3b4) < _DAT_144c9e240) &&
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
        if ((*(int *)(lVar7 + 0x3b4) < _DAT_144c9e240) &&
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
        lVar13 = strrchr(&UNK_14367d980,0x5c);
        piVar3 = _DAT_144c9e270;
        if (lVar13 == 0) {
          puVar14 = &UNK_14367d980;
        }
        else {
          puVar14 = (undefined *)(lVar13 + 1);
        }
        uVar12 = 0xffffffffffffffff;
        do {
          uVar12 = uVar12 + 1;
          piVar2 = _DAT_144c9e268;
        } while (puVar14[uVar12] != '\0');
        for (; piVar2 != piVar3; piVar2 = piVar2 + 0x14) {
          uVar8 = *(ulonglong *)(piVar2 + 2);
          if (uVar8 <= uVar12) {
            uVar15 = uVar12;
            if (uVar8 < uVar12) {
              uVar15 = uVar8;
            }
            iVar5 = func_0x000142d7058d(puVar14,piVar2 + 4,uVar15);
            if (iVar5 == 0) {
              iVar5 = *piVar2;
              goto LAB_140357077;
            }
          }
        }
        iVar5 = _DAT_144c9e258;
LAB_140357077:
        if (0 < iVar5) goto LAB_140357084;
      }
    }
    else {
      if ((*(int *)(lVar7 + 0x3b4) < _DAT_144c9e240) &&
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
      if (DAT_144c9e260 != '\0') goto LAB_140356f14;
LAB_140357084:
      if ((*(int *)(lVar7 + 0x3b4) < _DAT_144c9e240) &&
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
      FUN_1402bcc00(&DAT_144c9e248,&UNK_14367f140);
    }
  }
  else if (*(int *)(param_3 + 0x130) == 1) {
    sVar10 = (short)lStack_2e0;
    if (lStack_2e0 == lStack_2d8) {
      lStack_2e0 = 0;
    }
    FUN_1402ce280(param_2,lStack_2e0,(short)lStack_2d8 - sVar10);
  }
  puStack_330 = &UNK_143284508;
  if (lStack_328 == 0) {
LAB_140357181:
    if (puStack_348 != (undefined1 *)0x0) {
      if ((0xfff < (ulonglong)((longlong)puStack_338 - (longlong)puStack_348)) &&
         ((undefined1 *)0x1f < puStack_348 + (-8 - *(longlong *)(puStack_348 + -8)))) {
        uStack_358 = 0;
        _invoke_watson(0,0,0,0);
        goto LAB_1403571d2;
      }
      goto LAB_1403571e8;
    }
  }
  else {
    if (((ulonglong)(lStack_318 - lStack_328) < 0x1000) ||
       ((lStack_328 - *(longlong *)(lStack_328 + -8)) - 8U < 0x20)) {
      func_0x000142d6dc84();
      lStack_328 = 0;
      lStack_320 = 0;
      lStack_318 = 0;
      goto LAB_140357181;
    }
LAB_1403571d2:
    uStack_358 = 0;
    _invoke_watson(0,0,0,0);
LAB_1403571e8:
    func_0x000142d6dc84();
    puStack_348 = (undefined1 *)0x0;
    puStack_340 = (undefined1 *)0x0;
    puStack_338 = (undefined1 *)0x0;
  }
  FUN_1402c0150(auStack_2a8);
  puStack_2e8 = puVar16;
  FUN_1402a9930(&lStack_2e0);
LAB_140357215:
  FUN_142d6e390(uStack_48 ^ (ulonglong)auStack_378);
  return;
}




// 0x1402ce3c0  FUN_1402ce3c0  pdata 0x1402ce3c0..0x1402ce435

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1402ce3c0(longlong param_1)

{
  byte bVar1;
  code *pcVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  
  lVar3 = _DAT_144c9e5f0;
  iVar4 = _Mtx_lock(_DAT_144c9e5f0 + 0xda8);
  if (iVar4 != 0) {
    __Throw_Cpp_error_std__YAXH_Z(5);
    pcVar2 = (code *)swi(3);
    uVar5 = (*pcVar2)();
    return uVar5;
  }
  if (*(int *)(lVar3 + 0xdf4) == 0x7fffffff) {
    *(undefined4 *)(lVar3 + 0xdf4) = 0x7ffffffe;
    __Throw_Cpp_error_std__YAXH_Z(6);
  }
  bVar1 = *(byte *)(param_1 + 0x98);
  _Mtx_unlock(lVar3 + 0xda8);
  return (ulonglong)bVar1;
}




