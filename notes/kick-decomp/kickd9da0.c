// 0x1404d9da0  FUN_1404d9da0  pdata 0x1404d9da0..0x1404d9ddc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1404d9da0(longlong param_1,char param_2,undefined2 *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int *piVar4;
  int *piVar5;
  ulonglong uVar6;
  undefined *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong unaff_GS_OFFSET;
  
  *param_3 = 0xff;
  *(undefined1 *)(param_3 + 1) = 0;
  for (puVar2 = (undefined8 *)**(undefined8 **)(param_1 + 8);
      puVar2 != *(undefined8 **)(param_1 + 8); puVar2 = (undefined8 *)*puVar2) {
    if (*(char *)(puVar2 + 2) == param_2) {
      *param_3 = *(undefined2 *)(puVar2 + 2);
      *(undefined1 *)(param_3 + 1) = *(undefined1 *)((longlong)puVar2 + 0x12);
      return CONCAT71((int7)((ulonglong)puVar2 >> 8),1);
    }
  }
  lVar3 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  uVar6 = (ulonglong)_DAT_144c9e240;
  if (*(int *)(lVar3 + 0x3b4) < (int)_DAT_144c9e240) {
    FUN_142d6e150(&DAT_144c9e240);
    uVar6 = (ulonglong)_DAT_144c9e240;
    if (_DAT_144c9e240 == 0xffffffff) {
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e278 = 0;
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
      uVar6 = (ulonglong)_DAT_144c9e240;
    }
  }
  if (_DAT_144c9e258 < 1) {
code_r0x0001404d9ed9:
    if (*(int *)(lVar3 + 0x3b4) < (int)uVar6) {
      FUN_142d6e150(&DAT_144c9e240);
      uVar6 = (ulonglong)_DAT_144c9e240;
      if (_DAT_144c9e240 == 0xffffffff) {
        _DAT_144c9e258 = 0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        _DAT_144c9e278 = 0;
        _DAT_144c9e268 = (int *)0x0;
        _DAT_144c9e270 = (int *)0x0;
        FUN_142d6ded4(FUN_14303f580);
        FUN_142d6e0e4(&DAT_144c9e240);
        uVar6 = (ulonglong)_DAT_144c9e240;
      }
    }
    if (DAT_144c9e260 == '\0') goto code_r0x0001404da0e9;
    if ((*(int *)(lVar3 + 0x3b4) < (int)uVar6) &&
       (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == 0xffffffff)) {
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
    uVar6 = strrchr(&UNK_143686660,0x5c);
    piVar5 = _DAT_144c9e270;
    if (uVar6 == 0) {
      puVar7 = &UNK_143686660;
    }
    else {
      puVar7 = (undefined *)(uVar6 + 1);
    }
    uVar8 = 0xffffffffffffffff;
    do {
      uVar8 = uVar8 + 1;
      piVar4 = _DAT_144c9e268;
    } while (puVar7[uVar8] != '\0');
    for (; piVar4 != piVar5; piVar4 = piVar4 + 0x14) {
      uVar6 = *(ulonglong *)(piVar4 + 2);
      if (uVar6 <= uVar8) {
        uVar9 = uVar8;
        if (uVar6 < uVar8) {
          uVar9 = uVar6;
        }
        uVar6 = func_0x000142d7058d(puVar7,piVar4 + 4,uVar9);
        if ((int)uVar6 == 0) {
          iVar1 = *piVar4;
          goto code_r0x0001404da057;
        }
      }
    }
    iVar1 = _DAT_144c9e258;
code_r0x0001404da057:
    uVar6 = CONCAT71((int7)(uVar6 >> 8),0 < iVar1);
    if (0 >= iVar1) goto code_r0x0001404da0e9;
    uVar6 = (ulonglong)_DAT_144c9e240;
  }
  else {
    if (*(int *)(lVar3 + 0x3b4) < (int)uVar6) {
      FUN_142d6e150(&DAT_144c9e240);
      uVar6 = (ulonglong)_DAT_144c9e240;
      if (_DAT_144c9e240 == 0xffffffff) {
        _DAT_144c9e258 = 0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        _DAT_144c9e278 = 0;
        _DAT_144c9e268 = (int *)0x0;
        _DAT_144c9e270 = (int *)0x0;
        FUN_142d6ded4(FUN_14303f580);
        FUN_142d6e0e4(&DAT_144c9e240);
        uVar6 = (ulonglong)_DAT_144c9e240;
      }
    }
    if (DAT_144c9e260 != '\0') goto code_r0x0001404d9ed9;
  }
  if ((*(int *)(lVar3 + 0x3b4) < (int)uVar6) &&
     (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == 0xffffffff)) {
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
  uVar6 = FUN_1402bcc00(&DAT_144c9e248,&UNK_1436867c8,(int)param_2);
code_r0x0001404da0e9:
  return uVar6 & 0xffffffffffffff00;
}




