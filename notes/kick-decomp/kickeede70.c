// 0x1402eed70  FUN_1402eed70  pdata 0x1402eed70..0x1402f0163

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1402eed70(int **param_1,int *param_2,int param_3,longlong param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  int *piVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  longlong *plVar9;
  undefined8 *******pppppppuVar10;
  int **ppiVar11;
  int **ppiVar12;
  int *piVar13;
  undefined8 *puVar14;
  int *piVar15;
  longlong lVar16;
  longlong lVar17;
  undefined *puVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  ulonglong uVar22;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_398 [32];
  longlong lStack_378;
  int *piStack_368;
  int iStack_360;
  int **ppiStack_358;
  int **ppiStack_350;
  longlong lStack_348;
  longlong lStack_340;
  undefined1 auStack_338 [304];
  int iStack_208;
  longlong lStack_e0;
  longlong lStack_d8;
  longlong lStack_d0;
  undefined8 *******pppppppuStack_c8;
  undefined8 uStack_c0;
  longlong lStack_b8;
  ulonglong uStack_b0;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 uStack_90;
  longlong lStack_88;
  longlong lStack_80;
  longlong lStack_78;
  undefined8 uStack_70;
  undefined1 uStack_68;
  ulonglong uStack_58;
  
  uStack_58 = _DAT_144116140 ^ (ulonglong)auStack_398;
  plVar9 = (longlong *)_DAT_144c9e5f0[0x314];
  lVar16 = plVar9[8];
  iStack_360 = param_3;
  ppiStack_358 = param_1;
  lStack_348 = param_4;
  if (lVar16 != plVar9[9]) {
    do {
      if (*(int **)(lVar16 + 0x300) == param_2) {
        (**(code **)(*plVar9 + 0x10))
                  (plVar9,*(int **)(lVar16 + 0x300),*(undefined8 *)(lVar16 + 0x180));
      }
      lVar16 = lVar16 + 0x330;
    } while (lVar16 != plVar9[9]);
  }
  lVar16 = 0;
  piVar21 = (int *)0xffffffffffffffff;
  if (param_3 < 1000) {
    FUN_1402bfab0(auStack_338);
    lStack_e0 = 0;
    lStack_d8 = 0;
    lStack_d0 = 0;
    uStack_c0 = 0;
    lStack_b8 = 0;
    uStack_b0 = 7;
    pppppppuStack_c8 = (undefined8 *******)0x0;
    lStack_88 = 0;
    lStack_80 = 0;
    lStack_78 = 0;
    FUN_1402a9d10();
    lVar16 = lStack_d8;
    if (lStack_e0 != lStack_d8) {
      lVar17 = lStack_e0 + 0x28;
      do {
        FUN_1402a9210(lVar17 + 0x28);
        FUN_1402a9ba0(lVar17);
        FUN_1402a9650();
        lVar1 = lVar17 + 0x50;
        lVar17 = lVar17 + 0x78;
      } while (lVar1 != lVar16);
      lStack_d8 = lStack_e0;
    }
    lStack_b8 = 0;
    pppppppuVar10 = &pppppppuStack_c8;
    if (7 < uStack_b0) {
      pppppppuVar10 = pppppppuStack_c8;
    }
    *(undefined2 *)pppppppuVar10 = 0;
    lVar16 = lStack_80;
    uStack_a8 = 1;
    uStack_a4 = 0;
    uStack_a0 = 0xffffffffffffffff;
    uStack_98 = 0xffffffffffffffff;
    uStack_90 = 0;
    uStack_68 = 1;
    lVar17 = lStack_88;
    if (lStack_88 != lStack_80) {
      do {
        FUN_1402a8dd0(lVar17);
        FUN_1402a9ba0(lVar17 + 0x1b8);
        FUN_1402a9880(lVar17 + 0x30);
        FUN_1402a9ba0(lVar17);
        lVar17 = lVar17 + 0x1d8;
      } while (lVar17 != lVar16);
      lStack_80 = lStack_88;
    }
    uStack_70 = 0xffffffffffffffff;
    iVar7 = (**(code **)(*param_1 + 4))(param_1,param_2,auStack_338);
    if ((iVar7 == 0) && (iStack_208 == 2)) {
      if ((*(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4) < _DAT_144c9e240) &&
         (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        _DAT_144c9e258 = 0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e268 = (int **)0x0;
        _DAT_144c9e270 = (int **)0x0;
        _DAT_144c9e278 = 0;
        FUN_142d6ded4(FUN_14303f580);
        FUN_142d6e0e4(&DAT_144c9e240);
      }
      if ((_DAT_144c9e258 < 4) || (lVar16 = FUN_1402abe60(), *(char *)(lVar16 + 0x18) != '\0')) {
        lVar16 = FUN_1402abe60();
        if (*(char *)(lVar16 + 0x18) != '\0') {
          uVar8 = FUN_1402abe60();
          cVar6 = FUN_1402abcc0(uVar8,&UNK_14367b500,4);
          if (cVar6 != '\0') goto code_r0x0001402ef03c;
        }
      }
      else {
code_r0x0001402ef03c:
        uVar8 = FUN_1402abe60();
        lStack_378 = param_4;
        FUN_1402bcb30(uVar8,&UNK_14367bdc0,param_2,iStack_360);
      }
      plVar9 = (longlong *)(**(code **)(*_DAT_144c9e5f0 + 0x108))();
      piVar21 = (int *)(**(code **)(*plVar9 + 0x10))(plVar9);
      if ((param_2 == piVar21) && (*(longlong *)(_DAT_144c9e5f0[0x312] + 0x1a8) != 0)) {
        plVar9 = (longlong *)(**(code **)(*_DAT_144c9e5f0 + 0x108))();
        iVar7 = (**(code **)(*plVar9 + 0x120))(plVar9);
        if (iVar7 == 1) {
          FUN_1402aed50(_DAT_144c9e5f0[0x312]);
        }
      }
      FUN_1402a9d10(auStack_338);
      lVar16 = lStack_d8;
      if (lStack_e0 != lStack_d8) {
        lVar17 = lStack_e0 + 0x28;
        do {
          FUN_1402a9210(lVar17 + 0x28);
          FUN_1402a9ba0(lVar17);
          FUN_1402a9650(lVar17 + -0x20);
          lVar1 = lVar17 + 0x50;
          lVar17 = lVar17 + 0x78;
        } while (lVar1 != lVar16);
        lStack_d8 = lStack_e0;
      }
      lStack_b8 = 0;
      pppppppuVar10 = &pppppppuStack_c8;
      if (7 < uStack_b0) {
        pppppppuVar10 = pppppppuStack_c8;
      }
      *(undefined2 *)pppppppuVar10 = 0;
      lVar16 = lStack_80;
      uStack_a8 = 1;
      uStack_a4 = 0;
      uStack_a0 = 0xffffffffffffffff;
      uStack_98 = 0xffffffffffffffff;
      uStack_90 = 0;
      uStack_68 = 1;
      lVar17 = lStack_88;
      if (lStack_88 != lStack_80) {
        do {
          FUN_1402a8dd0(lVar17);
          FUN_1402a9ba0(lVar17 + 0x1b8);
          FUN_1402a9880(lVar17 + 0x30);
          FUN_1402a9ba0(lVar17);
          lVar17 = lVar17 + 0x1d8;
        } while (lVar17 != lVar16);
        lStack_80 = lStack_88;
      }
      lVar17 = lStack_80;
      uStack_70 = 0xffffffffffffffff;
      lVar16 = lStack_88;
      if (lStack_88 != 0) {
        for (; lVar16 != lVar17; lVar16 = lVar16 + 0x1d8) {
          FUN_1402a8dd0(lVar16);
          FUN_1402a9ba0(lVar16 + 0x1b8);
          FUN_1402a9880(lVar16 + 0x30);
          FUN_1402a9ba0(lVar16);
        }
        lVar17 = SUB168(SEXT816(-0x75270d0456c797dd) * SEXT816(lStack_78 - lStack_88),8) +
                 (lStack_78 - lStack_88);
        lVar16 = lStack_88;
        if ((0xfff < (ulonglong)(((lVar17 >> 8) - (lVar17 >> 0x3f)) * 0x1d8)) &&
           (lVar16 = *(longlong *)(lStack_88 + -8), 0x1f < (lStack_88 - lVar16) - 8U)) {
          lStack_378 = 0;
          _invoke_watson(0,0,0,0);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        func_0x000142d6dc84(lVar16);
        lStack_88 = 0;
        lStack_80 = 0;
        lStack_78 = 0;
      }
      if (7 < uStack_b0) {
        FUN_1402a95f0(&pppppppuStack_c8,pppppppuStack_c8);
      }
      lStack_b8 = 0;
      uStack_b0 = 7;
      pppppppuStack_c8 = (undefined8 *******)((ulonglong)pppppppuStack_c8 & 0xffffffffffff0000);
      FUN_1402c02a0(&lStack_e0);
      FUN_1402c0150(auStack_338);
      goto code_r0x0001402f0138;
    }
    FUN_1402a9d10();
    lVar16 = lStack_d8;
    if (lStack_e0 != lStack_d8) {
      lVar17 = lStack_e0 + 0x28;
      do {
        FUN_1402a9210(lVar17 + 0x28);
        FUN_1402a9ba0(lVar17);
        FUN_1402a9650();
        lVar1 = lVar17 + 0x50;
        lVar17 = lVar17 + 0x78;
      } while (lVar1 != lVar16);
      lStack_d8 = lStack_e0;
    }
    lStack_b8 = 0;
    pppppppuVar10 = &pppppppuStack_c8;
    if (7 < uStack_b0) {
      pppppppuVar10 = pppppppuStack_c8;
    }
    *(undefined2 *)pppppppuVar10 = 0;
    lVar16 = lStack_80;
    uStack_a8 = 1;
    uStack_a4 = 0;
    uStack_a0 = 0xffffffffffffffff;
    uStack_98 = 0xffffffffffffffff;
    uStack_90 = 0;
    uStack_68 = 1;
    lVar17 = lStack_88;
    if (lStack_88 != lStack_80) {
      do {
        FUN_1402a8dd0(lVar17);
        FUN_1402a9ba0(lVar17 + 0x1b8);
        FUN_1402a9880(lVar17 + 0x30);
        FUN_1402a9ba0(lVar17);
        lVar17 = lVar17 + 0x1d8;
      } while (lVar17 != lVar16);
      lStack_80 = lStack_88;
    }
    lVar17 = lStack_80;
    uStack_70 = 0xffffffffffffffff;
    lVar16 = lStack_88;
    if (lStack_88 != 0) {
      for (; lVar16 != lVar17; lVar16 = lVar16 + 0x1d8) {
        FUN_1402a8dd0(lVar16);
        FUN_1402a9ba0(lVar16 + 0x1b8);
        FUN_1402a9880(lVar16 + 0x30);
        FUN_1402a9ba0(lVar16);
      }
      lVar17 = SUB168(SEXT816(-0x75270d0456c797dd) * SEXT816(lStack_78 - lStack_88),8) +
               (lStack_78 - lStack_88);
      lVar16 = lStack_88;
      if ((0xfff < (ulonglong)(((lVar17 >> 8) - (lVar17 >> 0x3f)) * 0x1d8)) &&
         (lVar16 = *(longlong *)(lStack_88 + -8), 0x1f < (lStack_88 - lVar16) - 8U))
      goto code_r0x0001402ef5a2;
      func_0x000142d6dc84(lVar16);
      lStack_88 = 0;
      lStack_80 = 0;
      lStack_78 = 0;
    }
    lVar16 = lStack_88;
    if (7 < uStack_b0) {
      if ((0xfff < uStack_b0 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)pppppppuStack_c8 + (-8 - (longlong)pppppppuStack_c8[-1]))))
      goto code_r0x0001402ef5a2;
      func_0x000142d6dc84();
    }
    lVar17 = lStack_d8;
    uStack_b0 = 7;
    pppppppuStack_c8 = (undefined8 *******)CONCAT62(pppppppuStack_c8._2_6_,(short)lVar16);
    lStack_b8 = lVar16;
    if (lStack_e0 != 0) {
      if (lStack_e0 != lStack_d8) {
        lVar16 = lStack_e0 + 0x28;
        do {
          FUN_1402a9210(lVar16 + 0x28);
          FUN_1402a9ba0(lVar16);
          FUN_1402a9650(lVar16 + -0x20);
          lVar1 = lVar16 + 0x50;
          lVar16 = lVar16 + 0x78;
        } while (lVar1 != lVar17);
      }
      lVar17 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lStack_d0 - lStack_e0),8) +
               (lStack_d0 - lStack_e0);
      lVar16 = lStack_e0;
      if ((0xfff < (ulonglong)(((lVar17 >> 6) - (lVar17 >> 0x3f)) * 0x78)) &&
         (lVar16 = *(longlong *)(lStack_e0 + -8), 0x1f < (lStack_e0 - lVar16) - 8U)) {
code_r0x0001402ef5a2:
        lStack_378 = 0;
        _invoke_watson(0,0,0,0);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      func_0x000142d6dc84(lVar16);
      lVar16 = 0;
      lStack_e0 = 0;
      lStack_d8 = 0;
      lStack_d0 = 0;
    }
    FUN_1402c0150(auStack_338);
  }
  for (piVar19 = *(int **)param_1[0x12]; piVar19 != param_1[0x12]; piVar19 = *(int **)piVar19) {
    if (*(int **)(piVar19 + 6) == param_2) {
      if (cRam0000000144116900 != '\0') {
        QueryPerformanceFrequency(0x144c9e2a0);
        cRam0000000144116900 = '\0';
      }
      QueryPerformanceCounter(&lStack_340);
      *(longlong *)(piVar19 + 4) = (lStack_340 * 1000) / lRam0000000144c9e2a0;
      break;
    }
  }
  piVar19 = param_1[0xe];
  if (piVar19 != param_1[0xf]) {
code_r0x0001402ef650:
    piVar20 = *(int **)piVar19;
    if (*(int **)(piVar20 + 0x66) != param_2) goto code_r0x0001402ef660;
    if (piVar20 != (int *)0x0) {
      piStack_368 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
      if ((*piStack_368 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1))
      {
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        _DAT_144c9e258 = 0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e268 = (int **)0x0;
        _DAT_144c9e270 = (int **)0x0;
        _DAT_144c9e278 = lVar16;
        FUN_142d6ded4(FUN_14303f580);
        FUN_142d6e0e4(&DAT_144c9e240);
      }
      if (3 < _DAT_144c9e258) {
        if ((*piStack_368 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)
           ) {
          _DAT_144c9e248 = 0;
          uRam0000000144c9e250 = 0;
          _DAT_144c9e258 = 0;
          DAT_144c9e260 = '\0';
          _DAT_144c9e268 = (int **)0x0;
          _DAT_144c9e270 = (int **)0x0;
          _DAT_144c9e278 = lVar16;
          FUN_142d6ded4(FUN_14303f580);
          FUN_142d6e0e4(&DAT_144c9e240);
        }
        if (DAT_144c9e260 == '\0') goto code_r0x0001402efae5;
      }
      if ((*piStack_368 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1))
      {
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        _DAT_144c9e258 = 0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e268 = (int **)0x0;
        _DAT_144c9e270 = (int **)0x0;
        _DAT_144c9e278 = lVar16;
        FUN_142d6ded4(FUN_14303f580);
        FUN_142d6e0e4(&DAT_144c9e240);
      }
      if (DAT_144c9e260 != '\0') {
        if ((*piStack_368 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)
           ) {
          _DAT_144c9e248 = 0;
          uRam0000000144c9e250 = 0;
          _DAT_144c9e258 = 0;
          DAT_144c9e260 = '\0';
          _DAT_144c9e268 = (int **)0x0;
          _DAT_144c9e270 = (int **)0x0;
          _DAT_144c9e278 = lVar16;
          FUN_142d6ded4(FUN_14303f580);
          FUN_142d6e0e4(&DAT_144c9e240);
        }
        lVar16 = strrchr(&UNK_14367b500,0x5c);
        if (lVar16 == 0) {
          puVar18 = &UNK_14367b500;
        }
        else {
          puVar18 = (undefined *)(lVar16 + 1);
        }
        piVar19 = (int *)0xffffffffffffffff;
        do {
          piVar19 = (int *)((longlong)piVar19 + 1);
        } while (puVar18[(longlong)piVar19] != '\0');
        ppiStack_350 = _DAT_144c9e270;
        ppiVar11 = _DAT_144c9e270;
        ppiVar12 = _DAT_144c9e268;
        if (_DAT_144c9e268 == _DAT_144c9e270) {
code_r0x0001402efacd:
          iVar7 = _DAT_144c9e258;
        }
        else {
          while (piVar19 < ppiVar12[1]) {
code_r0x0001402efac4:
            ppiVar12 = ppiVar12 + 10;
            if (ppiVar12 == ppiVar11) goto code_r0x0001402efacd;
          }
          piVar13 = piVar19;
          if (ppiVar12[1] < piVar19) {
            piVar13 = ppiVar12[1];
          }
          iVar7 = func_0x000142d7058d(puVar18,ppiVar12 + 2,piVar13);
          if (iVar7 != 0) {
            ppiVar11 = ppiStack_350;
            goto code_r0x0001402efac4;
          }
          iVar7 = *(int *)ppiVar12;
        }
        if (3 < iVar7) {
code_r0x0001402efae5:
          if ((*piStack_368 < _DAT_144c9e240) &&
             (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
            _DAT_144c9e248 = 0;
            uRam0000000144c9e250 = 0;
            _DAT_144c9e258 = 0;
            DAT_144c9e260 = '\0';
            _DAT_144c9e268 = (int **)0x0;
            _DAT_144c9e270 = (int **)0x0;
            _DAT_144c9e278 = 0;
            FUN_142d6ded4(FUN_14303f580);
            FUN_142d6e0e4(&DAT_144c9e240);
          }
          lStack_378 = lStack_348;
          FUN_1402bcb30(&DAT_144c9e248,&UNK_14367be18,param_2,iStack_360);
        }
      }
      plVar9 = (longlong *)(**(code **)(*_DAT_144c9e5f0 + 0x108))();
      piVar19 = (int *)(**(code **)(*plVar9 + 0x10))(plVar9);
      if (param_2 == piVar19) {
        FUN_1402bfab0(auStack_338);
        lStack_e0 = 0;
        lStack_d8 = 0;
        lStack_d0 = 0;
        uStack_c0 = 0;
        lStack_b8 = 0;
        uStack_b0 = 7;
        pppppppuStack_c8 = (undefined8 *******)0x0;
        lStack_88 = 0;
        lStack_80 = 0;
        lStack_78 = 0;
        FUN_1402a9d10(auStack_338);
        lVar16 = lStack_d8;
        if (lStack_e0 != lStack_d8) {
          lVar17 = lStack_e0 + 0x28;
          do {
            FUN_1402a9210(lVar17 + 0x28);
            FUN_1402a9ba0(lVar17);
            FUN_1402a9650(lVar17 + -0x20);
            lVar1 = lVar17 + 0x50;
            lVar17 = lVar17 + 0x78;
          } while (lVar1 != lVar16);
          lStack_d8 = lStack_e0;
        }
        lStack_b8 = 0;
        pppppppuVar10 = &pppppppuStack_c8;
        if (7 < uStack_b0) {
          pppppppuVar10 = pppppppuStack_c8;
        }
        *(undefined2 *)pppppppuVar10 = 0;
        lVar16 = lStack_80;
        uStack_a8 = 1;
        uStack_a4 = 0;
        uStack_a0 = 0xffffffffffffffff;
        uStack_98 = 0xffffffffffffffff;
        uStack_90 = 0;
        uStack_68 = 1;
        lVar17 = lStack_88;
        if (lStack_88 != lStack_80) {
          do {
            FUN_1402a8dd0(lVar17);
            FUN_1402a9ba0(lVar17 + 0x1b8);
            FUN_1402a9880(lVar17 + 0x30);
            FUN_1402a9ba0(lVar17);
            lVar17 = lVar17 + 0x1d8;
          } while (lVar17 != lVar16);
          lStack_80 = lStack_88;
        }
        uStack_70 = 0xffffffffffffffff;
        iVar7 = (**(code **)(*ppiStack_358 + 4))(ppiStack_358,param_2,auStack_338);
        if (((iVar7 == 0) && (iStack_208 == 2)) &&
           (*(longlong *)(_DAT_144c9e5f0[0x312] + 0x1a8) != 0)) {
          plVar9 = (longlong *)(**(code **)(*_DAT_144c9e5f0 + 0x108))();
          iVar7 = (**(code **)(*plVar9 + 0x120))(plVar9);
          if (iVar7 == 1) {
            FUN_1402aed50(_DAT_144c9e5f0[0x312]);
          }
        }
        FUN_1402a8b40(auStack_338);
        FUN_1402c03f0(&lStack_88);
        FUN_1402a9650(&pppppppuStack_c8);
        FUN_1402c02a0(&lStack_e0);
        FUN_1402c0150(auStack_338);
      }
      uVar22 = (ulonglong)(uint)piVar20[0x52];
      ppiStack_358 = (int **)piVar20;
      if (piVar20[0x52] != 0) {
        uVar2 = *(ulonglong *)(piVar20 + 0x54);
        uVar8 = *(undefined8 *)(piVar20 + 0x56);
        uVar3 = *(undefined8 *)(piVar20 + 0x58);
        plVar9 = (longlong *)(**(code **)(*_DAT_144c9e5f0 + 0x118))(_DAT_144c9e5f0,uVar2 % uVar22);
        lVar16 = (**(code **)(*plVar9 + 0x30))(plVar9,&UNK_14367f340);
        FUN_1402b4d00(lVar16,&UNK_14367f2e8,uVar22);
        FUN_1402b4ef0(lVar16,&UNK_14367f2f8,uVar2 / uVar22 & 0xffffffff);
        FUN_1402b4ef0(lVar16,&UNK_14367f310,uVar8);
        FUN_1402b4ef0(lVar16,&UNK_14367f328,uVar3);
        if (*(int *)(lVar16 + 0x68) == 0) {
          *(undefined4 *)(lVar16 + 0x68) = 1;
          (**(code **)(*(longlong *)_DAT_144c9e5f0[0x312] + 0x48))();
        }
      }
      ppiVar12 = (int **)FUN_142d6dc48();
      *ppiVar12 = (int *)&UNK_1436668d8;
      ppiVar11 = ppiVar12 + 1;
      *ppiVar11 = (int *)0x0;
      ppiVar12[2] = (int *)0x0;
      ppiStack_358 = ppiVar12 + 3;
      *ppiStack_358 = (int *)0x0;
      ppiVar12[4] = (int *)0xf;
      *(undefined1 *)ppiVar11 = 0;
      ppiStack_350 = ppiVar12;
      if ((int *)0xe < ppiVar12[4]) {
        if ((int *)0xf < ppiVar12[4]) {
          ppiVar11 = (int **)*ppiVar11;
        }
        *ppiStack_358 = (int *)0xf;
        func_0x000142d705ab(ppiVar11,&UNK_14367bcc0,0xf);
        *(undefined1 *)((longlong)ppiVar11 + 0xf) = 0;
code_r0x0001402eff77:
        ppiVar12[5] = (int *)0x0;
        iVar7 = iRam0000000144c9e4c8 + 1;
        *(int *)(ppiVar12 + 6) = iRam0000000144c9e4c8;
        iRam0000000144c9e4c8 = iVar7;
        *(undefined1 *)((longlong)ppiVar12 + 0x34) = 0;
        *ppiVar12 = (int *)&UNK_143667748;
        *(int *)(ppiVar12 + 7) = 0;
        ppiVar12[8] = piVar20;
        puVar14 = (undefined8 *)FUN_1402cfaa0(piVar20);
        ppiVar12[9] = (int *)*puVar14;
        *(int *)(ppiVar12 + 10) = iStack_360;
        ppiVar12[0xb] = (int *)0x0;
        ppiVar12[0xc] = (int *)0x0;
        ppiVar12[0xd] = (int *)0x0;
        ppiVar12[0xe] = (int *)0x0;
        lVar16 = -1;
        do {
          lVar16 = lVar16 + 1;
        } while (*(char *)(lStack_348 + lVar16) != '\0');
        FUN_1402aa3e0(ppiVar12 + 0xb,lStack_348);
        *(int *)(ppiVar12 + 0xf) = -1;
        ppiStack_358 = (int **)0x0;
        ppiStack_350 = &piStack_368;
        piStack_368 = (int *)0x0;
        FUN_14041bcf0(_DAT_144c9e5f0 + 0x20d,ppiVar12,1);
        if (piStack_368 != (int *)0x0) {
          (*(code *)**(undefined8 **)piStack_368)(piStack_368,1);
        }
        goto code_r0x0001402f0138;
      }
      piVar19 = ppiVar12[4];
      param_2 = (int *)0x7fffffffffffffff;
      if (piVar19 <= (int *)(0x7fffffffffffffff - ((ulonglong)piVar19 >> 1))) {
        piVar13 = (int *)(((ulonglong)piVar19 >> 1) + (longlong)piVar19);
        param_2 = (int *)0xf;
        if ((int *)0xf < piVar13) {
          param_2 = piVar13;
        }
      }
      piVar13 = (int *)FUN_1402aa7d0((longlong)param_2 + 1);
      *ppiStack_358 = (int *)0xf;
      ppiVar12[4] = param_2;
      *(undefined8 *)piVar13 = _UNK_14367bcc0;
      piVar13[2] = _UNK_14367bcc8;
      *(undefined2 *)(piVar13 + 3) = _UNK_14367bccc;
      *(undefined1 *)((longlong)piVar13 + 0xe) = UNK_14367bcce;
      *(undefined1 *)((longlong)piVar13 + 0xf) = 0;
      if (piVar19 < (int *)0x10) {
code_r0x0001402eff74:
        *ppiVar11 = piVar13;
        goto code_r0x0001402eff77;
      }
      piVar4 = *ppiVar11;
      piVar15 = piVar4;
      if (((longlong)piVar19 + 1U < 0x1000) ||
         (piVar15 = *(int **)(piVar4 + -2),
         (ulonglong)((longlong)piVar4 + (-8 - (longlong)piVar15)) < 0x20)) {
        func_0x000142d6dc84(piVar15);
        goto code_r0x0001402eff74;
      }
      lStack_378 = 0;
      _invoke_watson(0,0,0,0);
      goto code_r0x0001402f0056;
    }
  }
code_r0x0001402ef66e:
  piVar20 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
  if ((*piVar20 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
    _DAT_144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    _DAT_144c9e258 = 0;
    DAT_144c9e260 = '\0';
    _DAT_144c9e268 = (int **)0x0;
    _DAT_144c9e270 = (int **)0x0;
    _DAT_144c9e278 = lVar16;
    FUN_142d6ded4(FUN_14303f580);
    FUN_142d6e0e4(&DAT_144c9e240);
  }
  if (_DAT_144c9e258 < 4) {
code_r0x0001402ef767:
    if ((*piVar20 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e268 = (int **)0x0;
      _DAT_144c9e270 = (int **)0x0;
      _DAT_144c9e278 = lVar16;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
    }
    if (DAT_144c9e260 == '\0') goto code_r0x0001402f0138;
    if ((*piVar20 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e268 = (int **)0x0;
      _DAT_144c9e270 = (int **)0x0;
      _DAT_144c9e278 = lVar16;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
    }
    lVar16 = strrchr(&UNK_14367b500,0x5c);
    if (lVar16 == 0) {
code_r0x0001402f0056:
      puVar18 = &UNK_14367b500;
    }
    else {
      puVar18 = (undefined *)(lVar16 + 1);
    }
    do {
      ppiVar12 = _DAT_144c9e270;
      piVar21 = (int *)((longlong)piVar21 + 1);
      ppiVar11 = _DAT_144c9e268;
    } while (puVar18[(longlong)piVar21] != '\0');
    for (; ppiVar11 != ppiVar12; ppiVar11 = ppiVar11 + 10) {
      if (ppiVar11[1] <= piVar21) {
        piVar19 = piVar21;
        if (ppiVar11[1] < piVar21) {
          piVar19 = ppiVar11[1];
        }
        iVar7 = func_0x000142d7058d(puVar18,ppiVar11 + 2,piVar19);
        if (iVar7 == 0) {
          iVar7 = *(int *)ppiVar11;
          goto code_r0x0001402f00b9;
        }
      }
    }
    iVar7 = _DAT_144c9e258;
code_r0x0001402f00b9:
    if (iVar7 < 4) goto code_r0x0001402f0138;
  }
  else {
    if ((*piVar20 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e268 = (int **)0x0;
      _DAT_144c9e270 = (int **)0x0;
      _DAT_144c9e278 = lVar16;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
    }
    if (DAT_144c9e260 != '\0') goto code_r0x0001402ef767;
  }
  if ((*piVar20 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
    _DAT_144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    _DAT_144c9e258 = 0;
    DAT_144c9e260 = '\0';
    _DAT_144c9e268 = (int **)0x0;
    _DAT_144c9e270 = (int **)0x0;
    _DAT_144c9e278 = 0;
    FUN_142d6ded4(FUN_14303f580);
    FUN_142d6e0e4(&DAT_144c9e240);
  }
  FUN_1402bcb30(&DAT_144c9e248,&UNK_14367be58,param_2);
code_r0x0001402f0138:
  FUN_142d6e390(uStack_58 ^ (ulonglong)auStack_398);
  return;
code_r0x0001402ef660:
  piVar19 = piVar19 + 4;
  if (piVar19 == param_1[0xf]) goto code_r0x0001402ef66e;
  goto code_r0x0001402ef650;
}




// 0x140539e30  FUN_140539e30  pdata 0x140539e30..0x140539ed5

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140539e30(longlong param_1,undefined4 param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  
  lVar1 = *(longlong *)(param_1 + 8);
  plVar2 = *(longlong **)(_DAT_144c9e5f0 + 0x18a0);
  lVar3 = plVar2[8];
  if (lVar3 != plVar2[9]) {
    do {
      if (*(longlong *)(lVar3 + 0x300) == lVar1) {
        (**(code **)(*plVar2 + 0x10))
                  (plVar2,*(longlong *)(lVar3 + 0x300),*(undefined8 *)(lVar3 + 0x180));
      }
      lVar3 = lVar3 + 0x330;
    } while (lVar3 != plVar2[9]);
  }
  if (*(longlong *)(param_1 + 8) != -1) {
    FUN_1402eed70(*(undefined8 *)(_DAT_144c9e5f0 + 0x1880),*(longlong *)(param_1 + 8),param_2,
                  param_3);
  }
  return;
}




