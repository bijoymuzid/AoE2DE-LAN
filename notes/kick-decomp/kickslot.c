// 0x1403018d0  FUN_1403018d0  pdata 0x1403018d0..0x140303490

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403018d0(longlong *param_1,undefined8 *param_2,longlong *param_3)

{
  int *piVar1;
  undefined1 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  code *pcVar6;
  int *piVar7;
  undefined8 ****ppppuVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  longlong *plVar13;
  char cVar14;
  byte bVar15;
  char cVar16;
  int iVar17;
  longlong lVar18;
  undefined8 *puVar19;
  undefined8 *****pppppuVar20;
  undefined8 *****pppppuVar21;
  longlong *plVar22;
  longlong lVar23;
  undefined8 *puVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  undefined8 *****pppppuVar27;
  longlong lVar28;
  ulonglong uVar29;
  longlong lVar30;
  undefined1 uVar31;
  ushort *puVar32;
  uint uVar33;
  undefined *puVar34;
  longlong unaff_GS_OFFSET;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar35;
  undefined1 auStack_7c8 [32];
  undefined8 *puStack_7a8;
  undefined8 uStack_7a0;
  undefined8 uStack_798;
  undefined1 uStack_790;
  undefined8 uStack_788;
  uint uStack_778;
  uint uStack_774;
  longlong lStack_770;
  longlong *plStack_768;
  ushort *puStack_760;
  undefined8 *puStack_758;
  ushort *puStack_750;
  longlong lStack_748;
  longlong lStack_740;
  longlong lStack_738;
  longlong *plStack_730;
  longlong *plStack_728;
  ushort *puStack_720;
  ulonglong uStack_718;
  undefined8 *****pppppuStack_710;
  ulonglong uStack_708;
  ulonglong uStack_700;
  ulonglong uStack_6f8;
  ulonglong uStack_6f0;
  undefined8 *****pppppuStack_6e8;
  undefined8 uStack_6e0;
  ulonglong uStack_6d8;
  undefined8 uStack_6d0;
  undefined *apuStack_6c8 [2];
  undefined1 auStack_6b8 [96];
  undefined8 uStack_658;
  undefined4 uStack_650;
  undefined1 auStack_640 [312];
  longlong lStack_508;
  undefined8 uStack_500;
  longlong lStack_4f8;
  undefined4 uStack_4ec;
  undefined8 *puStack_4c0;
  undefined1 auStack_4b8 [8];
  undefined1 auStack_4b0 [32];
  undefined1 auStack_490 [40];
  undefined8 *puStack_468;
  undefined8 *puStack_460;
  undefined1 auStack_438 [8];
  undefined1 auStack_430 [400];
  undefined4 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  longlong lStack_288;
  longlong lStack_280;
  longlong lStack_278;
  undefined8 uStack_270;
  longlong lStack_268;
  undefined4 uStack_25c;
  undefined8 *puStack_230;
  ulonglong uStack_58;
  
  uStack_58 = _DAT_144116140 ^ (ulonglong)auStack_7c8;
  uStack_778 = 0;
  uStack_774 = 0;
  plVar22 = (longlong *)param_1[0xe];
  do {
    puStack_758 = param_2;
    plStack_730 = param_1;
    plStack_728 = param_3;
    if (plVar22 == (longlong *)param_1[0xf]) {
code_r0x0001403033f0:
      FUN_142d6e390(uStack_58 ^ (ulonglong)auStack_7c8);
      return;
    }
    lVar18 = *plVar22;
    lStack_770 = lVar18;
    if (*(undefined8 **)(lVar18 + 0x198) == param_2) {
      cVar14 = (**(code **)(*param_1 + 0x140))();
      if (cVar14 != '\0') {
        bVar15 = FUN_1402cf960(lVar18);
        puStack_750 = (ushort *)(ulonglong)bVar15;
        plVar22 = (longlong *)(lVar18 + 0x310);
        uVar29 = 0;
        lVar28 = *plVar22;
        lVar23 = *(longlong *)(lVar18 + 0x318) - lVar28;
        lVar30 = lVar23 >> 0x3f;
        if (lVar23 / 0x210 + lVar30 != lVar30) {
          lVar30 = 0;
          do {
            *(int *)(lVar30 + 0x1dc + lVar28) = (int)uVar29;
            uVar29 = uVar29 + 1;
            lVar30 = lVar30 + 0x210;
            lVar28 = *plVar22;
          } while (uVar29 < (ulonglong)((*(longlong *)(lVar18 + 0x318) - lVar28) / 0x210));
        }
        lVar28 = *(longlong *)(lVar18 + 0x430);
        lVar30 = *(longlong *)(lVar18 + 0x438);
        plStack_768 = plVar22;
        if (lVar28 != lVar30) {
          do {
            puVar24 = *(undefined8 **)(lVar28 + 0x50);
            if (puVar24 != *(undefined8 **)(lVar28 + 0x58)) {
              do {
                FUN_1402aac00(apuStack_6c8 + 1);
                lStack_508 = 0;
                uStack_500 = 0;
                lStack_4f8 = 0;
                puStack_4c0 = (undefined8 *)0x0;
                FUN_1402bf030(apuStack_6c8);
                cVar14 = FUN_140433f10(plVar22,*puVar24,apuStack_6c8);
                if (cVar14 != '\0') {
                  puStack_7a8 = puVar24 + 0x33;
                  cVar14 = FUN_1404340b0(lVar18 + 0x1a0,plVar22,uStack_4ec,*puVar24);
                  if (cVar14 == '\0') {
                    puVar32 = (ushort *)param_3[1];
                    if (puVar32 == (ushort *)param_3[2]) {
                      FUN_14031f270(param_3,puVar32,apuStack_6c8);
                    }
                    else {
                      puStack_720 = puVar32;
                      FUN_1402aac00(puVar32 + 4);
                      puVar32[0xe0] = 0;
                      puVar32[0xe1] = 0;
                      puVar32[0xe2] = 0;
                      puVar32[0xe3] = 0;
                      puVar32[0xe4] = 0;
                      puVar32[0xe5] = 0;
                      puVar32[0xe6] = 0;
                      puVar32[0xe7] = 0;
                      puVar32[0xe8] = 0;
                      puVar32[0xe9] = 0;
                      puVar32[0xea] = 0;
                      puVar32[0xeb] = 0;
                      puVar32[0x104] = 0;
                      puVar32[0x105] = 0;
                      puVar32[0x106] = 0;
                      puVar32[0x107] = 0;
                      FUN_140328f70(puVar32,apuStack_6c8);
                      param_3[1] = param_3[1] + 0x210;
                    }
                    FUN_140436340(plVar22,uStack_4ec);
                    lVar18 = **(longlong **)(unaff_GS_OFFSET + 0x58);
                    piVar1 = (int *)(lVar18 + 0x3b4);
                    if ((*piVar1 < _DAT_144c9e240) &&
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
code_r0x000140301bfe:
                      if ((*(int *)(lVar18 + 0x3b4) < _DAT_144c9e240) &&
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
                        if ((*(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4) <
                             _DAT_144c9e240) &&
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
                        lVar18 = strrchr(&UNK_14367b500,0x5c);
                        piVar1 = _DAT_144c9e270;
                        if (lVar18 == 0) {
                          puVar34 = &UNK_14367b500;
                        }
                        else {
                          puVar34 = (undefined *)(lVar18 + 1);
                        }
                        uVar29 = 0xffffffffffffffff;
                        do {
                          uVar29 = uVar29 + 1;
                          piVar7 = _DAT_144c9e268;
                        } while (puVar34[uVar29] != '\0');
                        for (; piVar7 != piVar1; piVar7 = piVar7 + 0x14) {
                          uVar4 = *(ulonglong *)(piVar7 + 2);
                          if (uVar4 <= uVar29) {
                            uVar25 = uVar29;
                            if (uVar4 < uVar29) {
                              uVar25 = uVar4;
                            }
                            iVar17 = func_0x000142d7058d(puVar34,piVar7 + 4,uVar25);
                            if (iVar17 == 0) {
                              iVar17 = *piVar7;
                              goto code_r0x000140301d67;
                            }
                          }
                        }
                        iVar17 = _DAT_144c9e258;
code_r0x000140301d67:
                        if (0 < iVar17) goto code_r0x000140301d7d;
                      }
                    }
                    else {
                      if ((*piVar1 < _DAT_144c9e240) &&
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
                      if (DAT_144c9e260 != '\0') goto code_r0x000140301bfe;
code_r0x000140301d7d:
                      if ((*(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4) <
                           _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1))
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
                      puVar19 = (undefined8 *)FUN_14032c950(&pppppuStack_6e8,puVar24 + 1);
                      if (0xf < (ulonglong)puVar19[3]) {
                        puVar19 = (undefined8 *)*puVar19;
                      }
                      FUN_1402bcc00(&DAT_144c9e248,&UNK_14367cbc0,puVar19);
                      FUN_1402a9ba0(&pppppuStack_6e8);
                    }
                    lVar18 = lStack_770;
                    param_3 = plStack_728;
                    plVar22 = plStack_768;
                  }
                }
                lVar30 = 0;
                puVar24 = puVar24 + 0x7b;
                FUN_1402bf030(apuStack_6c8);
                if (puStack_4c0 != (undefined8 *)0x0) {
                  (**(code **)*puStack_4c0)(puStack_4c0,1);
                }
                if (lStack_508 != 0) {
                  if ((0xfff < (ulonglong)(lStack_4f8 - lStack_508)) &&
                     (0x1f < (lStack_508 - *(longlong *)(lStack_508 + -8)) - 8U)) {
                    puStack_7a8 = (undefined8 *)0x0;
                    iVar17 = 0;
                    _invoke_watson(0,0,0,0);
                    goto code_r0x00014030213f;
                  }
                  func_0x000142d6dc84();
                  lStack_508 = 0;
                  uStack_500 = 0;
                  lStack_4f8 = 0;
                }
                FUN_1402a9880(apuStack_6c8 + 1);
              } while (puVar24 != *(undefined8 **)(lVar28 + 0x58));
            }
            lVar28 = lVar28 + 0x78;
            lVar30 = *(longlong *)(lVar18 + 0x438);
          } while (lVar28 != lVar30);
        }
        lVar28 = *(longlong *)(lVar18 + 0x430);
        if (lVar28 != lVar30) {
          do {
            puVar24 = *(undefined8 **)(lVar28 + 0x50);
            if (puVar24 != *(undefined8 **)(lVar28 + 0x58)) {
              param_2 = puVar24 + 0x33;
              do {
                FUN_1402aac00(auStack_430);
                lStack_278 = 0;
                uStack_270 = 0;
                lStack_268 = 0;
                puStack_230 = (undefined8 *)0x0;
                FUN_1402bf030(auStack_438);
                cVar14 = FUN_140433f10(plVar22,*puVar24,auStack_438);
                if (*(int *)((longlong)param_2 + -4) != -1) {
                  puStack_7a8 = param_2;
                  cVar16 = FUN_1404340b0(lVar18 + 0x1a0,plVar22,*(int *)((longlong)param_2 + -4),
                                         *puVar24);
                  if (cVar16 == '\0') goto code_r0x000140302302;
                  uVar35 = extraout_XMM0_Da;
                  if (cVar14 != '\0') {
                    uVar35 = FUN_140436340(plVar22,uStack_25c);
                  }
                  puStack_7a8 = puVar24;
                  FUN_140436450(uVar35,puStack_758,plVar22,*(undefined4 *)((longlong)param_2 + -4));
                  lVar18 = **(longlong **)(unaff_GS_OFFSET + 0x58);
                  piVar1 = (int *)(lVar18 + 0x3b4);
                  if ((*piVar1 < _DAT_144c9e240) &&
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
code_r0x0001403020b1:
                    lVar30 = 0x3b4;
                    iVar17 = _DAT_144c9e240;
                    if (*(int *)(lVar18 + 0x3b4) < _DAT_144c9e240) {
                      FUN_142d6e150(&DAT_144c9e240);
                      iVar17 = _DAT_144c9e240;
                      if (_DAT_144c9e240 == -1) {
                        _DAT_144c9e248 = 0;
                        uRam0000000144c9e250 = 0;
                        _DAT_144c9e258 = 0;
                        DAT_144c9e260 = '\0';
                        _DAT_144c9e268 = (int *)0x0;
                        _DAT_144c9e270 = (int *)0x0;
                        _DAT_144c9e278 = 0;
                        FUN_142d6ded4(FUN_14303f580);
                        FUN_142d6e0e4(&DAT_144c9e240);
                        iVar17 = _DAT_144c9e240;
                      }
                    }
code_r0x00014030213f:
                    if (DAT_144c9e260 != '\0') {
                      if ((*(int *)(lVar30 + **(longlong **)(unaff_GS_OFFSET + 0x58)) < iVar17) &&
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
                      lVar18 = strrchr(&UNK_14367b500,0x5c);
                      piVar1 = _DAT_144c9e270;
                      if (lVar18 == 0) {
                        puVar34 = &UNK_14367b500;
                      }
                      else {
                        puVar34 = (undefined *)(lVar18 + 1);
                      }
                      uVar29 = 0xffffffffffffffff;
                      do {
                        uVar29 = uVar29 + 1;
                        piVar7 = _DAT_144c9e268;
                      } while (puVar34[uVar29] != '\0');
                      for (; piVar7 != piVar1; piVar7 = piVar7 + 0x14) {
                        uVar4 = *(ulonglong *)(piVar7 + 2);
                        if (uVar4 <= uVar29) {
                          uVar25 = uVar29;
                          if (uVar4 < uVar29) {
                            uVar25 = uVar4;
                          }
                          iVar17 = func_0x000142d7058d(puVar34,piVar7 + 4,uVar25);
                          if (iVar17 == 0) {
                            iVar17 = *piVar7;
                            goto code_r0x000140302237;
                          }
                        }
                      }
                      iVar17 = _DAT_144c9e258;
code_r0x000140302237:
                      if (4 < iVar17) goto code_r0x00014030224d;
                    }
                  }
                  else {
                    if ((*piVar1 < _DAT_144c9e240) &&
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
                    if (DAT_144c9e260 != '\0') goto code_r0x0001403020b1;
code_r0x00014030224d:
                    if ((*(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4) < _DAT_144c9e240)
                       && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
                    puVar19 = (undefined8 *)FUN_14032c950(&pppppuStack_6e8,param_2 + -0x32);
                    if (0xf < (ulonglong)puVar19[3]) {
                      puVar19 = (undefined8 *)*puVar19;
                    }
                    FUN_1402abc80(&DAT_144c9e248,&UNK_14367cbf0,puVar19);
                    FUN_1402a9ba0(&pppppuStack_6e8);
                  }
                  goto code_r0x000140302690;
                }
code_r0x000140302302:
                if (cVar14 == '\0') {
                  uVar33 = FUN_140434150(lVar18 + 0x1a0,plVar22,*puVar24,param_2);
                  if (uVar33 != 0xffffffff) {
                    puStack_7a8 = param_2;
                    uVar35 = (**(code **)(**(longlong **)(lVar18 + 0x1b8) + 8))
                                       (*(longlong **)(lVar18 + 0x1b8),*puVar24,0,
                                        (ulonglong)uVar33 * 0x210 + *plVar22);
                    puStack_7a8 = puVar24;
                    FUN_140436450(uVar35,puStack_758,plVar22,uVar33);
                    lVar18 = **(longlong **)(unaff_GS_OFFSET + 0x58);
                    piVar1 = (int *)(lVar18 + 0x3b4);
                    if ((*piVar1 < _DAT_144c9e240) &&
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
code_r0x00014030246a:
                      if ((*(int *)(lVar18 + 0x3b4) < _DAT_144c9e240) &&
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
                        if ((*(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4) <
                             _DAT_144c9e240) &&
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
                        lVar18 = strrchr(&UNK_14367b500,0x5c);
                        piVar1 = _DAT_144c9e270;
                        if (lVar18 == 0) {
                          puVar34 = &UNK_14367b500;
                        }
                        else {
                          puVar34 = (undefined *)(lVar18 + 1);
                        }
                        uVar29 = 0xffffffffffffffff;
                        do {
                          uVar29 = uVar29 + 1;
                          piVar7 = _DAT_144c9e268;
                        } while (puVar34[uVar29] != '\0');
                        for (; piVar7 != piVar1; piVar7 = piVar7 + 0x14) {
                          uVar4 = *(ulonglong *)(piVar7 + 2);
                          if (uVar4 <= uVar29) {
                            uVar25 = uVar29;
                            if (uVar4 < uVar29) {
                              uVar25 = uVar4;
                            }
                            iVar17 = func_0x000142d7058d(puVar34,piVar7 + 4,uVar25);
                            if (iVar17 == 0) {
                              iVar17 = *piVar7;
                              goto code_r0x0001403025d7;
                            }
                          }
                        }
                        iVar17 = _DAT_144c9e258;
code_r0x0001403025d7:
                        if (4 < iVar17) goto code_r0x0001403025ed;
                      }
                    }
                    else {
                      if ((*piVar1 < _DAT_144c9e240) &&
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
                      if (DAT_144c9e260 != '\0') goto code_r0x00014030246a;
code_r0x0001403025ed:
                      if ((*(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4) <
                           _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1))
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
                      puVar19 = (undefined8 *)FUN_14032c950(&pppppuStack_6e8,param_2 + -0x32);
                      if (0xf < (ulonglong)puVar19[3]) {
                        puVar19 = (undefined8 *)*puVar19;
                      }
                      FUN_1402abc80(&DAT_144c9e248,&UNK_14367cc18,puVar19);
                      FUN_1402a9ba0(&pppppuStack_6e8);
                    }
code_r0x000140302690:
                    lVar18 = lStack_770;
                    plVar22 = plStack_768;
                  }
                }
                puVar24 = puVar24 + 0x7b;
                param_2 = param_2 + 0x7b;
                FUN_1402bf030(auStack_438);
                if (puStack_230 != (undefined8 *)0x0) {
                  (**(code **)*puStack_230)(puStack_230,1);
                }
                FUN_1402a9930(&lStack_278);
                FUN_1402a9880(auStack_430);
              } while (puVar24 != *(undefined8 **)(lVar28 + 0x58));
            }
            lVar28 = lVar28 + 0x78;
          } while (lVar28 != *(longlong *)(lVar18 + 0x438));
          param_2 = puStack_758;
        }
        FUN_14032f120(auStack_4b8);
        plVar13 = plStack_730;
        (**(code **)(*plStack_730 + 0x40))(plStack_730,param_2,puStack_750,auStack_4b8);
        if (puStack_468 != puStack_460) {
          FUN_1402aac00(auStack_430);
          lStack_278 = 0;
          uStack_270 = 0;
          lStack_268 = 0;
          puStack_230 = (undefined8 *)0x0;
          FUN_1402bf030(auStack_438);
          cVar14 = FUN_140433f10(plVar22,*puStack_468,auStack_438);
          if (cVar14 == '\0') {
            pppppuStack_710 = (undefined8 *****)0x0;
            uStack_708 = 0;
            uStack_700 = 0;
            cVar14 = FUN_140435e30(plVar22,2,&pppppuStack_710);
            if (cVar14 == '\0') {
code_r0x0001403027fe:
              lStack_748 = 0;
              lStack_740 = 0;
              lStack_738 = 0;
              FUN_140435e30(plVar22,0,&lStack_748);
              lVar30 = lStack_740;
              iVar17 = *(int *)(lStack_748 + 0x1dc);
              for (lVar28 = lStack_748; lVar28 != lVar30; lVar28 = lVar28 + 0x210) {
                FUN_1402a99d0(lVar28);
              }
              FUN_1402bff00(&lStack_748,lStack_748,(lStack_738 - lStack_748) / 0x210);
              lStack_748 = 0;
              lStack_740 = 0;
              lStack_738 = 0;
            }
            else {
              iVar17 = *(int *)((longlong)pppppuStack_710 + 0x1dc);
              uStack_788 = 0;
              uStack_790 = 0;
              uStack_798 = 0xffffffffffffffff;
              uStack_7a0 = 0xffffffffffffffff;
              puStack_7a8 = (undefined8 *)CONCAT44(puStack_7a8._4_4_,0xffffffff);
              (**(code **)(*plVar13 + 0xd0))(plVar13,param_2,iVar17,0);
              if (iVar17 == -1) goto code_r0x0001403027fe;
            }
            FUN_140436340(plVar22,iVar17);
            puStack_7a8 = puStack_468 + 0x33;
            uVar35 = (**(code **)(**(longlong **)(lVar18 + 0x1b8) + 8))
                               (*(longlong **)(lVar18 + 0x1b8),*puStack_468,0,
                                (longlong)iVar17 * 0x210 + *plVar22);
            puStack_7a8 = puStack_468;
            FUN_140436450(uVar35,param_2,plVar22,iVar17);
            FUN_1402bff60(&pppppuStack_710);
          }
          FUN_1402bf030(auStack_438);
          if (puStack_230 != (undefined8 *)0x0) {
            (**(code **)*puStack_230)(puStack_230,1);
          }
          FUN_1402a9930(&lStack_278);
          FUN_1402a9880(auStack_430);
        }
        uVar4 = _UNK_1436a0078;
        uVar29 = _DAT_1436a0070;
        lVar28 = *(longlong *)(lVar18 + 0x430);
        if (lVar28 != *(longlong *)(lVar18 + 0x438)) {
          do {
            puVar24 = *(undefined8 **)(lVar28 + 0x50);
            if (puVar24 != *(undefined8 **)(lVar28 + 0x58)) {
              puVar32 = (ushort *)(puVar24 + 1);
              puStack_750 = puVar32;
              do {
                FUN_1402aac00(auStack_430);
                lStack_278 = 0;
                uStack_270 = 0;
                lStack_268 = 0;
                puStack_230 = (undefined8 *)0x0;
                FUN_1402bf030(auStack_438);
                cVar14 = FUN_140433f10(plVar22,*puVar24,auStack_438);
                if (cVar14 == '\0') {
                  lVar18 = **(longlong **)(unaff_GS_OFFSET + 0x58);
                  piVar1 = (int *)(lVar18 + 0x3b4);
                  if ((*piVar1 < _DAT_144c9e240) &&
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
                  if (_DAT_144c9e258 < 4) {
code_r0x000140302ab7:
                    if ((*(int *)(lVar18 + 0x3b4) < _DAT_144c9e240) &&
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
                      if ((*(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4) <
                           _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1))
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
                      lVar18 = strrchr(&UNK_14367b500,0x5c);
                      piVar1 = _DAT_144c9e270;
                      if (lVar18 == 0) {
                        puVar34 = &UNK_14367b500;
                      }
                      else {
                        puVar34 = (undefined *)(lVar18 + 1);
                      }
                      uVar25 = 0xffffffffffffffff;
                      do {
                        uVar25 = uVar25 + 1;
                        piVar7 = _DAT_144c9e268;
                      } while (puVar34[uVar25] != '\0');
                      for (; piVar7 != piVar1; piVar7 = piVar7 + 0x14) {
                        uVar5 = *(ulonglong *)(piVar7 + 2);
                        if (uVar5 <= uVar25) {
                          uVar26 = uVar25;
                          if (uVar5 < uVar25) {
                            uVar26 = uVar5;
                          }
                          iVar17 = func_0x000142d7058d(puVar34,piVar7 + 4,uVar26);
                          if (iVar17 == 0) {
                            iVar17 = *piVar7;
                            goto code_r0x000140302c27;
                          }
                        }
                      }
                      iVar17 = _DAT_144c9e258;
code_r0x000140302c27:
                      if (3 < iVar17) goto code_r0x000140302c3d;
                    }
                  }
                  else {
                    if ((*piVar1 < _DAT_144c9e240) &&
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
                    if (DAT_144c9e260 != '\0') goto code_r0x000140302ab7;
code_r0x000140302c3d:
                    if ((*(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4) < _DAT_144c9e240)
                       && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
                    uStack_708 = 0;
                    uStack_700 = 0;
                    uStack_6f8 = 0xf;
                    pppppuStack_710 = (undefined8 *****)0x0;
                    uVar33 = uStack_778 | 8;
                    uStack_778 = uVar33;
                    uStack_774 = uVar33;
                    FUN_1402be140(&pppppuStack_710,*(undefined8 *)(puVar32 + 8));
                    if (*(ulonglong *)(puVar32 + 0xc) < 8) {
                      puStack_760 = puVar32;
                    }
                    else {
                      puStack_760 = *(ushort **)puVar32;
                    }
                    puStack_720 = puStack_760 + *(longlong *)(puVar32 + 8);
                    if (puStack_760 != puStack_720) {
                      do {
                        uVar5 = uStack_6f8;
                        uVar25 = uStack_700;
                        if (*puStack_760 < 0x100) {
                          uVar31 = (undefined1)*puStack_760;
                          if (uStack_700 < uStack_6f8) {
                            pppppuVar20 = &pppppuStack_710;
                            if (0xf < uStack_6f8) {
                              pppppuVar20 = pppppuStack_710;
                            }
                            puVar2 = (undefined1 *)((longlong)pppppuVar20 + uStack_700);
                            uStack_700 = uStack_700 + 1;
                            *puVar2 = uVar31;
                            *(undefined1 *)((longlong)pppppuVar20 + uVar25 + 1) = 0;
                            uVar33 = uStack_778;
                          }
                          else {
                            if (uStack_700 == 0x7fffffffffffffff) goto code_r0x00014030348a;
                            uStack_718 = uStack_700 + 1;
                            uVar26 = uStack_718 | 0xf;
                            if (uVar26 < 0x8000000000000000) {
                              if (0x7fffffffffffffff - (uStack_6f8 >> 1) < uStack_6f8) {
                                uVar26 = 0x7fffffffffffffff;
                              }
                              else {
                                uVar3 = uStack_6f8 + (uStack_6f8 >> 1);
                                if (uVar26 < uVar3) {
                                  uVar26 = uVar3;
                                }
                              }
                            }
                            else {
                              uVar26 = 0x7fffffffffffffff;
                            }
                            pppppuVar21 = (undefined8 *****)FUN_1402aa7d0(uVar26 + 1);
                            pppppuVar20 = pppppuStack_710;
                            uStack_700 = uStack_718;
                            uStack_6f8 = uVar26;
                            if (uVar5 < 0x10) {
                              func_0x000142d70581(pppppuVar21,&pppppuStack_710);
                              *(undefined1 *)((longlong)pppppuVar21 + uVar25) = uVar31;
                              *(undefined1 *)((longlong)pppppuVar21 + uVar25 + 1) = 0;
                              uVar33 = uStack_778;
                              pppppuStack_710 = pppppuVar21;
                            }
                            else {
                              func_0x000142d70581(pppppuVar21,pppppuStack_710);
                              *(undefined1 *)((longlong)pppppuVar21 + uVar25) = uVar31;
                              *(undefined1 *)((longlong)pppppuVar21 + uVar25 + 1) = 0;
                              pppppuVar27 = pppppuVar20;
                              if ((0xfff < uVar5 + 1) &&
                                 (pppppuVar27 = (undefined8 *****)pppppuVar20[-1],
                                 0x1f < (ulonglong)
                                        ((longlong)pppppuVar20 + (-8 - (longlong)pppppuVar27)))) {
                                puStack_7a8 = (undefined8 *)0x0;
                                _invoke_watson(0,0,0,0);
                                goto code_r0x00014030343c;
                              }
                              func_0x000142d6dc84(pppppuVar27);
                              uVar33 = uStack_778;
                              pppppuStack_710 = pppppuVar21;
                            }
                          }
                        }
                        else {
                          apuStack_6c8[0] = &UNK_143677c04;
                          __0__basic_ios_DU__char_traits_D_std___std__IEAA_XZ(auStack_640);
                          uStack_774 = uVar33 | 0x10;
                          __0__basic_ostream_DU__char_traits_D_std___std__QEAA_PEAV__basic_streambuf_DU__char_traits_D_std___1__N_Z
                                    (apuStack_6c8,apuStack_6c8 + 1,0,0);
                          *(undefined **)
                           ((longlong)apuStack_6c8 + (longlong)*(int *)(apuStack_6c8[0] + 4)) =
                               &UNK_1431c8e20;
                          *(int *)((longlong)apuStack_6c8 +
                                  (longlong)*(int *)(apuStack_6c8[0] + 4) + -4) =
                               *(int *)(apuStack_6c8[0] + 4) + -0x88;
                          __0__basic_streambuf_DU__char_traits_D_std___std__IEAA_XZ
                                    (apuStack_6c8 + 1);
                          apuStack_6c8[1] = &UNK_1431c8da0;
                          uStack_658 = 0;
                          uStack_650 = 4;
                          plVar22 = (longlong *)
                                    __6__basic_ostream_DU__char_traits_D_std___std__QEAAAEAV01_P6AAEAVios_base_1_AEAV21__Z_Z
                                              (apuStack_6c8,&UNK_14032c930);
                          puVar19 = (undefined8 *)_setw_std__YA_AU___Smanip__J_1__J_Z(&lStack_748,4)
                          ;
                          (*(code *)*puVar19)((longlong)*(int *)(*plVar22 + 4) + (longlong)plVar22,
                                              puVar19[1]);
                          *(undefined1 *)
                           ((longlong)*(int *)(*plVar22 + 4) + 0x58 + (longlong)plVar22) = 0x30;
                          __6__basic_ostream_DU__char_traits_D_std___std__QEAAAEAV01_G_Z
                                    (plVar22,*puStack_760);
                          FUN_1402bde70(&pppppuStack_710,&UNK_14367d614,2);
                          FUN_1402bd0c0(apuStack_6c8 + 1,&pppppuStack_6e8);
                          uVar33 = uVar33 | 0x30;
                          pppppuVar20 = &pppppuStack_6e8;
                          if (0xf < uStack_6d0) {
                            pppppuVar20 = pppppuStack_6e8;
                          }
                          uStack_778 = uVar33;
                          uStack_774 = uVar33;
                          FUN_1402bde70(&pppppuStack_710,pppppuVar20);
                          if (0xf < uStack_6d0) {
                            if ((0xfff < uStack_6d0 + 1) &&
                               (0x1f < (ulonglong)
                                       ((longlong)pppppuStack_6e8 +
                                       (-8 - (longlong)pppppuStack_6e8[-1])))) {
code_r0x00014030343c:
                              puStack_7a8 = (undefined8 *)0x0;
                              _invoke_watson(0,0,0,0);
                              goto code_r0x000140303456;
                            }
                            func_0x000142d6dc84();
                          }
                          uStack_6d8 = uVar29;
                          uStack_6d0 = uVar4;
                          pppppuStack_6e8 =
                               (undefined8 *****)((ulonglong)pppppuStack_6e8 & 0xffffffffffffff00);
                          *(undefined **)
                           ((longlong)apuStack_6c8 + (longlong)*(int *)(apuStack_6c8[0] + 4)) =
                               &UNK_1431c8e20;
                          *(int *)((longlong)apuStack_6c8 +
                                  (longlong)*(int *)(apuStack_6c8[0] + 4) + -4) =
                               *(int *)(apuStack_6c8[0] + 4) + -0x88;
                          apuStack_6c8[1] = &UNK_1431c8da0;
                          FUN_1402bdb20(apuStack_6c8 + 1);
                          __1__basic_streambuf_DU__char_traits_D_std___std__UEAA_XZ
                                    (apuStack_6c8 + 1);
                          __1__basic_ostream_DU__char_traits_D_std___std__UEAA_XZ(auStack_6b8);
                          __1__basic_ios_DU__char_traits_D_std___std__UEAA_XZ(auStack_640);
                        }
                        puStack_760 = puStack_760 + 1;
                      } while (puStack_760 != puStack_720);
                      puVar32 = puStack_750;
                    }
                    pppppuVar20 = &pppppuStack_710;
                    if (0xf < uStack_6f8) {
                      pppppuVar20 = pppppuStack_710;
                    }
                    FUN_1402bcb30(&DAT_144c9e248,&UNK_14367cc40,pppppuVar20);
                    uStack_778 = uVar33 & 0xfffffff7;
                    if (0xf < uStack_6f8) {
                      if ((0xfff < uStack_6f8 + 1) &&
                         (0x1f < (ulonglong)
                                 ((longlong)pppppuStack_710 + (-8 - (longlong)pppppuStack_710[-1])))
                         ) {
code_r0x000140303456:
                        puStack_7a8 = (undefined8 *)0x0;
                        _invoke_watson(0,0,0,0);
                        goto code_r0x000140303470;
                      }
                      func_0x000142d6dc84();
                    }
                    uStack_700 = 0;
                    uStack_6f8 = 0xf;
                    pppppuStack_710 =
                         (undefined8 *****)((ulonglong)pppppuStack_710 & 0xffffffffffffff00);
                  }
                  pppppuStack_6e8 = (undefined8 *****)0x0;
                  uStack_6e0 = 0;
                  pppppuStack_6e8 = (undefined8 *****)FUN_1402aa7d0(0x40);
                  ppppuVar8 = _UNK_14367cc78;
                  uStack_6d8 = 0x3a;
                  uStack_6d0 = 0x3f;
                  *pppppuStack_6e8 = _UNK_14367cc70;
                  pppppuStack_6e8[1] = ppppuVar8;
                  uVar10 = _UNK_14367cc8c;
                  uVar9 = _UNK_14367cc88;
                  uVar35 = _UNK_14367cc84;
                  *(undefined4 *)(pppppuStack_6e8 + 2) = _UNK_14367cc80;
                  *(undefined4 *)((longlong)pppppuStack_6e8 + 0x14) = uVar35;
                  *(undefined4 *)(pppppuStack_6e8 + 3) = uVar9;
                  *(undefined4 *)((longlong)pppppuStack_6e8 + 0x1c) = uVar10;
                  ppppuVar8 = _UNK_14367cc98;
                  pppppuStack_6e8[4] = _UNK_14367cc90;
                  pppppuStack_6e8[5] = ppppuVar8;
                  pppppuStack_6e8[6] = _UNK_14367cca0;
                  *(undefined2 *)(pppppuStack_6e8 + 7) = _UNK_14367cca8;
                  *(undefined1 *)((longlong)pppppuStack_6e8 + 0x3a) = 0;
                  uStack_700 = 0;
                  uStack_6f8 = uVar29;
                  uStack_6f0 = uVar4;
                  uStack_708 = 0;
                  pppppuStack_710 = (undefined8 *****)CONCAT44(pppppuStack_710._4_4_,0x6d);
                  FUN_1402aa2b0(&uStack_708,pppppuStack_6e8,0x3a);
                  lVar18 = lStack_770;
                  FUN_1402cf3a0(lStack_770,(char)puVar32[0xbc],&pppppuStack_710);
                  if (0xf < uStack_6f0) {
                    FUN_1402a9b40(&uStack_708,uStack_708,uStack_6f0);
                  }
                  uStack_6f8 = uVar29;
                  uStack_6f0 = uVar4;
                  uStack_708 = uStack_708 & 0xffffffffffffff00;
                  FUN_1402a9ba0(&pppppuStack_6e8);
                  plVar22 = plStack_768;
                }
                puVar32[0xc6] = 0xffff;
                puVar32[199] = 0xffff;
                puVar24 = puVar24 + 0x7b;
                puVar32 = puVar32 + 0x1ec;
                puStack_750 = puVar32;
                FUN_1402bf030(auStack_438);
                if (puStack_230 != (undefined8 *)0x0) {
                  (**(code **)*puStack_230)(puStack_230,1);
                }
                if (lStack_278 != 0) {
                  if ((0xfff < (ulonglong)(lStack_268 - lStack_278)) &&
                     (0x1f < (lStack_278 - *(longlong *)(lStack_278 + -8)) - 8U)) {
code_r0x000140303470:
                    puStack_7a8 = (undefined8 *)0x0;
                    _invoke_watson(0,0,0,0);
code_r0x00014030348a:
                    FUN_1402aa4e0();
                    pcVar6 = (code *)swi(3);
                    (*pcVar6)();
                    return;
                  }
                  func_0x000142d6dc84();
                  lStack_278 = 0;
                  uStack_270 = 0;
                  lStack_268 = 0;
                }
                FUN_1402a9880(auStack_430);
              } while (puVar24 != *(undefined8 **)(lVar28 + 0x58));
            }
            lVar28 = lVar28 + 0x78;
          } while (lVar28 != *(longlong *)(lVar18 + 0x438));
          param_2 = puStack_758;
        }
        uVar12 = _UNK_1436a0708;
        uVar11 = _UNK_1436a0700;
        uVar29 = 0;
        lVar18 = *plVar22;
        if ((plVar22[1] - lVar18) / 0x210 != 0) {
          lVar28 = 0;
          do {
            if (*(longlong *)(lVar28 + 8 + lVar18) != -1) {
              FUN_1402aac00(auStack_438);
              lStack_288 = 0;
              lStack_280 = 0;
              lStack_278 = 0;
              uStack_2a0 = 0xffffffff;
              uStack_298 = uVar11;
              uStack_290 = uVar12;
              FUN_1402c0530(&uStack_270);
              FUN_1402a9090(auStack_438);
              iVar17 = (**(code **)(*plStack_730 + 0x28))
                                 (plStack_730,param_2,*(undefined8 *)(*plVar22 + 8 + lVar28),
                                  auStack_438);
              if (iVar17 != 0) {
                FUN_140436340(plVar22,uVar29 & 0xffffffff);
              }
              FUN_1402a9090(auStack_438);
              FUN_1402a99d0(&uStack_270);
              uStack_2a0 = 0xffffffff;
              uStack_298 = uVar11;
              uStack_290 = uVar12;
              if (lStack_288 != lStack_280) {
                lStack_280 = lStack_288;
              }
              FUN_1402a9930(&lStack_288);
              FUN_1402a9880(auStack_438);
            }
            uVar29 = uVar29 + 1;
            lVar28 = lVar28 + 0x210;
            lVar18 = *plVar22;
          } while (uVar29 < (ulonglong)((plVar22[1] - lVar18) / 0x210));
        }
        plVar22 = plStack_728;
        if (*plStack_728 != plStack_728[1]) {
          FUN_1402a9a10(*plStack_728,plStack_728[1],plStack_728);
          plVar22[1] = *plVar22;
        }
        FUN_1402a9210(&puStack_468);
        FUN_1402a9ba0(auStack_490);
        FUN_1402a9650(auStack_4b0);
      }
      goto code_r0x0001403033f0;
    }
    plVar22 = plVar22 + 2;
  } while( true );
}




