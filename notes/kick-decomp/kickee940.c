// 0x1402ee940  FUN_1402ee940  pdata 0x1402ee940..0x1402eeb94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1402ee940(longlong *param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                  undefined1 param_5,undefined8 param_6)

{
  code *pcVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  undefined1 auStack_3c8 [32];
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  longlong lStack_390;
  undefined8 uStack_388;
  undefined *puStack_380;
  undefined1 auStack_378 [32];
  undefined *puStack_358;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined *puStack_340;
  undefined8 uStack_338;
  longlong lStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  ulonglong uStack_318;
  undefined4 uStack_310;
  undefined8 uStack_308;
  undefined4 auStack_2f8 [2];
  undefined1 auStack_2f0 [32];
  undefined1 auStack_2d0 [608];
  undefined8 uStack_70;
  undefined1 uStack_68;
  ulonglong uStack_58;
  
  lVar2 = _DAT_144c9e5f0;
  uStack_58 = _DAT_144116140 ^ (ulonglong)auStack_3c8;
  lVar5 = _DAT_144c9e5f0 + 0xda8;
  uStack_388 = 0;
  lStack_390 = lVar5;
  iVar4 = _Mtx_lock(lVar5);
  if (iVar4 != 0) {
    __Throw_Cpp_error_std__YAXH_Z(5);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (*(int *)(lVar2 + 0xdf4) == 0x7fffffff) {
    *(undefined4 *)(lVar2 + 0xdf4) = 0x7ffffffe;
    __Throw_Cpp_error_std__YAXH_Z(6);
  }
  if (param_4 != -1) {
    cVar3 = (**(code **)(*param_1 + 0x140))(param_1,param_4);
    if (cVar3 == '\0') {
      uStack_350 = 6;
      uStack_34c = 0x12;
      uStack_348 = 0x12;
      puStack_358 = &UNK_143667710;
      uStack_328 = 0;
      uStack_318 = 0xf;
      puStack_340 = &UNK_143667728;
      uStack_338 = 0xffffffffffffffff;
      uStack_320 = 0;
      lStack_330 = 0;
      uStack_308 = 0xffffffffffffffff;
      uStack_310 = 0xfffffffe;
      FUN_14040f080(_DAT_144c9e5f0 + 0x1320,&puStack_358);
      puStack_340 = &UNK_1431fd628;
      if (0xf < uStack_318) {
        if (0xfff < uStack_318 + 1) {
          if (0x1f < (lStack_330 - *(longlong *)(lStack_330 + -8)) - 8U) {
            uStack_3a8 = 0;
            _invoke_watson(0,0,0,0);
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        func_0x000142d6dc84();
      }
      goto code_r0x0001402eea8b;
    }
    FUN_1402df0f0(auStack_2f8);
    uStack_68 = param_5;
    auStack_2f8[0] = 3;
    uStack_70 = param_2;
    FUN_1402df830(&puStack_380,auStack_2f8);
    (**(code **)(**(longlong **)(_DAT_144c9e5f0 + 0x1878) + 0x20))
              (*(longlong **)(_DAT_144c9e5f0 + 0x1878),&puStack_380,param_4);
    puStack_380 = &UNK_143284538;
    FUN_1402a9930(auStack_378);
    FUN_1402c0150(auStack_2d0);
    FUN_1402a9650(auStack_2f0);
  }
  uStack_3a0 = param_6;
  uStack_3a8 = CONCAT71(uStack_3a8._1_7_,param_5);
  FUN_1402eebc0(param_1,param_2,param_3,param_4);
code_r0x0001402eea8b:
  _Mtx_unlock(lVar5);
  FUN_142d6e390(uStack_58 ^ (ulonglong)auStack_3c8);
  return;
}




// 0x1402fd8f0  FUN_1402fd8f0  pdata 0x1402fd8f0..0x1402fe063

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1402fd8f0(longlong *param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined *puVar14;
  longlong unaff_GS_OFFSET;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar15;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined1 auStack_348 [32];
  undefined1 uStack_328;
  undefined *puStack_320;
  longlong lStack_318;
  undefined8 uStack_310;
  undefined *puStack_308;
  undefined1 auStack_300 [24];
  int aiStack_2e8 [2];
  undefined1 auStack_2e0 [32];
  undefined1 auStack_2c0 [600];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 uStack_58;
  ulonglong uStack_48;
  
  uStack_48 = _DAT_144116140 ^ (ulonglong)auStack_348;
  (**(code **)(*param_1 + 0x140))(param_1,*(undefined8 *)(param_2 + 8));
  FUN_1402df0f0(aiStack_2e8);
  cVar5 = FUN_14030d6d0(param_3,aiStack_2e8);
  if (cVar5 == '\0') {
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
code_r0x0001402fde47:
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
      if (DAT_144c9e260 == '\0') goto code_r0x0001402fe018;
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
      lVar10 = strrchr(&UNK_14367b500,0x5c);
      piVar4 = _DAT_144c9e270;
      if (lVar10 == 0) {
        puVar14 = &UNK_14367b500;
      }
      else {
        puVar14 = (undefined *)(lVar10 + 1);
      }
      uVar11 = 0xffffffffffffffff;
      do {
        uVar11 = uVar11 + 1;
        piVar3 = _DAT_144c9e268;
      } while (puVar14[uVar11] != '\0');
      for (; piVar3 != piVar4; piVar3 = piVar3 + 0x14) {
        uVar1 = *(ulonglong *)(piVar3 + 2);
        if (uVar1 <= uVar11) {
          uVar12 = uVar11;
          if (uVar1 < uVar11) {
            uVar12 = uVar1;
          }
          iVar6 = func_0x000142d7058d(puVar14,piVar3 + 4,uVar12);
          if (iVar6 == 0) {
            iVar6 = *piVar3;
            goto code_r0x0001402fdf97;
          }
        }
      }
      iVar6 = _DAT_144c9e258;
code_r0x0001402fdf97:
      if (iVar6 < 1) goto code_r0x0001402fe018;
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
      if (DAT_144c9e260 != '\0') goto code_r0x0001402fde47;
    }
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
    FUN_1402bcc00(&DAT_144c9e248,&UNK_14367c920);
    goto code_r0x0001402fe018;
  }
  lStack_318 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  uVar15 = extraout_XMM0_Da;
  if ((*(int *)(lStack_318 + 0x3b4) < _DAT_144c9e240) &&
     (uVar15 = FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
    _DAT_144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    _DAT_144c9e258 = 0;
    DAT_144c9e260 = '\0';
    _DAT_144c9e268 = (int *)0x0;
    _DAT_144c9e270 = (int *)0x0;
    _DAT_144c9e278 = 0;
    FUN_142d6ded4(FUN_14303f580);
    uVar15 = FUN_142d6e0e4(&DAT_144c9e240);
  }
  if (_DAT_144c9e258 < 4) {
code_r0x0001402fda57:
    if ((*(int *)(lStack_318 + 0x3b4) < _DAT_144c9e240) &&
       (uVar15 = FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      _DAT_144c9e278 = 0;
      FUN_142d6ded4(FUN_14303f580);
      uVar15 = FUN_142d6e0e4(&DAT_144c9e240);
    }
    if (DAT_144c9e260 != '\0') {
      if ((*(int *)(lStack_318 + 0x3b4) < _DAT_144c9e240) &&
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
      lVar7 = strrchr(&UNK_14367b500,0x5c);
      piVar4 = _DAT_144c9e270;
      if (lVar7 == 0) {
        puVar14 = &UNK_14367b500;
      }
      else {
        puVar14 = (undefined *)(lVar7 + 1);
      }
      uVar11 = 0xffffffffffffffff;
      do {
        uVar11 = uVar11 + 1;
        uVar15 = extraout_XMM0_Da_00;
        piVar3 = _DAT_144c9e268;
      } while (puVar14[uVar11] != '\0');
      for (; piVar3 != piVar4; piVar3 = piVar3 + 0x14) {
        uVar1 = *(ulonglong *)(piVar3 + 2);
        if (uVar1 <= uVar11) {
          uVar12 = uVar11;
          if (uVar1 < uVar11) {
            uVar12 = uVar1;
          }
          iVar6 = func_0x000142d7058d(puVar14,piVar3 + 4,uVar12);
          uVar15 = extraout_XMM0_Da_01;
          if (iVar6 == 0) {
            iVar6 = *piVar3;
            goto code_r0x0001402fdba7;
          }
        }
      }
      iVar6 = _DAT_144c9e258;
code_r0x0001402fdba7:
      if (3 < iVar6) goto code_r0x0001402fdbb9;
    }
  }
  else {
    if ((*(int *)(lStack_318 + 0x3b4) < _DAT_144c9e240) &&
       (uVar15 = FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      _DAT_144c9e278 = 0;
      FUN_142d6ded4(FUN_14303f580);
      uVar15 = FUN_142d6e0e4(&DAT_144c9e240);
    }
    if (DAT_144c9e260 != '\0') goto code_r0x0001402fda57;
code_r0x0001402fdbb9:
    if ((*(int *)(lStack_318 + 0x3b4) < _DAT_144c9e240) &&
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
    uVar15 = FUN_1402bcb30(&DAT_144c9e248,&UNK_14367c9b0);
  }
  if (aiStack_2e8[0] == 0) {
    plVar8 = (longlong *)(**(code **)(*_DAT_144c9e5f0 + 0xf8))();
    cVar5 = (**(code **)(*plVar8 + 0x128))(plVar8,*(undefined8 *)(param_2 + 8));
    if (cVar5 == '\0') {
      uStack_310 = 0xffffffffffffffff;
      lStack_318 = CONCAT44(lStack_318._4_4_,0xfffffff6);
      plVar8 = (longlong *)_DAT_144c9e5f0[0x30f];
      pcVar2 = *(code **)(*plVar8 + 0x28);
      uVar13 = *(undefined8 *)(param_2 + 8);
      uVar9 = FUN_1402df9b0(&puStack_308,&lStack_318);
      (*pcVar2)(plVar8,uVar9,uVar13);
      puStack_308 = &UNK_143284538;
      FUN_1402a9930(auStack_300);
    }
    else {
      plVar8 = (longlong *)(**(code **)(*_DAT_144c9e5f0 + 0xe0))();
      (**(code **)(*plVar8 + 0xd8))(plVar8,auStack_2c0,auStack_2e0,*(undefined8 *)(param_2 + 8));
    }
  }
  else {
    if (aiStack_2e8[0] == 1) {
      uVar13 = 0xfffffff9;
    }
    else {
      if (aiStack_2e8[0] != 2) {
        if (aiStack_2e8[0] == 3) {
          puStack_320 = &UNK_14367c9e0;
          uStack_328 = uStack_58;
          FUN_1402eebc0(param_1,uStack_60,param_1[0x14],*(undefined8 *)(param_2 + 8));
        }
        goto code_r0x0001402fe018;
      }
      uVar13 = 0;
    }
    FUN_140357450(uVar15,uStack_68,*(undefined8 *)(param_2 + 8),uVar13);
  }
code_r0x0001402fe018:
  FUN_1402c0150(auStack_2c0);
  FUN_1402a9650(auStack_2e0);
  FUN_142d6e390(uStack_48 ^ (ulonglong)auStack_348);
  return;
}




