// 0x1402ce280  FUN_1402ce280  pdata 0x1402ce280..0x1402ce329

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1402ce280(longlong param_1,undefined8 param_2,undefined2 param_3,undefined8 param_4)

{
  code *pcVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  lVar2 = _DAT_144c9e5f0;
  lVar4 = _DAT_144c9e5f0 + 0xda8;
  uVar6 = 0;
  lVar5 = lVar4;
  iVar3 = _Mtx_lock(lVar4);
  if (iVar3 != 0) {
    __Throw_Cpp_error_std__YAXH_Z(5);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (*(int *)(lVar2 + 0xdf4) == 0x7fffffff) {
    *(undefined4 *)(lVar2 + 0xdf4) = 0x7ffffffe;
    __Throw_Cpp_error_std__YAXH_Z(6);
  }
  FUN_1402be740(param_1 + 8,param_3);
  func_0x000142d70581(*(undefined8 *)(param_1 + 8),param_2,param_3,param_4,lVar5,uVar6);
                    /* WARNING: Could not recover jumptable at 0x0001402ce322. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Mtx_unlock(lVar4);
  return;
}




// 0x1402c62a0  FUN_1402c62a0  pdata 0x1402c62a0..0x1402c67f5

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1402c62a0(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  code *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  longlong lVar7;
  int *piVar8;
  undefined *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong unaff_GS_OFFSET;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 auStack_98 [32];
  undefined8 *puStack_78;
  longlong lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  ulonglong uStack_40;
  ulonglong uStack_38;
  
  lVar1 = _DAT_144c9e5f0;
  uStack_38 = _DAT_144116140 ^ (ulonglong)auStack_98;
  lVar12 = _DAT_144c9e5f0 + 0xda8;
  uStack_60 = 0;
  lStack_68 = lVar12;
  iVar6 = _Mtx_lock(lVar12);
  if (iVar6 != 0) {
    __Throw_Cpp_error_std__YAXH_Z(5);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if (*(int *)(lVar1 + 0xdf4) == 0x7fffffff) {
    *(undefined4 *)(lVar1 + 0xdf4) = 0x7ffffffe;
    __Throw_Cpp_error_std__YAXH_Z(6);
  }
  iVar6 = *(int *)(param_1 + 0x94);
  if (iVar6 == *(int *)(param_1 + 0x90)) goto LAB_1402c67c0;
  uStack_50 = 0;
  uStack_48 = 7;
  uStack_40 = 0xf;
  uStack_58 = (undefined8 *)
              (ulonglong)CONCAT16(DAT_1436799ce,CONCAT24(_DAT_1436799cc,_DAT_1436799c8));
  if (iVar6 == 0) {
    uStack_48 = 0xd;
    uVar13 = (undefined4)_DAT_1436799d0;
    uVar14 = (undefined4)((ulonglong)_DAT_1436799d0 >> 0x20);
    uStack_50 = (ulonglong)CONCAT14(DAT_1436799dc,_DAT_1436799d8);
LAB_1402c644d:
    uStack_58 = (undefined8 *)CONCAT44(uVar14,uVar13);
  }
  else if (iVar6 == 1) {
    uStack_58 = (undefined8 *)FUN_1402aa7d0(0x20);
    uVar4 = _UNK_1436799ec;
    uVar14 = _UNK_1436799e8;
    uVar13 = _UNK_1436799e4;
    uStack_48 = 0x12;
    uStack_40 = 0x1f;
    *(undefined4 *)uStack_58 = _DAT_1436799e0;
    *(undefined4 *)((longlong)uStack_58 + 4) = uVar13;
    *(undefined4 *)(uStack_58 + 1) = uVar14;
    *(undefined4 *)((longlong)uStack_58 + 0xc) = uVar4;
    *(undefined2 *)(uStack_58 + 2) = _DAT_1436799f0;
    *(undefined1 *)((longlong)uStack_58 + 0x12) = 0;
  }
  else if (iVar6 == 2) {
    uStack_58 = (undefined8 *)FUN_1402aa7d0(0x20);
    uVar4 = _UNK_143679a04;
    uVar14 = _UNK_143679a00;
    uVar13 = _UNK_1436799fc;
    uStack_48 = 0x10;
    uStack_40 = 0x1f;
    *(undefined4 *)uStack_58 = _DAT_1436799f8;
    *(undefined4 *)((longlong)uStack_58 + 4) = uVar13;
    *(undefined4 *)(uStack_58 + 1) = uVar14;
    *(undefined4 *)((longlong)uStack_58 + 0xc) = uVar4;
    *(undefined1 *)(uStack_58 + 2) = 0;
  }
  else if (iVar6 == 3) {
    uStack_48 = 0xf;
    uVar13 = (undefined4)_DAT_143679a10;
    uVar14 = (undefined4)((ulonglong)_DAT_143679a10 >> 0x20);
    uStack_50 = (ulonglong)CONCAT16(DAT_143679a1e,CONCAT24(_DAT_143679a1c,_DAT_143679a18));
    goto LAB_1402c644d;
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
  if (4 < _DAT_144c9e258) {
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
    if (DAT_144c9e260 == '\0') goto LAB_1402c66ba;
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
  if (DAT_144c9e260 == '\0') goto LAB_1402c674f;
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
  lVar7 = strrchr(&UNK_1436792a0,0x5c);
  piVar5 = _DAT_144c9e270;
  if (lVar7 == 0) {
    puVar9 = &UNK_1436792a0;
  }
  else {
    puVar9 = (undefined *)(lVar7 + 1);
  }
  uVar10 = 0xffffffffffffffff;
  do {
    uVar10 = uVar10 + 1;
    piVar8 = _DAT_144c9e268;
  } while (puVar9[uVar10] != '\0');
  for (; piVar8 != piVar5; piVar8 = piVar8 + 0x14) {
    uVar2 = *(ulonglong *)(piVar8 + 2);
    if (uVar2 <= uVar10) {
      uVar11 = uVar10;
      if (uVar2 < uVar10) {
        uVar11 = uVar2;
      }
      iVar6 = func_0x000142d7058d(puVar9,piVar8 + 4,uVar11);
      if (iVar6 == 0) goto LAB_1402c67a9;
    }
  }
  iVar6 = _DAT_144c9e258;
  while( true ) {
    if (4 < iVar6) {
LAB_1402c66ba:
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
      puStack_78 = &uStack_58;
      if (0xf < uStack_40) {
        puStack_78 = uStack_58;
      }
      FUN_1402abc80(&DAT_144c9e248,&UNK_143679a20,*(undefined8 *)(param_1 + 0x78),
                    *(undefined4 *)(param_1 + 0x94));
    }
LAB_1402c674f:
    piVar8 = (int *)(ulonglong)*(uint *)(param_1 + 0x94);
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x94);
    if (uStack_40 < 0x10) goto LAB_1402c67c0;
    if ((uStack_40 + 1 < 0x1000) || ((ulonglong)((longlong)uStack_58 + (-8 - uStack_58[-1])) < 0x20)
       ) break;
    puStack_78 = (undefined8 *)0x0;
    _invoke_watson(0,0,0,0);
LAB_1402c67a9:
    iVar6 = *piVar8;
  }
  func_0x000142d6dc84();
LAB_1402c67c0:
  _Mtx_unlock(lVar12);
  FUN_142d6e390(uStack_38 ^ (ulonglong)auStack_98);
  return;
}




