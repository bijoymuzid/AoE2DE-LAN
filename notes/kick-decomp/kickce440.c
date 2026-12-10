// 0x1402ce440  FUN_1402ce440  pdata 0x1402ce440..0x1402cf015

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1402ce440(longlong param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong *plVar10;
  int *piVar11;
  undefined *puVar12;
  char *pcVar13;
  ulonglong uVar14;
  longlong *plVar15;
  ulonglong uVar16;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_c8 [32];
  undefined8 uStack_a8;
  longlong *plStack_98;
  undefined8 uStack_90;
  char *pcStack_88;
  longlong *plStack_80;
  undefined4 *puStack_78;
  longlong *plStack_70;
  undefined8 uStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  ulonglong uStack_48;
  ulonglong uStack_40;
  
  lVar7 = _DAT_144c9e5f0;
  uStack_40 = _DAT_144116140 ^ (ulonglong)auStack_c8;
  plVar15 = (longlong *)(_DAT_144c9e5f0 + 0xda8);
  uStack_68 = 0;
  plStack_98 = plVar15;
  puStack_78 = param_2;
  plStack_70 = plVar15;
  iVar6 = _Mtx_lock(plVar15);
  if (iVar6 != 0) {
    __Throw_Cpp_error_std__YAXH_Z(5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (*(int *)(lVar7 + 0xdf4) == 0x7fffffff) {
    *(undefined4 *)(lVar7 + 0xdf4) = 0x7ffffffe;
    __Throw_Cpp_error_std__YAXH_Z(6);
  }
  lVar7 = _DAT_144c9e5f0;
  if (*(char **)(param_1 + 0x38) != (char *)0x0) {
    if (**(char **)(param_1 + 0x38) != '\0') {
      lVar9 = _DAT_144c9e5f0 + 0xda8;
      iVar6 = _Mtx_lock(lVar9);
      if (iVar6 != 0) {
        __Throw_Cpp_error_std__YAXH_Z(5);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      if (*(int *)(lVar7 + 0xdf4) == 0x7fffffff) {
        *(undefined4 *)(lVar7 + 0xdf4) = 0x7ffffffe;
        __Throw_Cpp_error_std__YAXH_Z(6);
      }
      if (*(longlong *)(param_1 + 0x38) == 0) {
        _Mtx_unlock(lVar9);
code_r0x0001402ce790:
        FUN_1402d2a50(param_1,*param_2,param_2 + 2);
      }
      else {
        cVar5 = *(char *)(*(longlong *)(param_1 + 0x38) + 2);
        _Mtx_unlock();
        if (cVar5 == '\0') goto code_r0x0001402ce790;
        FUN_1402d2c00(param_1,**(undefined1 **)(param_1 + 0x38),*param_2,param_2 + 2);
      }
      FUN_1402c4320(param_1);
      if ((*(undefined1 **)(param_1 + 0x38))[2] == '\0') {
        FUN_1402d3830(param_1,**(undefined1 **)(param_1 + 0x38),1);
      }
      plStack_80 = *(longlong **)(param_1 + 0x28);
      plVar10 = (longlong *)*plStack_80;
      if (plVar10 != plStack_80) {
        do {
          pcVar13 = (char *)plVar10[2];
          pcStack_88 = pcVar13;
          if ((*pcVar13 != **(char **)(param_1 + 0x38)) && (pcVar13[0x78] == '\0')) {
            puStack_60 = (undefined8 *)0x0;
            uStack_58 = 0;
            uStack_50 = 0;
            uStack_48 = 0;
            puStack_60 = (undefined8 *)FUN_1402aa7d0(0x20);
            uVar8 = _UNK_14367a238;
            uStack_50 = 0x1b;
            uStack_48 = 0x1f;
            *puStack_60 = _UNK_14367a230;
            puStack_60[1] = uVar8;
            puStack_60[2] = _UNK_14367a240;
            *(undefined2 *)(puStack_60 + 3) = _UNK_14367a248;
            *(undefined1 *)((longlong)puStack_60 + 0x1a) = UNK_14367a24a;
            *(undefined1 *)((longlong)puStack_60 + 0x1b) = 0;
            FUN_1402d2da0(param_1,*pcVar13,0x78,&puStack_60);
            if (0xf < uStack_48) {
              if ((0xfff < uStack_48 + 1) &&
                 (0x1f < (ulonglong)((longlong)puStack_60 + (-8 - puStack_60[-1])))) {
                uStack_a8 = 0;
                _invoke_watson(0,0,0,0);
                pcVar2 = (code *)swi(3);
                (*pcVar2)();
                return;
              }
              func_0x000142d6dc84();
            }
            uStack_50 = 0;
            uStack_48 = 0xf;
            puStack_60 = (undefined8 *)((ulonglong)puStack_60 & 0xffffffffffffff00);
            piVar11 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
            if ((*piVar11 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)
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
code_r0x0001402ce92a:
              if ((*piVar11 < _DAT_144c9e240) &&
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
                if ((*piVar11 < _DAT_144c9e240) &&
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
                lVar7 = strrchr(&UNK_1436792a0,0x5c);
                piVar4 = _DAT_144c9e270;
                if (lVar7 == 0) {
                  puVar12 = &UNK_1436792a0;
                }
                else {
                  puVar12 = (undefined *)(lVar7 + 1);
                }
                uVar16 = 0xffffffffffffffff;
                do {
                  uVar16 = uVar16 + 1;
                  piVar3 = _DAT_144c9e268;
                } while (puVar12[uVar16] != '\0');
                for (; piVar3 != piVar4; piVar3 = piVar3 + 0x14) {
                  if (*(ulonglong *)(piVar3 + 2) <= uVar16) {
                    uVar14 = uVar16;
                    if (*(ulonglong *)(piVar3 + 2) < uVar16) {
                      uVar14 = *(ulonglong *)(piVar3 + 2);
                    }
                    iVar6 = func_0x000142d7058d(puVar12,piVar3 + 4,uVar14);
                    if (iVar6 == 0) {
                      iVar6 = *piVar3;
                      goto code_r0x0001402ce9c9;
                    }
                  }
                }
                iVar6 = _DAT_144c9e258;
code_r0x0001402ce9c9:
                if (4 < iVar6) {
                  pcVar13 = pcStack_88;
                  goto code_r0x0001402ce9dd;
                }
              }
            }
            else {
              if ((*piVar11 < _DAT_144c9e240) &&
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
              if (DAT_144c9e260 != '\0') goto code_r0x0001402ce92a;
code_r0x0001402ce9dd:
              if ((*piVar11 < _DAT_144c9e240) &&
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
              FUN_1402abc80(&DAT_144c9e248,&UNK_14367a250,*pcVar13);
            }
          }
          plVar10 = (longlong *)*plVar10;
        } while (plVar10 != plStack_80);
        param_2 = puStack_78;
        plVar15 = plStack_98;
      }
      FUN_1402d2da0(param_1,**(undefined1 **)(param_1 + 0x38),*param_2,param_2 + 2);
      goto code_r0x0001402cea37;
    }
    piVar11 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
    if ((*piVar11 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
code_r0x0001402ce62f:
      if ((*piVar11 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
        uVar8 = FUN_1402abe60();
        cVar5 = FUN_1402abcc0(uVar8,&UNK_1436792a0,5);
        if (cVar5 != '\0') goto code_r0x0001402ce664;
      }
    }
    else {
      if ((*piVar11 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
      if (DAT_144c9e260 != '\0') goto code_r0x0001402ce62f;
code_r0x0001402ce664:
      if ((*piVar11 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
      FUN_1402abc80(&DAT_144c9e248,&UNK_14367a1f8);
    }
    plStack_98 = (longlong *)FUN_142d6dc48(0x40);
    lVar9 = FUN_1402d9c20(plStack_98,param_2,*(undefined8 *)(param_1 + 0x78));
    lVar7 = *(longlong *)(param_1 + 0xb0);
    if (*(longlong *)(param_1 + 0xb8) == 0xaaaaaaaaaaaaaaa) {
      __Xlength_error_std__YAXPEBD_Z(&UNK_14367b1f0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uStack_90 = 0;
    plStack_98 = (longlong *)(param_1 + 0xb0);
    plVar10 = (longlong *)FUN_142d6dc48(0x18);
    plVar10[2] = lVar9;
    *(longlong *)(param_1 + 0xb8) = *(longlong *)(param_1 + 0xb8) + 1;
    puVar1 = *(undefined8 **)(lVar7 + 8);
    *plVar10 = lVar7;
    plVar10[1] = (longlong)puVar1;
    *(longlong **)(lVar7 + 8) = plVar10;
    *puVar1 = plVar10;
    FUN_1402d6700(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x94) = 1;
    goto code_r0x0001402cea37;
  }
  piVar11 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
  if ((*piVar11 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
code_r0x0001402ce518:
    if ((*piVar11 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
    if (DAT_144c9e260 == '\0') goto code_r0x0001402cea37;
    if ((*piVar11 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
    lVar7 = strrchr(&UNK_1436792a0,0x5c);
    piVar4 = _DAT_144c9e270;
    if (lVar7 == 0) {
      puVar12 = &UNK_1436792a0;
    }
    else {
      puVar12 = (undefined *)(lVar7 + 1);
    }
    uVar16 = 0xffffffffffffffff;
    do {
      uVar16 = uVar16 + 1;
      piVar3 = _DAT_144c9e268;
    } while (puVar12[uVar16] != '\0');
    for (; piVar3 != piVar4; piVar3 = piVar3 + 0x14) {
      if (*(ulonglong *)(piVar3 + 2) <= uVar16) {
        uVar14 = uVar16;
        if (*(ulonglong *)(piVar3 + 2) < uVar16) {
          uVar14 = *(ulonglong *)(piVar3 + 2);
        }
        iVar6 = func_0x000142d7058d(puVar12,piVar3 + 4,uVar14);
        if (iVar6 == 0) {
          iVar6 = *piVar3;
          goto code_r0x0001402ce5b6;
        }
      }
    }
    iVar6 = _DAT_144c9e258;
code_r0x0001402ce5b6:
    if (iVar6 < 5) goto code_r0x0001402cea37;
  }
  else {
    if ((*piVar11 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
    if (DAT_144c9e260 != '\0') goto code_r0x0001402ce518;
  }
  if ((*piVar11 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
  FUN_1402abc80(&DAT_144c9e248,&UNK_14367a1b8);
code_r0x0001402cea37:
  _Mtx_unlock(plVar15);
  FUN_142d6e390(uStack_40 ^ (ulonglong)auStack_c8);
  return;
}




// 0x1403001c0  FUN_1403001c0  pdata 0x1403001c0..0x1403001d5

void FUN_1403001c0(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  longlong *plVar5;
  ulonglong *puVar6;
  
  plVar5 = (longlong *)param_1[0xe];
  if (plVar5 != (longlong *)param_1[0xf]) {
    while (lVar1 = *plVar5, *(longlong *)(lVar1 + 0x198) != param_2) {
      plVar5 = plVar5 + 2;
      if (plVar5 == (longlong *)param_1[0xf]) {
        return;
      }
    }
    cVar2 = (**(code **)(*param_1 + 0x140))();
    if (cVar2 != '\0') {
      iVar4 = FUN_1402c62a0(lVar1);
      if (iVar4 != 3) {
        FUN_1402c62a0(lVar1);
      }
      *(int *)(lVar1 + 0x468) = *(int *)(lVar1 + 0x468) + 1;
      cVar2 = FUN_1402ce3c0(lVar1);
      if (cVar2 != '\0') {
        FUN_140356b70();
      }
      if (*(longlong *)(lVar1 + 0x430) != *(longlong *)(lVar1 + 0x438)) {
        bVar3 = FUN_1402cf960(lVar1);
        puVar6 = *(ulonglong **)(lVar1 + 0x430);
        if (puVar6 != *(ulonglong **)(lVar1 + 0x438)) {
          while (*(bool *)(puVar6 + 9) = *puVar6 == (ulonglong)bVar3, *puVar6 != (ulonglong)bVar3) {
            puVar6 = puVar6 + 0xf;
            if (puVar6 == *(ulonglong **)(lVar1 + 0x438)) {
              return;
            }
          }
          puVar6[0xd] = (longlong)*(int *)(lVar1 + 0x468);
        }
      }
    }
  }
  return;
}




