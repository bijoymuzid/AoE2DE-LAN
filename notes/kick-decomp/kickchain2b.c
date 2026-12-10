// 0x14040d070  FUN_14040d070  pdata 0x14040d070..0x14040d166

undefined8 FUN_14040d070(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uStackX_8;
  longlong lVar6;
  undefined8 uVar7;
  
  puVar5 = (undefined8 *)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x98) = 0;
  if (0xf < *(ulonglong *)(param_1 + 0xa0)) {
    puVar5 = (undefined8 *)*puVar5;
  }
  *(undefined1 *)puVar5 = 0;
  lVar1 = param_1 + 0x10;
  uVar7 = 0;
  lVar6 = lVar1;
  iVar4 = _Mtx_lock(lVar1);
  if (iVar4 != 0) {
    __Throw_Cpp_error_std__YAXH_Z(5);
    pcVar2 = (code *)swi(3);
    uVar7 = (*pcVar2)();
    return uVar7;
  }
  if (*(int *)(param_1 + 0x5c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x5c) = 0x7ffffffe;
    __Throw_Cpp_error_std__YAXH_Z(6);
  }
  uStackX_8 = 0;
  param_1 = param_1 + 0x60;
  cVar3 = FUN_140643440(param_1,param_2,&uStackX_8);
  if (cVar3 != '\0') {
    cVar3 = FUN_140643670(param_1,param_2,param_3,param_4,lVar6,uVar7);
    if (cVar3 != '\0') {
      cVar3 = FUN_140643a20(param_1,param_2,&uStackX_8);
      if (cVar3 != '\0') {
        uVar7 = 1;
        goto code_r0x00014040d140;
      }
    }
  }
  uVar7 = 0;
code_r0x00014040d140:
  _Mtx_unlock(lVar1);
  return uVar7;
}




// 0x140797b90  FUN_140797b90  pdata 0x140797b90..0x140797e7b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_140797b90(longlong *param_1,int param_2,longlong param_3)

{
  longlong lVar1;
  undefined1 *puVar2;
  int iVar3;
  char cVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  int *piVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  longlong unaff_GS_OFFSET;
  
  if ((param_2 + 2 <= *(int *)((longlong)param_1 + 0x14)) ||
     (cVar4 = FUN_140797050(param_1,param_2 + 2), cVar4 != '\0')) {
    iVar3 = *(int *)((longlong)param_1 + 0x14);
    iVar8 = *(int *)((longlong)param_1 + 0xc) + param_2;
    if (iVar3 <= iVar8) {
      do {
        iVar8 = iVar8 - iVar3;
      } while (iVar3 <= iVar8);
    }
    lVar9 = (longlong)iVar8;
    lVar10 = 0;
    do {
      puVar2 = (undefined1 *)(param_3 + lVar10);
      iVar3 = iVar8 + 1;
      lVar10 = lVar10 + 1;
      *(undefined1 *)(lVar9 + *param_1) = *puVar2;
      lVar1 = lVar9 + 1;
      lVar9 = 0;
      iVar8 = 0;
      if (iVar3 < *(int *)((longlong)param_1 + 0x14)) {
        lVar9 = lVar1;
        iVar8 = iVar3;
      }
    } while (lVar10 < 2);
    if ((int)param_1[1] < param_2 + 2) {
      *(int *)(param_1 + 2) = iVar8;
      *(int *)(param_1 + 1) = param_2 + 2;
    }
    return CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
  }
  piVar7 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
  uVar6 = (ulonglong)_DAT_144c9e240;
  if (*piVar7 < (int)_DAT_144c9e240) {
    FUN_142d6e150(&DAT_144c9e240);
    uVar6 = (ulonglong)_DAT_144c9e240;
    if (_DAT_144c9e240 == 0xffffffff) {
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e278 = 0;
      _DAT_144c9e268 = 0;
      _DAT_144c9e270 = 0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
      uVar6 = (ulonglong)_DAT_144c9e240;
    }
  }
  if (_DAT_144c9e258 < 1) {
code_r0x000140797c0e:
    if ((*piVar7 < (int)uVar6) &&
       (uVar6 = FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == 0xffffffff)) {
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e278 = 0;
      _DAT_144c9e268 = 0;
      _DAT_144c9e270 = 0;
      FUN_142d6ded4(FUN_14303f580);
      uVar6 = FUN_142d6e0e4(&DAT_144c9e240);
    }
    if (DAT_144c9e260 == '\0') goto code_r0x000140797c6d;
    uVar5 = FUN_1402abe60();
    uVar6 = FUN_1402abcc0(uVar5,&UNK_14369dfd0,1);
    if ((char)uVar6 == '\0') goto code_r0x000140797c6d;
    uVar6 = (ulonglong)_DAT_144c9e240;
  }
  else {
    if (*piVar7 < (int)uVar6) {
      FUN_142d6e150(&DAT_144c9e240);
      uVar6 = (ulonglong)_DAT_144c9e240;
      if (_DAT_144c9e240 == 0xffffffff) {
        _DAT_144c9e258 = 0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        _DAT_144c9e278 = 0;
        _DAT_144c9e268 = 0;
        _DAT_144c9e270 = 0;
        FUN_142d6ded4(FUN_14303f580);
        FUN_142d6e0e4(&DAT_144c9e240);
        uVar6 = (ulonglong)_DAT_144c9e240;
      }
    }
    if (DAT_144c9e260 != '\0') goto code_r0x000140797c0e;
  }
  if ((*piVar7 < (int)uVar6) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == 0xffffffff)) {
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
  uVar6 = FUN_1402bcc00(&DAT_144c9e248,&UNK_14369e080,param_1 + 3,(int)param_1[1],2);
code_r0x000140797c6d:
  return uVar6 & 0xffffffffffffff00;
}




