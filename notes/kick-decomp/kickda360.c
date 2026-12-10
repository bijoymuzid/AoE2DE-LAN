// 0x1404da360  FUN_1404da360  pdata 0x1404da360..0x1404da3b5

void FUN_1404da360(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 uVar1;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x50);
  uVar1 = FUN_1402cf960(param_2);
                    /* WARNING: Could not recover jumptable at 0x0001404da3b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3,uVar1);
  return;
}




// 0x1404da210  FUN_1404da210  pdata 0x1404da210..0x1404da29b

void FUN_1404da210(longlong *param_1,undefined8 param_2,longlong *param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  pcVar1 = *(code **)(*param_1 + 0x58);
  uVar3 = (**(code **)(*param_3 + 8))(param_3);
  uVar4 = (**(code **)*param_3)(param_3);
  uVar2 = (**(code **)(*param_3 + 0x10))(param_3);
  (*pcVar1)(param_1,param_2,uVar2,uVar4,uVar3,param_4);
  return;
}




// 0x1404da2a0  FUN_1404da2a0  pdata 0x1404da2a0..0x1404da35e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1404da2a0(longlong *param_1,longlong param_2,longlong *param_3)

{
  undefined8 *puVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  undefined1 uVar6;
  short sVar7;
  int iVar8;
  longlong *plVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong lVar14;
  undefined *puVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  longlong lVar19;
  longlong unaff_GS_OFFSET;
  int in_stack_00000018;
  undefined1 auStack_f423d [999717];
  undefined1 auStack_118 [32];
  undefined8 uStack_f8;
  longlong *plStack_e8;
  longlong *plStack_e0;
  longlong *plStack_d8;
  longlong *plStack_d0;
  longlong lStack_c8;
  undefined8 uStack_c0;
  longlong lStack_b8;
  undefined *puStack_b0;
  undefined4 uStack_a8;
  undefined *puStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  ulonglong uStack_88;
  longlong lStack_80;
  longlong lStack_78;
  longlong lStack_70;
  undefined *puStack_68;
  longlong lStack_60;
  longlong lStack_58;
  undefined *puStack_50;
  ulonglong uStack_48;
  longlong lStack_40;
  ulonglong uStack_38;
  
  puStack_50 = &UNK_1404da2bc;
  cVar5 = (**(code **)(*param_3 + 0x10))(param_3);
  lVar12 = _DAT_144c9e5f0;
  if (cVar5 != -5) {
    puStack_50 = &UNK_1404da2dd;
    cVar5 = (**(code **)(*param_3 + 0x10))(param_3);
    lVar12 = _DAT_144c9e5f0;
    if (cVar5 != -2) {
      pcVar2 = *(code **)(*param_1 + 0x68);
      puStack_50 = &UNK_1404da314;
      (**(code **)(*param_3 + 8))(param_3);
      puStack_50 = &UNK_1404da322;
      uVar10 = (**(code **)*param_3)(param_3);
      puStack_50 = &UNK_1404da331;
      uVar6 = (**(code **)(*param_3 + 0x10))(param_3);
      puStack_50 = &UNK_1404da345;
      uVar10 = (*pcVar2)(param_1,param_2,uVar6,uVar10);
      return uVar10;
    }
    uStack_48 = _DAT_144116140 ^ (ulonglong)auStack_118;
    lVar19 = _DAT_144c9e5f0 + 0xda8;
    uStack_c0 = 0;
    lStack_c8 = lVar19;
    iVar8 = _Mtx_lock(lVar19);
    if (iVar8 != 0) {
      __Throw_Cpp_error_std__YAXH_Z(5);
      pcVar2 = (code *)swi(3);
      uVar10 = (*pcVar2)();
      return uVar10;
    }
    if (*(int *)(lVar12 + 0xdf4) == 0x7fffffff) {
      *(undefined4 *)(lVar12 + 0xdf4) = 0x7ffffffe;
      __Throw_Cpp_error_std__YAXH_Z(6);
    }
    cVar5 = (**(code **)(*param_3 + 0x10))(param_3);
    if (cVar5 == -2) {
      if (*(char *)(param_2 + 0x195) == '\0') {
        if (*(longlong *)(param_2 + 0x38) == 0) {
          if ((*(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4) < _DAT_144c9e240) &&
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
          if ((_DAT_144c9e258 < 1) || (lVar12 = FUN_1402abe60(), *(char *)(lVar12 + 0x18) != '\0'))
          {
            lVar12 = FUN_1402abe60();
            if (*(char *)(lVar12 + 0x18) == '\0') goto code_r0x0001402cc17c;
            uVar10 = FUN_1402abe60();
            cVar5 = FUN_1402abcc0(uVar10,&UNK_1436792a0,1);
            if (cVar5 == '\0') goto code_r0x0001402cc17c;
          }
          uVar10 = FUN_1402abe60();
          FUN_1402bcc00(uVar10,&UNK_143679ee0);
        }
        else {
          if (*(char *)(*(longlong *)(param_2 + 0x38) + 0x58) != '\0') {
            lVar12 = FUN_1402abe60();
            if ((*(int *)(lVar12 + 0x10) < 1) ||
               (lVar12 = FUN_1402abe60(), *(char *)(lVar12 + 0x18) != '\0')) {
              lVar12 = FUN_1402abe60();
              if (*(char *)(lVar12 + 0x18) == '\0') goto code_r0x0001402cc17c;
              uVar10 = FUN_1402abe60();
              cVar5 = FUN_1402abcc0(uVar10,&UNK_1436792a0,1);
              if (cVar5 == '\0') goto code_r0x0001402cc17c;
            }
            uVar10 = FUN_1402abe60();
            FUN_1402bcc00(uVar10,&UNK_143679f30);
            goto code_r0x0001402cc17c;
          }
          plVar13 = (longlong *)FUN_1402cfb10(param_2);
          if (*plVar13 == 0) goto code_r0x0001402cc17c;
          uStack_98 = 0;
          uStack_90 = 0;
          uStack_88 = 0xf;
          puStack_a0 = (undefined *)0x0;
          puStack_b0 = &UNK_143666c98;
          lStack_80 = 0;
          lStack_78 = 0;
          lStack_70 = 0;
          uStack_a8 = 9;
          lStack_60 = 0;
          lStack_58 = 0;
          puStack_50 = (undefined *)0x0;
          puStack_68 = (undefined *)CONCAT71(puStack_68._1_7_,0xfe);
          sVar7 = (**(code **)(*param_3 + 8))(param_3);
          if (sVar7 != 0) {
            uVar10 = (**(code **)*param_3)(param_3);
            FUN_1402da600(&lStack_80,uVar10,sVar7);
          }
          plVar13 = (longlong *)(param_2 + 0x118);
          if ((ulonglong)(*(longlong *)(param_2 + 0x120) - *plVar13 >> 3) < 0x100) {
            if (&lStack_60 != plVar13) {
              FUN_1402d7300(&lStack_60);
            }
            if (*plVar13 != *(longlong *)(param_2 + 0x120)) {
              *(longlong *)(param_2 + 0x120) = *plVar13;
            }
          }
          else {
            FUN_1402d7010(&lStack_60,lStack_58,*plVar13,0xff);
            lVar11 = *plVar13;
            lVar12 = lVar11 + 0x7f8;
            if (lVar11 != lVar12) {
              lVar14 = *(longlong *)(param_2 + 0x120) - lVar12;
              func_0x000142d705ab(lVar11,lVar12,lVar14);
              *(longlong *)(param_2 + 0x120) = lVar14 + lVar11;
            }
          }
          lStack_b8 = FUN_14040eab0();
          plStack_e8 = (longlong *)(param_2 + 0x138);
          lVar12 = *plStack_e8;
          if (*(longlong *)(param_2 + 0x140) == 0x1ffffffffffffff) {
            __Xlength_error_std__YAXPEBD_Z(&UNK_14367b1f0);
            pcVar2 = (code *)swi(3);
            uVar10 = (*pcVar2)();
            return uVar10;
          }
          plStack_e0 = (longlong *)0x0;
          plVar9 = (longlong *)FUN_142d6dc48(0x80);
          plStack_d8 = plVar9 + 2;
          *plStack_d8 = lStack_b8;
          plVar13 = plVar9 + 3;
          *plVar13 = (longlong)&UNK_143666f68;
          *(undefined4 *)(plVar9 + 4) = uStack_a8;
          plStack_e0 = plVar9;
          plStack_d0 = plVar13;
          FUN_1402aa930(plVar9 + 5,&puStack_a0);
          *plVar13 = (longlong)&UNK_143666c98;
          FUN_1402d9ca0(plVar9 + 9,&lStack_80);
          *(undefined1 *)(plVar9 + 0xc) = puStack_68._0_1_;
          plVar9[0xd] = 0;
          plVar9[0xe] = 0;
          plVar9[0xf] = 0;
          uVar16 = lStack_58 - lStack_60 >> 3;
          if (uVar16 != 0) {
            if (0x1fffffffffffffff < uVar16) {
              FUN_1402da070();
              pcVar2 = (code *)swi(3);
              uVar10 = (*pcVar2)();
              return uVar10;
            }
            lVar11 = FUN_1402aa7d0(uVar16 * 8);
            plVar9[0xd] = lVar11;
            plVar9[0xe] = lVar11;
            plVar9[0xf] = lVar11 + uVar16 * 8;
            lVar11 = plVar9[0xd];
            lVar14 = lStack_58 - lStack_60;
            func_0x000142d705ab(lVar11,lStack_60,lVar14);
            plVar9[0xe] = lVar11 + (lVar14 >> 3) * 8;
          }
          *(longlong *)(param_2 + 0x140) = *(longlong *)(param_2 + 0x140) + 1;
          puVar1 = *(undefined8 **)(lVar12 + 8);
          *plVar9 = lVar12;
          plVar9[1] = (longlong)puVar1;
          *(longlong **)(lVar12 + 8) = plVar9;
          *puVar1 = plVar9;
          if (lStack_60 != 0) {
            if ((0xfff < ((longlong)puStack_50 - lStack_60 & 0xfffffffffffffff8U)) &&
               (0x1f < (lStack_60 - *(longlong *)(lStack_60 + -8)) - 8U)) goto code_r0x0001402cc14e;
            func_0x000142d6dc84();
            lStack_60 = 0;
            lStack_58 = 0;
            puStack_50 = (undefined *)0x0;
          }
          puStack_b0 = &UNK_143666c98;
          if (lStack_80 != 0) {
            if ((0xfff < (ulonglong)(lStack_70 - lStack_80)) &&
               (0x1f < (lStack_80 - *(longlong *)(lStack_80 + -8)) - 8U)) goto code_r0x0001402cc14e;
            func_0x000142d6dc84();
            lStack_80 = 0;
            lStack_78 = 0;
            lStack_70 = 0;
          }
          puStack_b0 = &UNK_143666f68;
          if (0xf < uStack_88) {
            if ((0xfff < uStack_88 + 1) &&
               ((undefined *)0x1f < puStack_a0 + (-8 - *(longlong *)(puStack_a0 + -8)))) {
code_r0x0001402cc14e:
              uStack_f8 = 0;
              _invoke_watson(0,0,0,0);
              pcVar2 = (code *)swi(3);
              uVar10 = (*pcVar2)();
              return uVar10;
            }
            func_0x000142d6dc84();
          }
          uStack_90 = 0;
          uStack_88 = 0xf;
          puStack_a0 = (undefined *)((ulonglong)puStack_a0 & 0xffffffffffffff00);
        }
        goto code_r0x0001402cc17c;
      }
      lVar12 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      if ((*(int *)(lVar12 + 0x3b4) < _DAT_144c9e240) &&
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
code_r0x0001402cbbea:
        if ((*(int *)(lVar12 + 0x3b4) < _DAT_144c9e240) &&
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
        if (DAT_144c9e260 == '\0') goto code_r0x0001402cc17c;
        uVar10 = FUN_1402abe60();
        cVar5 = FUN_1402abcc0(uVar10,&UNK_1436792a0,1);
        if (cVar5 == '\0') goto code_r0x0001402cc17c;
      }
      else {
        if ((*(int *)(lVar12 + 0x3b4) < _DAT_144c9e240) &&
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
        if (DAT_144c9e260 != '\0') goto code_r0x0001402cbbea;
      }
      if ((*(int *)(lVar12 + 0x3b4) < _DAT_144c9e240) &&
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
      FUN_1402bcc00(&DAT_144c9e248,&UNK_143679e90);
      goto code_r0x0001402cc17c;
    }
    lVar12 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    if ((*(int *)(lVar12 + 0x3b4) < _DAT_144c9e240) &&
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
code_r0x0001402cb905:
      if ((*(int *)(lVar12 + 0x3b4) < _DAT_144c9e240) &&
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
      if (DAT_144c9e260 == '\0') goto code_r0x0001402cc17c;
      if ((*(int *)(lVar12 + 0x3b4) < _DAT_144c9e240) &&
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
      lVar11 = strrchr(&UNK_1436792a0,0x5c);
      piVar4 = _DAT_144c9e270;
      if (lVar11 == 0) {
        puVar15 = &UNK_1436792a0;
      }
      else {
        puVar15 = (undefined *)(lVar11 + 1);
      }
      uVar16 = 0xffffffffffffffff;
      do {
        uVar16 = uVar16 + 1;
        piVar3 = _DAT_144c9e268;
      } while (puVar15[uVar16] != '\0');
      for (; piVar3 != piVar4; piVar3 = piVar3 + 0x14) {
        uVar18 = *(ulonglong *)(piVar3 + 2);
        if (uVar18 <= uVar16) {
          uVar17 = uVar16;
          if (uVar18 < uVar16) {
            uVar17 = uVar18;
          }
          iVar8 = func_0x000142d7058d(puVar15,piVar3 + 4,uVar17);
          if (iVar8 == 0) {
            iVar8 = *piVar3;
            goto code_r0x0001402cba57;
          }
        }
      }
      iVar8 = _DAT_144c9e258;
code_r0x0001402cba57:
      if (iVar8 < 1) goto code_r0x0001402cc17c;
    }
    else {
      if ((*(int *)(lVar12 + 0x3b4) < _DAT_144c9e240) &&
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
      if (DAT_144c9e260 != '\0') goto code_r0x0001402cb905;
    }
    if ((*(int *)(lVar12 + 0x3b4) < _DAT_144c9e240) &&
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
    FUN_1402bcc00(&DAT_144c9e248,&UNK_143679e48);
code_r0x0001402cc17c:
    _Mtx_unlock(lVar19);
    uVar10 = FUN_142d6e390(uStack_48 ^ (ulonglong)auStack_118);
    return uVar10;
  }
  lVar19 = _DAT_144c9e5f0 + 0xda8;
  lStack_70 = 0;
  puStack_a0 = &UNK_1402ccdf6;
  lStack_78 = lVar19;
  iVar8 = _Mtx_lock(lVar19);
  if (iVar8 != 0) {
    puStack_a0 = &UNK_1402cce05;
    __Throw_Cpp_error_std__YAXH_Z(5);
    pcVar2 = (code *)swi(3);
    uVar10 = (*pcVar2)();
    return uVar10;
  }
  if (*(int *)(lVar12 + 0xdf4) == 0x7fffffff) {
    *(undefined4 *)(lVar12 + 0xdf4) = 0x7ffffffe;
    puStack_a0 = &UNK_1402cce23;
    __Throw_Cpp_error_std__YAXH_Z(6);
  }
  puStack_a0 = &UNK_1402cce2d;
  cVar5 = (**(code **)(*param_3 + 0x10))(param_3);
  if (cVar5 == -5) {
    if (*(char *)(param_2 + 0x195) == '\0') {
      if (*(longlong *)(param_2 + 0x38) == 0) {
        if (*(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4) < _DAT_144c9e240) {
          puStack_a0 = &UNK_1402cd33d;
          FUN_142d6e150(&DAT_144c9e240);
          if (_DAT_144c9e240 == -1) {
            _DAT_144c9e248 = 0;
            uRam0000000144c9e250 = 0;
            _DAT_144c9e258 = 0;
            DAT_144c9e260 = '\0';
            _DAT_144c9e268 = (int *)0x0;
            _DAT_144c9e270 = (int *)0x0;
            _DAT_144c9e278 = 0;
            puStack_a0 = &UNK_1402cd37a;
            FUN_142d6ded4(FUN_14303f580);
            puStack_a0 = &UNK_1402cd386;
            FUN_142d6e0e4(&DAT_144c9e240);
          }
        }
        if (_DAT_144c9e258 < 1) {
code_r0x0001402cd39a:
          puStack_a0 = &UNK_1402cd39f;
          lVar12 = FUN_1402abe60();
          if (*(char *)(lVar12 + 0x18) != '\0') {
            puStack_a0 = &UNK_1402cd3ae;
            uVar10 = FUN_1402abe60();
            puStack_a0 = &UNK_1402cd3c3;
            cVar5 = FUN_1402abcc0(uVar10,&UNK_1436792a0,1);
            if (cVar5 != '\0') goto code_r0x0001402cd3cb;
          }
        }
        else {
          puStack_a0 = &UNK_1402cd394;
          lVar12 = FUN_1402abe60();
          if (*(char *)(lVar12 + 0x18) != '\0') goto code_r0x0001402cd39a;
code_r0x0001402cd3cb:
          puStack_a0 = &UNK_1402cd3d0;
          uVar10 = FUN_1402abe60();
          puStack_a0 = &UNK_1402cd3df;
          FUN_1402bcc00(uVar10,&UNK_14367a0b0);
        }
      }
      else if (*(char *)(*(longlong *)(param_2 + 0x38) + 0x58) == '\0') {
        puStack_a0 = &UNK_1402cd452;
        plVar13 = (longlong *)FUN_1402cfb10(param_2);
        if (*plVar13 != 0) {
          puStack_68 = &UNK_143284508;
          puStack_a0 = &UNK_1402cd474;
          FUN_1402d9ca0(&lStack_60,param_3 + 1);
          uStack_48 = 0;
          lStack_40 = 0;
          uStack_38 = uStack_38 & 0xffffffff00000000;
          puStack_68 = &UNK_143284528;
          puStack_a0 = &UNK_1402cd49d;
          cVar5 = FUN_14039fa10(&puStack_68,auStack_f423d + 0xf4255,4);
          puStack_68 = &UNK_143284508;
          uVar16 = uStack_48;
          if (cVar5 != '\0') {
            puStack_a0 = &UNK_1402cd4b2;
            FUN_1402a9930(&lStack_60);
            if ((in_stack_00000018 != 0) || (param_3[1] == param_3[2])) goto code_r0x0001402cd5c1;
            puStack_68 = &UNK_143284508;
            puStack_a0 = &UNK_1402cd4db;
            FUN_1402d9ca0(&lStack_60,param_3 + 1);
            uStack_48 = 0;
            lStack_40 = 0;
            uStack_38 = uStack_38 & 0xffffffff00000000;
            uVar18 = lStack_58 - lStack_60;
            uVar16 = uStack_48;
            if (lStack_58 != lStack_60) {
              uStack_48 = 1;
              if (1 < uVar18) {
                lStack_40 = lStack_60 + 1;
              }
              iVar8 = 1;
              do {
                uVar17 = uStack_48 + 4;
                uVar16 = uStack_48;
                if (uVar18 < uVar17) goto code_r0x0001402cd5bc;
                if (uVar17 < uVar18) {
                  lStack_40 = lStack_60 + uVar17;
                }
                else {
                  lStack_40 = 0;
                }
                uStack_48 = uStack_48 + 8;
                uVar16 = uVar17;
                if (uVar18 < uStack_48) goto code_r0x0001402cd5bc;
                if (uStack_48 < uVar18) {
                  lStack_40 = lStack_60 + 4 + uVar17;
                }
                else {
                  lStack_40 = 0;
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < 2);
              puStack_68 = &UNK_143284508;
              puStack_a0 = &UNK_1402cd5a0;
              FUN_1402a9930(&lStack_60);
              puStack_a0 = &UNK_1402cd5b0;
              FUN_1402da130(param_2 + 0x118,auStack_f423d + 0xf4255);
              uVar10 = 1;
              goto code_r0x0001402cd5c3;
            }
          }
code_r0x0001402cd5bc:
          uStack_48 = uVar16;
          puStack_68 = &UNK_143284508;
          puStack_a0 = &UNK_1402cd5c1;
          FUN_1402a9930(&lStack_60);
        }
      }
      else {
        puStack_a0 = &UNK_1402cd3ef;
        lVar12 = FUN_1402abe60();
        if (*(int *)(lVar12 + 0x10) < 1) {
code_r0x0001402cd400:
          puStack_a0 = &UNK_1402cd405;
          lVar12 = FUN_1402abe60();
          if (*(char *)(lVar12 + 0x18) != '\0') {
            puStack_a0 = &UNK_1402cd414;
            uVar10 = FUN_1402abe60();
            puStack_a0 = &UNK_1402cd429;
            cVar5 = FUN_1402abcc0(uVar10,&UNK_1436792a0,1);
            if (cVar5 != '\0') goto code_r0x0001402cd431;
          }
        }
        else {
          puStack_a0 = &UNK_1402cd3fa;
          lVar12 = FUN_1402abe60();
          if (*(char *)(lVar12 + 0x18) != '\0') goto code_r0x0001402cd400;
code_r0x0001402cd431:
          puStack_a0 = &UNK_1402cd436;
          uVar10 = FUN_1402abe60();
          puStack_a0 = &UNK_1402cd445;
          FUN_1402bcc00(uVar10,&UNK_14367a100);
        }
      }
    }
    else {
      lVar12 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      if (*(int *)(lVar12 + 0x3b4) < _DAT_144c9e240) {
        puStack_a0 = &UNK_1402cd13e;
        FUN_142d6e150(&DAT_144c9e240);
        if (_DAT_144c9e240 == -1) {
          _DAT_144c9e248 = 0;
          uRam0000000144c9e250 = 0;
          _DAT_144c9e258 = 0;
          DAT_144c9e260 = '\0';
          _DAT_144c9e268 = (int *)0x0;
          _DAT_144c9e270 = (int *)0x0;
          _DAT_144c9e278 = 0;
          puStack_a0 = &UNK_1402cd17d;
          FUN_142d6ded4(FUN_14303f580);
          puStack_a0 = &UNK_1402cd189;
          FUN_142d6e0e4(&DAT_144c9e240);
        }
      }
      if (_DAT_144c9e258 < 1) {
code_r0x0001402cd207:
        if (*(int *)(lVar12 + 0x3b4) < _DAT_144c9e240) {
          puStack_a0 = &UNK_1402cd218;
          FUN_142d6e150(&DAT_144c9e240);
          if (_DAT_144c9e240 == -1) {
            _DAT_144c9e248 = 0;
            uRam0000000144c9e250 = 0;
            _DAT_144c9e258 = 0;
            DAT_144c9e260 = '\0';
            _DAT_144c9e268 = (int *)0x0;
            _DAT_144c9e270 = (int *)0x0;
            _DAT_144c9e278 = 0;
            puStack_a0 = &UNK_1402cd255;
            FUN_142d6ded4(FUN_14303f580);
            puStack_a0 = &UNK_1402cd261;
            FUN_142d6e0e4(&DAT_144c9e240);
          }
        }
        if (DAT_144c9e260 != '\0') {
          puStack_a0 = &UNK_1402cd273;
          uVar10 = FUN_1402abe60();
          puStack_a0 = &UNK_1402cd288;
          cVar5 = FUN_1402abcc0(uVar10,&UNK_1436792a0,1);
          if (cVar5 != '\0') goto code_r0x0001402cd296;
        }
      }
      else {
        if (*(int *)(lVar12 + 0x3b4) < _DAT_144c9e240) {
          puStack_a0 = &UNK_1402cd1a9;
          FUN_142d6e150(&DAT_144c9e240);
          if (_DAT_144c9e240 == -1) {
            _DAT_144c9e248 = 0;
            uRam0000000144c9e250 = 0;
            _DAT_144c9e258 = 0;
            DAT_144c9e260 = '\0';
            _DAT_144c9e268 = (int *)0x0;
            _DAT_144c9e270 = (int *)0x0;
            _DAT_144c9e278 = 0;
            puStack_a0 = &UNK_1402cd1e8;
            FUN_142d6ded4(FUN_14303f580);
            puStack_a0 = &UNK_1402cd1f4;
            FUN_142d6e0e4(&DAT_144c9e240);
          }
        }
        if (DAT_144c9e260 != '\0') goto code_r0x0001402cd207;
code_r0x0001402cd296:
        if (*(int *)(lVar12 + 0x3b4) < _DAT_144c9e240) {
          puStack_a0 = &UNK_1402cd2a7;
          FUN_142d6e150(&DAT_144c9e240);
          if (_DAT_144c9e240 == -1) {
            _DAT_144c9e248 = 0;
            uRam0000000144c9e250 = 0;
            _DAT_144c9e258 = 0;
            DAT_144c9e260 = '\0';
            _DAT_144c9e268 = (int *)0x0;
            _DAT_144c9e270 = (int *)0x0;
            _DAT_144c9e278 = 0;
            puStack_a0 = &UNK_1402cd2e4;
            FUN_142d6ded4(FUN_14303f580);
            puStack_a0 = &UNK_1402cd2f0;
            FUN_142d6e0e4(&DAT_144c9e240);
          }
        }
        puStack_a0 = &UNK_1402cd303;
        FUN_1402bcc00(&DAT_144c9e248,&UNK_14367a060);
      }
    }
  }
  else {
    lVar12 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    if (*(int *)(lVar12 + 0x3b4) < _DAT_144c9e240) {
      puStack_a0 = &UNK_1402cce5f;
      FUN_142d6e150(&DAT_144c9e240);
      if (_DAT_144c9e240 == -1) {
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        _DAT_144c9e258 = 0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e268 = (int *)0x0;
        _DAT_144c9e270 = (int *)0x0;
        _DAT_144c9e278 = 0;
        puStack_a0 = &UNK_1402cce9e;
        FUN_142d6ded4(FUN_14303f580);
        puStack_a0 = &UNK_1402cceaa;
        FUN_142d6e0e4(&DAT_144c9e240);
      }
    }
    if (_DAT_144c9e258 < 1) {
code_r0x0001402ccf29:
      if (*(int *)(lVar12 + 0x3b4) < _DAT_144c9e240) {
        puStack_a0 = &UNK_1402ccf3b;
        FUN_142d6e150(&DAT_144c9e240);
        if (_DAT_144c9e240 == -1) {
          _DAT_144c9e248 = 0;
          uRam0000000144c9e250 = 0;
          _DAT_144c9e258 = 0;
          DAT_144c9e260 = '\0';
          _DAT_144c9e268 = (int *)0x0;
          _DAT_144c9e270 = (int *)0x0;
          _DAT_144c9e278 = 0;
          puStack_a0 = &UNK_1402ccf7a;
          FUN_142d6ded4(FUN_14303f580);
          puStack_a0 = &UNK_1402ccf86;
          FUN_142d6e0e4(&DAT_144c9e240);
        }
      }
      if (DAT_144c9e260 != '\0') {
        if (*(int *)(lVar12 + 0x3b4) < _DAT_144c9e240) {
          puStack_a0 = &UNK_1402ccfab;
          FUN_142d6e150(&DAT_144c9e240);
          if (_DAT_144c9e240 == -1) {
            _DAT_144c9e248 = 0;
            uRam0000000144c9e250 = 0;
            _DAT_144c9e258 = 0;
            DAT_144c9e260 = '\0';
            _DAT_144c9e268 = (int *)0x0;
            _DAT_144c9e270 = (int *)0x0;
            _DAT_144c9e278 = 0;
            puStack_a0 = &UNK_1402ccfe8;
            FUN_142d6ded4(FUN_14303f580);
            puStack_a0 = &UNK_1402ccff4;
            FUN_142d6e0e4(&DAT_144c9e240);
          }
        }
        puStack_a0 = &UNK_1402cd006;
        lVar11 = strrchr(&UNK_1436792a0,0x5c);
        piVar4 = _DAT_144c9e270;
        if (lVar11 == 0) {
          puVar15 = &UNK_1436792a0;
        }
        else {
          puVar15 = (undefined *)(lVar11 + 1);
        }
        uVar16 = 0xffffffffffffffff;
        do {
          uVar16 = uVar16 + 1;
          piVar3 = _DAT_144c9e268;
        } while (puVar15[uVar16] != '\0');
        for (; piVar3 != piVar4; piVar3 = piVar3 + 0x14) {
          uVar18 = *(ulonglong *)(piVar3 + 2);
          if (uVar18 <= uVar16) {
            uVar17 = uVar16;
            if (uVar18 < uVar16) {
              uVar17 = uVar18;
            }
            puStack_a0 = &UNK_1402cd05f;
            iVar8 = func_0x000142d7058d(puVar15,piVar3 + 4,uVar17);
            if (iVar8 == 0) {
              iVar8 = *piVar3;
              goto code_r0x0001402cd077;
            }
          }
        }
        iVar8 = _DAT_144c9e258;
code_r0x0001402cd077:
        if (0 < iVar8) goto code_r0x0001402cd08a;
      }
    }
    else {
      if (*(int *)(lVar12 + 0x3b4) < _DAT_144c9e240) {
        puStack_a0 = &UNK_1402ccecb;
        FUN_142d6e150(&DAT_144c9e240);
        if (_DAT_144c9e240 == -1) {
          _DAT_144c9e248 = 0;
          uRam0000000144c9e250 = 0;
          _DAT_144c9e258 = 0;
          DAT_144c9e260 = '\0';
          _DAT_144c9e268 = (int *)0x0;
          _DAT_144c9e270 = (int *)0x0;
          _DAT_144c9e278 = 0;
          puStack_a0 = &UNK_1402ccf0a;
          FUN_142d6ded4(FUN_14303f580);
          puStack_a0 = &UNK_1402ccf16;
          FUN_142d6e0e4(&DAT_144c9e240);
        }
      }
      if (DAT_144c9e260 != '\0') goto code_r0x0001402ccf29;
code_r0x0001402cd08a:
      if (*(int *)(lVar12 + 0x3b4) < _DAT_144c9e240) {
        puStack_a0 = &UNK_1402cd09c;
        FUN_142d6e150(&DAT_144c9e240);
        if (_DAT_144c9e240 == -1) {
          _DAT_144c9e248 = 0;
          uRam0000000144c9e250 = 0;
          _DAT_144c9e258 = 0;
          DAT_144c9e260 = '\0';
          _DAT_144c9e268 = (int *)0x0;
          _DAT_144c9e270 = (int *)0x0;
          _DAT_144c9e278 = 0;
          puStack_a0 = &UNK_1402cd0dd;
          FUN_142d6ded4(FUN_14303f580);
          puStack_a0 = &UNK_1402cd0e9;
          FUN_142d6e0e4(&DAT_144c9e240);
        }
      }
      puStack_a0 = &UNK_1402cd0fc;
      FUN_1402bcc00(&DAT_144c9e248,&UNK_14367a020);
    }
  }
code_r0x0001402cd5c1:
  uVar10 = 0;
code_r0x0001402cd5c3:
  puStack_a0 = &UNK_1402cd5cc;
  _Mtx_unlock(lVar19);
  return uVar10;
}




