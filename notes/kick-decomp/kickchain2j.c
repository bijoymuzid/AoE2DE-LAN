// 0x140653100  FUN_140653100  pdata 0x140653100..0x140653561

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_140653100(longlong param_1)

{
  longlong *plVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  undefined *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  int *piVar13;
  longlong unaff_GS_OFFSET;
  
  iVar5 = _Mtx_lock(param_1 + 0x10);
  if (iVar5 != 0) {
    __Throw_Cpp_error_std__YAXH_Z(5);
    pcVar2 = (code *)swi(3);
    uVar6 = (*pcVar2)();
    return uVar6;
  }
  if (*(int *)(param_1 + 0x5c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x5c) = 0x7ffffffe;
    __Throw_Cpp_error_std__YAXH_Z(6);
  }
  lVar7 = FUN_14063b310(param_1 + 0x60,0,*(undefined8 *)(param_1 + 8));
  plVar8 = (longlong *)FUN_142d6dc48(0x1b0);
  *plVar8 = param_1 + 0x60;
  plVar8[1] = lVar7;
  plVar8[2] = 0;
  plVar8[3] = 0;
  plVar1 = plVar8 + 4;
  *plVar1 = 0;
  plVar8[5] = 0;
  plVar8[6] = 0;
  plVar8[7] = 0;
  plVar8[8] = 0;
  puVar9 = (undefined8 *)FUN_142d6dc48(0x10);
  puVar9[1] = 0;
  *plVar1 = (longlong)puVar9;
  *puVar9 = plVar1;
  plVar1 = plVar8 + 9;
  *plVar1 = 0;
  plVar8[10] = 0;
  plVar8[0xb] = 0;
  plVar8[0xc] = 0;
  plVar8[0xd] = 0;
  puVar9 = (undefined8 *)FUN_142d6dc48(0x10);
  puVar9[1] = 0;
  *plVar1 = (longlong)puVar9;
  *puVar9 = plVar1;
  plVar8[0x15] = 0;
  plVar8[0x1d] = 0;
  plVar8[0x25] = 0;
  plVar8[0x2d] = 0;
  plVar8[0x35] = 0;
  uVar6 = FUN_140653070(param_1,plVar8);
  piVar13 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
  if ((*piVar13 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
code_r0x000140653269:
    if ((*piVar13 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
    if (DAT_144c9e260 == '\0') goto code_r0x000140653349;
    if ((*piVar13 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
    lVar7 = strrchr(&UNK_143695860,0x5c);
    piVar4 = _DAT_144c9e270;
    if (lVar7 == 0) {
      puVar10 = &UNK_143695860;
    }
    else {
      puVar10 = (undefined *)(lVar7 + 1);
    }
    uVar11 = 0xffffffffffffffff;
    do {
      uVar11 = uVar11 + 1;
      piVar3 = _DAT_144c9e268;
    } while (puVar10[uVar11] != '\0');
    for (; piVar3 != piVar4; piVar3 = piVar3 + 0x14) {
      if (*(ulonglong *)(piVar3 + 2) <= uVar11) {
        uVar12 = uVar11;
        if (*(ulonglong *)(piVar3 + 2) < uVar11) {
          uVar12 = *(ulonglong *)(piVar3 + 2);
        }
        iVar5 = func_0x000142d7058d(puVar10,piVar3 + 4,uVar12);
        if (iVar5 == 0) {
          iVar5 = *piVar3;
          goto code_r0x000140653306;
        }
      }
    }
    iVar5 = _DAT_144c9e258;
code_r0x000140653306:
    if (iVar5 < 5) goto code_r0x000140653349;
  }
  else {
    if ((*piVar13 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
    if (DAT_144c9e260 != '\0') goto code_r0x000140653269;
  }
  if ((*piVar13 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
  FUN_1402abc80(&DAT_144c9e248,&UNK_143695820,uVar6,*(undefined4 *)(plVar8[1] + 0xf0),
                *(undefined8 *)(plVar8[1] + 0xf8));
code_r0x000140653349:
  _Mtx_unlock(param_1 + 0x10);
  return uVar6;
}




// 0x140645490  FUN_140645490  pdata 0x140645490..0x140646276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140645490(longlong param_1,longlong param_2,undefined8 *param_3)

{
  ushort *puVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  ushort *puVar8;
  undefined8 uVar9;
  ushort *puVar10;
  longlong *plVar11;
  ulonglong uVar12;
  undefined *puVar13;
  ulonglong uVar14;
  int *piVar15;
  longlong unaff_GS_OFFSET;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 uVar16;
  undefined1 auStack_c8 [32];
  undefined4 uStack_a8;
  undefined8 uStack_a0;
  ushort *puStack_98;
  undefined *puStack_90;
  code *pcStack_88;
  ushort *puStack_80;
  undefined **ppuStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  ulonglong uStack_40;
  
  uStack_40 = _DAT_144116140 ^ (ulonglong)auStack_c8;
  *param_3 = 0;
  if (*(short *)(param_2 + 0x38) == 2) {
    if (*(longlong *)(param_2 + 0x160) != 0) {
      puVar8 = (ushort *)FUN_1406381c0(*(longlong *)(param_2 + 0x160) + 0x98);
      *param_3 = puVar8;
      if (puVar8 != (ushort *)0x0) {
        puVar8[0x1c] = 6;
        if (*(longlong *)(puVar8 + 0xa4) != 0) {
          plVar11 = *(longlong **)(puVar8 + 0xa4);
          puStack_98 = puVar8;
          if (plVar11 == (longlong *)0x0) {
            __Xbad_function_call_std__YAXXZ();
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
code_r0x000140645913:
          (**(code **)(*plVar11 + 0x10))(plVar11,&puStack_98);
        }
        goto code_r0x000140645b5f;
      }
    }
    do {
      uStack_50 = 0;
      uStack_48 = 0;
      puStack_98 = (ushort *)CONCAT44(puStack_98._4_4_,0x10);
      lVar7 = accept(*(undefined8 *)(param_2 + 0xf8),&uStack_50,&puStack_98);
      ntohl(uStack_50._4_4_);
      if (lVar7 != -1) {
        *(undefined4 *)(param_1 + 0x10) = 0;
code_r0x000140645767:
        LOCK();
        *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
        UNLOCK();
        puVar8 = (ushort *)FUN_14063b310(param_1,*(undefined4 *)(param_2 + 0x100),0);
        *param_3 = puVar8;
        cVar5 = FUN_14063d2d0(param_1,puVar8,lVar7);
        uVar16 = extraout_XMM0_Da;
        if (cVar5 == '\0') goto code_r0x000140645b49;
        if (*(longlong *)(param_2 + 0x150) == 0) {
          piVar15 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
          if ((*piVar15 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1))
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
          if (4 < _DAT_144c9e258) {
            if ((*piVar15 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)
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
            if (DAT_144c9e260 == '\0') goto code_r0x0001406458a6;
          }
          if ((*piVar15 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1))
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
          if (DAT_144c9e260 != '\0') {
            if ((*piVar15 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)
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
            lVar7 = strrchr(&UNK_143692ee0,0x5c);
            piVar4 = _DAT_144c9e270;
            if (lVar7 == 0) {
              puVar13 = &UNK_143692ee0;
            }
            else {
              puVar13 = (undefined *)(lVar7 + 1);
            }
            uVar12 = 0xffffffffffffffff;
            do {
              uVar12 = uVar12 + 1;
              piVar3 = _DAT_144c9e268;
            } while (puVar13[uVar12] != '\0');
            for (; piVar3 != piVar4; piVar3 = piVar3 + 0x14) {
              if (*(ulonglong *)(piVar3 + 2) <= uVar12) {
                uVar14 = uVar12;
                if (*(ulonglong *)(piVar3 + 2) < uVar12) {
                  uVar14 = *(ulonglong *)(piVar3 + 2);
                }
                iVar6 = func_0x000142d7058d(puVar13,piVar3 + 4,uVar14);
                if (iVar6 == 0) {
                  iVar6 = *piVar3;
                  goto code_r0x000140645899;
                }
              }
            }
            iVar6 = _DAT_144c9e258;
code_r0x000140645899:
            if (4 < iVar6) {
code_r0x0001406458a6:
              if ((*piVar15 < _DAT_144c9e240) &&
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
              uStack_a0 = *(undefined8 *)(puVar8 + 0x7c);
              uStack_a8 = *(undefined4 *)(puVar8 + 0x78);
              FUN_1402abc80(&DAT_144c9e248,&UNK_143694350,*(undefined4 *)(param_2 + 0xf0),
                            *(undefined8 *)(param_2 + 0xf8));
            }
          }
          puVar8[0x1c] = 6;
          if (*(longlong *)(puVar8 + 0xa4) == 0) goto code_r0x000140645b5f;
          plVar11 = *(longlong **)(puVar8 + 0xa4);
          puStack_98 = puVar8;
          if (plVar11 == (longlong *)0x0) {
            __Xbad_function_call_std__YAXXZ();
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          goto code_r0x000140645913;
        }
        *(longlong *)(puVar8 + 0xa8) = *(longlong *)(param_2 + 0x150);
        lVar7 = FUN_140647710(*(undefined8 *)(param_2 + 0x150),*(undefined8 *)(puVar8 + 0x7c),1);
        if (lVar7 == 0) {
          puVar8[0xac] = 0;
          puVar8[0xad] = 0;
          puVar8[0xae] = 0;
          puVar8[0xaf] = 0;
          uVar16 = extraout_XMM0_Da_00;
        }
        else {
          puStack_98 = (ushort *)FUN_142d6dc48(0x58);
          uVar16 = 0;
          puStack_98[0xc] = 0;
          puStack_98[0xd] = 0;
          puStack_98[0xe] = 0;
          puStack_98[0xf] = 0;
          puStack_98[0x10] = 0;
          puStack_98[0x11] = 0;
          puStack_98[0x12] = 0;
          puStack_98[0x13] = 0;
          puStack_98[0x14] = 0;
          puStack_98[0x15] = 0;
          puStack_98[0x16] = 0;
          puStack_98[0x17] = 0;
          puStack_98[0x18] = 0;
          puStack_98[0x19] = 0;
          puStack_98[0x1a] = 0;
          puStack_98[0x1b] = 0;
          puStack_98[0x1c] = 0;
          puStack_98[0x1d] = 0;
          puStack_98[0x1e] = 0;
          puStack_98[0x1f] = 0;
          puStack_98[0x20] = 0;
          puStack_98[0x21] = 0;
          puStack_98[0x22] = 0;
          puStack_98[0x23] = 0;
          puStack_98[4] = 0;
          puStack_98[5] = 0;
          puStack_98[6] = 0;
          puStack_98[7] = 0;
          puStack_98[8] = 0;
          puStack_98[9] = 0;
          puStack_98[10] = 0;
          puStack_98[0xb] = 0;
          puStack_98[0x24] = 0xffff;
          puStack_98[0x25] = 0xffff;
          puStack_98[0] = 0x102;
          puStack_98[1] = 0;
          puStack_98[0x26] = 0;
          puStack_98[0x27] = 0;
          *(longlong *)(puStack_98 + 0x28) = lVar7;
          *(ushort **)(puVar8 + 0xac) = puStack_98;
          if (puStack_98 != (ushort *)0x0) {
            puVar8[0x1c] = 5;
            piVar15 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
            if ((*piVar15 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)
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
            if (_DAT_144c9e258 < 5) {
code_r0x0001406459d9:
              if ((*piVar15 < _DAT_144c9e240) &&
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
                if (cVar5 != '\0') goto code_r0x000140645a0b;
              }
            }
            else {
              if ((*piVar15 < _DAT_144c9e240) &&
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
              if (DAT_144c9e260 != '\0') goto code_r0x0001406459d9;
code_r0x000140645a0b:
              if ((*piVar15 < _DAT_144c9e240) &&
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
              FUN_1402abc80(&DAT_144c9e248,&UNK_1436943a0,*(undefined4 *)(puVar8 + 0x78),
                            *(undefined8 *)(puVar8 + 0x7c));
            }
            if (*(longlong *)(param_2 + 0x160) == 0) {
              puVar10 = (ushort *)FUN_142d6dc48(0x128);
              *(undefined **)puVar10 = &UNK_143671fd0;
              *(undefined1 *)(puVar10 + 4) = 0;
              puVar10[8] = 0;
              puVar10[9] = 0;
              puVar10[10] = 0;
              puVar10[0xb] = 0;
              *(longlong *)(puVar10 + 0xc) = param_1;
              puStack_98 = puVar10;
              FUN_140638270(puVar10 + 0x10);
              FUN_140638270(puVar10 + 0x4c);
              puVar10[0x88] = 0;
              puVar10[0x89] = 0;
              puVar10[0x8a] = 0;
              puVar10[0x8b] = 0;
              puVar10[0x8c] = 0;
              puVar10[0x8d] = 0;
              puVar10[0x8e] = 0;
              puVar10[0x8f] = 0;
              puVar10[0x90] = 0;
              puVar10[0x91] = 0;
              puVar10[0x92] = 0;
              puVar10[0x93] = 0;
              *(ushort **)(param_2 + 0x160) = puVar10;
              puStack_90 = &UNK_143671f98;
              pcStack_88 = FUN_140638590;
              ppuStack_58 = &puStack_90;
              puStack_80 = puVar10;
              uVar9 = FUN_1404268f0(&puStack_98,&puStack_90);
              FUN_140426b50(puVar10 + 8,uVar9);
              if (puStack_98 != (ushort *)0x0) {
                if (*(longlong *)puStack_98 != 0) {
                  FUN_140426bd0(&puStack_98);
                }
                puVar10 = puStack_98;
                if (puStack_98 != (ushort *)0x0) {
                  puVar1 = *(ushort **)(puStack_98 + 0x20);
                  if (puVar1 != (ushort *)0x0) {
                    (**(code **)(*(longlong *)puVar1 + 0x20))(puVar1,puVar1 != puStack_98 + 4);
                    puVar10[0x20] = 0;
                    puVar10[0x21] = 0;
                    puVar10[0x22] = 0;
                    puVar10[0x23] = 0;
                  }
                  func_0x000142d6dc84(puVar10,0x48);
                }
              }
            }
            FUN_140638150(*(longlong *)(param_2 + 0x160) + 0x20,puVar8);
            goto code_r0x000140645b5f;
          }
        }
code_r0x000140645b49:
        LOCK();
        *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
        UNLOCK();
        FUN_14063a4c0(uVar16,puVar8);
        *puVar8 = *puVar8 | 8;
        goto code_r0x000140645b5f;
      }
      iVar6 = WSAGetLastError();
      *(int *)(param_1 + 0x10) = iVar6;
      if (iVar6 == 0) goto code_r0x000140645767;
    } while (iVar6 == 0x2714);
    if ((iVar6 == 0x2733) || (iVar6 == 0x2745)) goto code_r0x000140645b5f;
    piVar15 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
    if ((*piVar15 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
code_r0x0001406456e5:
      if ((*piVar15 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
      if (DAT_144c9e260 == '\0') goto code_r0x000140645b5f;
      uVar9 = FUN_1402abe60();
      cVar5 = FUN_1402abcc0(uVar9,&UNK_143692ee0,1);
      if (cVar5 == '\0') goto code_r0x000140645b5f;
    }
    else {
      if ((*piVar15 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
      if (DAT_144c9e260 != '\0') goto code_r0x0001406456e5;
    }
    if ((*piVar15 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
    uVar16 = *(undefined4 *)(param_1 + 0x10);
    uStack_a0 = func_0x000140780ad0(uVar16);
    uStack_a8 = uVar16;
    FUN_1402bcc00(&DAT_144c9e248,&UNK_143694240,*(undefined4 *)(param_2 + 0xf0),
                  *(undefined8 *)(param_2 + 0xf8));
    goto code_r0x000140645b5f;
  }
  piVar15 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
  if ((*piVar15 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
code_r0x000140645513:
    if ((*piVar15 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
    if (DAT_144c9e260 == '\0') goto code_r0x000140645b5f;
    if ((*piVar15 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
      puVar13 = &UNK_143692ee0;
    }
    else {
      puVar13 = (undefined *)(lVar7 + 1);
    }
    uVar12 = 0xffffffffffffffff;
    do {
      uVar12 = uVar12 + 1;
      piVar3 = _DAT_144c9e268;
    } while (puVar13[uVar12] != '\0');
    for (; piVar3 != piVar4; piVar3 = piVar3 + 0x14) {
      if (*(ulonglong *)(piVar3 + 2) <= uVar12) {
        uVar14 = uVar12;
        if (*(ulonglong *)(piVar3 + 2) < uVar12) {
          uVar14 = *(ulonglong *)(piVar3 + 2);
        }
        iVar6 = func_0x000142d7058d(puVar13,piVar3 + 4,uVar14);
        if (iVar6 == 0) {
          iVar6 = *piVar3;
          goto code_r0x0001406455b5;
        }
      }
    }
    iVar6 = _DAT_144c9e258;
code_r0x0001406455b5:
    if (iVar6 < 1) goto code_r0x000140645b5f;
  }
  else {
    if ((*piVar15 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
    if (DAT_144c9e260 != '\0') goto code_r0x000140645513;
  }
  if ((*piVar15 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
  FUN_1402bcc00(&DAT_144c9e248,&UNK_143694290);
code_r0x000140645b5f:
  FUN_142d6e390(uStack_40 ^ (ulonglong)auStack_c8);
  return;
}




