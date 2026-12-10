// 0x1402ed510  FUN_1402ed510  pdata 0x1402ed510..0x1402ee0ba

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1402ed510(longlong *param_1,longlong param_2,ulonglong param_3,int param_4,longlong param_5
                  )

{
  longlong *plVar1;
  code *pcVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined8 *****pppppuVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  int *piVar14;
  longlong *plVar15;
  ulonglong uVar16;
  longlong lVar17;
  longlong lVar18;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_578 [32];
  undefined8 uStack_558;
  int iStack_548;
  longlong lStack_540;
  ulonglong uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  ulonglong uStack_520;
  ulonglong uStack_518;
  int aiStack_510 [2];
  ulonglong auStack_508 [3];
  ulonglong uStack_4f0;
  ulonglong uStack_4e8;
  undefined1 auStack_4e0 [32];
  undefined8 *****apppppuStack_4c0 [2];
  undefined8 uStack_4b0;
  ulonglong uStack_4a8;
  char cStack_49f;
  longlong *plStack_498;
  longlong *plStack_490;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 *****pppppuStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  ulonglong uStack_440;
  undefined4 uStack_438;
  undefined1 auStack_430 [32];
  ulonglong uStack_410;
  undefined1 uStack_408;
  undefined8 auStack_400 [48];
  undefined4 uStack_280;
  int iStack_27c;
  undefined1 auStack_278 [32];
  undefined8 uStack_258;
  ulonglong uStack_68;
  
  uStack_68 = _DAT_144116140 ^ (ulonglong)auStack_578;
  piVar14 = (int *)0x0;
  plVar15 = (longlong *)param_1[0xe];
  while( true ) {
    iStack_548 = param_4;
    uStack_538 = param_3;
    if (plVar15 == (longlong *)param_1[0xf]) goto code_r0x0001402ede88;
    lVar9 = *plVar15;
    if (*(longlong *)(lVar9 + 0x198) == param_2) break;
    plVar15 = plVar15 + 2;
  }
  cVar3 = (**(code **)(*param_1 + 0x140))(param_1,param_2);
  if (cVar3 == '\0') {
    piVar14 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
    if (_DAT_144c9e240 <= *piVar14) goto code_r0x0001402ed5d0;
    goto code_r0x0001402edeb9;
  }
  FUN_14032f120(&uStack_4e8);
  iVar5 = (**(code **)(*param_1 + 0x40))(param_1,param_2,param_3,&uStack_4e8);
  uVar16 = _UNK_1436a0078;
  uVar6 = _DAT_1436a0070;
  if (iVar5 != 0) {
    if (*(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4) < _DAT_144c9e240)
    goto code_r0x0001402ee056;
    goto code_r0x0001402ed7c9;
  }
  if (cStack_49f == '\0') {
    lVar17 = -1;
    for (plVar15 = plStack_498; plVar15 != plStack_490; plVar15 = plVar15 + 0x7b) {
      uStack_460 = 0xffffffffffffffff;
      uStack_450 = 0;
      uStack_448 = uVar6;
      uStack_440 = uVar16;
      pppppuStack_458 = (undefined8 *****)0x0;
      uStack_468 = &UNK_143667760;
      FUN_140327fb0(auStack_430);
      uStack_460 = 0xffffffffffffffff;
      uStack_448 = 0;
      pppppuVar11 = &pppppuStack_458;
      if (0xf < uStack_440) {
        pppppuVar11 = pppppuStack_458;
      }
      *(undefined1 *)pppppuVar11 = 0;
      uStack_438 = 0xffffffff;
      FUN_1402a8dd0(auStack_430);
      uStack_258 = 0xffffffffffffffff;
      pppppuVar11 = apppppuStack_4c0;
      if (0xf < uStack_4a8) {
        pppppuVar11 = apppppuStack_4c0[0];
      }
      FUN_1402aa2b0(auStack_430,pppppuVar11,uStack_4b0);
      uStack_410 = uStack_4e8;
      if (param_4 < 2000) {
        if (param_4 == 0x74) {
          uStack_280 = 1;
        }
      }
      else {
        uStack_280 = 2;
      }
      lVar18 = -1;
      do {
        lVar18 = lVar18 + 1;
      } while (*(char *)(param_5 + lVar18) != '\0');
      iStack_27c = param_4;
      FUN_1402aa2b0(auStack_278,param_5);
      if (*plVar15 != -1) {
        (**(code **)(**(longlong **)(_DAT_144c9e5f0 + 0x1818) + 0xa8))
                  (*(longlong **)(_DAT_144c9e5f0 + 0x1818),*plVar15,auStack_400);
      }
      bVar4 = FUN_1402cfa20(lVar9);
      uStack_408 = uStack_410 == bVar4;
      lVar18 = *(longlong *)(lVar9 + 0x490);
      if (lVar18 == *(longlong *)(lVar9 + 0x498)) {
        FUN_14031e8d0(lVar9 + 0x488,lVar18,auStack_430);
      }
      else {
        lStack_540 = lVar18;
        FUN_1402aa930(lVar18,auStack_430);
        *(ulonglong *)(lVar18 + 0x20) = uStack_410;
        *(undefined1 *)(lVar18 + 0x28) = uStack_408;
        FUN_14032aa60(lVar18 + 0x30,auStack_400);
        *(undefined4 *)(lVar18 + 0x1b0) = uStack_280;
        *(int *)(lVar18 + 0x1b4) = iStack_27c;
        FUN_1402aa930(lVar18 + 0x1b8,auStack_278);
        *(longlong *)(lVar9 + 0x490) = *(longlong *)(lVar9 + 0x490) + 0x1d8;
      }
      plVar1 = *(longlong **)(_DAT_144c9e5f0 + 0x1850);
      if ((plVar1[0xb] == param_2) && (cVar3 = (**(code **)(*plVar1 + 0x18))(plVar1), cVar3 != '\0')
         ) {
        FUN_1404e6eb0(plVar1,0xfffffffb,&UNK_143687ba8);
      }
      FUN_140304950(param_1,param_2,auStack_400[0]);
      uStack_468 = &UNK_143667760;
      FUN_1402a8dd0(auStack_430);
      FUN_1402a9ba0(auStack_278);
      FUN_1402a9880(auStack_400);
      FUN_1402a9ba0(auStack_430);
      uStack_468 = &UNK_1431fd628;
      if (0xf < uStack_440) {
        if ((0xfff < uStack_440 + 1) &&
           ((undefined1 *)0x1f <
            (undefined1 *)((longlong)pppppuStack_458 + (-8 - (longlong)pppppuStack_458[-1])))) {
          uStack_558 = 0;
          _invoke_watson(0,0,0,0);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        func_0x000142d6dc84();
      }
      param_4 = iStack_548;
    }
    uStack_530 = (undefined8 *)0x0;
    uStack_528 = 0;
    piVar14 = (int *)0x0;
    uStack_520 = 0;
    uStack_518 = 0;
    do {
      lVar17 = lVar17 + 1;
    } while (*(char *)(param_5 + lVar17) != '\0');
    FUN_1402aa3e0(&uStack_530,param_5,lVar17);
    uVar7 = uStack_518;
    param_3 = uStack_520;
    puVar8 = uStack_530;
    auStack_508[1] = 0;
    auStack_508[2] = uVar6;
    uStack_4f0 = uVar16;
    auStack_508[0] = 0;
    puVar13 = &uStack_530;
    if (0xf < uStack_518) {
      puVar13 = uStack_530;
    }
    aiStack_510[0] = param_4;
    if (uStack_520 < 0x10) {
      auStack_508[2] = uStack_520;
      func_0x000142d705ab(auStack_508,puVar13,uStack_520);
      *(undefined1 *)((longlong)auStack_508 + param_3) = 0;
code_r0x0001402eddb2:
      FUN_1402cf3a0(lVar9,uStack_538 & 0xff,aiStack_510);
      if (0xf < uStack_4f0) {
        if ((0xfff < uStack_4f0 + 1) &&
           (0x1f < (auStack_508[0] - *(longlong *)(auStack_508[0] - 8)) - 8)) {
          uStack_558 = 0;
          _invoke_watson(0,0,0,0);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        func_0x000142d6dc84();
      }
      auStack_508[2] = uVar6;
      uStack_4f0 = uVar16;
      auStack_508[0] = auStack_508[0] & 0xffffffffffffff00;
      if (0xf < uVar7) {
        puVar13 = puVar8;
        if ((0xfff < uVar7 + 1) &&
           (puVar13 = (undefined8 *)puVar8[-1],
           0x1f < (ulonglong)((longlong)puVar8 + (-8 - (longlong)puVar13)))) {
          uStack_558 = 0;
          _invoke_watson(0,0,0,0);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        goto code_r0x0001402ede67;
      }
    }
    else {
      if (uStack_520 < 0x8000000000000000) {
        uVar12 = uStack_520 | 0xf;
        uVar10 = 0x7fffffffffffffff;
        if ((uVar12 < 0x8000000000000000) && (uVar10 = uVar12, uVar12 < 0x16)) {
          uVar10 = 0x16;
        }
        uVar12 = FUN_1402aa7d0(uVar10 + 1);
        auStack_508[2] = param_3;
        uStack_4f0 = uVar10;
        func_0x000142d70581(uVar12,puVar13,param_3);
        *(undefined1 *)(param_3 + uVar12) = 0;
        auStack_508[0] = uVar12;
        goto code_r0x0001402eddb2;
      }
      FUN_1402aa4e0();
code_r0x0001402edeb9:
      FUN_142d6e150(&DAT_144c9e240);
      if (_DAT_144c9e240 == -1) {
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        _DAT_144c9e258 = (int *)0x0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e268 = 0;
        _DAT_144c9e270 = 0;
        _DAT_144c9e278 = (int *)0x0;
        FUN_142d6ded4(FUN_14303f580);
        FUN_142d6e0e4(&DAT_144c9e240);
      }
code_r0x0001402ed5d0:
      if (_DAT_144c9e258 < 4) {
code_r0x0001402ed5ea:
        if ((*piVar14 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
          _DAT_144c9e248 = 0;
          uRam0000000144c9e250 = 0;
          _DAT_144c9e258 = (int *)0x0;
          DAT_144c9e260 = '\0';
          _DAT_144c9e268 = 0;
          _DAT_144c9e270 = 0;
          _DAT_144c9e278 = (int *)0x0;
          FUN_142d6ded4(FUN_14303f580);
          FUN_142d6e0e4(&DAT_144c9e240);
        }
        if (DAT_144c9e260 == '\0') goto code_r0x0001402ede88;
        uVar6 = FUN_1402abe60();
        cVar3 = FUN_1402abcc0(uVar6,&UNK_14367b500,4);
        if (cVar3 == '\0') goto code_r0x0001402ede88;
      }
      else {
        if ((*piVar14 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
          _DAT_144c9e248 = 0;
          uRam0000000144c9e250 = 0;
          _DAT_144c9e258 = (int *)0x0;
          DAT_144c9e260 = '\0';
          _DAT_144c9e268 = 0;
          _DAT_144c9e270 = 0;
          _DAT_144c9e278 = (int *)0x0;
          FUN_142d6ded4(FUN_14303f580);
          FUN_142d6e0e4(&DAT_144c9e240);
        }
        if (DAT_144c9e260 != '\0') goto code_r0x0001402ed5ea;
      }
      if ((*piVar14 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        _DAT_144c9e258 = (int *)0x0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e268 = 0;
        _DAT_144c9e270 = 0;
        _DAT_144c9e278 = (int *)0x0;
        FUN_142d6ded4(FUN_14303f580);
        FUN_142d6e0e4(&DAT_144c9e240);
      }
      uStack_468 = (undefined *)((ulonglong)uStack_468 & 0xffffffffffffff00);
      func_0x000142d70587((longlong)&uStack_468 + 1,0,0x3ff);
      FUN_1402dd790(&uStack_468,&UNK_14367d60c,param_3);
      uStack_530 = (undefined8 *)0x0;
      uStack_528 = 0;
      param_3 = 0xffffffffffffffff;
      do {
        uVar16 = param_3;
        param_3 = uVar16 + 1;
      } while (auStack_430[uVar16 - 0x37] != '\0');
      if (param_3 < 0x8000000000000000) {
        if (param_3 < 0x10) {
          uStack_518 = 0xf;
          uStack_520 = param_3;
          func_0x000142d70581(&uStack_530,&uStack_468,param_3);
          *(undefined1 *)((longlong)aiStack_510 + (uVar16 - 0x1f)) = 0;
        }
        else {
          uVar7 = param_3 | 0xf;
          uVar16 = 0x7fffffffffffffff;
          if ((uVar7 < 0x8000000000000000) && (uVar16 = uVar7, uVar7 < 0x16)) {
            uVar16 = 0x16;
          }
          puVar8 = (undefined8 *)FUN_1402aa7d0(uVar16 + 1);
          uStack_530 = puVar8;
          uStack_520 = param_3;
          uStack_518 = uVar16;
          func_0x000142d70581(puVar8,&uStack_468,param_3);
          *(undefined1 *)((longlong)puVar8 + param_3) = 0;
        }
        puVar8 = &uStack_530;
        if (0xf < uStack_518) {
          puVar8 = uStack_530;
        }
        FUN_1402bcb30(&DAT_144c9e248,&UNK_14367bc30,puVar8);
        if (0xf < uStack_518) {
          if ((0xfff < uStack_518 + 1) &&
             (0x1f < (ulonglong)((longlong)uStack_530 + (-8 - uStack_530[-1])))) {
            uStack_558 = 0;
            _invoke_watson(0,0,0,0);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          func_0x000142d6dc84();
        }
        goto code_r0x0001402ede88;
      }
      FUN_1402aa4e0();
code_r0x0001402ee056:
      FUN_142d6e150(&DAT_144c9e240);
      if (_DAT_144c9e240 == -1) {
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e268 = 0;
        _DAT_144c9e270 = 0;
        _DAT_144c9e258 = piVar14;
        _DAT_144c9e278 = piVar14;
        FUN_142d6ded4(FUN_14303f580);
        FUN_142d6e0e4(&DAT_144c9e240);
      }
code_r0x0001402ed7c9:
      if ((_DAT_144c9e258 < 4) || (lVar9 = FUN_1402abe60(), *(char *)(lVar9 + 0x18) != '\0')) {
        lVar9 = FUN_1402abe60();
        if (*(char *)(lVar9 + 0x18) != '\0') {
          uVar6 = FUN_1402abe60();
          cVar3 = FUN_1402abcc0(uVar6,&UNK_14367b500,4);
          if (cVar3 != '\0') goto code_r0x0001402ed80e;
        }
      }
      else {
code_r0x0001402ed80e:
        uVar6 = FUN_1402abe60();
        puVar8 = (undefined8 *)FUN_1403280e0(&uStack_530,param_3);
        if (0xf < (ulonglong)puVar8[3]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        FUN_1402bcb30(uVar6,&UNK_14367bc60,puVar8);
        if (0xf < uStack_518) {
          puVar13 = uStack_530;
          if ((0xfff < uStack_518 + 1) &&
             (puVar13 = (undefined8 *)uStack_530[-1],
             0x1f < (ulonglong)((longlong)uStack_530 + (-8 - (longlong)uStack_530[-1])))) {
            uStack_558 = 0;
            _invoke_watson(0,0,0,0);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          goto code_r0x0001402ede67;
        }
      }
    }
  }
  else {
    lVar9 = FUN_1402abe60();
    if ((*(int *)(lVar9 + 0x10) < 4) || (lVar9 = FUN_1402abe60(), *(char *)(lVar9 + 0x18) != '\0'))
    {
      lVar9 = FUN_1402abe60();
      if (*(char *)(lVar9 + 0x18) == '\0') goto code_r0x0001402ede6d;
      uVar6 = FUN_1402abe60();
      cVar3 = FUN_1402abcc0(uVar6,&UNK_14367b500,4);
      if (cVar3 == '\0') goto code_r0x0001402ede6d;
    }
    uVar6 = FUN_1402abe60();
    uStack_468 = (undefined *)((ulonglong)uStack_468 & 0xffffffffffffff00);
    func_0x000142d70587((longlong)&uStack_468 + 1,0,0x3ff);
    FUN_1402dd790(&uStack_468,&UNK_14367f888,(longlong)uStack_4e8 >> 0x20);
    uStack_530 = (undefined8 *)0x0;
    uStack_528 = 0;
    uVar16 = 0xffffffffffffffff;
    do {
      uVar7 = uVar16;
      uVar16 = uVar7 + 1;
    } while (auStack_430[uVar7 - 0x37] != '\0');
    if (0x7fffffffffffffff < uVar16) {
      FUN_1402aa4e0();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uStack_520 = uVar16;
    if (uVar16 < 0x10) {
      uStack_518 = 0xf;
      func_0x000142d70581(&uStack_530,&uStack_468,uVar16);
      *(undefined1 *)((longlong)aiStack_510 + (uVar7 - 0x1f)) = 0;
    }
    else {
      uVar10 = uVar16 | 0xf;
      uVar7 = 0x7fffffffffffffff;
      if ((uVar10 < 0x8000000000000000) && (uVar7 = uVar10, uVar10 < 0x16)) {
        uVar7 = 0x16;
      }
      puVar8 = (undefined8 *)FUN_1402aa7d0(uVar7 + 1);
      uStack_530 = puVar8;
      uStack_518 = uVar7;
      func_0x000142d70581(puVar8,&uStack_468,uVar16);
      *(undefined1 *)((longlong)puVar8 + uVar16) = 0;
    }
    puVar8 = &uStack_530;
    if (0xf < uStack_518) {
      puVar8 = uStack_530;
    }
    FUN_1402bcb30(uVar6,&UNK_14367bc90,puVar8);
    if (uStack_518 < 0x10) goto code_r0x0001402ede6d;
    puVar13 = uStack_530;
    if ((0xfff < uStack_518 + 1) &&
       (puVar13 = (undefined8 *)uStack_530[-1],
       0x1f < (ulonglong)((longlong)uStack_530 + (-8 - (longlong)puVar13)))) {
      uStack_558 = 0;
      _invoke_watson(0,0,0,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
code_r0x0001402ede67:
    func_0x000142d6dc84(puVar13);
  }
code_r0x0001402ede6d:
  FUN_1402a9210(&plStack_498);
  FUN_1402a9ba0(apppppuStack_4c0);
  FUN_1402a9650(auStack_4e0);
code_r0x0001402ede88:
  FUN_142d6e390(uStack_68 ^ (ulonglong)auStack_578);
  return;
}




