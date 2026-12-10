// 0x140643440  FUN_140643440  pdata 0x140643440..0x1406434bf

ulonglong FUN_140643440(longlong param_1,longlong param_2,undefined4 *param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined *puVar7;
  uint *puVar8;
  longlong unaff_GS_OFFSET;
  undefined2 auStackX_10 [12];
  
  if (*(int *)(param_2 + 0x100) == 0) {
    uVar1 = *(ushort *)(param_2 + 0x38);
    if ((uVar1 != 4) && (((uVar1 - 3 & 0xfffc) != 0 || (uVar1 == 4)))) {
      *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
      return (ulonglong)(uint3)(uVar1 - 3 >> 8) << 8;
    }
    iVar3 = *(int *)(param_2 + 0x4c);
code_r0x00014064348b:
    param_3[1] = iVar3;
    *param_3 = *(undefined4 *)(param_2 + 0x48);
    auStackX_10[0] = 0;
    uVar4 = FUN_1407976e0(param_2 + 0x40,auStackX_10,2);
    return uVar4;
  }
  iVar3 = *(int *)(param_2 + 0x4c);
  if (*(int *)(param_2 + 0x100) != 1) goto code_r0x00014064348b;
  if (iVar3 == 0) {
    if (*(int *)(param_2 + 0x48) == 0) {
      return 1;
    }
    lVar5 = FUN_1402abe60(param_2 + 0x40);
    if (*(int *)(lVar5 + 0x10) < 1) {
code_r0x00014064355e:
      uVar4 = FUN_1402abe60();
      if (*(char *)(uVar4 + 0x18) == '\0') goto code_r0x00014064359b;
      uVar6 = FUN_1402abe60();
      uVar4 = FUN_1402abcc0(uVar6,&UNK_143692ee0,1);
      if ((char)uVar4 == '\0') goto code_r0x00014064359b;
    }
    else {
      lVar5 = FUN_1402abe60();
      if (*(char *)(lVar5 + 0x18) != '\0') goto code_r0x00014064355e;
    }
    uVar6 = FUN_1402abe60();
    puVar7 = &UNK_143694078;
  }
  else {
    puVar8 = (uint *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
    if ((int)*puVar8 < iRam0000000144c9e240) {
      FUN_142d6e150(0x144c9e240);
      if (iRam0000000144c9e240 == -1) {
        uRam0000000144c9e258 = 0;
        cRam0000000144c9e260 = '\0';
        uRam0000000144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        uRam0000000144c9e278 = 0;
        uRam0000000144c9e268 = 0;
        uRam0000000144c9e270 = 0;
        FUN_142d6ded4(FUN_14303f580);
        FUN_142d6e0e4(0x144c9e240);
      }
    }
    if ((int)uRam0000000144c9e258 < 1) {
code_r0x0001406434fc:
      uVar2 = *puVar8;
      uVar4 = (ulonglong)uVar2;
      if ((int)uVar2 < iRam0000000144c9e240) {
        uVar4 = FUN_142d6e150(0x144c9e240);
        if (iRam0000000144c9e240 == -1) {
          uRam0000000144c9e258 = 0;
          cRam0000000144c9e260 = '\0';
          uRam0000000144c9e248 = 0;
          uRam0000000144c9e250 = 0;
          uRam0000000144c9e278 = 0;
          uRam0000000144c9e268 = 0;
          uRam0000000144c9e270 = 0;
          FUN_142d6ded4(FUN_14303f580);
          uVar4 = FUN_142d6e0e4(0x144c9e240);
        }
      }
      if (cRam0000000144c9e260 == '\0') goto code_r0x00014064359b;
      uVar6 = FUN_1402abe60();
      uVar4 = FUN_1402abcc0(uVar6,&UNK_143692ee0,1);
      if ((char)uVar4 == '\0') goto code_r0x00014064359b;
    }
    else {
      lVar5 = FUN_1402abe60();
      if (*(char *)(lVar5 + 0x18) != '\0') goto code_r0x0001406434fc;
    }
    uVar6 = FUN_1402abe60();
    puVar7 = &UNK_143694140;
  }
  uVar4 = FUN_1402bcc00(uVar6,puVar7);
code_r0x00014064359b:
  return uVar4 & 0xffffffffffffff00;
}




// 0x140643670  FUN_140643670  pdata 0x140643670..0x14064368f

bool FUN_140643670(longlong param_1,longlong param_2,longlong param_3,ulonglong param_4)

{
  short sVar1;
  longlong lVar2;
  ulonglong uVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
  int iVar7;
  longlong lVar8;
  undefined *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong unaff_GS_OFFSET;
  
  uVar10 = param_4 & 0xffffffff;
  if (param_3 == 0) {
    return true;
  }
  uVar11 = 0xffffffffffffffff;
  if ((int)param_4 < 1) {
    uVar10 = 0xffffffffffffffff;
    do {
      uVar10 = uVar10 + 1;
    } while (*(char *)(param_3 + uVar10) != '\0');
  }
  if (((*(int *)(param_2 + 0x100) == 0) && (sVar1 = *(short *)(param_2 + 0x38), sVar1 != 4)) &&
     (((sVar1 - 3U & 0xfffc) != 0 || (sVar1 == 4)))) {
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    return false;
  }
  lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  if ((*(int *)(lVar2 + 0x3b4) < iRam0000000144c9e240) &&
     (FUN_142d6e150(0x144c9e240), iRam0000000144c9e240 == -1)) {
    uRam0000000144c9e258 = 0;
    cRam0000000144c9e260 = '\0';
    uRam0000000144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    uRam0000000144c9e278 = 0;
    piRam0000000144c9e268 = (int *)0x0;
    piRam0000000144c9e270 = (int *)0x0;
    FUN_142d6ded4(FUN_14303f580);
    FUN_142d6e0e4(0x144c9e240);
  }
  if ((int)uRam0000000144c9e258 < 5) {
code_r0x0001406437eb:
    if ((*(int *)(lVar2 + 0x3b4) < iRam0000000144c9e240) &&
       (FUN_142d6e150(0x144c9e240), iRam0000000144c9e240 == -1)) {
      uRam0000000144c9e258 = 0;
      cRam0000000144c9e260 = '\0';
      uRam0000000144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      uRam0000000144c9e278 = 0;
      piRam0000000144c9e268 = (int *)0x0;
      piRam0000000144c9e270 = (int *)0x0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(0x144c9e240);
    }
    if (cRam0000000144c9e260 == '\0') goto code_r0x0001406439de;
    if ((*(int *)(lVar2 + 0x3b4) < iRam0000000144c9e240) &&
       (FUN_142d6e150(0x144c9e240), iRam0000000144c9e240 == -1)) {
      uRam0000000144c9e258 = 0;
      cRam0000000144c9e260 = '\0';
      uRam0000000144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      uRam0000000144c9e278 = 0;
      piRam0000000144c9e268 = (int *)0x0;
      piRam0000000144c9e270 = (int *)0x0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(0x144c9e240);
    }
    lVar8 = strrchr(&UNK_143692ee0,0x5c);
    piVar5 = piRam0000000144c9e270;
    if (lVar8 == 0) {
      puVar9 = &UNK_143692ee0;
    }
    else {
      puVar9 = (undefined *)(lVar8 + 1);
    }
    do {
      uVar11 = uVar11 + 1;
      piVar4 = piRam0000000144c9e268;
    } while (puVar9[uVar11] != '\0');
    for (; piVar4 != piVar5; piVar4 = piVar4 + 0x14) {
      uVar3 = *(ulonglong *)(piVar4 + 2);
      if (uVar3 <= uVar11) {
        uVar12 = uVar11;
        if (uVar3 < uVar11) {
          uVar12 = uVar3;
        }
        iVar7 = func_0x000142d7058d(puVar9,piVar4 + 4,uVar12);
        if (iVar7 == 0) {
          iVar7 = *piVar4;
          goto code_r0x000140643938;
        }
      }
    }
    iVar7 = (int)uRam0000000144c9e258;
code_r0x000140643938:
    if (iVar7 < 5) goto code_r0x0001406439de;
  }
  else {
    if ((*(int *)(lVar2 + 0x3b4) < iRam0000000144c9e240) &&
       (FUN_142d6e150(0x144c9e240), iRam0000000144c9e240 == -1)) {
      uRam0000000144c9e258 = 0;
      cRam0000000144c9e260 = '\0';
      uRam0000000144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      uRam0000000144c9e278 = 0;
      piRam0000000144c9e268 = (int *)0x0;
      piRam0000000144c9e270 = (int *)0x0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(0x144c9e240);
    }
    if (cRam0000000144c9e260 != '\0') goto code_r0x0001406437eb;
  }
  if ((*(int *)(lVar2 + 0x3b4) < iRam0000000144c9e240) &&
     (FUN_142d6e150(0x144c9e240), iRam0000000144c9e240 == -1)) {
    uRam0000000144c9e258 = 0;
    cRam0000000144c9e260 = '\0';
    uRam0000000144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    uRam0000000144c9e278 = 0;
    piRam0000000144c9e268 = (int *)0x0;
    piRam0000000144c9e270 = (int *)0x0;
    FUN_142d6ded4(FUN_14303f580);
    FUN_142d6e0e4(0x144c9e240);
  }
  FUN_1402abc80(0x144c9e248,&UNK_1436940c0,*(undefined4 *)(param_2 + 0xf0),
                *(undefined8 *)(param_2 + 0xf8),(int)uVar10);
code_r0x0001406439de:
  cVar6 = FUN_1407976e0(param_2 + 0x40,param_3,uVar10 & 0xffffffff);
  return cVar6 != '\0';
}




// 0x1407976e0  FUN_1407976e0  pdata 0x1407976e0..0x14079775a

undefined8 FUN_1407976e0(longlong *param_1,longlong param_2,int param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  undefined *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong unaff_GS_OFFSET;
  
  iVar8 = (int)param_1[1] + param_3;
  iVar6 = *(int *)((longlong)param_1 + 0x14);
  while( true ) {
    if (iVar8 <= iVar6) {
      iVar6 = (int)param_1[2];
      *(int *)(param_1 + 1) = (int)param_1[1] + param_3;
      if (iVar6 + param_3 < *(int *)((longlong)param_1 + 0x14)) {
        func_0x000142d70581(*param_1 + (longlong)iVar6,param_2,(longlong)param_3);
        *(int *)(param_1 + 2) = (int)param_1[2] + param_3;
        return 1;
      }
      iVar8 = *(int *)((longlong)param_1 + 0x14) - iVar6;
      func_0x000142d70581(*param_1 + (longlong)iVar6,param_2,(longlong)iVar8);
      *(int *)(param_1 + 2) = param_3 - iVar8;
      func_0x000142d70581(*param_1,iVar8 + param_2,(longlong)(param_3 - iVar8));
      return 1;
    }
    cVar5 = FUN_140797050(param_1,iVar8);
    if (cVar5 == '\0') break;
    iVar6 = *(int *)((longlong)param_1 + 0x14);
  }
  lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  if ((*(int *)(lVar1 + 0x3b4) < iRam0000000144c9e240) &&
     (FUN_142d6e150(0x144c9e240), iRam0000000144c9e240 == -1)) {
    uRam0000000144c9e258 = 0;
    cRam0000000144c9e260 = '\0';
    uRam0000000144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    uRam0000000144c9e278 = 0;
    piRam0000000144c9e268 = (int *)0x0;
    piRam0000000144c9e270 = (int *)0x0;
    FUN_142d6ded4(FUN_14303f580);
    FUN_142d6e0e4(0x144c9e240);
  }
  if (0 < (int)uRam0000000144c9e258) {
    if ((*(int *)(lVar1 + 0x3b4) < iRam0000000144c9e240) &&
       (FUN_142d6e150(0x144c9e240), iRam0000000144c9e240 == -1)) {
      uRam0000000144c9e258 = 0;
      cRam0000000144c9e260 = '\0';
      uRam0000000144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      uRam0000000144c9e278 = 0;
      piRam0000000144c9e268 = (int *)0x0;
      piRam0000000144c9e270 = (int *)0x0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(0x144c9e240);
    }
    if (cRam0000000144c9e260 == '\0') goto code_r0x0001407979ca;
  }
  if ((*(int *)(lVar1 + 0x3b4) < iRam0000000144c9e240) &&
     (FUN_142d6e150(0x144c9e240), iRam0000000144c9e240 == -1)) {
    uRam0000000144c9e258 = 0;
    cRam0000000144c9e260 = '\0';
    uRam0000000144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    uRam0000000144c9e278 = 0;
    piRam0000000144c9e268 = (int *)0x0;
    piRam0000000144c9e270 = (int *)0x0;
    FUN_142d6ded4(FUN_14303f580);
    FUN_142d6e0e4(0x144c9e240);
  }
  if (cRam0000000144c9e260 == '\0') {
    return 0;
  }
  if ((*(int *)(lVar1 + 0x3b4) < iRam0000000144c9e240) &&
     (FUN_142d6e150(0x144c9e240), iRam0000000144c9e240 == -1)) {
    uRam0000000144c9e258 = 0;
    cRam0000000144c9e260 = '\0';
    uRam0000000144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    uRam0000000144c9e278 = 0;
    piRam0000000144c9e268 = (int *)0x0;
    piRam0000000144c9e270 = (int *)0x0;
    FUN_142d6ded4(FUN_14303f580);
    FUN_142d6e0e4(0x144c9e240);
  }
  lVar7 = strrchr(&UNK_14369dfd0,0x5c);
  piVar4 = piRam0000000144c9e270;
  if (lVar7 == 0) {
    puVar9 = &UNK_14369dfd0;
  }
  else {
    puVar9 = (undefined *)(lVar7 + 1);
  }
  uVar10 = 0xffffffffffffffff;
  do {
    uVar10 = uVar10 + 1;
    piVar3 = piRam0000000144c9e268;
  } while (puVar9[uVar10] != '\0');
  for (; piVar3 != piVar4; piVar3 = piVar3 + 0x14) {
    uVar2 = *(ulonglong *)(piVar3 + 2);
    if (uVar2 <= uVar10) {
      uVar11 = uVar10;
      if (uVar2 < uVar10) {
        uVar11 = uVar2;
      }
      iVar6 = func_0x000142d7058d(puVar9,piVar3 + 4,uVar11);
      if (iVar6 == 0) {
        iVar6 = *piVar3;
        goto code_r0x0001407979b7;
      }
    }
  }
  iVar6 = (int)uRam0000000144c9e258;
code_r0x0001407979b7:
  if (iVar6 < 1) {
    return 0;
  }
code_r0x0001407979ca:
  if ((*(int *)(lVar1 + 0x3b4) < iRam0000000144c9e240) &&
     (FUN_142d6e150(0x144c9e240), iRam0000000144c9e240 == -1)) {
    uRam0000000144c9e258 = 0;
    cRam0000000144c9e260 = '\0';
    uRam0000000144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    uRam0000000144c9e278 = 0;
    piRam0000000144c9e268 = (int *)0x0;
    piRam0000000144c9e270 = (int *)0x0;
    FUN_142d6ded4(FUN_14303f580);
    FUN_142d6e0e4(0x144c9e240);
  }
  FUN_1402bcc00(0x144c9e248,&UNK_14369e0c0,param_1 + 3,(int)param_1[1],param_3);
  return 0;
}




// 0x14064394d  FUN_14064394d  pdata 0x14064394d..0x140643a0b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_14064394d(void)

{
  char cVar1;
  longlong unaff_R12;
  longlong unaff_R13;
  
  if (*(int *)(unaff_R12 + 0x3b4) < _DAT_144c9e240) {
    FUN_142d6e150(&DAT_144c9e240);
    if (_DAT_144c9e240 == -1) {
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = 0;
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e278 = 0;
      _DAT_144c9e268 = 0;
      _DAT_144c9e270 = 0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
    }
  }
  FUN_1402abc80(&DAT_144c9e248,&UNK_1436940c0,*(undefined4 *)(unaff_R13 + 0xf0),
                *(undefined8 *)(unaff_R13 + 0xf8));
  cVar1 = FUN_1407976e0(unaff_R13 + 0x40);
  return cVar1 != '\0';
}





