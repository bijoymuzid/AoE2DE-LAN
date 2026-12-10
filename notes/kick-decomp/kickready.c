// 0x1402f74e6  FUN_1402f74e6  pdata 0x1402f74e6..0x1402f7a2d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1402f74e6(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                  longlong param_5,longlong param_6,undefined8 param_7,ulonglong param_8,
                  longlong param_9,undefined4 param_10)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined *puVar9;
  longlong lVar10;
  longlong *plVar11;
  char *pcVar12;
  longlong lVar13;
  undefined *puVar14;
  ulonglong uVar15;
  longlong unaff_RBP;
  int *piVar16;
  ulonglong uVar17;
  longlong unaff_R13;
  longlong unaff_GS_OFFSET;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 uVar18;
  
  uVar15 = 0;
  if (*(longlong *)(param_3 + 8) != *(longlong *)(param_3 + 0x10)) {
    FUN_1402d9ca0(&param_5);
    uVar17 = param_6 - param_5;
    param_8 = 0;
    param_9 = 0;
    param_10 = 0;
    uVar3 = param_8;
    if (param_6 != param_5) {
      param_8 = 1;
      if (1 < uVar17) {
        param_9 = param_5 + 1;
      }
      iVar6 = 1;
      do {
        uVar1 = param_8 + 8;
        uVar3 = param_8;
        if (uVar17 < uVar1) goto LAB_1402f7816;
        plVar11 = (longlong *)(param_5 + param_8);
        if (uVar17 <= param_8) {
          plVar11 = (longlong *)0x0;
        }
        lVar7 = *plVar11;
        if (uVar1 < uVar17) {
          param_9 = param_5 + uVar1;
        }
        else {
          param_9 = 0;
        }
        param_8 = param_8 + 9;
        uVar3 = uVar1;
        if (uVar17 < param_8) goto LAB_1402f7816;
        pcVar12 = (char *)(param_5 + uVar1);
        if (uVar17 <= uVar1) {
          pcVar12 = (char *)0x0;
        }
        cVar4 = *pcVar12;
        if (param_8 < uVar17) {
          param_9 = param_5 + 1 + uVar1;
        }
        else {
          param_9 = 0;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 2);
      FUN_1402a9930(&param_5);
      iVar6 = *(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
      if (*(int *)(unaff_RBP + 0x328) == 0) {
        if ((iVar6 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
          _DAT_144c9e258 = 0;
          DAT_144c9e260 = '\0';
          _DAT_144c9e248 = 0;
          uRam0000000144c9e250 = 0;
          _DAT_144c9e278 = 0;
          _DAT_144c9e268 = 0;
          _DAT_144c9e270 = 0;
          FUN_142d6ded4(FUN_14303f580);
          FUN_142d6e0e4(&DAT_144c9e240);
        }
        if ((_DAT_144c9e258 < 4) || (lVar10 = FUN_1402abe60(), *(char *)(lVar10 + 0x18) != '\0')) {
          lVar10 = FUN_1402abe60();
          uVar18 = extraout_XMM0_Da;
          if (*(char *)(lVar10 + 0x18) == '\0') goto LAB_1402f779a;
          uVar8 = FUN_1402abe60();
          cVar5 = FUN_1402abcc0(uVar8,&UNK_14367b500,4);
          uVar18 = extraout_XMM0_Da_00;
          if (cVar5 == '\0') goto LAB_1402f779a;
        }
        uVar8 = FUN_1402abe60();
        uVar18 = FUN_1402bcb30(uVar8,&UNK_14367c418,lVar7,cVar4 != '\0');
LAB_1402f779a:
        lVar10 = *(longlong *)(unaff_RBP + 0x310);
        lVar13 = *(longlong *)(unaff_RBP + 0x318) - lVar10;
        lVar2 = lVar13 >> 0x3f;
        lVar13 = lVar13 / 0x210 + lVar2;
        if (lVar13 == lVar2) {
          return;
        }
        plVar11 = (longlong *)(lVar10 + 8);
        do {
          if (*plVar11 == lVar7) {
            if ((bool)*(char *)(uVar15 * 0x210 + 0x1d8 + lVar10) == (cVar4 != '\0')) {
              return;
            }
            *(bool *)(uVar15 * 0x210 + 0x1d8 + lVar10) = cVar4 != '\0';
            FUN_1403001c0(uVar18,*(undefined8 *)(unaff_R13 + 8));
            return;
          }
          uVar15 = uVar15 + 1;
          plVar11 = plVar11 + 0x42;
        } while (uVar15 < (ulonglong)(lVar13 - lVar2));
        return;
      }
      if ((iVar6 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
        _DAT_144c9e258 = 0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        _DAT_144c9e278 = 0;
        _DAT_144c9e268 = 0;
        _DAT_144c9e270 = 0;
        FUN_142d6ded4(FUN_14303f580);
        FUN_142d6e0e4(&DAT_144c9e240);
      }
      if ((_DAT_144c9e258 < 1) || (lVar7 = FUN_1402abe60(), *(char *)(lVar7 + 0x18) != '\0')) {
        lVar7 = FUN_1402abe60();
        if (*(char *)(lVar7 + 0x18) == '\0') {
          return;
        }
        uVar8 = FUN_1402abe60();
        cVar4 = FUN_1402abcc0(uVar8,&UNK_14367b500,1);
        if (cVar4 == '\0') {
          return;
        }
      }
      puVar9 = (undefined *)FUN_1402abe60();
      puVar14 = &UNK_14367c3e0;
      goto LAB_1402f7a01;
    }
LAB_1402f7816:
    param_8 = uVar3;
    FUN_1402a9930(&param_5);
  }
  piVar16 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
  if ((*piVar16 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
    _DAT_144c9e258 = 0;
    DAT_144c9e260 = '\0';
    _DAT_144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    _DAT_144c9e278 = 0;
    _DAT_144c9e268 = 0;
    _DAT_144c9e270 = 0;
    FUN_142d6ded4(FUN_14303f580);
    FUN_142d6e0e4(&DAT_144c9e240);
  }
  if (_DAT_144c9e258 < 1) {
LAB_1402f7913:
    if ((*piVar16 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e278 = 0;
      _DAT_144c9e268 = 0;
      _DAT_144c9e270 = 0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
    }
    if (DAT_144c9e260 == '\0') {
      return;
    }
    uVar8 = FUN_1402abe60();
    cVar4 = FUN_1402abcc0(uVar8,&UNK_14367b500,1);
    if (cVar4 == '\0') {
      return;
    }
  }
  else {
    if ((*piVar16 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e278 = 0;
      _DAT_144c9e268 = 0;
      _DAT_144c9e270 = 0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
    }
    if (DAT_144c9e260 != '\0') goto LAB_1402f7913;
  }
  if ((*piVar16 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
    _DAT_144c9e258 = 0;
    DAT_144c9e260 = '\0';
    _DAT_144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    _DAT_144c9e278 = 0;
    _DAT_144c9e268 = 0;
    _DAT_144c9e270 = 0;
    FUN_142d6ded4(FUN_14303f580);
    FUN_142d6e0e4(&DAT_144c9e240);
  }
  puVar14 = &UNK_14367c3b8;
  puVar9 = &DAT_144c9e248;
LAB_1402f7a01:
  FUN_1402bcc00(puVar9,puVar14);
  return;
}




// 0x140309310  FUN_140309310  pdata 0x140309310..0x14030ad40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140309310(longlong *param_1,ulonglong param_2,undefined *param_3,int *param_4)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  int *piVar9;
  undefined **ppuVar10;
  undefined8 *****pppppuVar11;
  longlong *plVar12;
  ulonglong *puVar13;
  longlong lVar14;
  int *piVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong *plVar18;
  undefined *puVar19;
  ulonglong *puVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong *puVar24;
  int *piVar25;
  ulonglong *puVar26;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_808 [32];
  int *piStack_7e8;
  ulonglong *puStack_7d8;
  undefined *puStack_7d0;
  int *piStack_7c8;
  longlong *plStack_7c0;
  int *piStack_7b8;
  longlong lStack_7b0;
  ulonglong uStack_7a8;
  ulonglong *puStack_7a0;
  undefined8 uStack_798;
  undefined8 uStack_790;
  ulonglong uStack_788;
  int *piStack_780;
  undefined8 *****pppppuStack_778;
  undefined8 uStack_770;
  undefined8 uStack_768;
  int *piStack_760;
  undefined8 uStack_758;
  longlong lStack_750;
  undefined8 uStack_748;
  undefined8 uStack_740;
  ulonglong uStack_738;
  undefined4 uStack_730;
  ulonglong uStack_728;
  undefined *puStack_720;
  undefined4 uStack_718;
  undefined1 uStack_714;
  undefined *puStack_708;
  ulonglong auStack_700 [4];
  undefined8 *****apppppuStack_6e0 [2];
  undefined8 uStack_6d0;
  ulonglong uStack_6c8;
  undefined1 uStack_6c0;
  undefined1 uStack_6bf;
  ulonglong uStack_6b8;
  ulonglong uStack_6b0;
  ulonglong uStack_6a0;
  undefined2 uStack_698;
  undefined4 uStack_694;
  undefined *puStack_688;
  undefined8 uStack_680;
  undefined8 *****pppppuStack_678;
  undefined8 uStack_670;
  ulonglong uStack_668;
  int *piStack_660;
  undefined4 uStack_658;
  undefined1 auStack_650 [32];
  undefined *puStack_630;
  undefined1 uStack_628;
  undefined8 auStack_620 [48];
  undefined4 uStack_4a0;
  int iStack_49c;
  int aiStack_498 [8];
  ulonglong uStack_478;
  undefined8 uStack_468;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined *puStack_450;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined1 auStack_440 [32];
  undefined4 uStack_420;
  undefined1 auStack_418 [40];
  undefined1 auStack_3f0 [32];
  undefined1 auStack_3d0 [24];
  undefined1 auStack_3b8 [32];
  undefined1 auStack_398 [344];
  ulonglong uStack_240;
  ulonglong uStack_68;
  
  uStack_68 = _DAT_144116140 ^ (ulonglong)auStack_808;
  plVar18 = (longlong *)param_1[0xe];
  while( true ) {
    puStack_7d0 = param_3;
    piStack_7c8 = param_4;
    plStack_7c0 = param_1;
    uStack_7a8 = param_2;
    if (plVar18 == (longlong *)param_1[0xf]) break;
    lVar8 = *plVar18;
    lStack_7b0 = lVar8;
    if (*(ulonglong *)(lVar8 + 0x198) == param_2) {
      plVar18 = (longlong *)**(longlong **)(lVar8 + 0x1c8);
      goto joined_r0x00014030939c;
    }
    plVar18 = plVar18 + 2;
  }
  goto code_r0x00014030ac73;
joined_r0x00014030939c:
  if (plVar18 != *(longlong **)(lVar8 + 0x1c8)) {
    puVar1 = (undefined8 *)plVar18[2];
    if ((undefined *)(ulonglong)*(byte *)(puVar1 + 3) != param_3) goto code_r0x0001403093b2;
    FUN_1402de1a0(&uStack_468);
    pppppuStack_778 = (undefined8 *****)&UNK_143284508;
    FUN_1402d9ca0(&uStack_770,puVar1 + 5);
    uStack_758 = 0;
    lStack_750 = 0;
    uStack_748 = (ulonglong)uStack_748._4_4_ << 0x20;
    pppppuStack_778 = (undefined8 *****)&UNK_143284528;
    FUN_1404cdb10(&pppppuStack_778,&uStack_468);
    uStack_798 = (undefined **)puVar1[3];
    uStack_790 = puVar1[4];
    lVar8 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    puStack_7d8 = (ulonglong *)0x3b4;
    if ((*(int *)(lVar8 + 0x3b4) < _DAT_144c9e240) &&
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
    if (3 < _DAT_144c9e258) {
      if ((*(int *)((longlong)puStack_7d8 + lVar8) < _DAT_144c9e240) &&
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
      if (DAT_144c9e260 == '\0') goto code_r0x00014030986f;
    }
    if ((*(int *)((longlong)puStack_7d8 + lVar8) < _DAT_144c9e240) &&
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
      if ((*(int *)((longlong)puStack_7d8 + lVar8) < _DAT_144c9e240) &&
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
      lVar14 = strrchr(&UNK_14367b500,0x5c);
      piVar25 = _DAT_144c9e270;
      if (lVar14 == 0) {
        puVar19 = &UNK_14367b500;
      }
      else {
        puVar19 = (undefined *)(lVar14 + 1);
      }
      uVar16 = 0xffffffffffffffff;
      do {
        uVar16 = uVar16 + 1;
        piVar9 = _DAT_144c9e268;
      } while (puVar19[uVar16] != '\0');
      for (; piVar9 != piVar25; piVar9 = piVar9 + 0x14) {
        uVar23 = *(ulonglong *)(piVar9 + 2);
        if (uVar23 <= uVar16) {
          uVar17 = uVar16;
          if (uVar23 < uVar16) {
            uVar17 = uVar23;
          }
          iVar6 = func_0x000142d7058d(puVar19,piVar9 + 4,uVar17);
          if (iVar6 == 0) {
            iVar6 = *piVar9;
            goto code_r0x000140309857;
          }
        }
      }
      iVar6 = _DAT_144c9e258;
code_r0x000140309857:
      if (3 < iVar6) {
        param_3 = puStack_7d0;
code_r0x00014030986f:
        if ((*(int *)((longlong)puStack_7d8 + lVar8) < _DAT_144c9e240) &&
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
        FUN_1402bcb30(&DAT_144c9e248,&UNK_14367d328,param_3);
      }
    }
    lVar8 = lStack_7b0;
    (**(code **)(**(longlong **)(_DAT_144c9e5f0 + 0x1880) + 0x1f8))
              (*(longlong **)(_DAT_144c9e5f0 + 0x1880),*(undefined8 *)(lStack_7b0 + 0x1e0),
               &uStack_468);
    (**(code **)*puVar1)(puVar1,1);
    *(longlong *)plVar18[1] = *plVar18;
    *(longlong *)(*plVar18 + 8) = plVar18[1];
    *(longlong *)(lVar8 + 0x1d0) = *(longlong *)(lVar8 + 0x1d0) + -1;
    func_0x000142d6dc84(plVar18,0x18);
    pppppuStack_778 = (undefined8 *****)&UNK_143284508;
    FUN_1402a9930(&uStack_770);
    FUN_14031d3b0(auStack_398);
    FUN_14032ef90(auStack_3b8);
    FUN_140310ff0(auStack_3d0);
    FUN_1402a9650(auStack_3f0);
    FUN_1402a9210(auStack_418);
    FUN_1402a9ba0(auStack_440);
    FUN_1402a9650(&uStack_460);
    goto code_r0x000140309b26;
  }
  goto code_r0x0001403093ba;
code_r0x0001403093b2:
  plVar18 = (longlong *)*plVar18;
  goto joined_r0x00014030939c;
code_r0x000140309c77:
  puStack_7d8 = puVar26 + 0xf;
  puVar24 = puVar24 + 0xf;
  if (puStack_7d8 == puVar20) goto code_r0x000140309da8;
  goto code_r0x000140309bc0;
code_r0x0001403093ba:
  lVar14 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  if ((*(int *)(lVar14 + 0x3b4) < _DAT_144c9e240) &&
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
  uVar16 = 0xffffffffffffffff;
  if (_DAT_144c9e258 < 1) {
code_r0x0001403094b4:
    if ((*(int *)(lVar14 + 0x3b4) < _DAT_144c9e240) &&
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
      if ((*(int *)(lVar14 + 0x3b4) < _DAT_144c9e240) &&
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
      piVar25 = _DAT_144c9e270;
      if (lVar7 == 0) {
        puVar19 = &UNK_14367b500;
      }
      else {
        puVar19 = (undefined *)(lVar7 + 1);
      }
      do {
        uVar16 = uVar16 + 1;
        piVar9 = _DAT_144c9e268;
      } while (puVar19[uVar16] != '\0');
      for (; piVar9 != piVar25; piVar9 = piVar9 + 0x14) {
        uVar23 = *(ulonglong *)(piVar9 + 2);
        if (uVar23 <= uVar16) {
          uVar17 = uVar16;
          if (uVar23 < uVar16) {
            uVar17 = uVar23;
          }
          iVar6 = func_0x000142d7058d(puVar19,piVar9 + 4,uVar17);
          if (iVar6 == 0) {
            iVar6 = *piVar9;
            goto code_r0x000140309a1a;
          }
        }
      }
      iVar6 = _DAT_144c9e258;
code_r0x000140309a1a:
      if (0 < iVar6) {
        param_3 = puStack_7d0;
        goto code_r0x000140309a39;
      }
    }
  }
  else {
    if ((*(int *)(lVar14 + 0x3b4) < _DAT_144c9e240) &&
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
    if (DAT_144c9e260 != '\0') goto code_r0x0001403094b4;
code_r0x000140309a39:
    if ((*(int *)(lVar14 + 0x3b4) < _DAT_144c9e240) &&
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
    uStack_468 = (undefined *)((ulonglong)uStack_468 & 0xffffffffffffff00);
    func_0x000142d70587((longlong)&uStack_468 + 1,0,0x3ff);
    FUN_1402dd790(&uStack_468,&UNK_14367d60c,param_3);
    pppppuStack_778 = (undefined8 *****)0x0;
    uStack_770 = 0;
    uStack_768 = 0;
    piStack_760 = (int *)0x0;
    lVar14 = -1;
    do {
      lVar7 = lVar14 + -0x27;
      lVar14 = lVar14 + 1;
    } while (auStack_440[lVar7] != '\0');
    FUN_1402aa3e0(&pppppuStack_778,&uStack_468);
    pppppuVar11 = &pppppuStack_778;
    if ((int *)0xf < piStack_760) {
      pppppuVar11 = pppppuStack_778;
    }
    FUN_1402bcc00(&DAT_144c9e248,&UNK_14367d370,pppppuVar11);
    FUN_1402a9ba0(&pppppuStack_778);
  }
code_r0x000140309b26:
  bVar4 = false;
  for (puVar1 = (undefined8 *)**(undefined8 **)(lVar8 + 0x1c8);
      puVar1 != *(undefined8 **)(lVar8 + 0x1c8); puVar1 = (undefined8 *)*puVar1) {
    if ((char)((ulonglong)*(undefined8 *)(puVar1[2] + 0x18) >> 0x10) != '\0') {
      bVar4 = true;
      break;
    }
  }
  cVar5 = FUN_1402cfb90(lVar8);
  piVar25 = (int *)&UNK_1431fd628;
  if ((cVar5 == '\0') && (bVar4)) {
    plVar18 = plStack_7c0;
    uVar16 = uStack_7a8;
code_r0x00014030ab0c:
    if (plVar18[0x14] != -1) {
      cVar5 = (**(code **)(*plVar18 + 8))(plVar18);
      if (cVar5 != '\0') {
        uStack_770 = 0x1100000006;
        uStack_768 = CONCAT44(uStack_768._4_4_,0x11);
        pppppuStack_778 = (undefined8 *****)&UNK_1436676d8;
        uStack_748 = 0;
        uStack_738 = 0xf;
        piStack_760 = (int *)&UNK_1436676f0;
        uStack_758 = 0xffffffffffffffff;
        uStack_740 = 0;
        lStack_750 = 0;
        uStack_730 = 0;
        puStack_720 = puStack_7d0;
        uStack_718 = 0xbf800000;
        for (plVar12 = (longlong *)plVar18[0xe]; uStack_728 = uVar16,
            plVar12 != (longlong *)plVar18[0xf]; plVar12 = plVar12 + 2) {
          lVar8 = *plVar12;
          if (*(ulonglong *)(lVar8 + 0x198) == uVar16) goto code_r0x00014030ac36;
        }
code_r0x00014030abc9:
        uStack_714 = 0;
        while( true ) {
          FUN_14040f080(_DAT_144c9e5f0 + 0x1320,&pppppuStack_778);
          piStack_760 = piVar25;
          if (uStack_738 < 0x10) break;
          if ((uStack_738 + 1 < 0x1000) ||
             ((lStack_750 - *(longlong *)(lStack_750 + -8)) - 8U < 0x20)) {
            func_0x000142d6dc84();
            break;
          }
          piStack_7e8 = (int *)0x0;
          lVar8 = 0;
          _invoke_watson(0,0,0,0);
code_r0x00014030ac36:
          for (lVar14 = *(longlong *)(lVar8 + 0x430); lVar14 != *(longlong *)(lVar8 + 0x438);
              lVar14 = lVar14 + 0x78) {
            if (*(float *)(lVar14 + 0x74) <= _UNK_14369ff64 &&
                _UNK_14369ff64 != *(float *)(lVar14 + 0x74)) goto code_r0x00014030abc9;
          }
          uStack_714 = 1;
        }
      }
    }
    goto code_r0x00014030ac73;
  }
  FUN_14032f120(&puStack_708);
  puVar19 = puStack_7d0;
  puStack_7d8 = *(ulonglong **)(lVar8 + 0x430);
  puVar20 = *(ulonglong **)(lVar8 + 0x438);
  puStack_7a0 = puVar20;
  if (puStack_7d8 != puVar20) {
    puVar24 = puStack_7d8 + 8;
code_r0x000140309bc0:
    puVar26 = puStack_7d8;
    puStack_708 = (undefined *)*puStack_7d8;
    puVar13 = puVar24 + -7;
    if (auStack_700 != puVar13) {
      if (7 < puVar24[-4]) {
        puVar13 = (ulonglong *)*puVar13;
      }
      FUN_14032dd70(auStack_700,puVar13,puVar24[-5]);
    }
    pppppuVar11 = (undefined8 *****)(puVar24 + -3);
    if (apppppuStack_6e0 != (undefined8 ******)pppppuVar11) {
      if (0xf < *puVar24) {
        pppppuVar11 = (undefined8 *****)*pppppuVar11;
      }
      FUN_1402aa2b0(apppppuStack_6e0,pppppuVar11,puVar24[-1]);
    }
    uStack_6c0 = (undefined1)puVar24[1];
    uStack_6bf = *(undefined1 *)((longlong)puVar24 + 9);
    puVar13 = puVar24 + 2;
    if (&uStack_6b8 != puVar13) {
      lVar14 = SUB168(SEXT816(-0x7acbf7acbf7acbf7) * SEXT816((longlong)(puVar24[3] - *puVar13)),8) +
               (puVar24[3] - *puVar13);
      FUN_14031af30(&uStack_6b8,*puVar13,(lVar14 >> 9) - (lVar14 >> 0x3f));
    }
    uStack_6a0 = puVar24[5];
    uStack_698 = (undefined2)puVar24[6];
    uStack_694 = *(undefined4 *)((longlong)puVar24 + 0x34);
    puVar13 = puVar24 + 7;
    if (puStack_708 != puVar19) goto code_r0x000140309c77;
    puVar2 = *(ulonglong **)(lVar8 + 0x438);
    if (puVar13 != puVar2) {
      puVar24 = puVar24 + 0x13;
      lVar14 = (longlong)puVar26 + (-0x60 - (longlong)puVar13);
      lVar8 = (longlong)puVar24 + lVar14;
      do {
        *(ulonglong *)((longlong)puVar24 + lVar14) = *puVar13;
        FUN_14032bc30(lVar8 + 8,puVar24 + -0xb);
        FUN_1402ac2d0((longlong)puVar24 + lVar14 + 0x28,puVar24 + -7);
        *(char *)((longlong)puVar24 + lVar14 + 0x48) = (char)puVar24[-3];
        *(undefined1 *)((longlong)puVar24 + lVar14 + 0x49) =
             *(undefined1 *)((longlong)puVar24 + -0x17);
        puVar26 = (ulonglong *)((longlong)puVar24 + lVar14 + 0x50);
        puVar20 = puVar24 + -2;
        if (puVar26 != puVar20) {
          FUN_1402a9210(puVar26);
          *puVar26 = *puVar20;
          *(ulonglong *)((longlong)puVar24 + lVar14 + 0x58) = puVar24[-1];
          *(ulonglong *)((longlong)puVar24 + lVar14 + 0x60) = *puVar24;
          *puVar20 = 0;
          puVar24[-1] = 0;
          *puVar24 = 0;
        }
        *(ulonglong *)((longlong)puVar24 + lVar14 + 0x68) = puVar24[1];
        *(short *)((longlong)puVar24 + lVar14 + 0x70) = (short)puVar24[2];
        *(undefined4 *)((longlong)puVar24 + lVar14 + 0x74) =
             *(undefined4 *)((longlong)puVar24 + 0x14);
        puVar13 = puVar13 + 0xf;
        puVar24 = puVar24 + 0xf;
        lVar8 = lVar8 + 0x78;
      } while (puVar13 != puVar2);
      puVar26 = puStack_7d8;
      puVar20 = puStack_7a0;
      lVar8 = lStack_7b0;
    }
    lVar14 = *(longlong *)(lVar8 + 0x438);
    FUN_1402a9210(lVar14 + -0x28);
    FUN_1402a9ba0(lVar14 + -0x50);
    FUN_1402a9650(lVar14 + -0x70);
    uVar16 = uStack_7a8;
    *(longlong *)(lVar8 + 0x438) = *(longlong *)(lVar8 + 0x438) + -0x78;
    piVar25 = (int *)&UNK_1431fd628;
    if (puVar26 != puVar20) {
      pppppuStack_778 = (undefined8 *****)0x0;
      uStack_770 = 0;
      uStack_768 = 0;
      FUN_1403018d0(plStack_7c0,uStack_7a8,&pppppuStack_778);
      piVar9 = _UNK_1436a0078;
      uVar23 = _DAT_1436a0070;
      if (uStack_6b8 != uStack_6b0) {
        puVar24 = (ulonglong *)0x3b4;
        puStack_7a0 = (ulonglong *)0x3b4;
        puVar20 = (ulonglong *)**(longlong **)(unaff_GS_OFFSET + 0x58);
        piStack_7b8 = piStack_7c8 + 2;
        uVar17 = uStack_6b8;
        puStack_7d8 = puVar20;
        do {
          piVar25 = piStack_7b8;
          piVar15 = piStack_7c8;
          uStack_680 = 0xffffffffffffffff;
          uStack_670 = 0;
          uStack_668 = uVar23;
          piStack_660 = piVar9;
          pppppuStack_678 = (undefined8 *****)0x0;
          puStack_688 = &UNK_143667760;
          FUN_140327fb0(auStack_650);
          uStack_680 = 0xffffffffffffffff;
          uStack_668 = 0;
          pppppuVar11 = &pppppuStack_678;
          if ((int *)0xf < piStack_660) {
            pppppuVar11 = pppppuStack_678;
          }
          *(undefined1 *)pppppuVar11 = 0;
          uStack_658 = 0xffffffff;
          FUN_1402a8dd0(auStack_650);
          uStack_478 = 0xffffffffffffffff;
          pppppuVar11 = apppppuStack_6e0;
          if (0xf < uStack_6c8) {
            pppppuVar11 = apppppuStack_6e0[0];
          }
          FUN_1402aa2b0(auStack_650,pppppuVar11,uStack_6d0);
          puStack_630 = puStack_708;
          FUN_14032e140(auStack_620,uVar17);
          iStack_49c = *piVar15;
          if (aiStack_498 != piVar25) {
            piVar15 = piVar25;
            if (0xf < *(ulonglong *)(piVar25 + 6)) {
              piVar15 = *(int **)piVar25;
            }
            FUN_1402aa2b0(aiStack_498,piVar15,*(undefined8 *)(piVar25 + 4));
          }
          if ((*(int *)((longlong)puVar24 + (longlong)puVar20) < _DAT_144c9e240) &&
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
code_r0x00014030a457:
            if ((*(int *)((longlong)puVar20 + (longlong)puVar24) < _DAT_144c9e240) &&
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
              if ((*(int *)((longlong)puVar20 + (longlong)puVar24) < _DAT_144c9e240) &&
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
              lVar8 = strrchr(&UNK_14367b500,0x5c);
              piVar25 = _DAT_144c9e270;
              if (lVar8 == 0) {
                puVar19 = &UNK_14367b500;
              }
              else {
                puVar19 = (undefined *)(lVar8 + 1);
              }
              uVar16 = 0xffffffffffffffff;
              do {
                uVar16 = uVar16 + 1;
                piVar15 = _DAT_144c9e268;
              } while (puVar19[uVar16] != '\0');
              for (; piVar15 != piVar25; piVar15 = piVar15 + 0x14) {
                uVar21 = *(ulonglong *)(piVar15 + 2);
                if (uVar21 <= uVar16) {
                  uVar22 = uVar16;
                  if (uVar21 < uVar16) {
                    uVar22 = uVar21;
                  }
                  iVar6 = func_0x000142d7058d(puVar19,piVar15 + 4,uVar22);
                  if (iVar6 == 0) {
                    iVar6 = *piVar15;
                    goto code_r0x00014030a5a9;
                  }
                }
              }
              iVar6 = _DAT_144c9e258;
code_r0x00014030a5a9:
              puVar20 = puStack_7d8;
              if (3 < iVar6) {
                piVar25 = piStack_7b8;
                goto code_r0x00014030a5c7;
              }
            }
          }
          else {
            if ((*(int *)((longlong)puVar20 + (longlong)puVar24) < _DAT_144c9e240) &&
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
            if (DAT_144c9e260 != '\0') goto code_r0x00014030a457;
code_r0x00014030a5c7:
            if ((*(int *)((longlong)puVar20 + (longlong)puVar24) < _DAT_144c9e240) &&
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
            piVar15 = piVar25;
            if (0xf < *(ulonglong *)(piStack_7c8 + 8)) {
              piVar15 = *(int **)piVar25;
            }
            iVar6 = *piStack_7c8;
            uStack_468 = (undefined *)((ulonglong)uStack_468 & 0xffffffffffffff00);
            func_0x000142d70587((longlong)&uStack_468 + 1,0,0x3ff);
            FUN_1402dd790(&uStack_468,&UNK_14367d60c,auStack_620[0]);
            uStack_798 = (undefined **)0x0;
            uStack_790 = 0;
            uStack_788 = 0;
            piStack_780 = (int *)0x0;
            uVar16 = 0xffffffffffffffff;
            do {
              uVar21 = uVar16;
              uVar16 = uVar21 + 1;
            } while (auStack_440[uVar21 - 0x27] != '\0');
            if (0x7fffffffffffffff < uVar16) {
              FUN_1402aa4e0();
              goto code_r0x00014030aca4;
            }
            if (uVar16 < 0x10) {
              piStack_780 = (int *)0xf;
              uStack_788 = uVar16;
              func_0x000142d70581(&uStack_798,&uStack_468,uVar16);
              *(undefined1 *)((longlong)&uStack_798 + uVar21 + 1) = 0;
            }
            else {
              piVar25 = (int *)(uVar16 | 0xf);
              if (piVar25 < (int *)0x8000000000000000) {
                if (piVar25 < (int *)0x16) {
                  piVar25 = (int *)0x16;
                }
              }
              else {
                piVar25 = (int *)0x7fffffffffffffff;
              }
              ppuVar10 = (undefined **)FUN_1402aa7d0((undefined *)((longlong)piVar25 + 1));
              uStack_798 = ppuVar10;
              uStack_788 = uVar16;
              piStack_780 = piVar25;
              func_0x000142d70581(ppuVar10,&uStack_468,uVar16);
              *(undefined1 *)((longlong)ppuVar10 + uVar16) = 0;
            }
            ppuVar10 = (undefined **)&uStack_798;
            if ((int *)0xf < piStack_780) {
              ppuVar10 = uStack_798;
            }
            piStack_7e8 = piVar15;
            FUN_1402bcb30(&DAT_144c9e248,&UNK_14367d400,ppuVar10,iVar6);
            if ((int *)0xf < piStack_780) {
              if (((undefined *)0xfff < (undefined *)((longlong)piStack_780 + 1)) &&
                 (0x1f < (ulonglong)((longlong)uStack_798 + (-8 - (longlong)uStack_798[-1])))) {
                piStack_7e8 = (int *)0x0;
                _invoke_watson(0,0,0,0);
                break;
              }
              func_0x000142d6dc84();
            }
            uStack_788 = uVar23;
            piStack_780 = piVar9;
            uStack_798 = (undefined **)((ulonglong)uStack_798 & 0xffffffffffffff00);
            puVar24 = puStack_7a0;
            puVar20 = puStack_7d8;
          }
          lVar8 = lStack_7b0;
          switch(*piStack_7c8) {
          case 1:
          case 2:
          case 0x75:
          case 0x76:
          case 0x77:
          case 0x78:
          case 0x79:
          case 0x7a:
          case 0x7b:
          case 0x7c:
          case 0x7d:
          case 0x7e:
          case 0x7f:
          case 0x80:
          case 0x81:
          case 0x82:
          case 0x83:
          case 0x84:
            uStack_4a0 = 3;
            break;
          case 0x6d:
            uStack_4a0 = 0;
            break;
          case 0x74:
            uStack_4a0 = 1;
          }
          iVar6 = *piStack_7c8;
          if (iVar6 < 2000) {
            if (999 < iVar6) {
              uStack_4a0 = 4;
              iStack_49c = iVar6 + -1000;
            }
          }
          else {
            uStack_4a0 = 2;
            iStack_49c = iVar6 + -2000;
          }
          uStack_628 = uStack_6bf;
          ppuVar10 = *(undefined ***)(lStack_7b0 + 0x490);
          if (ppuVar10 == *(undefined ***)(lStack_7b0 + 0x498)) {
            FUN_14031e8d0(lStack_7b0 + 0x488,ppuVar10,auStack_650);
          }
          else {
            uStack_798 = ppuVar10;
            FUN_1402aa930(ppuVar10,auStack_650);
            ppuVar10[4] = puStack_630;
            *(undefined1 *)(ppuVar10 + 5) = uStack_628;
            FUN_14032aa60(ppuVar10 + 6,auStack_620);
            *(undefined4 *)(ppuVar10 + 0x36) = uStack_4a0;
            *(int *)((longlong)ppuVar10 + 0x1b4) = iStack_49c;
            FUN_1402aa930(ppuVar10 + 0x37,aiStack_498);
            plVar18 = (longlong *)(lVar8 + 0x490);
            *plVar18 = *plVar18 + 0x1d8;
          }
          uVar16 = uStack_7a8;
          plVar18 = plStack_7c0;
          uStack_658 = 0;
          uStack_478 = uStack_7a8;
          cVar5 = (**(code **)(*plStack_7c0 + 0x140))(plStack_7c0,uStack_7a8);
          if (cVar5 == '\0') {
            FUN_140437d10(lVar8 + 0x1a0,auStack_620[0]);
          }
          else {
            FUN_140304950(plVar18,uVar16,auStack_620[0]);
          }
          uStack_460 = 6;
          uStack_45c = 1;
          uStack_458 = 1;
          uStack_468 = &UNK_143667508;
          uStack_798 = &puStack_450;
          puStack_450 = &UNK_1431fd628;
          uStack_448 = (undefined4)uStack_680;
          uStack_444 = uStack_680._4_4_;
          FUN_1402aa930(auStack_440,&pppppuStack_678);
          puStack_450 = &UNK_143667760;
          uStack_420 = uStack_658;
          FUN_140327670(auStack_418,auStack_650);
          uStack_240 = uStack_478;
          FUN_14040f080(_DAT_144c9e5f0 + 0x1320,&uStack_468);
          FUN_140327f10(&puStack_450);
          uStack_468 = &UNK_143213e98;
          plVar18 = *(longlong **)(_DAT_144c9e5f0 + 0x1850);
          if ((plVar18[0xb] == uVar16) &&
             (cVar5 = (**(code **)(*plVar18 + 0x18))(plVar18), cVar5 != '\0')) {
            FUN_1404e6eb0(plVar18,0xfffffffb,&UNK_143687ba8);
          }
          puStack_688 = &UNK_143667760;
          FUN_1402a8dd0(auStack_650);
          FUN_1402a9ba0(aiStack_498);
          FUN_1402a9880(auStack_620);
          FUN_1402a9ba0(auStack_650);
          piVar25 = (int *)&UNK_1431fd628;
          puStack_688 = &UNK_1431fd628;
          FUN_1402a9ba0(&pppppuStack_678);
          uVar17 = uVar17 + 0x3d8;
        } while (uVar17 != uStack_6b0);
      }
      plVar18 = plStack_7c0;
      FUN_1403001c0(plStack_7c0,uVar16);
      FUN_1402bff60(&pppppuStack_778);
      FUN_1402a9210(&uStack_6b8);
      FUN_1402a9ba0(apppppuStack_6e0);
      FUN_1402a9650(auStack_700);
      goto code_r0x00014030ab0c;
    }
  }
code_r0x000140309da8:
  lVar8 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  piVar25 = (int *)(lVar8 + 0x3b4);
  if ((*piVar25 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
code_r0x000140309eb3:
    if ((*(int *)(lVar8 + 0x3b4) < _DAT_144c9e240) &&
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
      lVar8 = strrchr(&UNK_14367b500,0x5c);
      piVar25 = _DAT_144c9e270;
      if (lVar8 == 0) {
        puVar19 = &UNK_14367b500;
      }
      else {
        puVar19 = (undefined *)(lVar8 + 1);
      }
      uVar16 = 0xffffffffffffffff;
      do {
        uVar16 = uVar16 + 1;
        piVar9 = _DAT_144c9e268;
      } while (puVar19[uVar16] != '\0');
      for (; piVar9 != piVar25; piVar9 = piVar9 + 0x14) {
        uVar23 = *(ulonglong *)(piVar9 + 2);
        if (uVar23 <= uVar16) {
          uVar17 = uVar16;
          if (uVar23 < uVar16) {
            uVar17 = uVar23;
          }
          iVar6 = func_0x000142d7058d(puVar19,piVar9 + 4,uVar17);
          if (iVar6 == 0) {
            iVar6 = *piVar9;
            goto code_r0x00014030a013;
          }
        }
      }
      iVar6 = _DAT_144c9e258;
code_r0x00014030a013:
      if (0 < iVar6) goto code_r0x00014030a035;
    }
  }
  else {
    if ((*piVar25 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
    if (DAT_144c9e260 != '\0') goto code_r0x000140309eb3;
code_r0x00014030a035:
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
    uStack_468 = (undefined *)((ulonglong)uStack_468 & 0xffffffffffffff00);
    func_0x000142d70587((longlong)&uStack_468 + 1,0,0x3ff);
    FUN_1402dd790(&uStack_468,&UNK_14367d60c,puStack_7d0);
    uStack_798 = (undefined **)0x0;
    uStack_790 = 0;
    uVar16 = 0xffffffffffffffff;
    do {
      uVar23 = uVar16;
      uVar16 = uVar23 + 1;
    } while (auStack_440[uVar23 - 0x27] != '\0');
    if (0x7fffffffffffffff < uVar16) {
code_r0x00014030aca4:
      FUN_1402aa4e0();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    uStack_788 = uVar16;
    if (uVar16 < 0x10) {
      piStack_780 = (int *)0xf;
      func_0x000142d70581(&uStack_798,&uStack_468,uVar16);
      *(undefined1 *)((longlong)&uStack_798 + uVar23 + 1) = 0;
    }
    else {
      piVar9 = (int *)(uVar16 | 0xf);
      piVar25 = (int *)0x7fffffffffffffff;
      if ((piVar9 < (int *)0x8000000000000000) && (piVar25 = piVar9, piVar9 < (int *)0x16)) {
        piVar25 = (int *)0x16;
      }
      ppuVar10 = (undefined **)FUN_1402aa7d0((undefined *)((longlong)piVar25 + 1));
      uStack_798 = ppuVar10;
      piStack_780 = piVar25;
      func_0x000142d70581(ppuVar10,&uStack_468,uVar16);
      *(undefined1 *)((longlong)ppuVar10 + uVar16) = 0;
    }
    ppuVar10 = (undefined **)&uStack_798;
    if ((int *)0xf < piStack_780) {
      ppuVar10 = uStack_798;
    }
    FUN_1402bcc00(&DAT_144c9e248,&UNK_14367d3c0,ppuVar10);
    if ((int *)0xf < piStack_780) {
      if (((undefined *)0xfff < (undefined *)((longlong)piStack_780 + 1)) &&
         (0x1f < (ulonglong)((longlong)uStack_798 + (-8 - (longlong)uStack_798[-1])))) {
        piStack_7e8 = (int *)0x0;
        _invoke_watson(0,0,0,0);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      func_0x000142d6dc84();
    }
  }
  FUN_1402a9210(&uStack_6b8);
  FUN_1402a9ba0(apppppuStack_6e0);
  FUN_1402a9650(auStack_700);
code_r0x00014030ac73:
  FUN_142d6e390(uStack_68 ^ (ulonglong)auStack_808);
  return;
}




// 0x1402d14c0  FUN_1402d14c0  pdata 0x1402d14c0..0x1402d16d9

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1402d14c0(undefined8 param_1,char *param_2,char *param_3)

{
  code *pcVar1;
  char cVar2;
  undefined8 ****ppppuVar3;
  undefined1 uVar4;
  undefined1 auStack_e8 [32];
  undefined8 uStack_c8;
  undefined *puStack_b8;
  undefined4 uStack_b0;
  longlong lStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  ulonglong uStack_90;
  undefined8 ****ppppuStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulonglong uStack_70;
  longlong alStack_68 [3];
  char cStack_50;
  undefined2 uStack_4f;
  undefined8 uStack_48;
  ulonglong uStack_38;
  
  uStack_38 = _DAT_144116140 ^ (ulonglong)auStack_e8;
  uStack_a0 = 0;
  uStack_98 = _DAT_1436a0070;
  uStack_90 = _UNK_1436a0078;
  lStack_a8 = 0;
  puStack_b8 = &UNK_143666ba8;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0xf;
  ppppuStack_88 = (undefined8 ****)0x0;
  alStack_68[0] = 0;
  alStack_68[1] = 0;
  alStack_68[2] = 0;
  uStack_4f = 0;
  uStack_48 = 0;
  uStack_b0 = 6;
  cStack_50 = *param_2;
  FUN_1402db930(alStack_68,param_2 + 0x10);
  ppppuVar3 = &ppppuStack_88;
  if (0xf < uStack_70) {
    ppppuVar3 = ppppuStack_88;
  }
  uStack_78 = 0;
  *(undefined1 *)ppppuVar3 = 0;
  uStack_4f = 0;
  uStack_48 = *(undefined8 *)(param_2 + 8);
  cVar2 = FUN_1402cf960(param_1);
  uVar4 = (undefined1)uStack_4f;
  if (cStack_50 == cVar2) {
    uVar4 = 1;
  }
  if (cStack_50 == *param_3) {
    uStack_4f._1_1_ = 1;
  }
  uStack_4f = CONCAT11(uStack_4f._1_1_,uVar4);
  FUN_1402cfa20(param_1);
  FUN_1402cf960(param_1);
  FUN_1404310c0(param_3,&puStack_b8,0);
  puStack_b8 = &UNK_143666ba8;
  if (alStack_68[0] != 0) {
    if (0xfff < (ulonglong)(alStack_68[2] - alStack_68[0])) {
      if (0x1f < (alStack_68[0] - *(longlong *)(alStack_68[0] + -8)) - 8U)
      goto code_r0x0001402d1698;
    }
    func_0x000142d6dc84();
    alStack_68[0] = 0;
    alStack_68[1] = 0;
    alStack_68[2] = 0;
  }
  if (0xf < uStack_70) {
    if (0xfff < uStack_70 + 1) {
      if ((undefined1 *)0x1f <
          (undefined1 *)((longlong)ppppuStack_88 + (-8 - (longlong)ppppuStack_88[-1])))
      goto code_r0x0001402d1698;
    }
    func_0x000142d6dc84();
  }
  uStack_78 = 0;
  uStack_70 = 0xf;
  ppppuStack_88 = (undefined8 ****)((ulonglong)ppppuStack_88 & 0xffffffffffffff00);
  puStack_b8 = &UNK_143666f68;
  if (0xf < uStack_90) {
    if (0xfff < uStack_90 + 1) {
      if (0x1f < (lStack_a8 - *(longlong *)(lStack_a8 + -8)) - 8U) {
code_r0x0001402d1698:
        uStack_c8 = 0;
        _invoke_watson(0,0,0,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    func_0x000142d6dc84();
  }
  FUN_142d6e390(uStack_38 ^ (ulonglong)auStack_e8);
  return;
}




// 0x1402d2a50  FUN_1402d2a50  pdata 0x1402d2a50..0x1402d2bfc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1402d2a50(longlong param_1,undefined4 param_2,ulonglong *param_3)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char *pcVar4;
  code *pcVar5;
  undefined1 auStack_c8 [32];
  undefined8 uStack_a8;
  undefined *puStack_98;
  undefined4 uStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulonglong uStack_70;
  undefined4 uStack_68;
  ulonglong uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  ulonglong uStack_48;
  undefined1 uStack_40;
  ulonglong uStack_38;
  
  uStack_38 = _DAT_144116140 ^ (ulonglong)auStack_c8;
  uStack_80 = 0;
  uStack_78 = _DAT_1436a0070;
  uStack_70 = _UNK_1436a0078;
  lStack_88 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0xf;
  uStack_60 = 0;
  puStack_98 = &UNK_143666b70;
  uStack_90 = 8;
  uStack_40 = **(undefined1 **)(param_1 + 0x38);
  uStack_68 = param_2;
  if (&uStack_60 != param_3) {
    puVar1 = param_3 + 2;
    if (0xf < param_3[3]) {
      param_3 = (ulonglong *)*param_3;
    }
    FUN_1402aa2b0(&uStack_60,param_3,*puVar1);
  }
  puVar2 = *(undefined8 **)(param_1 + 0x28);
  for (puVar3 = (undefined8 *)*puVar2; puVar3 != puVar2; puVar3 = (undefined8 *)*puVar3) {
    pcVar4 = (char *)puVar3[2];
    if (((pcVar4[0x78] == '\0') && (pcVar4[0x58] == '\0')) &&
       (*pcVar4 != **(char **)(param_1 + 0x38))) {
      FUN_1404310c0(pcVar4,&puStack_98,0);
    }
  }
  puStack_98 = &UNK_143666f30;
  if (0xf < uStack_48) {
    if ((0xfff < uStack_48 + 1) && (0x1f < (uStack_60 - *(longlong *)(uStack_60 - 8)) - 8))
    goto code_r0x0001402d2bc4;
    func_0x000142d6dc84();
  }
  uStack_50 = 0;
  uStack_48 = 0xf;
  uStack_60 = uStack_60 & 0xffffffffffffff00;
  puStack_98 = &UNK_143666f68;
  if (0xf < uStack_70) {
    if ((0xfff < uStack_70 + 1) && (0x1f < (lStack_88 - *(longlong *)(lStack_88 + -8)) - 8U)) {
code_r0x0001402d2bc4:
      uStack_a8 = 0;
      _invoke_watson(0,0,0,0);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    func_0x000142d6dc84();
  }
  FUN_142d6e390(uStack_38 ^ (ulonglong)auStack_c8);
  return;
}




// 0x1402d2c00  FUN_1402d2c00  pdata 0x1402d2c00..0x1402d2d9b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1402d2c00(longlong param_1,undefined1 param_2,undefined4 param_3,ulonglong *param_4)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char *pcVar4;
  code *pcVar5;
  undefined1 auStack_c8 [32];
  undefined8 uStack_a8;
  undefined *puStack_98;
  undefined4 uStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulonglong uStack_70;
  undefined4 uStack_68;
  ulonglong uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  ulonglong uStack_48;
  undefined1 uStack_40;
  ulonglong uStack_38;
  
  uStack_38 = _DAT_144116140 ^ (ulonglong)auStack_c8;
  uStack_80 = 0;
  uStack_78 = _DAT_1436a0070;
  uStack_70 = _UNK_1436a0078;
  lStack_88 = 0;
  puStack_98 = &UNK_143666f30;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0xf;
  uStack_60 = 0;
  uStack_90 = 7;
  uStack_68 = param_3;
  uStack_40 = param_2;
  if (&uStack_60 != param_4) {
    puVar1 = param_4 + 2;
    if (0xf < param_4[3]) {
      param_4 = (ulonglong *)*param_4;
    }
    FUN_1402aa2b0(&uStack_60,param_4,*puVar1);
  }
  puVar2 = *(undefined8 **)(param_1 + 0x28);
  for (puVar3 = (undefined8 *)*puVar2; puVar3 != puVar2; puVar3 = (undefined8 *)*puVar3) {
    pcVar4 = (char *)puVar3[2];
    if (((pcVar4[0x78] == '\0') && (pcVar4[0x58] == '\0')) &&
       (*pcVar4 != **(char **)(param_1 + 0x38))) {
      FUN_1404310c0(pcVar4,&puStack_98,0);
    }
  }
  puStack_98 = &UNK_143666f30;
  if (0xf < uStack_48) {
    if ((0xfff < uStack_48 + 1) && (0x1f < (uStack_60 - *(longlong *)(uStack_60 - 8)) - 8))
    goto code_r0x0001402d2d5f;
    func_0x000142d6dc84();
  }
  uStack_50 = 0;
  uStack_48 = 0xf;
  uStack_60 = uStack_60 & 0xffffffffffffff00;
  puStack_98 = &UNK_143666f68;
  if (0xf < uStack_70) {
    if ((0xfff < uStack_70 + 1) && (0x1f < (lStack_88 - *(longlong *)(lStack_88 + -8)) - 8U)) {
code_r0x0001402d2d5f:
      uStack_a8 = 0;
      _invoke_watson(0,0,0,0);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    func_0x000142d6dc84();
  }
  FUN_142d6e390(uStack_38 ^ (ulonglong)auStack_c8);
  return;
}




// 0x140430f90  FUN_140430f90  pdata 0x140430f90..0x1404310bd

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140430f90(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  undefined1 auStack_78 [32];
  undefined8 uStack_58;
  undefined *puStack_48;
  undefined4 uStack_40;
  longlong lStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  ulonglong uStack_20;
  ulonglong uStack_18;
  
  uStack_18 = _DAT_144116140 ^ (ulonglong)auStack_78;
  cVar3 = FUN_1402cfb90(*(undefined8 *)(param_1 + 0x70));
  if (cVar3 != *(char *)(param_1 + 2)) {
    iVar4 = FUN_140430010(param_1);
    if (iVar4 != 0) {
      lVar1 = *(longlong *)(param_1 + 0x68);
      lVar5 = FUN_14040eab0();
      if ((iVar4 - 1U < 2) && (3000 < (ulonglong)(lVar5 - lVar1))) {
        uStack_30 = 0;
        uStack_28 = _DAT_1436a0070;
        uStack_20 = _UNK_1436a0078;
        lStack_38 = 0;
        puStack_48 = &UNK_14366bde0;
        uStack_40 = 0xd;
        FUN_1404310c0(param_1,&puStack_48,1);
        puStack_48 = &UNK_143666f68;
        if (0xf < uStack_20) {
          if (0xfff < uStack_20 + 1) {
            if (0x1f < (lStack_38 - *(longlong *)(lStack_38 + -8)) - 8U) {
              uStack_58 = 0;
              _invoke_watson(0,0,0,0);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          func_0x000142d6dc84();
        }
      }
    }
  }
  FUN_142d6e390(uStack_18 ^ (ulonglong)auStack_78);
  return;
}




