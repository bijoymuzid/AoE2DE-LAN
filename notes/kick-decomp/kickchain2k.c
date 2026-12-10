// 0x140774210  FUN_140774210  pdata 0x140774210..0x14077424d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_140774210(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong unaff_GS_OFFSET;
  
  uVar6 = (**(code **)(**(longlong **)(param_1 + 0xe0) + 0x78))
                    (*(longlong **)(param_1 + 0xe0),*(undefined8 *)(param_1 + 0xe8),param_2,param_3)
  ;
  if ((char)uVar6 != '\0') {
    return uVar6;
  }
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
  if (_DAT_144c9e258 < 5) {
code_r0x00014077434e:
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
    if (DAT_144c9e260 == '\0') goto code_r0x00014077454e;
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
    lVar7 = strrchr(&UNK_14369c130,0x5c);
    piVar4 = _DAT_144c9e270;
    if (lVar7 == 0) {
      puVar8 = &UNK_14369c130;
    }
    else {
      puVar8 = (undefined *)(lVar7 + 1);
    }
    uVar9 = 0xffffffffffffffff;
    do {
      uVar9 = uVar9 + 1;
      piVar3 = _DAT_144c9e268;
    } while (puVar8[uVar9] != '\0');
    for (; piVar3 != piVar4; piVar3 = piVar3 + 0x14) {
      uVar2 = *(ulonglong *)(piVar3 + 2);
      if (uVar2 <= uVar9) {
        uVar10 = uVar9;
        if (uVar2 < uVar9) {
          uVar10 = uVar2;
        }
        iVar5 = func_0x000142d7058d(puVar8,piVar3 + 4,uVar10);
        if (iVar5 == 0) {
          iVar5 = *piVar3;
          goto code_r0x0001407744b7;
        }
      }
    }
    iVar5 = _DAT_144c9e258;
code_r0x0001407744b7:
    if (iVar5 < 5) goto code_r0x00014077454e;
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
    if (DAT_144c9e260 != '\0') goto code_r0x00014077434e;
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
  FUN_1402abc80(&DAT_144c9e248,&UNK_14369c480,param_3);
code_r0x00014077454e:
  return uVar6 & 0xff;
}




