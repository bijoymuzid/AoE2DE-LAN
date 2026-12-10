// 0x14030ae40  FUN_14030ae40  pdata 0x14030ae40..0x14030b49f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14030ae40(longlong param_1,longlong param_2,undefined4 param_3,undefined8 param_4)

{
  longlong lVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong unaff_GS_OFFSET;
  
  lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  if ((*(int *)(lVar1 + 0x3b4) < _DAT_144c9e240) &&
     (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
    _DAT_144c9e258 = 0;
    DAT_144c9e260 = '\0';
    _DAT_144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    _DAT_144c9e278 = 0;
    _DAT_144c9e268 = (int *)0x0;
    _DAT_144c9e270 = (int *)0x0;
    FUN_142d6ded4(FUN_14303f580);
    FUN_142d6e0e4(&DAT_144c9e240);
  }
  uVar9 = 0xffffffffffffffff;
  if (_DAT_144c9e258 < 4) {
code_r0x00014030af55:
    if ((*(int *)(lVar1 + 0x3b4) < _DAT_144c9e240) &&
       (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e278 = 0;
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
    }
    if (DAT_144c9e260 != '\0') {
      if ((*(int *)(lVar1 + 0x3b4) < _DAT_144c9e240) &&
         (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
        _DAT_144c9e258 = 0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        _DAT_144c9e278 = 0;
        _DAT_144c9e268 = (int *)0x0;
        _DAT_144c9e270 = (int *)0x0;
        FUN_142d6ded4(FUN_14303f580);
        FUN_142d6e0e4(&DAT_144c9e240);
      }
      lVar5 = strrchr(&UNK_14367b500,0x5c);
      piVar3 = _DAT_144c9e270;
      if (lVar5 == 0) {
        puVar7 = &UNK_14367b500;
      }
      else {
        puVar7 = (undefined *)(lVar5 + 1);
      }
      uVar8 = 0xffffffffffffffff;
      do {
        uVar8 = uVar8 + 1;
        piVar2 = _DAT_144c9e268;
      } while (puVar7[uVar8] != '\0');
      for (; piVar2 != piVar3; piVar2 = piVar2 + 0x14) {
        uVar11 = *(ulonglong *)(piVar2 + 2);
        if (uVar11 <= uVar8) {
          uVar10 = uVar8;
          if (uVar11 < uVar8) {
            uVar10 = uVar11;
          }
          iVar4 = func_0x000142d7058d(puVar7,piVar2 + 4,uVar10);
          if (iVar4 == 0) {
            iVar4 = *piVar2;
            goto code_r0x00014030b09a;
          }
        }
      }
      iVar4 = _DAT_144c9e258;
code_r0x00014030b09a:
      if (3 < iVar4) goto code_r0x00014030b0ad;
    }
  }
  else {
    if ((*(int *)(lVar1 + 0x3b4) < _DAT_144c9e240) &&
       (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e278 = 0;
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
    }
    if (DAT_144c9e260 != '\0') goto code_r0x00014030af55;
code_r0x00014030b0ad:
    if ((*(int *)(lVar1 + 0x3b4) < _DAT_144c9e240) &&
       (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e278 = 0;
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
    }
    FUN_1402bcb30(&DAT_144c9e248,&UNK_14367d448);
  }
  for (plVar6 = *(longlong **)(param_1 + 0x70); plVar6 != *(longlong **)(param_1 + 0x78);
      plVar6 = plVar6 + 2) {
    lVar5 = *plVar6;
    if (*(longlong *)(lVar5 + 0x198) == param_2) {
      FUN_1402c7990(lVar5,&UNK_14367d4c8);
      lVar1 = *(longlong *)(lVar5 + 0x1d0);
      while (lVar1 != 0) {
        FUN_14030ad40(param_1,param_2,
                      *(undefined1 *)(*(longlong *)(**(longlong **)(lVar5 + 0x1c8) + 0x10) + 0x18),
                      param_3,param_4);
        lVar1 = *(longlong *)(lVar5 + 0x1d0);
      }
      FUN_1402ffc40(param_1,param_2);
      return;
    }
  }
  if ((*(int *)(lVar1 + 0x3b4) < _DAT_144c9e240) &&
     (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
    _DAT_144c9e258 = 0;
    DAT_144c9e260 = '\0';
    _DAT_144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    _DAT_144c9e278 = 0;
    _DAT_144c9e268 = (int *)0x0;
    _DAT_144c9e270 = (int *)0x0;
    FUN_142d6ded4(FUN_14303f580);
    FUN_142d6e0e4(&DAT_144c9e240);
  }
  if (1 < _DAT_144c9e258) {
    if ((*(int *)(lVar1 + 0x3b4) < _DAT_144c9e240) &&
       (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e278 = 0;
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
    }
    if (DAT_144c9e260 == '\0') goto code_r0x00014030b407;
  }
  if ((*(int *)(lVar1 + 0x3b4) < _DAT_144c9e240) &&
     (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
    _DAT_144c9e258 = 0;
    DAT_144c9e260 = '\0';
    _DAT_144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    _DAT_144c9e278 = 0;
    _DAT_144c9e268 = (int *)0x0;
    _DAT_144c9e270 = (int *)0x0;
    FUN_142d6ded4(FUN_14303f580);
    FUN_142d6e0e4(&DAT_144c9e240);
  }
  if (DAT_144c9e260 == '\0') {
    return;
  }
  if ((*(int *)(lVar1 + 0x3b4) < _DAT_144c9e240) &&
     (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
    _DAT_144c9e258 = 0;
    DAT_144c9e260 = '\0';
    _DAT_144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    _DAT_144c9e278 = 0;
    _DAT_144c9e268 = (int *)0x0;
    _DAT_144c9e270 = (int *)0x0;
    FUN_142d6ded4(FUN_14303f580);
    FUN_142d6e0e4(&DAT_144c9e240);
  }
  lVar5 = strrchr(&UNK_14367b500,0x5c);
  piVar3 = _DAT_144c9e270;
  if (lVar5 == 0) {
    puVar7 = &UNK_14367b500;
  }
  else {
    puVar7 = (undefined *)(lVar5 + 1);
  }
  do {
    uVar9 = uVar9 + 1;
    piVar2 = _DAT_144c9e268;
  } while (puVar7[uVar9] != '\0');
  for (; piVar2 != piVar3; piVar2 = piVar2 + 0x14) {
    uVar8 = *(ulonglong *)(piVar2 + 2);
    if (uVar8 <= uVar9) {
      uVar11 = uVar9;
      if (uVar8 < uVar9) {
        uVar11 = uVar8;
      }
      iVar4 = func_0x000142d7058d(puVar7,piVar2 + 4,uVar11);
      if (iVar4 == 0) {
        iVar4 = *piVar2;
        goto code_r0x00014030b3f7;
      }
    }
  }
  iVar4 = _DAT_144c9e258;
code_r0x00014030b3f7:
  if (iVar4 < 2) {
    return;
  }
code_r0x00014030b407:
  if ((*(int *)(lVar1 + 0x3b4) < _DAT_144c9e240) &&
     (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
    _DAT_144c9e258 = 0;
    DAT_144c9e260 = '\0';
    _DAT_144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    _DAT_144c9e278 = 0;
    _DAT_144c9e268 = (int *)0x0;
    _DAT_144c9e270 = (int *)0x0;
    FUN_142d6ded4(FUN_14303f580);
    FUN_142d6e0e4(&DAT_144c9e240);
  }
  FUN_1403299d0(&DAT_144c9e248,&UNK_14367d480,param_2);
  return;
}




// 0x1402cf3a0  FUN_1402cf3a0  pdata 0x1402cf3a0..0x1402cf95d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1402cf3a0(longlong param_1,char param_2,undefined4 *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  int *piVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  undefined *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong unaff_GS_OFFSET;
  undefined8 uVar14;
  
  lVar1 = _DAT_144c9e5f0;
  lVar13 = _DAT_144c9e5f0 + 0xda8;
  uVar14 = 0;
  lVar9 = lVar13;
  iVar8 = _Mtx_lock(lVar13);
  if (iVar8 != 0) {
    __Throw_Cpp_error_std__YAXH_Z(5);
    pcVar4 = (code *)swi(3);
    uVar14 = (*pcVar4)();
    return uVar14;
  }
  if (*(int *)(lVar1 + 0xdf4) == 0x7fffffff) {
    *(undefined4 *)(lVar1 + 0xdf4) = 0x7ffffffe;
    __Throw_Cpp_error_std__YAXH_Z(6);
  }
  if (*(longlong *)(param_1 + 0x38) == 0) {
    lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    if ((*(int *)(lVar1 + 0x3b4) < _DAT_144c9e240) &&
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
code_r0x0001402cf516:
      if ((*(int *)(lVar1 + 0x3b4) < _DAT_144c9e240) &&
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
      if (DAT_144c9e260 == '\0') goto code_r0x0001402cf8fe;
      if ((*(int *)(lVar1 + 0x3b4) < _DAT_144c9e240) &&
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
      piVar6 = _DAT_144c9e270;
      if (lVar9 == 0) {
        puVar10 = &UNK_1436792a0;
      }
      else {
        puVar10 = (undefined *)(lVar9 + 1);
      }
      uVar11 = 0xffffffffffffffff;
      do {
        uVar11 = uVar11 + 1;
        piVar5 = _DAT_144c9e268;
      } while (puVar10[uVar11] != '\0');
      for (; piVar5 != piVar6; piVar5 = piVar5 + 0x14) {
        uVar2 = *(ulonglong *)(piVar5 + 2);
        if (uVar2 <= uVar11) {
          uVar12 = uVar11;
          if (uVar2 < uVar11) {
            uVar12 = uVar2;
          }
          iVar8 = func_0x000142d7058d(puVar10,piVar5 + 4,uVar12);
          if (iVar8 == 0) {
            iVar8 = *piVar5;
            goto code_r0x0001402cf667;
          }
        }
      }
      iVar8 = _DAT_144c9e258;
code_r0x0001402cf667:
      if (iVar8 < 1) goto code_r0x0001402cf8fe;
    }
    else {
      if ((*(int *)(lVar1 + 0x3b4) < _DAT_144c9e240) &&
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
      if (DAT_144c9e260 != '\0') goto code_r0x0001402cf516;
    }
    if ((*(int *)(lVar1 + 0x3b4) < _DAT_144c9e240) &&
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
    puVar10 = &UNK_14367a2a8;
  }
  else {
    FUN_1402cfb90(param_1);
    FUN_1402cf960(param_1);
    for (puVar3 = (undefined8 *)**(undefined8 **)(param_1 + 0x28);
        puVar3 != *(undefined8 **)(param_1 + 0x28); puVar3 = (undefined8 *)*puVar3) {
      if (*(char *)puVar3[2] == param_2) {
        if ((char *)puVar3[2] != (char *)0x0) {
          FUN_1402d2c00(param_1,param_2,*param_3,param_3 + 2,lVar9,uVar14);
          FUN_1402d2da0(param_1,param_2,*param_3,param_3 + 2);
          uVar14 = 1;
          goto code_r0x0001402cf900;
        }
        break;
      }
    }
    lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    if ((*(int *)(lVar1 + 0x3b4) < _DAT_144c9e240) &&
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
code_r0x0001402cf806:
      if ((*(int *)(lVar1 + 0x3b4) < _DAT_144c9e240) &&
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
      if (DAT_144c9e260 == '\0') goto code_r0x0001402cf8fe;
      uVar14 = FUN_1402abe60();
      cVar7 = FUN_1402abcc0(uVar14,&UNK_1436792a0,1);
      if (cVar7 == '\0') goto code_r0x0001402cf8fe;
    }
    else {
      if ((*(int *)(lVar1 + 0x3b4) < _DAT_144c9e240) &&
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
      if (DAT_144c9e260 != '\0') goto code_r0x0001402cf806;
    }
    if ((*(int *)(lVar1 + 0x3b4) < _DAT_144c9e240) &&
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
    puVar10 = &UNK_14367a2e0;
  }
  FUN_1402bcc00(&DAT_144c9e248,puVar10);
code_r0x0001402cf8fe:
  uVar14 = 0;
code_r0x0001402cf900:
  _Mtx_unlock(lVar13);
  return uVar14;
}




