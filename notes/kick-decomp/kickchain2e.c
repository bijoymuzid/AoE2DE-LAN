// 0x14063e770  FUN_14063e770  pdata 0x14063e770..0x14063f051

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14063e770(longlong param_1,longlong param_2,longlong param_3,undefined2 param_4)

{
  ulonglong uVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 ****ppppuVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined8 ****ppppuVar14;
  undefined *puVar15;
  ulonglong uVar16;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_d8 [32];
  uint *puStack_b8;
  uint *puStack_b0;
  uint uStack_a8;
  undefined2 uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  int aiStack_88 [2];
  longlong lStack_80;
  longlong lStack_78;
  longlong lStack_70;
  undefined8 ****ppppuStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulonglong uStack_50;
  ulonglong uStack_48;
  
  uStack_48 = _DAT_144116140 ^ (ulonglong)auStack_d8;
  LOCK();
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  UNLOCK();
  uStack_98 = param_4;
  lStack_70 = param_1;
  if (*(short *)(param_2 + 0x38) == 0) {
    cVar5 = FUN_14063d400();
    if (cVar5 == '\0') goto code_r0x00014063f026;
  }
  else if (*(short *)(param_2 + 0x38) != 1) {
    lVar8 = **(longlong **)(unaff_GS_OFFSET + 0x58);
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
    if (_DAT_144c9e258 < 2) {
code_r0x00014063e8bc:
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
      if (DAT_144c9e260 == '\0') goto code_r0x00014063f026;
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
      lVar7 = strrchr(&UNK_143692ee0,0x5c);
      piVar4 = _DAT_144c9e270;
      if (lVar7 == 0) {
        puVar15 = &UNK_143692ee0;
      }
      else {
        puVar15 = (undefined *)(lVar7 + 1);
      }
      uVar12 = 0xffffffffffffffff;
      do {
        uVar12 = uVar12 + 1;
        piVar3 = _DAT_144c9e268;
      } while (puVar15[uVar12] != '\0');
      for (; piVar3 != piVar4; piVar3 = piVar3 + 0x14) {
        uVar1 = *(ulonglong *)(piVar3 + 2);
        if (uVar1 <= uVar12) {
          uVar16 = uVar12;
          if (uVar1 < uVar12) {
            uVar16 = uVar1;
          }
          iVar6 = func_0x000142d7058d(puVar15,piVar3 + 4,uVar16);
          if (iVar6 == 0) {
            iVar6 = *piVar3;
            goto code_r0x00014063ea07;
          }
        }
      }
      iVar6 = _DAT_144c9e258;
code_r0x00014063ea07:
      if (iVar6 < 2) goto code_r0x00014063f026;
    }
    else {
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
      if (DAT_144c9e260 != '\0') goto code_r0x00014063e8bc;
    }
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
    FUN_1403299d0(&DAT_144c9e248,&UNK_143693748,*(undefined4 *)(param_2 + 0xf0),
                  *(undefined8 *)(param_2 + 0xf8));
    goto code_r0x00014063f026;
  }
  lVar8 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lStack_78 = 0x3b4;
  lStack_80 = lVar8;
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
  lVar13 = -1;
  lVar7 = 0x3b4;
  if (_DAT_144c9e258 < 5) {
code_r0x00014063ebb9:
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
      lVar8 = strrchr(&UNK_143692ee0,0x5c);
      piVar4 = _DAT_144c9e270;
      if (lVar8 == 0) {
        puVar15 = &UNK_143692ee0;
      }
      else {
        puVar15 = (undefined *)(lVar8 + 1);
      }
      uVar12 = 0xffffffffffffffff;
      do {
        uVar12 = uVar12 + 1;
        piVar3 = _DAT_144c9e268;
      } while (puVar15[uVar12] != '\0');
      for (; piVar3 != piVar4; piVar3 = piVar3 + 0x14) {
        uVar1 = *(ulonglong *)(piVar3 + 2);
        if (uVar1 <= uVar12) {
          uVar16 = uVar12;
          if (uVar1 < uVar12) {
            uVar16 = uVar1;
          }
          iVar6 = func_0x000142d7058d(puVar15,piVar3 + 4,uVar16);
          if (iVar6 == 0) {
            iVar6 = *piVar3;
            goto code_r0x00014063ed07;
          }
        }
      }
      iVar6 = _DAT_144c9e258;
code_r0x00014063ed07:
      lVar8 = lStack_80;
      lVar7 = lStack_78;
      if (4 < iVar6) goto code_r0x00014063ed22;
    }
  }
  else {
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
    if (DAT_144c9e260 != '\0') goto code_r0x00014063ebb9;
code_r0x00014063ed22:
    if ((*(int *)(lVar7 + lVar8) < _DAT_144c9e240) &&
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
    FUN_1402abc80(&DAT_144c9e248,&UNK_1436939f0,*(undefined4 *)(param_2 + 0xf0),
                  *(undefined8 *)(param_2 + 0xf8));
  }
  ppppuStack_68 = (undefined8 ****)0x0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  do {
    lVar13 = lVar13 + 1;
  } while (*(char *)(param_3 + lVar13) != '\0');
  FUN_1402aa3e0(&ppppuStack_68,param_3,lVar13);
  ppppuVar14 = (undefined8 ****)(param_2 + 0x18);
  if ((undefined8 *****)ppppuVar14 != &ppppuStack_68) {
    ppppuVar10 = &ppppuStack_68;
    if (0xf < uStack_50) {
      ppppuVar10 = ppppuStack_68;
    }
    FUN_1402aa2b0(ppppuVar14,ppppuVar10,uStack_58);
  }
  *(undefined2 *)(param_2 + 0x10) = uStack_98;
  puStack_b0 = &uStack_94;
  puStack_b8 = &uStack_90;
  iVar6 = FUN_14039ece0(param_3,&UNK_14368bde8,aiStack_88,&uStack_8c);
  if (iVar6 == 4) {
    uVar11 = ((aiStack_88[0] << 8 | uStack_8c) << 8 | uStack_90) << 8 | uStack_94;
    if ((*(int *)(lVar7 + lVar8) < _DAT_144c9e240) &&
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
    if ((_DAT_144c9e258 < 5) || (lVar13 = FUN_1402abe60(), *(char *)(lVar13 + 0x18) != '\0')) {
      if ((*(int *)(lVar7 + lVar8) < _DAT_144c9e240) &&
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
        uVar9 = FUN_1402abe60();
        cVar5 = FUN_1402abcc0(uVar9,&UNK_143692ee0,5);
        if (cVar5 != '\0') goto code_r0x00014063ef5b;
      }
    }
    else {
code_r0x00014063ef5b:
      uVar9 = FUN_1402abe60();
      uStack_a8 = uStack_94;
      puStack_b0 = (uint *)CONCAT44(puStack_b0._4_4_,uStack_90);
      puStack_b8 = (uint *)CONCAT44(puStack_b8._4_4_,uStack_8c);
      FUN_1402abc80(uVar9,&UNK_143693a18,param_3,aiStack_88[0]);
    }
    puStack_b8 = (uint *)CONCAT44(puStack_b8._4_4_,uVar11);
    FUN_14063dbe0(lStack_70,param_2,param_3,*(undefined2 *)(param_2 + 0x10));
  }
  else {
    *(undefined2 *)(param_2 + 0x38) = 4;
    if (0xf < *(ulonglong *)(param_2 + 0x30)) {
      ppppuVar14 = (undefined8 ****)*ppppuVar14;
    }
    uVar9 = FUN_140780260(ppppuVar14);
    *(undefined8 *)(param_2 + 8) = uVar9;
  }
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) &&
       (0x1f < (ulonglong)((longlong)ppppuStack_68 + (-8 - (longlong)ppppuStack_68[-1])))) {
      puStack_b8 = (uint *)0x0;
      _invoke_watson(0,0,0,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    func_0x000142d6dc84();
  }
code_r0x00014063f026:
  FUN_142d6e390(uStack_48 ^ (ulonglong)auStack_d8);
  return;
}




// 0x14063f060  FUN_14063f060  pdata 0x14063f060..0x14063fc9f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14063f060(undefined8 param_1,ushort *param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  bool bVar5;
  int *piVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  undefined8 uVar11;
  uint *puVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  int *piVar17;
  undefined8 *puVar18;
  undefined4 uVar19;
  longlong lVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  undefined *puVar24;
  longlong unaff_GS_OFFSET;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  undefined8 extraout_XMM0_Qa_04;
  undefined8 extraout_XMM0_Qa_05;
  undefined8 extraout_XMM0_Qa_06;
  undefined8 extraout_XMM0_Qa_07;
  uint auStackX_8 [2];
  ulonglong uStackX_10;
  ulonglong uStack_4060;
  undefined1 auStack_4048 [16384];
  ulonglong uStack_48;
  undefined8 uStack_40;
  
  uStack_40 = &UNK_14063f082;
  lVar10 = FUN_142d6e2b0();
  lVar10 = -lVar10;
  puVar16 = auStack_4048 + lVar10 + 0x4010;
  uStack_48 = _DAT_144116140 ^ (ulonglong)(auStack_4048 + lVar10 + 0x4010);
  *(undefined8 *)(auStack_4048 + lVar10 + 0x4040) = param_1;
  puVar15 = auStack_4048 + lVar10 + 0x4010;
  if (*(int *)(param_2 + 0x80) == 1) goto code_r0x00014063f5fc;
  if (param_2[0x1c] != 2) {
code_r0x00014063f2c3:
    uVar23 = 0;
    bVar5 = false;
    *(undefined4 *)((longlong)auStackX_8 + lVar10 + -8) = 0;
    *(undefined8 *)((longlong)auStackX_8 + lVar10) = 0;
    *(undefined8 *)((longlong)auStackX_8 + lVar10 + 8) = 0;
    *(undefined8 *)((longlong)auStackX_8 + lVar10 + 0x10) = 0;
    uVar22 = 0xf;
    *(undefined8 *)((longlong)auStackX_8 + lVar10 + 0x18) = 0xf;
    *(undefined1 *)((longlong)auStackX_8 + lVar10) = 0;
    *(undefined8 *)((longlong)auStackX_8 + lVar10 + 0x20) = 0;
    if (((*(int *)(param_2 + 0x50) == 0) && (*(int *)(param_2 + 0x52) == 0)) &&
       (*(int *)(param_2 + 0x54) == 0)) {
      bVar5 = true;
      lVar20 = (longlong)*(int *)(param_2 + 0x56);
      puVar15 = *(undefined1 **)(param_2 + 0x4c);
      if (*(longlong *)(param_2 + 0xac) == 0) goto code_r0x00014063f3bc;
      *(longlong *)(auStack_4048 + lVar10 + 0x4030) = lVar20;
code_r0x00014063f346:
      *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f353;
      puVar12 = (uint *)FUN_14063aa60();
      puVar1 = puVar12 + 2;
      uVar2 = *puVar12;
      *(uint *)((longlong)auStackX_8 + lVar10 + -8) = uVar2;
      if ((uint *)((longlong)auStackX_8 + lVar10) != puVar1) {
        uVar11 = *(undefined8 *)(puVar12 + 4);
        *(undefined8 *)((longlong)auStackX_8 + lVar10) = *(undefined8 *)puVar1;
        *(undefined8 *)((longlong)auStackX_8 + lVar10 + 8) = uVar11;
        uVar23 = *(ulonglong *)(puVar12 + 6);
        uVar22 = *(ulonglong *)(puVar12 + 8);
        *(ulonglong *)((longlong)auStackX_8 + lVar10 + 0x10) = uVar23;
        *(ulonglong *)((longlong)auStackX_8 + lVar10 + 0x18) = uVar22;
        puVar12[6] = 0;
        puVar12[7] = 0;
        puVar12[8] = 0xf;
        puVar12[9] = 0;
        *(undefined1 *)puVar1 = 0;
      }
      uVar8 = puVar12[10];
      *(uint *)((longlong)auStackX_8 + lVar10 + 0x20) = uVar8;
      *(uint *)((longlong)auStackX_8 + lVar10 + 0x24) = puVar12[0xb];
      *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f3b0;
      FUN_1402a9ba0((longlong)auStackX_8 + lVar10 + 0x38);
      uVar13 = (ulonglong)uVar2;
    }
    else {
      if (*(longlong *)(param_2 + 0xac) != 0) {
        *(undefined8 *)(auStack_4048 + lVar10 + 0x4030) = 0x4000;
        goto code_r0x00014063f346;
      }
      lVar20 = 0x4000;
      puVar15 = auStack_4048;
code_r0x00014063f3bc:
      uVar11 = *(undefined8 *)(param_2 + 0x7c);
      *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f3cc;
      uVar8 = recv(uVar11,puVar15,lVar20,0);
      uVar13 = uVar23;
    }
    puVar3 = *(undefined8 **)((longlong)auStackX_8 + lVar10);
    puVar18 = puVar3;
    if (-1 < (int)uVar8) {
      if ((int)uVar13 - 2U < 2) {
        puVar15 = auStack_4048 + lVar10 + 0x4010;
        if (uVar22 < 0x10) goto code_r0x00014063f5fc;
        if ((uVar22 + 1 < 0x1000) ||
           (puVar18 = (undefined8 *)puVar3[-1],
           (ulonglong)((longlong)puVar3 + (-8 - (longlong)puVar18)) < 0x20))
        goto code_r0x00014063f5f2;
        goto code_r0x00014063fc7f;
      }
      if ((uVar23 != 0) && ((int)uVar13 != 4)) {
        *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f962;
        lVar20 = FUN_1402abe60();
        if (*(int *)(lVar20 + 0x10) < 1) {
code_r0x00014063f973:
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f978;
          lVar20 = FUN_1402abe60();
          uVar11 = extraout_XMM0_Qa_02;
          if (*(char *)(lVar20 + 0x18) == '\0') goto code_r0x00014063fb26;
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f987;
          uVar11 = FUN_1402abe60();
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f99c;
          cVar7 = FUN_1402abcc0(uVar11,&UNK_143692ee0,1);
          uVar11 = extraout_XMM0_Qa_03;
          if (cVar7 == '\0') goto code_r0x00014063fb26;
        }
        else {
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f96d;
          lVar20 = FUN_1402abe60();
          if (*(char *)(lVar20 + 0x18) != '\0') goto code_r0x00014063f973;
        }
        *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f9a9;
        uVar11 = FUN_1402abe60();
        *(undefined8 *)((longlong)auStackX_8 + lVar10 + 0x30) = 0;
        *(undefined8 *)((longlong)auStackX_8 + lVar10 + 0x38) = 0;
        puVar18 = (undefined8 *)((longlong)auStackX_8 + lVar10);
        if (0xf < uVar22) {
          puVar18 = puVar3;
        }
        if (0x7fffffffffffffff < uVar23) goto code_r0x00014063fc99;
        if (uVar23 < 0x10) {
          uStack_4060 = 0xf;
          uVar14 = puVar18[1];
          *(undefined8 *)((longlong)auStackX_8 + lVar10 + 0x30) = *puVar18;
          *(undefined8 *)((longlong)auStackX_8 + lVar10 + 0x38) = uVar14;
        }
        else {
          uVar13 = uVar23 | 0xf;
          uStack_4060 = 0x7fffffffffffffff;
          if ((uVar13 < 0x8000000000000000) && (uStack_4060 = uVar13, uVar13 < 0x16)) {
            uStack_4060 = 0x16;
          }
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063fa19;
          uVar14 = FUN_1402aa7d0(uStack_4060 + 1);
          *(undefined8 *)((longlong)auStackX_8 + lVar10 + 0x30) = uVar14;
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063fa35;
          func_0x000142d70581(uVar14,puVar18,uVar23 + 1);
        }
        lVar20 = (longlong)auStackX_8 + lVar10 + 0x30;
        if (0xf < uStack_4060) {
          lVar20 = *(longlong *)((longlong)auStackX_8 + lVar10 + 0x30);
        }
        *(longlong *)(auStack_4048 + lVar10 + 0x4030) = lVar20;
        uVar14 = *(undefined8 *)(param_2 + 0x7c);
        uVar19 = *(undefined4 *)(param_2 + 0x78);
        *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063fa6a;
        FUN_1402bcc00(uVar11,&UNK_1436938f0,uVar19,uVar14);
        if (0xf < uStack_4060) {
          lVar20 = *(longlong *)((longlong)auStackX_8 + lVar10 + 0x30);
          if ((0xfff < uStack_4060 + 1) && (0x1f < (lVar20 - *(longlong *)(lVar20 + -8)) - 8U)) {
            *(undefined8 *)(auStack_4048 + lVar10 + 0x4030) = 0;
            *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063fab6;
            _invoke_watson(0,0,0,0);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063fabf;
          func_0x000142d6dc84();
        }
        *(undefined1 *)((longlong)auStackX_8 + lVar10 + 0x30) = 0;
        uVar11 = _DAT_1436a0070;
        goto code_r0x00014063fb26;
      }
      iVar9 = *(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
      if (uVar8 == 0) {
        if (iVar9 < _DAT_144c9e240) {
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063fb53;
          FUN_142d6e150(&DAT_144c9e240);
          if (_DAT_144c9e240 == -1) {
            _DAT_144c9e248 = 0;
            uRam0000000144c9e250 = 0;
            _DAT_144c9e258 = 0;
            DAT_144c9e260 = '\0';
            _DAT_144c9e268 = (int *)0x0;
            _DAT_144c9e270 = (int *)0x0;
            _DAT_144c9e278 = 0;
            *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063fb91;
            FUN_142d6ded4(FUN_14303f580);
            *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063fb9d;
            FUN_142d6e0e4(&DAT_144c9e240);
          }
        }
        if (_DAT_144c9e258 < 5) {
code_r0x00014063fbb1:
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063fbb6;
          lVar20 = FUN_1402abe60();
          uVar11 = extraout_XMM0_Qa_06;
          if (*(char *)(lVar20 + 0x18) != '\0') {
            *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063fbc1;
            uVar11 = FUN_1402abe60();
            *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063fbd6;
            cVar7 = FUN_1402abcc0(uVar11,&UNK_143692ee0,5);
            uVar11 = extraout_XMM0_Qa_07;
            if (cVar7 != '\0') goto code_r0x00014063fbda;
          }
        }
        else {
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063fbab;
          lVar20 = FUN_1402abe60();
          if (*(char *)(lVar20 + 0x18) != '\0') goto code_r0x00014063fbb1;
code_r0x00014063fbda:
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063fbdf;
          uVar14 = FUN_1402abe60();
          uVar11 = *(undefined8 *)(param_2 + 0x7c);
          uVar19 = *(undefined4 *)(param_2 + 0x78);
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063fbfc;
          uVar11 = FUN_1402abc80(uVar14,&UNK_143693928,uVar19,uVar11);
        }
        *param_2 = *param_2 | 4;
        *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063fc08;
        FUN_14063a450(uVar11,param_2);
        goto code_r0x00014063fc0a;
      }
      if (iVar9 < _DAT_144c9e240) {
        *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f484;
        FUN_142d6e150(&DAT_144c9e240);
        if (_DAT_144c9e240 == -1) {
          _DAT_144c9e248 = 0;
          uRam0000000144c9e250 = 0;
          _DAT_144c9e258 = 0;
          DAT_144c9e260 = '\0';
          _DAT_144c9e268 = (int *)0x0;
          _DAT_144c9e270 = (int *)0x0;
          _DAT_144c9e278 = 0;
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f4c4;
          FUN_142d6ded4(FUN_14303f580);
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f4d0;
          FUN_142d6e0e4(&DAT_144c9e240);
        }
      }
      if (_DAT_144c9e258 < 5) {
code_r0x00014063f4e9:
        *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f4ee;
        lVar20 = FUN_1402abe60();
        if (*(char *)(lVar20 + 0x18) != '\0') {
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f4f9;
          uVar11 = FUN_1402abe60();
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f50e;
          cVar7 = FUN_1402abcc0(uVar11,&UNK_143692ee0,5);
          if (cVar7 != '\0') goto code_r0x00014063f515;
        }
      }
      else {
        *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f4e3;
        lVar20 = FUN_1402abe60();
        if (*(char *)(lVar20 + 0x18) != '\0') goto code_r0x00014063f4e9;
code_r0x00014063f515:
        *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f51a;
        uVar11 = FUN_1402abe60();
        *(uint *)(auStack_4048 + lVar10 + 0x4030) = uVar8;
        uVar19 = *(undefined4 *)(param_2 + 0x78);
        *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f53b;
        FUN_1402abc80(uVar11,&UNK_1436938b0,uVar19);
      }
      if (bVar5) {
        *(uint *)(param_2 + 0x50) = *(int *)(param_2 + 0x50) + uVar8;
        *(uint *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) + uVar8;
      }
      else {
        *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f569;
        cVar7 = FUN_1407976e0(param_2 + 0x4c,auStack_4048,uVar8);
        if (cVar7 == '\0') {
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063fad8;
          lVar20 = FUN_1402abe60();
          if (*(int *)(lVar20 + 0x10) < 1) {
code_r0x00014063fae9:
            *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063faee;
            lVar20 = FUN_1402abe60();
            uVar11 = extraout_XMM0_Qa_04;
            if (*(char *)(lVar20 + 0x18) == '\0') goto code_r0x00014063fb26;
            *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063faf9;
            uVar11 = FUN_1402abe60();
            *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063fb0e;
            cVar7 = FUN_1402abcc0(uVar11,&UNK_143692ee0,1);
            uVar11 = extraout_XMM0_Qa_05;
            if (cVar7 == '\0') goto code_r0x00014063fb26;
          }
          else {
            *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063fae3;
            lVar20 = FUN_1402abe60();
            if (*(char *)(lVar20 + 0x18) != '\0') goto code_r0x00014063fae9;
          }
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063fb17;
          uVar11 = FUN_1402abe60();
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063fb26;
          uVar11 = FUN_1402bcc00(uVar11,&UNK_143693b88);
          goto code_r0x00014063fb26;
        }
      }
      if (0xf < uVar22) {
        if ((0xfff < uVar22 + 1) &&
           (puVar18 = (undefined8 *)puVar3[-1],
           0x1f < (ulonglong)((longlong)puVar3 + (-8 - (longlong)puVar18))))
        goto code_r0x00014063fc7f;
        *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f5b4;
        func_0x000142d6dc84(puVar18);
      }
      goto code_r0x00014063f2c3;
    }
    *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f3dd;
    iVar9 = WSAGetLastError();
    *(int *)(*(longlong *)(auStack_4048 + lVar10 + 0x4040) + 0x10) = iVar9;
    if (iVar9 == 0x2714) {
      if (0xf < uVar22) {
        if ((0xfff < uVar22 + 1) &&
           (puVar18 = (undefined8 *)puVar3[-1],
           0x1f < (ulonglong)((longlong)puVar3 + (-8 - (longlong)puVar18))))
        goto code_r0x00014063fc7f;
        *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f433;
        func_0x000142d6dc84(puVar18);
      }
      goto code_r0x00014063f2c3;
    }
    if (iVar9 == 0x2733) {
      puVar15 = auStack_4048 + lVar10 + 0x4010;
      if (0xf < uVar22) {
        if ((uVar22 + 1 < 0x1000) ||
           (puVar18 = (undefined8 *)puVar3[-1],
           (ulonglong)((longlong)puVar3 + (-8 - (longlong)puVar3[-1])) < 0x20)) {
code_r0x00014063f5f2:
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f5fa;
          func_0x000142d6dc84(puVar18);
          puVar15 = auStack_4048 + lVar10 + 0x4010;
          goto code_r0x00014063f5fc;
        }
        goto code_r0x00014063fc7f;
      }
      goto code_r0x00014063f5fc;
    }
    lVar20 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    piVar17 = (int *)(lVar20 + 0x3b4);
    uVar11 = extraout_XMM0_Qa;
    if (*piVar17 < _DAT_144c9e240) {
      *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f657;
      uVar11 = FUN_142d6e150(&DAT_144c9e240);
      if (_DAT_144c9e240 == -1) {
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        _DAT_144c9e258 = 0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e268 = (int *)0x0;
        _DAT_144c9e270 = (int *)0x0;
        _DAT_144c9e278 = 0;
        *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f69a;
        FUN_142d6ded4(FUN_14303f580);
        *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f6a6;
        uVar11 = FUN_142d6e0e4(&DAT_144c9e240);
      }
    }
    if (_DAT_144c9e258 < 1) {
code_r0x00014063f728:
      if (*(int *)(lVar20 + 0x3b4) < _DAT_144c9e240) {
        *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f73a;
        uVar11 = FUN_142d6e150(&DAT_144c9e240);
        if (_DAT_144c9e240 == -1) {
          _DAT_144c9e248 = 0;
          uRam0000000144c9e250 = 0;
          _DAT_144c9e258 = 0;
          DAT_144c9e260 = '\0';
          _DAT_144c9e268 = (int *)0x0;
          _DAT_144c9e270 = (int *)0x0;
          _DAT_144c9e278 = 0;
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f77c;
          FUN_142d6ded4(FUN_14303f580);
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f788;
          uVar11 = FUN_142d6e0e4(&DAT_144c9e240);
        }
      }
      if (DAT_144c9e260 != '\0') {
        if (*(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4) < _DAT_144c9e240) {
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f7bd;
          FUN_142d6e150(&DAT_144c9e240);
          if (_DAT_144c9e240 == -1) {
            _DAT_144c9e248 = 0;
            uRam0000000144c9e250 = 0;
            _DAT_144c9e258 = 0;
            DAT_144c9e260 = '\0';
            _DAT_144c9e268 = (int *)0x0;
            _DAT_144c9e270 = (int *)0x0;
            _DAT_144c9e278 = 0;
            *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f7fe;
            FUN_142d6ded4(FUN_14303f580);
            *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f80a;
            FUN_142d6e0e4(&DAT_144c9e240);
          }
        }
        *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f81c;
        lVar20 = strrchr(&UNK_143692ee0,0x5c);
        piVar17 = _DAT_144c9e270;
        if (lVar20 == 0) {
          puVar24 = &UNK_143692ee0;
        }
        else {
          puVar24 = (undefined *)(lVar20 + 1);
        }
        uVar23 = 0xffffffffffffffff;
        do {
          uVar23 = uVar23 + 1;
          uVar11 = extraout_XMM0_Qa_00;
          piVar6 = _DAT_144c9e268;
        } while (puVar24[uVar23] != '\0');
        for (; piVar6 != piVar17; piVar6 = piVar6 + 0x14) {
          uVar13 = *(ulonglong *)(piVar6 + 2);
          if (uVar13 <= uVar23) {
            uVar21 = uVar23;
            if (uVar13 < uVar23) {
              uVar21 = uVar13;
            }
            *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f87f;
            iVar9 = func_0x000142d7058d(puVar24,piVar6 + 4,uVar21);
            uVar11 = extraout_XMM0_Qa_01;
            if (iVar9 == 0) {
              iVar9 = *piVar6;
              goto code_r0x00014063f897;
            }
          }
        }
        iVar9 = _DAT_144c9e258;
code_r0x00014063f897:
        if (0 < iVar9) goto code_r0x00014063f8ad;
      }
    }
    else {
      if (*piVar17 < _DAT_144c9e240) {
        *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f6c6;
        uVar11 = FUN_142d6e150(&DAT_144c9e240);
        if (_DAT_144c9e240 == -1) {
          _DAT_144c9e248 = 0;
          uRam0000000144c9e250 = 0;
          _DAT_144c9e258 = 0;
          DAT_144c9e260 = '\0';
          _DAT_144c9e268 = (int *)0x0;
          _DAT_144c9e270 = (int *)0x0;
          _DAT_144c9e278 = 0;
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f709;
          FUN_142d6ded4(FUN_14303f580);
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f715;
          uVar11 = FUN_142d6e0e4(&DAT_144c9e240);
        }
      }
      if (DAT_144c9e260 != '\0') goto code_r0x00014063f728;
code_r0x00014063f8ad:
      if (*(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4) < _DAT_144c9e240) {
        *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f8ca;
        FUN_142d6e150(&DAT_144c9e240);
        if (_DAT_144c9e240 == -1) {
          _DAT_144c9e248 = 0;
          uRam0000000144c9e250 = 0;
          _DAT_144c9e258 = 0;
          DAT_144c9e260 = '\0';
          _DAT_144c9e268 = (int *)0x0;
          _DAT_144c9e270 = (int *)0x0;
          _DAT_144c9e278 = 0;
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f908;
          FUN_142d6ded4(FUN_14303f580);
          *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f914;
          FUN_142d6e0e4(&DAT_144c9e240);
        }
      }
      uVar19 = *(undefined4 *)(*(longlong *)(auStack_4048 + lVar10 + 0x4040) + 0x10);
      *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f925;
      uVar11 = func_0x000140780ad0(uVar19);
      *(undefined8 *)(auStack_4048 + lVar10 + 0x4038) = uVar11;
      *(undefined4 *)(auStack_4048 + lVar10 + 0x4030) = uVar19;
      uVar11 = *(undefined8 *)(param_2 + 0x7c);
      uVar19 = *(undefined4 *)(param_2 + 0x78);
      *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f950;
      uVar11 = FUN_1402bcc00(&DAT_144c9e248,&UNK_1436939a0,uVar19,uVar11);
    }
code_r0x00014063fb26:
    LOCK();
    *(longlong *)(*(longlong *)(auStack_4048 + lVar10 + 0x4040) + 0x18) =
         *(longlong *)(*(longlong *)(auStack_4048 + lVar10 + 0x4040) + 0x18) + 1;
    UNLOCK();
    *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063fb38;
    FUN_14063a4c0(uVar11,param_2);
code_r0x00014063fc0a:
    puVar15 = auStack_4048 + lVar10 + 0x4010;
    if (0xf < uVar22) {
      puVar18 = puVar3;
      if ((0xfff < uVar22 + 1) &&
         (puVar18 = (undefined8 *)puVar3[-1],
         0x1f < (ulonglong)((longlong)puVar3 + (-8 - (longlong)puVar18)))) {
code_r0x00014063fc7f:
        *(undefined8 *)(auStack_4048 + lVar10 + 0x4030) = 0;
        *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063fc98;
        _invoke_watson(0,0,0,0);
code_r0x00014063fc99:
        *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063fc9e;
        FUN_1402aa4e0();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063fc40;
      func_0x000142d6dc84(puVar18);
      puVar15 = auStack_4048 + lVar10 + 0x4010;
    }
    goto code_r0x00014063f5fc;
  }
  piVar17 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
  if (*piVar17 < _DAT_144c9e240) {
    *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f0e0;
    FUN_142d6e150(&DAT_144c9e240);
    puVar16 = auStack_4048 + lVar10 + 0x4010;
    if (_DAT_144c9e240 == -1) {
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      _DAT_144c9e278 = 0;
      *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f11f;
      FUN_142d6ded4(FUN_14303f580);
      *(undefined **)((longlong)&uStack_40 + lVar10) = &UNK_14063f12b;
      FUN_142d6e0e4(&DAT_144c9e240);
      puVar16 = auStack_4048 + lVar10 + 0x4010;
    }
  }
  puVar15 = puVar16;
  if (_DAT_144c9e258 < 5) {
code_r0x00014063f1a8:
    if (*piVar17 < _DAT_144c9e240) {
      *(undefined **)(puVar16 + -8) = &UNK_14063f1b8;
      FUN_142d6e150(&DAT_144c9e240);
      if (_DAT_144c9e240 == -1) {
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        _DAT_144c9e258 = 0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e268 = (int *)0x0;
        _DAT_144c9e270 = (int *)0x0;
        _DAT_144c9e278 = 0;
        *(undefined **)(puVar16 + -8) = &UNK_14063f1f5;
        FUN_142d6ded4(FUN_14303f580);
        *(undefined **)(puVar16 + -8) = &UNK_14063f201;
        FUN_142d6e0e4(&DAT_144c9e240);
      }
    }
    if (DAT_144c9e260 == '\0') goto code_r0x00014063f5fc;
    *(undefined **)(puVar16 + -8) = &UNK_14063f213;
    uVar11 = FUN_1402abe60();
    *(undefined **)(puVar16 + -8) = &UNK_14063f228;
    cVar7 = FUN_1402abcc0(uVar11,&UNK_143692ee0,5);
    if (cVar7 == '\0') goto code_r0x00014063f5fc;
  }
  else {
    if (*piVar17 < _DAT_144c9e240) {
      *(undefined **)(puVar16 + -8) = &UNK_14063f14a;
      FUN_142d6e150(&DAT_144c9e240);
      if (_DAT_144c9e240 == -1) {
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        _DAT_144c9e258 = 0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e268 = (int *)0x0;
        _DAT_144c9e270 = (int *)0x0;
        _DAT_144c9e278 = 0;
        *(undefined **)(puVar16 + -8) = &UNK_14063f189;
        FUN_142d6ded4(FUN_14303f580);
        *(undefined **)(puVar16 + -8) = &UNK_14063f195;
        FUN_142d6e0e4(&DAT_144c9e240);
      }
    }
    if (DAT_144c9e260 != '\0') goto code_r0x00014063f1a8;
  }
  if (*piVar17 < _DAT_144c9e240) {
    *(undefined **)(puVar16 + -8) = &UNK_14063f246;
    FUN_142d6e150(&DAT_144c9e240);
    if (_DAT_144c9e240 == -1) {
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      _DAT_144c9e278 = 0;
      *(undefined **)(puVar16 + -8) = &UNK_14063f283;
      FUN_142d6ded4(FUN_14303f580);
      *(undefined **)(puVar16 + -8) = &UNK_14063f28f;
      FUN_142d6e0e4(&DAT_144c9e240);
    }
  }
  uVar11 = *(undefined8 *)(param_2 + 0x7c);
  uVar19 = *(undefined4 *)(param_2 + 0x78);
  *(undefined **)(puVar16 + -8) = &UNK_14063f2b0;
  FUN_1402abc80(&DAT_144c9e248,&UNK_143693968,uVar19,uVar11);
code_r0x00014063f5fc:
  *(undefined **)(puVar15 + -8) = &UNK_14063f60b;
  FUN_142d6e390(uStack_48 ^ (ulonglong)puVar15);
  return;
}




