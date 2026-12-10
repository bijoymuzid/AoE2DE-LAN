// 0x1402d2da0  FUN_1402d2da0  pdata 0x1402d2da0..0x1402d3824

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1402d2da0(longlong param_1,char param_2,undefined4 param_3,longlong *param_4)

{
  char *pcVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  char cVar8;
  undefined1 uVar9;
  int iVar10;
  longlong lVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  longlong *plVar15;
  char *pcVar16;
  char *pcVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  int *piVar20;
  undefined *puVar21;
  char *pcVar22;
  char *pcVar23;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_e8 [32];
  longlong *plStack_c8;
  char cStack_b8;
  undefined4 uStack_b4;
  longlong *plStack_b0;
  longlong *plStack_a8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  undefined1 auStack_90 [24];
  undefined4 auStack_78 [2];
  longlong lStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  ulonglong uStack_58;
  ulonglong uStack_50;
  
  uStack_50 = _DAT_144116140 ^ (ulonglong)auStack_e8;
  puVar13 = (undefined8 *)**(undefined8 **)(param_1 + 0x28);
  while( true ) {
    cStack_b8 = param_2;
    uStack_b4 = param_3;
    plStack_b0 = param_4;
    if (puVar13 == *(undefined8 **)(param_1 + 0x28)) break;
    pcVar1 = (char *)puVar13[2];
    if (*pcVar1 == param_2) {
      if (pcVar1 != (char *)0x0) {
        if (pcVar1[0x58] == '\0') {
          uStack_68 = 0;
          uStack_60 = 0;
          uStack_58 = 0xf;
          lStack_70 = 0;
          FUN_1402d9ac0(auStack_78);
          auStack_78[0] = param_3;
          if (&lStack_70 != param_4) {
            plVar15 = param_4;
            if (0xf < (ulonglong)param_4[3]) {
              plVar15 = (longlong *)*param_4;
            }
            FUN_1402aa2b0(&lStack_70,plVar15,param_4[2]);
          }
          uVar3 = auStack_78[0];
          puVar13 = (undefined8 *)FUN_142d6dc48(0x68);
          uVar12 = *(undefined8 *)(param_1 + 0x78);
          puStack_98 = puVar13;
          uVar14 = FUN_1402d9ca0(auStack_90,pcVar1 + 0x10);
          *(undefined4 *)(puVar13 + 1) = 2;
          puVar13[2] = uVar12;
          *puVar13 = &UNK_143666b58;
          *(undefined4 *)(puVar13 + 3) = uVar3;
          plStack_a8 = (longlong *)uVar14;
          FUN_1402aa930(puVar13 + 4,&lStack_70);
          uVar3 = *(undefined4 *)(pcVar1 + 4);
          uVar4 = *(undefined4 *)(pcVar1 + 8);
          uVar5 = *(undefined4 *)(pcVar1 + 0xc);
          *(undefined4 *)(puVar13 + 8) = *(undefined4 *)pcVar1;
          *(undefined4 *)((longlong)puVar13 + 0x44) = uVar3;
          *(undefined4 *)(puVar13 + 9) = uVar4;
          *(undefined4 *)((longlong)puVar13 + 0x4c) = uVar5;
          FUN_1402d9ca0(puVar13 + 10,uVar14);
          FUN_1402a9930(uVar14);
          lVar11 = *(longlong *)(param_1 + 0xb0);
          if (*(longlong *)(param_1 + 0xb8) == 0xaaaaaaaaaaaaaaa) {
            __Xlength_error_std__YAXPEBD_Z(&UNK_14367b1f0);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          uStack_a0 = 0;
          plStack_a8 = (longlong *)(param_1 + 0xb0);
          plVar15 = (longlong *)FUN_142d6dc48(0x18);
          plVar15[2] = (longlong)puVar13;
          *(longlong *)(param_1 + 0xb8) = *(longlong *)(param_1 + 0xb8) + 1;
          puVar13 = *(undefined8 **)(lVar11 + 8);
          *plVar15 = lVar11;
          plVar15[1] = (longlong)puVar13;
          *(longlong **)(lVar11 + 8) = plVar15;
          *puVar13 = plVar15;
          pcVar1[0x58] = '\x01';
          pcVar16 = *(char **)(param_1 + 0xe0);
          pcVar23 = *(char **)(param_1 + 0xe8);
          if (pcVar16 != pcVar23) {
            do {
              pcVar22 = pcVar16 + 0x28;
              if (*pcVar16 == *pcVar1) {
                if (pcVar22 != pcVar23) {
                  pcVar17 = pcVar16 + 8;
                  do {
                    pcVar17[-8] = *pcVar22;
                    pcVar17[-7] = pcVar17[0x21];
                    FUN_1402d6de0(pcVar17,pcVar17 + 0x28);
                    *(undefined4 *)(pcVar17 + 0x18) = *(undefined4 *)(pcVar17 + 0x40);
                    pcVar22 = pcVar22 + 0x28;
                    pcVar17 = pcVar17 + 0x28;
                  } while (pcVar22 != pcVar23);
                }
                lVar11 = *(longlong *)(param_1 + 0xe8);
                *(undefined2 *)(lVar11 + -0x28) = 0;
                if (*(longlong *)(lVar11 + -0x20) != *(longlong *)(lVar11 + -0x18)) {
                  *(longlong *)(lVar11 + -0x18) = *(longlong *)(lVar11 + -0x20);
                }
                *(undefined4 *)(lVar11 + -8) = 0;
                FUN_1402dd9f0();
                *(longlong *)(param_1 + 0xe8) = *(longlong *)(param_1 + 0xe8) + -0x28;
                pcVar23 = *(char **)(param_1 + 0xe8);
                pcVar22 = pcVar16;
              }
              pcVar16 = pcVar22;
            } while (pcVar22 != pcVar23);
            param_4 = plStack_b0;
          }
          if (((*(int *)(param_1 + 200) == 0) && (pcVar1[2] != '\0')) && (pcVar1[1] == '\0')) {
            FUN_1402c4380(param_1);
          }
          else {
            uVar9 = FUN_1402c25c0(param_1);
            *(undefined1 *)(param_1 + 0xf8) = uVar9;
          }
          piVar20 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
          if ((*piVar20 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1))
          {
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
code_r0x0001402d3191:
            if ((*piVar20 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)
               ) {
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
              uVar12 = FUN_1402abe60();
              cVar8 = FUN_1402abcc0(uVar12,&UNK_1436792a0,5);
              if (cVar8 != '\0') goto code_r0x0001402d31c6;
            }
          }
          else {
            if ((*piVar20 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)
               ) {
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
            if (DAT_144c9e260 != '\0') goto code_r0x0001402d3191;
code_r0x0001402d31c6:
            if ((*piVar20 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)
               ) {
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
            if (0xf < (ulonglong)param_4[3]) {
              param_4 = (longlong *)*param_4;
            }
            plStack_c8 = param_4;
            FUN_1402abc80(&DAT_144c9e248,&UNK_14367a970,cStack_b8,uStack_b4);
          }
          if (0xf < uStack_58) {
            if ((0xfff < uStack_58 + 1) && (0x1f < (lStack_70 - *(longlong *)(lStack_70 + -8)) - 8U)
               ) {
              plStack_c8 = (longlong *)0x0;
              _invoke_watson(0,0,0,0);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            func_0x000142d6dc84();
          }
          goto code_r0x0001402d3300;
        }
        piVar20 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
        if ((*piVar20 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
code_r0x0001402d2ee3:
          if ((*piVar20 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1))
          {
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
          if (DAT_144c9e260 == '\0') goto code_r0x0001402d3300;
          uVar12 = FUN_1402abe60();
          cVar8 = FUN_1402abcc0(uVar12,&UNK_1436792a0,5);
          if (cVar8 == '\0') goto code_r0x0001402d3300;
        }
        else {
          if ((*piVar20 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1))
          {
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
          if (DAT_144c9e260 != '\0') goto code_r0x0001402d2ee3;
        }
        if ((*piVar20 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
        if (0xf < (ulonglong)param_4[3]) {
          param_4 = (longlong *)*param_4;
        }
        puVar21 = &UNK_14367a900;
        goto code_r0x0001402d32ec;
      }
      break;
    }
    puVar13 = (undefined8 *)*puVar13;
  }
  piVar20 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
  if ((*piVar20 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
code_r0x0001402d2e4d:
    if ((*piVar20 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
    if (DAT_144c9e260 == '\0') goto code_r0x0001402d3300;
    if ((*piVar20 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
    lVar11 = strrchr(&UNK_1436792a0,0x5c);
    piVar7 = _DAT_144c9e270;
    if (lVar11 == 0) {
      puVar21 = &UNK_1436792a0;
    }
    else {
      puVar21 = (undefined *)(lVar11 + 1);
    }
    uVar18 = 0xffffffffffffffff;
    do {
      uVar18 = uVar18 + 1;
      piVar6 = _DAT_144c9e268;
    } while (puVar21[uVar18] != '\0');
    for (; piVar6 != piVar7; piVar6 = piVar6 + 0x14) {
      if (*(ulonglong *)(piVar6 + 2) <= uVar18) {
        uVar19 = uVar18;
        if (*(ulonglong *)(piVar6 + 2) < uVar18) {
          uVar19 = *(ulonglong *)(piVar6 + 2);
        }
        iVar10 = func_0x000142d7058d(puVar21,piVar6 + 4,uVar19);
        if (iVar10 == 0) {
          iVar10 = *piVar6;
          goto code_r0x0001402d32ba;
        }
      }
    }
    iVar10 = _DAT_144c9e258;
code_r0x0001402d32ba:
    if (iVar10 < 5) goto code_r0x0001402d3300;
    param_3 = uStack_b4;
    param_2 = cStack_b8;
  }
  else {
    if ((*piVar20 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
    if (DAT_144c9e260 != '\0') goto code_r0x0001402d2e4d;
  }
  if ((*piVar20 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
  if (0xf < (ulonglong)param_4[3]) {
    param_4 = (longlong *)*param_4;
  }
  puVar21 = &UNK_14367a8a0;
code_r0x0001402d32ec:
  plStack_c8 = param_4;
  FUN_1402abc80(&DAT_144c9e248,puVar21,param_2,param_3);
code_r0x0001402d3300:
  FUN_142d6e390(uStack_50 ^ (ulonglong)auStack_e8);
  return;
}




// 0x1402d3830  FUN_1402d3830  pdata 0x1402d3830..0x1402d4292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_1402d3830(undefined8 *param_1,char param_2,undefined4 param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  ulonglong uVar12;
  undefined *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  int *piVar16;
  char *pcVar17;
  char *pcVar18;
  longlong unaff_GS_OFFSET;
  undefined8 *puStackX_8;
  
  for (puVar10 = *(undefined8 **)param_1[5]; puStackX_8 = param_1,
      puVar10 != (undefined8 *)param_1[5]; puVar10 = (undefined8 *)*puVar10) {
    pcVar17 = (char *)puVar10[2];
    if (pcVar17[2] != '\0') goto code_r0x0001402d3882;
  }
  FUN_1402c62a0(param_1);
  pcVar17 = (char *)0x0;
code_r0x0001402d3882:
  for (puVar10 = *(undefined8 **)param_1[5]; puVar10 != (undefined8 *)param_1[5];
      puVar10 = (undefined8 *)*puVar10) {
    pcVar18 = (char *)puVar10[2];
    if (*pcVar18 == param_2) goto code_r0x0001402d38a7;
  }
  pcVar18 = (char *)0x0;
code_r0x0001402d38a7:
  uVar12 = 0xffffffffffffffff;
  if (pcVar18[0x78] != '\0') {
    piVar16 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
    if ((*piVar16 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
code_r0x0001402d39a2:
      if ((*piVar16 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
        if ((*piVar16 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
        lVar9 = strrchr(&UNK_1436792a0,0x5c);
        piVar7 = _DAT_144c9e270;
        if (lVar9 == 0) {
          puVar13 = &UNK_1436792a0;
        }
        else {
          puVar13 = (undefined *)(lVar9 + 1);
        }
        uVar14 = 0xffffffffffffffff;
        do {
          uVar14 = uVar14 + 1;
          piVar6 = _DAT_144c9e268;
        } while (puVar13[uVar14] != '\0');
        for (; piVar6 != piVar7; piVar6 = piVar6 + 0x14) {
          if (*(ulonglong *)(piVar6 + 2) <= uVar14) {
            uVar15 = uVar14;
            if (*(ulonglong *)(piVar6 + 2) < uVar14) {
              uVar15 = *(ulonglong *)(piVar6 + 2);
            }
            iVar8 = func_0x000142d7058d(puVar13,piVar6 + 4,uVar15);
            if (iVar8 == 0) {
              iVar8 = *piVar6;
              goto code_r0x0001402d3af9;
            }
          }
        }
        iVar8 = _DAT_144c9e258;
code_r0x0001402d3af9:
        if (4 < iVar8) goto code_r0x0001402d3b02;
      }
    }
    else {
      if ((*piVar16 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
      if (DAT_144c9e260 != '\0') goto code_r0x0001402d39a2;
code_r0x0001402d3b02:
      if ((*piVar16 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
      FUN_1402abc80(&DAT_144c9e248,&UNK_14367a9d0,*pcVar18);
    }
    param_1 = puStackX_8;
  }
  if (*pcVar18 == *pcVar17) {
    lVar9 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    piVar16 = (int *)(lVar9 + 0x3b4);
    if ((*piVar16 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
code_r0x0001402d3c87:
      if ((*(int *)(lVar9 + 0x3b4) < _DAT_144c9e240) &&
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
        lVar9 = strrchr(&UNK_1436792a0,0x5c);
        piVar16 = _DAT_144c9e270;
        if (lVar9 == 0) {
          puVar13 = &UNK_1436792a0;
        }
        else {
          puVar13 = (undefined *)(lVar9 + 1);
        }
        uVar14 = 0xffffffffffffffff;
        do {
          uVar14 = uVar14 + 1;
          piVar7 = _DAT_144c9e268;
        } while (puVar13[uVar14] != '\0');
        for (; piVar7 != piVar16; piVar7 = piVar7 + 0x14) {
          if (*(ulonglong *)(piVar7 + 2) <= uVar14) {
            uVar15 = uVar14;
            if (*(ulonglong *)(piVar7 + 2) < uVar14) {
              uVar15 = *(ulonglong *)(piVar7 + 2);
            }
            iVar8 = func_0x000142d7058d(puVar13,piVar7 + 4,uVar15);
            if (iVar8 == 0) {
              iVar8 = *piVar7;
              goto code_r0x0001402d3df9;
            }
          }
        }
        iVar8 = _DAT_144c9e258;
code_r0x0001402d3df9:
        if (4 < iVar8) goto code_r0x0001402d3e09;
      }
    }
    else {
      if ((*piVar16 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
      if (DAT_144c9e260 != '\0') goto code_r0x0001402d3c87;
code_r0x0001402d3e09:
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
      FUN_1402abc80(&DAT_144c9e248,&UNK_14367aa20,*pcVar18);
    }
  }
  lVar9 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  piVar16 = (int *)(lVar9 + 0x3b4);
  if ((*piVar16 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
code_r0x0001402d3f7f:
    if ((*(int *)(lVar9 + 0x3b4) < _DAT_144c9e240) &&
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
    if (DAT_144c9e260 == '\0') goto code_r0x0001402d4182;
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
    lVar9 = strrchr(&UNK_1436792a0,0x5c);
    piVar16 = _DAT_144c9e270;
    if (lVar9 == 0) {
      puVar13 = &UNK_1436792a0;
    }
    else {
      puVar13 = (undefined *)(lVar9 + 1);
    }
    do {
      uVar12 = uVar12 + 1;
      piVar7 = _DAT_144c9e268;
    } while (puVar13[uVar12] != '\0');
    for (; piVar7 != piVar16; piVar7 = piVar7 + 0x14) {
      if (*(ulonglong *)(piVar7 + 2) <= uVar12) {
        uVar14 = uVar12;
        if (*(ulonglong *)(piVar7 + 2) < uVar12) {
          uVar14 = *(ulonglong *)(piVar7 + 2);
        }
        iVar8 = func_0x000142d7058d(puVar13,piVar7 + 4,uVar14);
        if (iVar8 == 0) {
          iVar8 = *piVar7;
          goto code_r0x0001402d40e9;
        }
      }
    }
    iVar8 = _DAT_144c9e258;
code_r0x0001402d40e9:
    if (iVar8 < 5) goto code_r0x0001402d4182;
  }
  else {
    if ((*piVar16 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
    if (DAT_144c9e260 != '\0') goto code_r0x0001402d3f7f;
  }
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
  FUN_1402abc80(&DAT_144c9e248,&UNK_14367aaa0,*pcVar18,*pcVar17);
code_r0x0001402d4182:
  pcVar18[2] = '\x01';
  pcVar17[2] = '\0';
  puVar10 = (undefined8 *)FUN_142d6dc48(0x40);
  uVar1 = param_1[0xf];
  *(undefined4 *)(puVar10 + 1) = 6;
  puVar10[2] = uVar1;
  *puVar10 = &UNK_143666b40;
  uVar1 = *(undefined8 *)(pcVar17 + 8);
  puVar10[3] = *(undefined8 *)pcVar17;
  puVar10[4] = uVar1;
  uVar3 = *(undefined4 *)(pcVar18 + 4);
  uVar4 = *(undefined4 *)(pcVar18 + 8);
  uVar5 = *(undefined4 *)(pcVar18 + 0xc);
  *(undefined4 *)(puVar10 + 5) = *(undefined4 *)pcVar18;
  *(undefined4 *)((longlong)puVar10 + 0x2c) = uVar3;
  *(undefined4 *)(puVar10 + 6) = uVar4;
  *(undefined4 *)((longlong)puVar10 + 0x34) = uVar5;
  *(undefined4 *)(puVar10 + 7) = param_3;
  lVar9 = param_1[0x16];
  puStackX_8 = puVar10;
  if (param_1[0x17] == 0xaaaaaaaaaaaaaaa) {
    __Xlength_error_std__YAXPEBD_Z(&UNK_14367b1f0);
    pcVar2 = (code *)swi(3);
    pcVar17 = (char *)(*pcVar2)();
    return pcVar17;
  }
  plVar11 = (longlong *)FUN_142d6dc48(0x18);
  plVar11[2] = (longlong)puVar10;
  param_1[0x17] = param_1[0x17] + 1;
  puVar10 = *(undefined8 **)(lVar9 + 8);
  *plVar11 = lVar9;
  plVar11[1] = (longlong)puVar10;
  *(longlong **)(lVar9 + 8) = plVar11;
  *puVar10 = plVar11;
  if (cRam0000000144116900 != '\0') {
    QueryPerformanceFrequency(0x144c9e2a0);
    cRam0000000144116900 = '\0';
  }
  QueryPerformanceCounter(&puStackX_8);
  *(longlong *)(pcVar18 + 0x60) = ((longlong)puStackX_8 * 1000) / lRam0000000144c9e2a0;
  return pcVar18;
}




// 0x1402c4320  FUN_1402c4320  pdata 0x1402c4320..0x1402c437e

void FUN_1402c4320(longlong param_1)

{
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  if (*(longlong *)(param_1 + 0xe0) == *(longlong *)(param_1 + 0xe8)) {
    *(undefined1 *)(param_1 + 0xf8) = 0;
    return;
  }
  FUN_1402d72a0();
  *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_1 + 0xe0);
  *(undefined1 *)(param_1 + 0xf8) = 0;
  return;
}




