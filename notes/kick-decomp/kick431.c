// 0x1404310c0  FUN_1404310c0  pdata 0x1404310c0..0x14043173d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1404310c0(undefined1 *param_1,longlong *param_2,int param_3)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong lVar11;
  int iVar12;
  ulonglong uVar13;
  undefined *puVar14;
  ulonglong uVar15;
  int *piVar16;
  longlong unaff_GS_OFFSET;
  undefined8 *puStack_48;
  longlong *plStack_40;
  longlong lStack_38;
  longlong *plStack_30;
  
  if (param_1[0x58] == '\0') {
    puVar8 = (undefined8 *)FUN_142d6dc48(0x28);
    *puVar8 = &UNK_14366b988;
    puVar8[1] = 0;
    puVar8[2] = 0;
    puVar8[3] = 0;
    puVar8[4] = 0;
    if ((ulonglong)puVar8[3] < 0x5a4) {
      lVar9 = FUN_142d6dc48(0x5a4);
      func_0x000142d705ab(lVar9,puVar8[1],puVar8[2] - puVar8[1]);
      lVar7 = puVar8[1];
      if (lVar7 == 0) {
code_r0x00014043129a:
        puVar8[1] = lVar9;
        puVar8[2] = lVar9;
        puVar8[3] = lVar9 + 0x5a4;
        goto code_r0x0001404312b1;
      }
      lVar11 = lVar7;
      if (((ulonglong)(puVar8[3] - lVar7) < 0x1000) ||
         (lVar11 = *(longlong *)(lVar7 + -8), (lVar7 - lVar11) - 8U < 0x20)) {
        func_0x000142d6dc84(lVar11);
        goto code_r0x00014043129a;
      }
      _invoke_watson(0,0,0,0,0);
    }
    else {
code_r0x0001404312b1:
      puStack_48 = (undefined8 *)0x0;
      plStack_40 = (longlong *)0x0;
      plStack_40 = (longlong *)FUN_142d6dc48(0x18);
      *plStack_40 = 0;
      plStack_40[1] = 0;
      *(undefined4 *)(plStack_40 + 1) = 1;
      *(undefined4 *)((longlong)plStack_40 + 0xc) = 1;
      *plStack_40 = (longlong)&UNK_143666fd8;
      plStack_40[2] = (longlong)puVar8;
      puStack_48 = puVar8;
      cVar6 = (**(code **)(*param_2 + 0x18))(param_2,&puStack_48);
      puVar8 = (undefined8 *)0xffffffffffffffff;
      iVar12 = -1;
      if (cVar6 == '\0') {
        uVar13 = 0;
        goto code_r0x0001404314a1;
      }
    }
    iVar12 = (int)puVar8;
    cVar6 = '\0';
    if (param_3 == 0) {
      cVar6 = FUN_140427240(puStack_48);
    }
    FUN_14042d930(&lStack_38);
    if (plStack_40 != (longlong *)0x0) {
      LOCK();
      *(int *)(plStack_40 + 1) = (int)plStack_40[1] + 1;
      UNLOCK();
    }
    *(undefined8 **)(lStack_38 + 0x30) = puStack_48;
    plVar3 = *(longlong **)(lStack_38 + 0x38);
    *(longlong **)(lStack_38 + 0x38) = plStack_40;
    if (plVar3 != (longlong *)0x0) {
      LOCK();
      plVar1 = plVar3 + 1;
      lVar7 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + iVar12;
      UNLOCK();
      if ((int)lVar7 == 1) {
        (**(code **)*plVar3)(plVar3);
        LOCK();
        piVar16 = (int *)((longlong)plVar3 + 0xc);
        iVar2 = *piVar16;
        *piVar16 = *piVar16 + iVar12;
        UNLOCK();
        if (iVar2 == 1) {
          (**(code **)(*plVar3 + 8))(plVar3);
        }
      }
    }
    if (cVar6 != '\0') {
      *(byte *)(lStack_38 + 0x40) = *(byte *)(lStack_38 + 0x40) | 4;
    }
    *(undefined4 *)(lStack_38 + 0x41) = 0;
    *(undefined4 *)(lStack_38 + 0x4b) = 0xffffffff;
    *(undefined4 *)(lStack_38 + 0x45) = 0xffffffff;
    *(undefined2 *)(lStack_38 + 0x49) = 0;
    if ((int)param_2[1] == 0xc) {
      uVar13 = 0;
    }
    else {
      if ((*(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4) < (int)_DAT_144c9e240) &&
         (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == 0xffffffff)) {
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
      if ((_DAT_144c9e258 < 5) || (lVar7 = FUN_1402abe60(), *(char *)(lVar7 + 0x18) != '\0')) {
        lVar7 = FUN_1402abe60();
        if (*(char *)(lVar7 + 0x18) != '\0') {
          uVar10 = FUN_1402abe60();
          cVar6 = FUN_1402abcc0(uVar10,&UNK_143684710,5);
          if (cVar6 != '\0') goto code_r0x000140431438;
        }
      }
      else {
code_r0x000140431438:
        uVar10 = FUN_1402abe60();
        FUN_1402abc80(uVar10,&UNK_143684828,(int)param_2[1]);
      }
      FUN_140430bc0(param_1,lStack_38);
      uVar10 = FUN_14040eab0();
      *(undefined8 *)(param_1 + 0x68) = uVar10;
      uVar13 = 1;
    }
    if (plStack_30 != (longlong *)0x0) {
      LOCK();
      plVar3 = plStack_30 + 1;
      lVar7 = *plVar3;
      *(int *)plVar3 = (int)*plVar3 + iVar12;
      UNLOCK();
      if ((int)lVar7 == 1) {
        (**(code **)*plStack_30)(plStack_30);
        LOCK();
        piVar16 = (int *)((longlong)plStack_30 + 0xc);
        iVar2 = *piVar16;
        *piVar16 = *piVar16 + iVar12;
        UNLOCK();
        if (iVar2 == 1) {
          (**(code **)(*plStack_30 + 8))(plStack_30);
        }
      }
    }
code_r0x0001404314a1:
    plVar3 = plStack_40;
    if (plStack_40 != (longlong *)0x0) {
      LOCK();
      plVar1 = plStack_40 + 1;
      lVar7 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + iVar12;
      UNLOCK();
      if ((int)lVar7 == 1) {
        (**(code **)*plStack_40)(plStack_40);
        LOCK();
        piVar16 = (int *)((longlong)plVar3 + 0xc);
        iVar2 = *piVar16;
        *piVar16 = *piVar16 + iVar12;
        UNLOCK();
        if (iVar2 == 1) {
          (**(code **)(*plVar3 + 8))(plVar3);
        }
      }
    }
    return uVar13;
  }
  piVar16 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
  uVar13 = (ulonglong)_DAT_144c9e240;
  if (*piVar16 < (int)_DAT_144c9e240) {
    FUN_142d6e150(&DAT_144c9e240);
    uVar13 = (ulonglong)_DAT_144c9e240;
    if (_DAT_144c9e240 == 0xffffffff) {
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      _DAT_144c9e278 = 0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
      uVar13 = (ulonglong)_DAT_144c9e240;
    }
  }
  if (_DAT_144c9e258 < 5) {
code_r0x00014043112b:
    if (*piVar16 < (int)uVar13) {
      FUN_142d6e150(&DAT_144c9e240);
      uVar13 = (ulonglong)_DAT_144c9e240;
      if (_DAT_144c9e240 == 0xffffffff) {
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        _DAT_144c9e258 = 0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e268 = (int *)0x0;
        _DAT_144c9e270 = (int *)0x0;
        _DAT_144c9e278 = 0;
        FUN_142d6ded4(FUN_14303f580);
        FUN_142d6e0e4(&DAT_144c9e240);
        uVar13 = (ulonglong)_DAT_144c9e240;
      }
    }
    if (DAT_144c9e260 == '\0') goto code_r0x0001404311f6;
    if ((*piVar16 < (int)uVar13) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == 0xffffffff)) {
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
    lVar7 = strrchr(&UNK_143684710,0x5c);
    piVar5 = _DAT_144c9e270;
    if (lVar7 == 0) {
      puVar14 = &UNK_143684710;
    }
    else {
      puVar14 = (undefined *)(lVar7 + 1);
    }
    uVar13 = 0xffffffffffffffff;
    do {
      uVar13 = uVar13 + 1;
      piVar4 = _DAT_144c9e268;
    } while (puVar14[uVar13] != '\0');
    for (; piVar4 != piVar5; piVar4 = piVar4 + 0x14) {
      if (*(ulonglong *)(piVar4 + 2) <= uVar13) {
        uVar15 = uVar13;
        if (*(ulonglong *)(piVar4 + 2) < uVar13) {
          uVar15 = *(ulonglong *)(piVar4 + 2);
        }
        lVar7 = func_0x000142d7058d(puVar14,piVar4 + 4,uVar15);
        if ((int)lVar7 == 0) {
          iVar12 = *piVar4;
          goto code_r0x0001404311c8;
        }
      }
    }
    iVar12 = _DAT_144c9e258;
code_r0x0001404311c8:
    uVar13 = CONCAT71((int7)((ulonglong)lVar7 >> 8),4 < iVar12);
    if (4 >= iVar12) goto code_r0x0001404311f6;
    uVar13 = (ulonglong)_DAT_144c9e240;
  }
  else {
    if (*piVar16 < (int)uVar13) {
      FUN_142d6e150(&DAT_144c9e240);
      uVar13 = (ulonglong)_DAT_144c9e240;
      if (_DAT_144c9e240 == 0xffffffff) {
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        _DAT_144c9e258 = 0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e268 = (int *)0x0;
        _DAT_144c9e270 = (int *)0x0;
        _DAT_144c9e278 = 0;
        FUN_142d6ded4(FUN_14303f580);
        FUN_142d6e0e4(&DAT_144c9e240);
        uVar13 = (ulonglong)_DAT_144c9e240;
      }
    }
    if (DAT_144c9e260 != '\0') goto code_r0x00014043112b;
  }
  if ((*piVar16 < (int)uVar13) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == 0xffffffff)) {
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
  uVar13 = FUN_1402abc80(&DAT_144c9e248,&UNK_143684860,*param_1);
code_r0x0001404311f6:
  return uVar13 & 0xffffffffffffff00;
}




// 0x140431740  FUN_140431740  pdata 0x140431740..0x1404317cf

void FUN_140431740(undefined8 *param_1,undefined8 param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 *puVar6;
  
  puVar6 = (undefined8 *)FUN_142d6dc48(0x18);
  *puVar6 = 0;
  puVar6[1] = 0;
  *(undefined4 *)(puVar6 + 1) = 1;
  *(undefined4 *)((longlong)puVar6 + 0xc) = 1;
  *puVar6 = &UNK_143666fd8;
  puVar6[2] = param_2;
  *param_1 = param_2;
  plVar4 = (longlong *)param_1[1];
  param_1[1] = puVar6;
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar4 + 1;
    lVar5 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*plVar4)(plVar4);
      LOCK();
      piVar2 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  return;
}




// 0x1402cfb10  FUN_1402cfb10  pdata 0x1402cfb10..0x1402cfb82

longlong FUN_1402cfb10(longlong param_1)

{
  code *pcVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = lRam0000000144c9e5f0;
  iVar2 = _Mtx_lock(lRam0000000144c9e5f0 + 0xda8);
  if (iVar2 != 0) {
    __Throw_Cpp_error_std__YAXH_Z(5);
    pcVar1 = (code *)swi(3);
    lVar3 = (*pcVar1)();
    return lVar3;
  }
  if (*(int *)(lVar3 + 0xdf4) == 0x7fffffff) {
    *(undefined4 *)(lVar3 + 0xdf4) = 0x7ffffffe;
    __Throw_Cpp_error_std__YAXH_Z(6);
  }
  _Mtx_unlock(lVar3 + 0xda8);
  return param_1 + 0x80;
}




// 0x1402cfa20  FUN_1402cfa20  pdata 0x1402cfa20..0x1402cfa9b

ulonglong FUN_1402cfa20(longlong param_1)

{
  code *pcVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  
  lVar2 = lRam0000000144c9e5f0;
  iVar3 = _Mtx_lock(lRam0000000144c9e5f0 + 0xda8);
  if (iVar3 != 0) {
    __Throw_Cpp_error_std__YAXH_Z(5);
    pcVar1 = (code *)swi(3);
    uVar4 = (*pcVar1)();
    return uVar4;
  }
  if (*(int *)(lVar2 + 0xdf4) == 0x7fffffff) {
    *(undefined4 *)(lVar2 + 0xdf4) = 0x7ffffffe;
    __Throw_Cpp_error_std__YAXH_Z(6);
  }
  uVar4 = 0;
  if (*(byte **)(param_1 + 0x38) != (byte *)0x0) {
    uVar4 = (ulonglong)**(byte **)(param_1 + 0x38);
  }
  _Mtx_unlock(lVar2 + 0xda8);
  return uVar4;
}




// 0x140429730  FUN_140429730  pdata 0x140429730..0x140429765

undefined8 FUN_140429730(longlong *param_1,longlong *param_2)

{
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined1 auStackX_8 [8];
  
  plVar7 = (longlong *)*param_2;
  pcVar1 = *(code **)(*plVar7 + 0x30);
  uVar5 = (**(code **)(*param_1 + 8))();
  cVar2 = (*pcVar1)(plVar7,uVar5);
  if (cVar2 == '\0') {
    return 0;
  }
  plVar7 = (longlong *)0x0;
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x20))();
    auStackX_8[0] = 0x13;
    (**(code **)(*(longlong *)*param_2 + 0x40))((longlong *)*param_2,0,auStackX_8,1);
    plVar7 = (longlong *)*param_2;
  }
  iRam0000000144c9e30c = iRam0000000144c9e30c + 1;
  uVar3 = (**(code **)(*plVar7 + 0x20))();
  if (uVar3 < 2) {
    (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,2);
  }
  (**(code **)(*(longlong *)*param_2 + 0x40))((longlong *)*param_2,1,param_1 + 8,1);
  uVar3 = (**(code **)(*(longlong *)*param_2 + 0x20))();
  if (uVar3 < 3) {
    (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,3);
  }
  (**(code **)(*(longlong *)*param_2 + 0x40))((longlong *)*param_2,2,(longlong)param_1 + 0x41,1);
  uVar4 = (**(code **)(*(longlong *)param_1[6] + 0x20))();
  param_2 = (longlong *)*param_2;
  pcVar1 = *(code **)(*param_2 + 0x40);
  uVar6 = (**(code **)(*(longlong *)param_1[6] + 0x10))((longlong *)param_1[6],0);
  (*pcVar1)(param_2,3,uVar6,uVar4);
  (**(code **)(*param_1 + 8))(param_1);
  return 1;
}




