// 0x1402c1130  FUN_1402c1130  pdata 0x1402c1130..0x1402c1fd6

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1402c1130(longlong param_1,undefined1 param_2,char *param_3,byte param_4)

{
  code *pcVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  undefined1 *puVar14;
  longlong *plVar15;
  longlong lVar16;
  int *piVar17;
  undefined *puVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  char cVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  uint uVar24;
  ulonglong unaff_R13;
  int *piVar25;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_128 [32];
  undefined8 uStack_108;
  undefined8 *puStack_f8;
  undefined8 *puStack_f0;
  undefined8 *puStack_e8;
  longlong *plStack_e0;
  longlong lStack_d8;
  longlong lStack_d0;
  char *pcStack_c8;
  undefined *puStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 uStack_88;
  undefined1 *puStack_80;
  undefined1 *puStack_78;
  undefined1 *puStack_70;
  byte bStack_68;
  ulonglong uStack_58;
  
  uStack_58 = _DAT_144116140 ^ (ulonglong)auStack_128;
  puStack_f8 = (undefined8 *)0x0;
  puStack_f0 = (undefined8 *)0x0;
  puStack_e8 = (undefined8 *)0x0;
  uStack_a0 = 0;
  uStack_98 = _DAT_1436a0070;
  uStack_90 = _UNK_1436a0078;
  uStack_a8 = 0;
  puStack_b8 = &UNK_143666fa0;
  puStack_80 = (undefined1 *)0x0;
  puStack_78 = (undefined1 *)0x0;
  puStack_70 = (undefined1 *)0x0;
  uStack_b0 = 3;
  plVar7 = *(longlong **)(param_1 + 0x28);
  plVar15 = (longlong *)*plVar7;
  plStack_e0 = plVar7;
  lStack_d8 = param_1;
  pcStack_c8 = param_3;
  uStack_88 = param_2;
  bStack_68 = param_4;
  if (plVar15 != plVar7) {
    do {
      puVar14 = puStack_78;
      puVar3 = puStack_80;
      puVar13 = puStack_f0;
      puVar12 = (undefined1 *)plVar15[2];
      if (puVar12[0x58] == '\0') {
        if (puVar12[0x78] == '\0') {
          if (puStack_78 == puStack_70) {
            if ((longlong)puStack_78 - (longlong)puStack_80 == 0x7fffffffffffffff) {
              FUN_1402dd1a0();
code_r0x0001402c1fca:
              FUN_1402aa760();
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            unaff_R13 = ((longlong)puStack_78 - (longlong)puStack_80) + 1;
            uVar22 = (longlong)puStack_70 - (longlong)puStack_80;
            if (0x7fffffffffffffff - (uVar22 >> 1) < uVar22) {
              uVar22 = 0x7fffffffffffffff;
            }
            else {
              uVar22 = uVar22 + (uVar22 >> 1);
              if (uVar22 < unaff_R13) {
                uVar22 = unaff_R13;
              }
            }
            puVar6 = (undefined1 *)FUN_1402aa7d0(uVar22);
            puVar14[(longlong)puVar6 - (longlong)puVar3] = *puVar12;
            if (puVar14 == puStack_78) {
              lVar9 = (longlong)puStack_78 - (longlong)puStack_80;
              puVar12 = puVar6;
              puVar14 = puStack_80;
            }
            else {
              func_0x000142d705ab(puVar6,puStack_80,(longlong)puVar14 - (longlong)puStack_80);
              lVar9 = (longlong)puStack_78 - (longlong)puVar14;
              puVar12 = puVar14 + ((longlong)puVar6 - (longlong)puVar3) + 1;
            }
            func_0x000142d705ab(puVar12,puVar14,lVar9);
            if (puStack_80 != (undefined1 *)0x0) {
              if ((0xfff < (ulonglong)((longlong)puStack_70 - (longlong)puStack_80)) &&
                 ((undefined1 *)0x1f < puStack_80 + (-8 - *(longlong *)(puStack_80 + -8))))
              goto code_r0x0001402c1650;
              func_0x000142d6dc84();
            }
            puStack_78 = puVar6 + unaff_R13;
            puStack_70 = puVar6 + uVar22;
            puStack_80 = puVar6;
          }
          else {
            *puStack_78 = *puVar12;
            puStack_78 = puStack_78 + 1;
          }
        }
        else {
          puVar12[0x58] = 1;
          if (puStack_f0 != puStack_e8) {
            *puStack_f0 = puVar12;
            puStack_f0 = puStack_f0 + 1;
            goto code_r0x0001402c1438;
          }
          lVar9 = (longlong)puStack_f0 - (longlong)puStack_f8 >> 3;
          if (lVar9 == 0x1fffffffffffffff) {
            FUN_1402d80a0();
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          unaff_R13 = lVar9 + 1;
          uVar22 = (longlong)puStack_e8 - (longlong)puStack_f8 >> 3;
          if (0x1fffffffffffffff - (uVar22 >> 1) < uVar22) {
            uVar10 = 0x1fffffffffffffff;
          }
          else {
            uVar22 = (uVar22 >> 1) + uVar22;
            uVar10 = unaff_R13;
            if (unaff_R13 <= uVar22) {
              uVar10 = uVar22;
            }
            if (0x1fffffffffffffff < uVar10) goto code_r0x0001402c1fca;
          }
          puVar5 = (undefined8 *)FUN_1402aa7d0(uVar10 * 8);
          puVar5[lVar9] = puVar12;
          if (puVar13 == puStack_f0) {
            lVar8 = (longlong)puStack_f0 - (longlong)puStack_f8;
            puVar11 = puVar5;
            puVar13 = puStack_f8;
          }
          else {
            func_0x000142d705ab(puVar5,puStack_f8,(longlong)puVar13 - (longlong)puStack_f8);
            lVar8 = (longlong)puStack_f0 - (longlong)puVar13;
            puVar11 = puVar5 + lVar9 + 1;
          }
          func_0x000142d705ab(puVar11,puVar13,lVar8);
          if (puStack_f8 != (undefined8 *)0x0) {
            if ((0xfff < ((longlong)puStack_e8 - (longlong)puStack_f8 & 0xfffffffffffffff8U)) &&
               (0x1f < (ulonglong)((longlong)puStack_f8 + (-8 - puStack_f8[-1])))) {
code_r0x0001402c1650:
              uStack_108 = 0;
              _invoke_watson(0,0,0,0);
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            func_0x000142d6dc84();
          }
          puStack_f0 = puVar5 + unaff_R13;
          puStack_e8 = puVar5 + uVar10;
          puStack_f8 = puVar5;
        }
        plVar7 = plStack_e0;
      }
code_r0x0001402c1438:
      plVar15 = (longlong *)*plVar15;
    } while (plVar15 != plVar7);
  }
  piVar25 = (int *)0x0;
  if ((longlong)puStack_f0 - (longlong)puStack_f8 >> 3 != 0) {
    lVar9 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    unaff_R13 = 0x3b4;
    do {
      if ((*(int *)(lVar9 + 0x3b4) < _DAT_144c9e240) &&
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
      if (_DAT_144c9e258 < 5) {
code_r0x0001402c155e:
        if ((*(int *)(lVar9 + 0x3b4) < _DAT_144c9e240) &&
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
          if ((*(int *)(lVar9 + 0x3b4) < _DAT_144c9e240) &&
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
          lVar8 = strrchr(&UNK_1436792a0,0x5c);
          piVar2 = _DAT_144c9e270;
          if (lVar8 == 0) {
            puVar18 = &UNK_1436792a0;
          }
          else {
            puVar18 = (undefined *)(lVar8 + 1);
          }
          uVar22 = 0xffffffffffffffff;
          do {
            uVar22 = uVar22 + 1;
            piVar17 = _DAT_144c9e268;
          } while (puVar18[uVar22] != '\0');
          for (; piVar17 != piVar2; piVar17 = piVar17 + 0x14) {
            uVar10 = *(ulonglong *)(piVar17 + 2);
            if (uVar10 <= uVar22) {
              uVar23 = uVar22;
              if (uVar10 < uVar22) {
                uVar23 = uVar10;
              }
              iVar4 = func_0x000142d7058d(puVar18,piVar17 + 4,uVar23);
              if (iVar4 == 0) {
                iVar4 = *piVar17;
                goto code_r0x0001402c16c9;
              }
            }
          }
          iVar4 = _DAT_144c9e258;
code_r0x0001402c16c9:
          if (4 < iVar4) goto code_r0x0001402c16dc;
        }
      }
      else {
        if ((*(int *)(lVar9 + 0x3b4) < _DAT_144c9e240) &&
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
        if (DAT_144c9e260 != '\0') goto code_r0x0001402c155e;
code_r0x0001402c16dc:
        if ((*(int *)(lVar9 + 0x3b4) < _DAT_144c9e240) &&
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
        lVar8 = _DAT_144c9e5f0;
        uVar20 = *(undefined1 *)puStack_f8[(longlong)piVar25];
        lVar16 = _DAT_144c9e5f0 + 0xda8;
        iVar4 = _Mtx_lock(lVar16);
        if (iVar4 != 0) {
          __Throw_Cpp_error_std__YAXH_Z(5);
          goto code_r0x0001402c19f9;
        }
        if (*(int *)(lVar8 + 0xdf4) == 0x7fffffff) {
          *(undefined4 *)(lVar8 + 0xdf4) = 0x7ffffffe;
          __Throw_Cpp_error_std__YAXH_Z(6);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        if (*(undefined1 **)(lStack_d8 + 0x38) == (undefined1 *)0x0) {
          _Mtx_unlock(lVar16);
          uVar19 = 0;
        }
        else {
          uVar19 = **(undefined1 **)(lStack_d8 + 0x38);
          _Mtx_unlock();
        }
        FUN_1402abc80(&DAT_144c9e248,&UNK_143679300,uVar19,uVar20);
      }
      FUN_1402ca490(lStack_d8,puStack_f8[(longlong)piVar25]);
      piVar25 = (int *)(ulonglong)((int)piVar25 + 1);
    } while (piVar25 < (int *)((longlong)puStack_f0 - (longlong)puStack_f8 >> 3));
  }
  piVar25 = (int *)**(undefined8 **)(unaff_GS_OFFSET + 0x58);
  lVar9 = 0x3b4;
  if ((piVar25[0xed] < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
    if ((piVar25[0xed] < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
    if (DAT_144c9e260 == '\0') goto code_r0x0001402c1a65;
  }
  if ((piVar25[0xed] < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
    if ((piVar25[0xed] < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
    lVar8 = strrchr(&UNK_1436792a0,0x5c);
    if (lVar8 == 0) {
code_r0x0001402c19f9:
      puVar18 = &UNK_1436792a0;
    }
    else {
      puVar18 = (undefined *)(lVar8 + 1);
    }
    piVar2 = _DAT_144c9e270;
    uVar22 = 0xffffffffffffffff;
    do {
      uVar22 = uVar22 + 1;
      piVar17 = _DAT_144c9e268;
    } while (puVar18[uVar22] != '\0');
    for (; piVar17 != piVar2; piVar17 = piVar17 + 0x14) {
      uVar10 = *(ulonglong *)(piVar17 + 2);
      if (uVar10 <= uVar22) {
        uVar23 = uVar22;
        if (uVar10 < uVar22) {
          uVar23 = uVar10;
        }
        iVar4 = func_0x000142d7058d(puVar18,piVar17 + 4,uVar23);
        if (iVar4 == 0) goto code_r0x0001402c1af5;
      }
    }
    iVar4 = _DAT_144c9e258;
    while (4 < iVar4) {
code_r0x0001402c1a65:
      if ((*(int *)((longlong)piVar25 + lVar9) < _DAT_144c9e240) &&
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
      lVar8 = _DAT_144c9e5f0;
      cVar21 = *pcStack_c8;
      piVar17 = (int *)(_DAT_144c9e5f0 + 0xda8);
      iVar4 = _Mtx_lock(piVar17);
      if (iVar4 == 0) {
        if (*(int *)(lVar8 + 0xdf4) == 0x7fffffff) {
          *(undefined4 *)(lVar8 + 0xdf4) = 0x7ffffffe;
          __Throw_Cpp_error_std__YAXH_Z(6);
        }
        if (*(undefined1 **)(lStack_d8 + 0x38) == (undefined1 *)0x0) {
          _Mtx_unlock(piVar17);
          uVar20 = 0;
        }
        else {
          uVar20 = **(undefined1 **)(lStack_d8 + 0x38);
          _Mtx_unlock();
        }
        uStack_108 = CONCAT44(uStack_108._4_4_,(uint)bStack_68);
        FUN_1402abc80(&DAT_144c9e248,&UNK_143679340,uVar20,cVar21);
        break;
      }
      __Throw_Cpp_error_std__YAXH_Z(5);
code_r0x0001402c1af5:
      iVar4 = *piVar17;
    }
  }
  lVar9 = 0x3b4;
  uVar24 = 0;
  if (puStack_78 == puStack_80) goto code_r0x0001402c1e8b;
  plVar7 = (longlong *)**(undefined8 **)(unaff_GS_OFFSET + 0x58);
  piVar25 = (int *)((longlong)plVar7 + 0x3b4);
  lStack_d0 = 0x3b4;
  unaff_R13 = 0;
  plStack_e0 = plVar7;
  do {
    if ((*piVar25 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
      if ((*piVar25 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
      if (DAT_144c9e260 == '\0') goto code_r0x0001402c1dee;
    }
    if ((*piVar25 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
    if (DAT_144c9e260 == '\0') goto code_r0x0001402c1e6e;
    if ((*(int *)((longlong)plVar7 + lVar9) < _DAT_144c9e240) &&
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
    piVar2 = _DAT_144c9e270;
    if (lVar9 == 0) {
      puVar18 = &UNK_1436792a0;
    }
    else {
      puVar18 = (undefined *)(lVar9 + 1);
    }
    uVar22 = 0xffffffffffffffff;
    do {
      uVar22 = uVar22 + 1;
      piVar17 = _DAT_144c9e268;
    } while (puVar18[uVar22] != '\0');
    for (; piVar17 != piVar2; piVar17 = piVar17 + 0x14) {
      uVar10 = *(ulonglong *)(piVar17 + 2);
      if (uVar10 <= uVar22) {
        uVar23 = uVar22;
        if (uVar10 < uVar22) {
          uVar23 = uVar10;
        }
        iVar4 = func_0x000142d7058d(puVar18,piVar17 + 4,uVar23);
        if (iVar4 == 0) goto code_r0x0001402c1eb2;
      }
    }
    iVar4 = _DAT_144c9e258;
    while( true ) {
      plVar7 = plStack_e0;
      lVar9 = lStack_d0;
      if (4 < iVar4) {
code_r0x0001402c1dee:
        if ((*(int *)((longlong)plVar7 + lVar9) < _DAT_144c9e240) &&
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
        FUN_1402abc80(&DAT_144c9e248,&UNK_143679390,puStack_80[unaff_R13]);
      }
code_r0x0001402c1e6e:
      uVar24 = uVar24 + 1;
      unaff_R13 = (ulonglong)uVar24;
      if (unaff_R13 < (ulonglong)((longlong)puStack_78 - (longlong)puStack_80)) break;
code_r0x0001402c1e8b:
      lVar9 = _DAT_144c9e5f0;
      piVar17 = (int *)(_DAT_144c9e5f0 + 0xda8);
      iVar4 = _Mtx_lock(piVar17);
      if (iVar4 == 0) {
        if (*(int *)(lVar9 + 0xdf4) == 0x7fffffff) {
          *(undefined4 *)(lVar9 + 0xdf4) = 0x7ffffffe;
          __Throw_Cpp_error_std__YAXH_Z(6);
        }
        lVar9 = lStack_d8;
        if (*(char **)(lStack_d8 + 0x38) == (char *)0x0) {
          _Mtx_unlock(piVar17);
          cVar21 = '\0';
        }
        else {
          cVar21 = **(char **)(lStack_d8 + 0x38);
          _Mtx_unlock();
        }
        if (*pcStack_c8 == cVar21) {
          FUN_1402c0930(lVar9,pcStack_c8,&puStack_b8);
        }
        else {
          FUN_1404310c0(pcStack_c8,&puStack_b8,0);
        }
        puStack_b8 = &UNK_143666fa0;
        FUN_1402dd9f0(&puStack_80);
        puStack_b8 = &UNK_143666f68;
        FUN_1402a9ba0(&uStack_a8);
        if (puStack_f8 != (undefined8 *)0x0) {
          if ((0xfff < ((longlong)puStack_e8 - (longlong)puStack_f8 & 0xfffffffffffffff8U)) &&
             (0x1f < (ulonglong)((longlong)puStack_f8 + (-8 - puStack_f8[-1])))) {
            uStack_108 = 0;
            _invoke_watson(0,0,0,0);
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          func_0x000142d6dc84();
        }
        FUN_142d6e390(uStack_58 ^ (ulonglong)auStack_128);
        return;
      }
      __Throw_Cpp_error_std__YAXH_Z(5);
code_r0x0001402c1eb2:
      iVar4 = *piVar17;
    }
  } while( true );
}




// 0x1402c46f0  FUN_1402c46f0  pdata 0x1402c46f0..0x1402c5b47

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1402c46f0(longlong param_1)

{
  longlong *plVar1;
  byte bVar2;
  byte *pbVar3;
  undefined8 *puVar4;
  code *pcVar5;
  int *piVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  char cVar13;
  char cVar14;
  undefined1 uVar15;
  byte bVar16;
  undefined1 uVar17;
  int iVar18;
  longlong lVar19;
  undefined8 uVar20;
  longlong lVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  uint uVar24;
  ulonglong uVar25;
  char *pcVar26;
  longlong *plVar27;
  int *piVar28;
  longlong lVar29;
  longlong *plVar30;
  char *pcVar31;
  char *pcVar32;
  undefined *puVar33;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_368 [32];
  undefined8 uStack_348;
  longlong lStack_338;
  int *piStack_330;
  longlong lStack_328;
  char *pcStack_320;
  byte *pbStack_318;
  undefined2 uStack_310;
  char *pcStack_308;
  char *pcStack_300;
  undefined8 uStack_2f8;
  undefined4 uStack_2f0;
  longlong lStack_2e8;
  longlong *plStack_2e0;
  longlong lStack_2d8;
  longlong *plStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  ulonglong uStack_2b8;
  ulonglong uStack_2b0;
  undefined *puStack_2a8;
  undefined4 uStack_2a0;
  ulonglong uStack_298;
  undefined8 uStack_290;
  ulonglong uStack_288;
  ulonglong uStack_280;
  undefined4 uStack_278;
  undefined8 *puStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  ulonglong uStack_258;
  char cStack_250;
  char acStack_248 [512];
  ulonglong uStack_48;
  
  uStack_48 = _DAT_144116140 ^ (ulonglong)auStack_368;
  lStack_338 = param_1;
  if (*(int *)(param_1 + 200) == 0) goto code_r0x0001402c5b06;
  cVar13 = FUN_1402c1fe0();
  if ((*(int *)(param_1 + 200) == 1) && (cVar14 = FUN_1402cfa20(param_1), cVar13 == cVar14)) {
    *(undefined4 *)(param_1 + 200) = 2;
    goto code_r0x0001402c5b06;
  }
  FUN_1402d3830(param_1,cVar13,0);
  cVar13 = FUN_1402cfb90(param_1);
  if (cVar13 != '\0') {
    lVar21 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    lVar29 = 0x3b4;
    lStack_2e8 = 0x3b4;
    piStack_330 = (int *)(lVar21 + 0x3b4);
    lStack_328 = lVar21;
    if ((*(int *)(lVar21 + 0x3b4) < _DAT_144c9e240) &&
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
    if ((_DAT_144c9e258 < 5) || (lVar19 = FUN_1402abe60(), *(char *)(lVar19 + 0x18) != '\0')) {
      if ((*(int *)(lVar21 + 0x3b4) < _DAT_144c9e240) &&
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
        uVar20 = FUN_1402abe60();
        cVar13 = FUN_1402abcc0(uVar20,&UNK_1436792a0,5);
        if (cVar13 != '\0') goto code_r0x0001402c48b3;
      }
    }
    else {
code_r0x0001402c48b3:
      uVar20 = FUN_1402abe60();
      uVar15 = FUN_1402cfa20(param_1);
      FUN_1402abc80(uVar20,&UNK_143679710,uVar15);
    }
    uVar12 = _UNK_1436a0078;
    uVar11 = _DAT_1436a0070;
    plStack_2e0 = (longlong *)**(longlong **)(param_1 + 0x28);
    if (plStack_2e0 != *(longlong **)(param_1 + 0x28)) {
      do {
        plVar30 = plStack_2e0;
        pbVar3 = (byte *)plStack_2e0[2];
        pbStack_318 = pbVar3;
        if ((pbVar3[0x78] == 0) && (pbVar3[0x58] == 0)) {
          bVar2 = *pbVar3;
          bVar16 = FUN_1402cfa20(param_1);
          if (bVar2 != bVar16) {
            pcStack_308 = (char *)0x0;
            pcStack_300 = (char *)0x0;
            uStack_2f8 = 0;
            uStack_310 = 0;
            uStack_2f0 = 0;
            cVar14 = FUN_1402c1080(param_1,&uStack_310,bVar2);
            cVar13 = '\0';
            if (cVar14 != '\0') {
              cVar13 = uStack_310._1_1_;
            }
            cVar14 = FUN_1402cfa20(param_1);
            if (cVar13 == cVar14) {
              pcVar31 = pcStack_300;
              pcVar32 = pcStack_308;
              if (pcStack_308 != pcStack_300) {
                do {
                  for (puVar4 = (undefined8 *)**(undefined8 **)(param_1 + 0x28);
                      puVar4 != *(undefined8 **)(param_1 + 0x28); puVar4 = (undefined8 *)*puVar4) {
                    pcVar26 = (char *)puVar4[2];
                    if (*pcVar26 == *pcVar32) {
                      if (((pcVar26 == (char *)0x0) || (pcVar26[0x58] != '\0')) ||
                         (pcVar26[0x78] != '\0')) goto code_r0x0001402c49b7;
                      goto code_r0x0001402c4cf7;
                    }
                  }
                  pcVar26 = (char *)0x0;
code_r0x0001402c49b7:
                  uStack_290 = 0;
                  uStack_288 = uVar11;
                  uStack_280 = uVar12;
                  uStack_298 = 0;
                  puStack_2a8 = &UNK_143666f30;
                  uStack_268 = 0;
                  uStack_260 = 0;
                  uStack_258 = 0xf;
                  puStack_270 = (undefined8 *)0x0;
                  uStack_2a0 = 7;
                  uStack_278 = 2;
                  cStack_250 = *pcVar32;
                  puStack_270 = (undefined8 *)FUN_1402aa7d0(0x30);
                  uVar20 = _UNK_143679750;
                  uStack_260 = 0x29;
                  uStack_258 = 0x2f;
                  *puStack_270 = _UNK_143679748;
                  puStack_270[1] = uVar20;
                  uVar10 = _UNK_143679764;
                  uVar9 = _UNK_143679760;
                  uVar8 = _UNK_14367975c;
                  *(undefined4 *)(puStack_270 + 2) = _UNK_143679758;
                  *(undefined4 *)((longlong)puStack_270 + 0x14) = uVar8;
                  *(undefined4 *)(puStack_270 + 3) = uVar9;
                  *(undefined4 *)((longlong)puStack_270 + 0x1c) = uVar10;
                  puStack_270[4] = _UNK_143679768;
                  *(undefined1 *)(puStack_270 + 5) = UNK_143679770;
                  *(undefined1 *)((longlong)puStack_270 + 0x29) = 0;
                  if ((pcVar26 != (char *)0x0) && (pcVar26[0x78] != '\0')) {
                    FUN_1402d6690(acStack_248,&UNK_143679778,*pcVar26);
                    lVar21 = FUN_1402abe60();
                    if ((*(int *)(lVar21 + 0x10) < 5) ||
                       (lVar21 = FUN_1402abe60(), *(char *)(lVar21 + 0x18) != '\0')) {
                      lVar21 = FUN_1402abe60();
                      if (*(char *)(lVar21 + 0x18) != '\0') {
                        uVar20 = FUN_1402abe60();
                        cVar13 = FUN_1402abcc0(uVar20,&UNK_1436792a0,5);
                        if (cVar13 != '\0') goto code_r0x0001402c4aab;
                      }
                    }
                    else {
code_r0x0001402c4aab:
                      uVar20 = FUN_1402abe60();
                      FUN_1402abc80(uVar20,&UNK_143679790,acStack_248);
                    }
                    lVar21 = -1;
                    do {
                      lVar19 = lVar21 + 1;
                      lVar21 = lVar21 + 1;
                    } while (acStack_248[lVar19] != '\0');
                    FUN_1402aa2b0(&puStack_270,acStack_248);
                  }
                  uVar24 = 0;
                  uVar25 = *(longlong *)(param_1 + 0x108) - *(longlong *)(param_1 + 0x100) >> 4;
                  if (uVar25 != 0) {
                    uVar22 = 0;
                    do {
                      plVar1 = (longlong *)(*(longlong *)(param_1 + 0x100) + uVar22 * 0x10);
                      if (*pcVar32 == *(char *)(*plVar1 + 0x58)) {
                        if (plVar1[1] != 0) {
                          LOCK();
                          piVar28 = (int *)(plVar1[1] + 8);
                          *piVar28 = *piVar28 + 1;
                          UNLOCK();
                        }
                        lStack_2d8 = *plVar1;
                        plStack_2d0 = (longlong *)plVar1[1];
                        goto code_r0x0001402c4b47;
                      }
                      uVar24 = uVar24 + 1;
                      uVar22 = (ulonglong)uVar24;
                    } while (uVar22 < uVar25);
                  }
                  lStack_2d8 = 0;
                  plStack_2d0 = (longlong *)0x0;
code_r0x0001402c4b47:
                  plVar1 = plStack_2d0;
                  lVar21 = lStack_2d8;
                  if (lStack_2d8 == 0) {
                    param_1 = lStack_338;
                  }
                  else {
                    FUN_1402d6690(acStack_248,&UNK_143679798,*pcVar32);
                    FUN_1402bde70(lVar21 + 0x38,&UNK_14367b2f4,1);
                    lVar19 = -1;
                    do {
                      lVar7 = lVar19 + 1;
                      lVar19 = lVar19 + 1;
                    } while (acStack_248[lVar7] != '\0');
                    FUN_1402bde70(lVar21 + 0x38,acStack_248);
                    param_1 = lStack_338;
                    FUN_1402d2da0(lStack_338,*(undefined1 *)(lVar21 + 0x58),
                                  *(undefined4 *)(lVar21 + 0x30),lVar21 + 0x38);
                  }
                  FUN_1404310c0(pbStack_318,&puStack_2a8,0);
                  if (plVar1 != (longlong *)0x0) {
                    LOCK();
                    plVar27 = plVar1 + 1;
                    lVar21 = *plVar27;
                    *(int *)plVar27 = (int)*plVar27 + -1;
                    UNLOCK();
                    if ((int)lVar21 == 1) {
                      (**(code **)*plVar1)(plVar1);
                      LOCK();
                      piVar28 = (int *)((longlong)plVar1 + 0xc);
                      iVar18 = *piVar28;
                      *piVar28 = *piVar28 + -1;
                      UNLOCK();
                      if (iVar18 == 1) {
                        (**(code **)(*plVar1 + 8))(plVar1);
                      }
                    }
                  }
                  puStack_2a8 = &UNK_143666f30;
                  if (0xf < uStack_258) {
                    if ((0xfff < uStack_258 + 1) &&
                       (0x1f < (ulonglong)((longlong)puStack_270 + (-8 - puStack_270[-1]))))
                    goto code_r0x0001402c58fc;
                    func_0x000142d6dc84();
                  }
                  uStack_260 = 0;
                  uStack_258 = 0xf;
                  puStack_270 = (undefined8 *)((ulonglong)puStack_270 & 0xffffffffffffff00);
                  puStack_2a8 = &UNK_143666f68;
                  if (0xf < uStack_280) {
                    if ((0xfff < uStack_280 + 1) &&
                       (0x1f < (uStack_298 - *(longlong *)(uStack_298 - 8)) - 8)) {
code_r0x0001402c58fc:
                      uStack_348 = 0;
                      _invoke_watson(0,0,0,0);
                      pcVar5 = (code *)swi(3);
                      (*pcVar5)();
                      return;
                    }
                    func_0x000142d6dc84();
                  }
                  uStack_288 = uVar11;
                  uStack_280 = uVar12;
                  uStack_298 = uStack_298 & 0xffffffffffffff00;
                  pcVar31 = pcStack_300;
code_r0x0001402c4cf7:
                  pcVar32 = pcVar32 + 1;
                } while (pcVar32 != pcVar31);
                lVar21 = lStack_328;
              }
              plVar1 = *(longlong **)(param_1 + 0x28);
              plVar27 = (longlong *)*plVar1;
              if (plVar27 != plVar1) {
                do {
                  cVar13 = '\0';
                  pcVar32 = (char *)plVar27[2];
                  if (pcStack_308 != pcVar31) {
                    pcVar26 = pcStack_308;
                    do {
                      if (*pcVar32 == *pcVar26) {
                        cVar13 = '\x01';
                        break;
                      }
                      pcVar26 = pcVar26 + 1;
                    } while (pcVar26 != pcVar31);
                  }
                  pcStack_320 = pcVar32;
                  if (pcVar32[0x78] == '\0') {
                    if (pcVar32[0x58] != '\0') {
                      if ((*(int *)(lVar21 + lVar29) < _DAT_144c9e240) &&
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
                      if (_DAT_144c9e258 < 5) {
code_r0x0001402c5162:
                        if ((*(int *)(lVar21 + lVar29) < _DAT_144c9e240) &&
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
                        if (DAT_144c9e260 == '\0') goto code_r0x0001402c5042;
                        if ((*(int *)(lVar21 + lVar29) < _DAT_144c9e240) &&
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
                        lVar21 = strrchr(&UNK_1436792a0);
                        piVar28 = _DAT_144c9e270;
                        if (lVar21 == 0) {
                          puVar33 = &UNK_1436792a0;
                        }
                        else {
                          puVar33 = (undefined *)(lVar21 + 1);
                        }
                        uVar25 = 0xffffffffffffffff;
                        do {
                          uVar25 = uVar25 + 1;
                          piVar6 = _DAT_144c9e268;
                        } while (puVar33[uVar25] != '\0');
                        for (; piVar6 != piVar28; piVar6 = piVar6 + 0x14) {
                          uVar22 = *(ulonglong *)(piVar6 + 2);
                          if (uVar22 <= uVar25) {
                            uVar23 = uVar25;
                            if (uVar22 < uVar25) {
                              uVar23 = uVar22;
                            }
                            iVar18 = func_0x000142d7058d(puVar33,piVar6 + 4,uVar23);
                            if (iVar18 == 0) {
                              iVar18 = *piVar6;
                              goto code_r0x0001402c52ba;
                            }
                          }
                        }
                        iVar18 = _DAT_144c9e258;
code_r0x0001402c52ba:
                        if (4 < iVar18) {
                          pcVar32 = pcStack_320;
                          lVar21 = lStack_328;
                          goto code_r0x0001402c52d2;
                        }
code_r0x0001402c535b:
                        lVar21 = lStack_328;
                      }
                      else {
                        if ((*(int *)(lVar21 + lVar29) < _DAT_144c9e240) &&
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
                        if (DAT_144c9e260 != '\0') goto code_r0x0001402c5162;
code_r0x0001402c52d2:
                        if ((*(int *)(lVar21 + lVar29) < _DAT_144c9e240) &&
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
                        FUN_1402abc80(&DAT_144c9e248,&UNK_143679828,*pcVar32);
                      }
                      goto code_r0x0001402c5042;
                    }
                    if (cVar13 != '\0') goto code_r0x0001402c5047;
                    if ((*(int *)(lVar21 + lVar29) < _DAT_144c9e240) &&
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
                    if (_DAT_144c9e258 < 5) {
code_r0x0001402c544d:
                      if ((*(int *)(lVar21 + lVar29) < _DAT_144c9e240) &&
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
                        if ((*(int *)(lVar21 + lVar29) < _DAT_144c9e240) &&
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
                        lVar21 = strrchr(&UNK_1436792a0,0x5c);
                        piVar28 = _DAT_144c9e270;
                        if (lVar21 == 0) {
                          puVar33 = &UNK_1436792a0;
                        }
                        else {
                          puVar33 = (undefined *)(lVar21 + 1);
                        }
                        uVar25 = 0xffffffffffffffff;
                        do {
                          uVar25 = uVar25 + 1;
                          piVar6 = _DAT_144c9e268;
                        } while (puVar33[uVar25] != '\0');
                        for (; piVar6 != piVar28; piVar6 = piVar6 + 0x14) {
                          uVar22 = *(ulonglong *)(piVar6 + 2);
                          if (uVar22 <= uVar25) {
                            uVar23 = uVar25;
                            if (uVar22 < uVar25) {
                              uVar23 = uVar22;
                            }
                            iVar18 = func_0x000142d7058d(puVar33,piVar6 + 4,uVar23);
                            if (iVar18 == 0) {
                              iVar18 = *piVar6;
                              goto code_r0x0001402c55a7;
                            }
                          }
                        }
                        iVar18 = _DAT_144c9e258;
code_r0x0001402c55a7:
                        pcVar32 = pcStack_320;
                        lVar21 = lStack_328;
                        if (4 < iVar18) goto code_r0x0001402c55bf;
                      }
                    }
                    else {
                      if ((*(int *)(lVar21 + lVar29) < _DAT_144c9e240) &&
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
                      if (DAT_144c9e260 != '\0') goto code_r0x0001402c544d;
code_r0x0001402c55bf:
                      if ((*(int *)(lVar21 + lVar29) < _DAT_144c9e240) &&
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
                      uStack_348 = CONCAT44(uStack_348._4_4_,(uint)*pbStack_318);
                      FUN_1402abc80(&DAT_144c9e248,&UNK_143679870,
                                    **(undefined1 **)(lStack_338 + 0x38),*pcVar32);
                    }
                    param_1 = lStack_338;
                    FUN_1402d14c0(lStack_338,pcVar32,pbStack_318);
                    pcVar31 = pcStack_300;
                  }
                  else {
                    if ((*piStack_330 < _DAT_144c9e240) &&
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
                    if (_DAT_144c9e258 < 5) {
code_r0x0001402c4e43:
                      if ((*piStack_330 < _DAT_144c9e240) &&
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
                      if (DAT_144c9e260 == '\0') goto code_r0x0001402c5042;
                      if ((*piStack_330 < _DAT_144c9e240) &&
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
                      lVar21 = strrchr(&UNK_1436792a0);
                      piVar28 = _DAT_144c9e270;
                      if (lVar21 == 0) {
                        puVar33 = &UNK_1436792a0;
                      }
                      else {
                        puVar33 = (undefined *)(lVar21 + 1);
                      }
                      uVar25 = 0xffffffffffffffff;
                      do {
                        uVar25 = uVar25 + 1;
                        piVar6 = _DAT_144c9e268;
                      } while (puVar33[uVar25] != '\0');
                      for (; piVar6 != piVar28; piVar6 = piVar6 + 0x14) {
                        uVar22 = *(ulonglong *)(piVar6 + 2);
                        if (uVar22 <= uVar25) {
                          uVar23 = uVar25;
                          if (uVar22 < uVar25) {
                            uVar23 = uVar22;
                          }
                          iVar18 = func_0x000142d7058d(puVar33,piVar6 + 4,uVar23);
                          if (iVar18 == 0) {
                            iVar18 = *piVar6;
                            goto code_r0x0001402c4fa7;
                          }
                        }
                      }
                      iVar18 = _DAT_144c9e258;
code_r0x0001402c4fa7:
                      if (iVar18 < 5) goto code_r0x0001402c535b;
                      pcVar32 = pcStack_320;
                      lVar21 = lStack_328;
                    }
                    else {
                      if ((*piStack_330 < _DAT_144c9e240) &&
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
                      if (DAT_144c9e260 != '\0') goto code_r0x0001402c4e43;
                    }
                    if ((*(int *)(lStack_2e8 + lVar21) < _DAT_144c9e240) &&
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
                    FUN_1402abc80(&DAT_144c9e248,&UNK_1436797d0,*pcVar32,cVar13);
code_r0x0001402c5042:
                    pcVar31 = pcStack_300;
code_r0x0001402c5047:
                    param_1 = lStack_338;
                  }
                  plVar27 = (longlong *)*plVar27;
                  lVar29 = lStack_2e8;
                } while (plVar27 != plVar1);
                plVar30 = plStack_2e0;
              }
            }
            else {
              FUN_1402d6690(acStack_248,&UNK_1436798d0,cVar13);
              uStack_2c8 = 0;
              uStack_2c0 = 0;
              uStack_2b8 = 0;
              uStack_2b0 = 0;
              uVar25 = 0xffffffffffffffff;
              do {
                uVar22 = uVar25;
                uVar25 = uVar22 + 1;
              } while (acStack_248[uVar22 + 1] != '\0');
              if (0x7fffffffffffffff < uVar25) {
                FUN_1402aa4e0();
code_r0x0001402c5b41:
                FUN_1402aa4e0();
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
              if (uVar25 < 0x10) {
                uStack_2b0 = 0xf;
                uStack_2b8 = uVar25;
                func_0x000142d70581(&uStack_2c8,acStack_248,uVar25);
                acStack_248[uVar22 - 0x7f] = '\0';
              }
              else {
                uVar22 = uVar25 | 0xf;
                if (uVar22 < 0x8000000000000000) {
                  if (uVar22 < 0x16) {
                    uVar22 = 0x16;
                  }
                }
                else {
                  uVar22 = 0x7fffffffffffffff;
                }
                uVar23 = FUN_1402aa7d0(uVar22 + 1);
                uStack_2c8 = uVar23;
                uStack_2b8 = uVar25;
                uStack_2b0 = uVar22;
                func_0x000142d70581(uVar23,acStack_248,uVar25);
                *(undefined1 *)(uVar23 + uVar25) = 0;
              }
              FUN_1402d2c00(lStack_338,*pbVar3,2,&uStack_2c8);
              if (0xf < uStack_2b0) {
                if ((0xfff < uStack_2b0 + 1) &&
                   (0x1f < (uStack_2c8 - *(longlong *)(uStack_2c8 - 8)) - 8)) {
                  uStack_348 = 0;
                  _invoke_watson(0,0,0,0);
                  pcVar5 = (code *)swi(3);
                  (*pcVar5)();
                  return;
                }
                func_0x000142d6dc84();
              }
              uStack_2c8 = 0;
              uStack_2c0 = 0;
              uStack_2b8 = 0;
              uStack_2b0 = 0;
              uVar25 = 0xffffffffffffffff;
              do {
                uVar22 = uVar25;
                uVar25 = uVar22 + 1;
              } while (acStack_248[uVar22 + 1] != '\0');
              if (0x7fffffffffffffff < uVar25) goto code_r0x0001402c5b41;
              if (uVar25 < 0x10) {
                uStack_2b0 = 0xf;
                uStack_2b8 = uVar25;
                func_0x000142d70581(&uStack_2c8,acStack_248,uVar25);
                acStack_248[uVar22 - 0x7f] = '\0';
              }
              else {
                uVar22 = uVar25 | 0xf;
                if (uVar22 < 0x8000000000000000) {
                  if (uVar22 < 0x16) {
                    uVar22 = 0x16;
                  }
                }
                else {
                  uVar22 = 0x7fffffffffffffff;
                }
                uVar23 = FUN_1402aa7d0(uVar22 + 1);
                uStack_2c8 = uVar23;
                uStack_2b8 = uVar25;
                uStack_2b0 = uVar22;
                func_0x000142d70581(uVar23,acStack_248,uVar25);
                *(undefined1 *)(uVar23 + uVar25) = 0;
              }
              param_1 = lStack_338;
              FUN_1402d2da0(lStack_338,*pbStack_318,2,&uStack_2c8);
              if (0xf < uStack_2b0) {
                if ((0xfff < uStack_2b0 + 1) &&
                   (0x1f < (uStack_2c8 - *(longlong *)(uStack_2c8 - 8)) - 8)) {
                  uStack_348 = 0;
                  _invoke_watson(0,0,0,0);
                  goto code_r0x0001402c593e;
                }
                func_0x000142d6dc84();
              }
              uStack_2b8 = uVar11;
              uStack_2b0 = uVar12;
              uStack_2c8 = uStack_2c8 & 0xffffffffffffff00;
            }
            uStack_310 = 0;
            if (pcStack_308 != pcStack_300) {
              pcStack_300 = pcStack_308;
            }
            uStack_2f0 = 0;
            FUN_1402dd9f0(&pcStack_308);
            lVar21 = lStack_328;
          }
        }
        plStack_2e0 = (longlong *)*plVar30;
      } while (plStack_2e0 != (longlong *)*(longlong *)(param_1 + 0x28));
    }
    FUN_1402c4320(param_1);
    goto code_r0x0001402c5b06;
  }
code_r0x0001402c593e:
  for (puVar4 = (undefined8 *)**(undefined8 **)(param_1 + 0x28);
      puVar4 != *(undefined8 **)(param_1 + 0x28); puVar4 = (undefined8 *)*puVar4) {
    if (*(char *)(puVar4[2] + 2) != '\0') goto code_r0x0001402c596a;
  }
  FUN_1402c62a0(param_1);
code_r0x0001402c596a:
  piVar28 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
  if ((*piVar28 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
  if ((_DAT_144c9e258 < 5) || (lVar21 = FUN_1402abe60(), *(char *)(lVar21 + 0x18) != '\0')) {
    if ((*piVar28 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
      uVar20 = FUN_1402abe60();
      cVar13 = FUN_1402abcc0(uVar20,&UNK_1436792a0,5);
      if (cVar13 != '\0') goto code_r0x0001402c5a7a;
    }
    lVar21 = lStack_338;
  }
  else {
code_r0x0001402c5a7a:
    uVar20 = FUN_1402abe60();
    lVar21 = lStack_338;
    uVar15 = FUN_1402cf960(lStack_338);
    uVar17 = FUN_1402cfa20(lVar21);
    FUN_1402abc80(uVar20,&UNK_143679930,uVar17,uVar15);
  }
  FUN_1402c4320(lVar21);
  for (puVar4 = (undefined8 *)**(undefined8 **)(lVar21 + 0x28);
      puVar4 != *(undefined8 **)(lVar21 + 0x28); puVar4 = (undefined8 *)*puVar4) {
    lVar29 = puVar4[2];
    if (*(char *)(lVar29 + 2) != '\0') goto code_r0x0001402c5aed;
  }
  FUN_1402c62a0(lVar21);
  lVar29 = 0;
code_r0x0001402c5aed:
  uVar15 = FUN_1402cf960(lVar21);
  FUN_1402c1130(lVar21,uVar15,lVar29,0);
code_r0x0001402c5b06:
  FUN_142d6e390(uStack_48 ^ (ulonglong)auStack_368);
  return;
}




// 0x1402c7e60  FUN_1402c7e60  pdata 0x1402c7e60..0x1402c8af7

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1402c7e60(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4,
                  undefined8 *param_5)

{
  longlong lVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  undefined8 *****pppppuVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined *puVar12;
  ulonglong uVar13;
  longlong *plVar14;
  int *piVar15;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_2d8 [32];
  undefined8 uStack_2b8;
  undefined1 uStack_2a8;
  undefined8 *puStack_2a0;
  longlong lStack_298;
  longlong *plStack_290;
  longlong *plStack_288;
  undefined8 uStack_280;
  longlong *plStack_278;
  ulonglong uStack_270;
  undefined8 uStack_268;
  ulonglong uStack_260;
  undefined *puStack_258;
  undefined4 uStack_250;
  ulonglong uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  ulonglong uStack_230;
  undefined8 *****pppppuStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  ulonglong uStack_210;
  longlong lStack_208;
  undefined8 uStack_200;
  longlong lStack_1f8;
  undefined2 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined *puStack_1d8;
  code *pcStack_1d0;
  undefined1 uStack_1c8;
  longlong lStack_1c0;
  undefined **ppuStack_1a0;
  undefined *puStack_198;
  code *pcStack_190;
  longlong lStack_188;
  undefined **ppuStack_160;
  undefined *puStack_158;
  undefined *puStack_150;
  longlong lStack_148;
  undefined **ppuStack_120;
  longlong alStack_118 [7];
  longlong *plStack_e0;
  longlong alStack_d8 [7];
  longlong *plStack_a0;
  longlong alStack_98 [7];
  longlong *plStack_60;
  ulonglong uStack_58;
  
  plVar14 = _DAT_144c9e5f0;
  uStack_58 = _DAT_144116140 ^ (ulonglong)auStack_2d8;
  plStack_290 = _DAT_144c9e5f0 + 0x1b5;
  uStack_280 = 0;
  puStack_2a0 = param_2;
  plStack_288 = plStack_290;
  iVar5 = _Mtx_lock(plStack_290);
  if (iVar5 != 0) {
    __Throw_Cpp_error_std__YAXH_Z(5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (*(int *)((longlong)plVar14 + 0xdf4) == 0x7fffffff) {
    *(undefined4 *)((longlong)plVar14 + 0xdf4) = 0x7ffffffe;
    __Throw_Cpp_error_std__YAXH_Z(6);
  }
  if (*(longlong *)(param_1 + 0x38) == 0) {
    FUN_1402c7d10(param_1);
    *(undefined8 *)(param_1 + 0x78) = *param_2;
    *(undefined4 *)(param_1 + 0x94) = 2;
    FUN_1402ca410(param_1,0,param_4);
    lStack_298 = FUN_142d6dc48(0x80);
    lVar6 = FUN_14042fb00(lStack_298,param_1);
    *(undefined1 *)(lVar6 + 2) = 1;
    plVar14 = (longlong *)(param_1 + 0x58);
    lStack_298 = lVar6;
    if (plVar14 != param_3) {
      plVar7 = param_3 + 2;
      if (0xf < (ulonglong)param_3[3]) {
        param_3 = (longlong *)*param_3;
      }
      FUN_1402aa2b0(plVar14,param_3,*plVar7);
    }
    uVar10 = *param_5;
    *param_5 = 0;
    puVar8 = *(undefined8 **)(param_1 + 0x80);
    *(undefined8 *)(param_1 + 0x80) = uVar10;
    if (puVar8 != (undefined8 *)0x0) {
      (**(code **)*puVar8)(puVar8,1);
    }
    if (*(longlong *)(param_1 + 0x80) != 0) {
      *(longlong *)(*(longlong *)(param_1 + 0x80) + 0xd8) = param_1;
      lVar1 = *(longlong *)(param_1 + 0x80);
      puStack_198 = &UNK_143666a20;
      pcStack_190 = FUN_1402d58d0;
      lStack_188 = param_1;
      ppuStack_160 = &puStack_198;
      if (*(char *)(lVar1 + 200) != '\0') {
        plStack_e0 = (longlong *)0x0;
        plStack_e0 = (longlong *)func_0x0001402d7e50(&puStack_198,alStack_118);
        FUN_1402dc3f0(alStack_118,lVar1 + 8);
        if (plStack_e0 != (longlong *)0x0) {
          (**(code **)(*plStack_e0 + 0x20))(plStack_e0,plStack_e0 != alStack_118);
        }
      }
      if (ppuStack_160 != (undefined **)0x0) {
        (**(code **)(*ppuStack_160 + 0x20))(ppuStack_160,ppuStack_160 != &puStack_198);
      }
      lVar1 = *(longlong *)(param_1 + 0x80);
      puStack_1d8 = &UNK_1436669e8;
      pcStack_1d0 = FUN_1402d5ca0;
      uStack_1c8 = uStack_2a8;
      lStack_1c0 = param_1;
      ppuStack_1a0 = &puStack_1d8;
      if (*(char *)(lVar1 + 200) != '\0') {
        plStack_a0 = (longlong *)0x0;
        plStack_a0 = (longlong *)func_0x0001402d7dc0(&puStack_1d8,alStack_d8);
        FUN_1402dc1c0(alStack_d8,lVar1 + 0x48);
        if (plStack_a0 != (longlong *)0x0) {
          (**(code **)(*plStack_a0 + 0x20))(plStack_a0,plStack_a0 != alStack_d8);
        }
      }
      if (ppuStack_1a0 != (undefined **)0x0) {
        (**(code **)(*ppuStack_1a0 + 0x20))(ppuStack_1a0,ppuStack_1a0 != &puStack_1d8);
      }
      lVar1 = *(longlong *)(param_1 + 0x80);
      puStack_158 = &UNK_1436669b0;
      puStack_150 = &UNK_1402dc630;
      ppuStack_120 = &puStack_158;
      plStack_60 = (longlong *)0x0;
      lStack_148 = param_1;
      plStack_60 = (longlong *)func_0x0001402d7d30(&puStack_158,alStack_98);
      FUN_1402dc000(alStack_98,lVar1 + 0x88);
      if (plStack_60 != (longlong *)0x0) {
        (**(code **)(*plStack_60 + 0x20))(plStack_60,plStack_60 != alStack_98);
      }
      if (ppuStack_120 != (undefined **)0x0) {
        (**(code **)(*ppuStack_120 + 0x20))(ppuStack_120,ppuStack_120 != &puStack_158);
      }
    }
    plVar7 = (longlong *)(param_1 + 0x28);
    FUN_1402d6c10(plVar7,param_1 + 0x38);
    lStack_298 = 0;
    lVar1 = *plVar7;
    if (*(longlong *)(param_1 + 0x30) == 0xaaaaaaaaaaaaaaa) {
      __Xlength_error_std__YAXPEBD_Z(&UNK_14367b1f0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uStack_270 = 0;
    plStack_278 = plVar7;
    plVar7 = (longlong *)FUN_142d6dc48(0x18);
    plVar7[2] = lVar6;
    *(longlong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x30) + 1;
    puVar8 = *(undefined8 **)(lVar1 + 8);
    *plVar7 = lVar1;
    plVar7[1] = (longlong)puVar8;
    *(longlong **)(lVar1 + 8) = plVar7;
    *puVar8 = plVar7;
    uStack_240 = 0;
    uStack_238 = 0;
    uStack_230 = 0xf;
    uStack_248 = 0;
    puStack_258 = &UNK_143666e20;
    uStack_220 = 0;
    uStack_218 = 0;
    uStack_210 = 0xf;
    pppppuStack_228 = (undefined8 *****)0x0;
    lStack_208 = 0;
    uStack_200 = 0;
    lStack_1f8 = 0;
    uVar11 = 0xffffffffffffffff;
    uStack_1f0 = 0xffff;
    uStack_1e8 = 0xffffffffffffffff;
    uStack_1e0 = 0;
    uStack_250 = 2;
    FUN_1402db930(&lStack_208,param_4);
    uStack_268 = 10;
    uStack_260 = 0xf;
    plStack_278 = _UNK_143679b50;
    uStack_270 = (ulonglong)_UNK_143679b58;
    plVar7 = (longlong *)(**(code **)(*_DAT_144c9e5f0 + 0x98))();
    puVar8 = (undefined8 *)(**(code **)(*plVar7 + 0x58))(plVar7,&plStack_278);
    if (puVar8[2] == 0) {
      uStack_1f0 = 0xffff;
    }
    else {
      if (0xf < (ulonglong)puVar8[3]) {
        puVar8 = (undefined8 *)*puVar8;
      }
      uStack_1f0 = atoi(puVar8);
    }
    if (0xf < uStack_260) {
      if ((0xfff < uStack_260 + 1) &&
         (0x1f < (ulonglong)((longlong)plStack_278 + (-8 - plStack_278[-1])))) {
        uStack_2b8 = 0;
        _invoke_watson(0,0,0,0);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      func_0x000142d6dc84();
    }
    puVar8 = puStack_2a0;
    uStack_260 = 0xf;
    plStack_278 = (longlong *)((ulonglong)plStack_278 & 0xffffffffffffff00);
    uStack_1e8 = *puStack_2a0;
    pppppuVar9 = &pppppuStack_228;
    if (0xf < uStack_210) {
      pppppuVar9 = pppppuStack_228;
    }
    uStack_218 = 0;
    *(undefined1 *)pppppuVar9 = 0;
    uStack_1e0 = *(undefined8 *)(*(longlong *)(param_1 + 0x38) + 8);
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
    if (_DAT_144c9e258 < 5) {
code_r0x0001402c84cd:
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
      if (DAT_144c9e260 != '\0') {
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
        lVar6 = strrchr(&UNK_1436792a0,0x5c);
        piVar4 = _DAT_144c9e270;
        if (lVar6 == 0) {
          puVar12 = &UNK_1436792a0;
        }
        else {
          puVar12 = (undefined *)(lVar6 + 1);
        }
        do {
          uVar11 = uVar11 + 1;
          piVar3 = _DAT_144c9e268;
        } while (puVar12[uVar11] != '\0');
        for (; piVar3 != piVar4; piVar3 = piVar3 + 0x14) {
          if (*(ulonglong *)(piVar3 + 2) <= uVar11) {
            uVar13 = uVar11;
            if (*(ulonglong *)(piVar3 + 2) < uVar11) {
              uVar13 = *(ulonglong *)(piVar3 + 2);
            }
            iVar5 = func_0x000142d7058d(puVar12,piVar3 + 4,uVar13);
            if (iVar5 == 0) {
              iVar5 = *piVar3;
              goto code_r0x0001402c856a;
            }
          }
        }
        iVar5 = _DAT_144c9e258;
code_r0x0001402c856a:
        if (4 < iVar5) {
          puVar8 = puStack_2a0;
          goto code_r0x0001402c857f;
        }
      }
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
      if (DAT_144c9e260 != '\0') goto code_r0x0001402c84cd;
code_r0x0001402c857f:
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
      if (0xf < *(ulonglong *)(param_1 + 0x70)) {
        plVar14 = (longlong *)*plVar14;
      }
      FUN_1402abc80(&DAT_144c9e248,&UNK_143679b60,*puVar8,plVar14);
    }
    FUN_1404310c0(*(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x28) + 8) + 0x10),
                  &puStack_258,0);
    uVar10 = _time64(0);
    *(undefined8 *)(param_1 + 0x48) = uVar10;
    puStack_258 = &UNK_143666e20;
    if (lStack_208 != 0) {
      if ((0xfff < (ulonglong)(lStack_1f8 - lStack_208)) &&
         (0x1f < (lStack_208 - *(longlong *)(lStack_208 + -8)) - 8U)) goto code_r0x0001402c86b6;
      func_0x000142d6dc84();
      lStack_208 = 0;
      uStack_200 = 0;
      lStack_1f8 = 0;
    }
    if (0xf < uStack_210) {
      if ((0xfff < uStack_210 + 1) &&
         ((undefined1 *)0x1f <
          (undefined1 *)((longlong)pppppuStack_228 + (-8 - (longlong)pppppuStack_228[-1]))))
      goto code_r0x0001402c86b6;
      func_0x000142d6dc84();
    }
    uStack_218 = 0;
    uStack_210 = 0xf;
    pppppuStack_228 = (undefined8 *****)((ulonglong)pppppuStack_228 & 0xffffffffffffff00);
    puStack_258 = &UNK_143666f68;
    if (0xf < uStack_230) {
      if ((0xfff < uStack_230 + 1) && (0x1f < (uStack_248 - *(longlong *)(uStack_248 - 8)) - 8)) {
code_r0x0001402c86b6:
        uStack_2b8 = 0;
        _invoke_watson(0,0,0,0);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      func_0x000142d6dc84();
    }
    uStack_238 = 0;
    uStack_230 = 0xf;
    uStack_248 = uStack_248 & 0xffffffffffffff00;
    goto code_r0x0001402c86e5;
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
code_r0x0001402c7f46:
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
    if (DAT_144c9e260 == '\0') goto code_r0x0001402c86e5;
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
    lVar6 = strrchr(&UNK_1436792a0,0x5c);
    piVar4 = _DAT_144c9e270;
    if (lVar6 == 0) {
      puVar12 = &UNK_1436792a0;
    }
    else {
      puVar12 = (undefined *)(lVar6 + 1);
    }
    uVar11 = 0xffffffffffffffff;
    do {
      uVar11 = uVar11 + 1;
      piVar3 = _DAT_144c9e268;
    } while (puVar12[uVar11] != '\0');
    for (; piVar3 != piVar4; piVar3 = piVar3 + 0x14) {
      if (*(ulonglong *)(piVar3 + 2) <= uVar11) {
        uVar13 = uVar11;
        if (*(ulonglong *)(piVar3 + 2) < uVar11) {
          uVar13 = *(ulonglong *)(piVar3 + 2);
        }
        iVar5 = func_0x000142d7058d(puVar12,piVar3 + 4,uVar13);
        if (iVar5 == 0) {
          iVar5 = *piVar3;
          goto code_r0x0001402c7fe5;
        }
      }
    }
    iVar5 = _DAT_144c9e258;
code_r0x0001402c7fe5:
    if (iVar5 < 1) goto code_r0x0001402c86e5;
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
    if (DAT_144c9e260 != '\0') goto code_r0x0001402c7f46;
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
  FUN_1402bcc00(&DAT_144c9e248,&UNK_143679b18);
code_r0x0001402c86e5:
  _Mtx_unlock(plStack_290);
  FUN_142d6e390(uStack_58 ^ (ulonglong)auStack_2d8);
  return;
}




// 0x1402ca930  FUN_1402ca930  pdata 0x1402ca930..0x1402cb780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1402ca930(longlong param_1,char param_2,undefined8 param_3,undefined1 param_4,
                  undefined8 param_5,undefined2 param_6)

{
  int *piVar1;
  char *pcVar2;
  ulonglong uVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  code *pcVar7;
  int *piVar8;
  char cVar9;
  int iVar10;
  longlong lVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  longlong *plVar16;
  undefined *puVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong lVar20;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_f8 [32];
  undefined1 uStack_d8;
  undefined8 *puStack_d0;
  longlong lStack_c8;
  undefined8 **ppuStack_c0;
  undefined8 uStack_b8;
  longlong lStack_b0;
  longlong lStack_a8;
  undefined8 uStack_a0;
  undefined *puStack_98;
  undefined4 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 uStack_50;
  ulonglong uStack_48;
  
  lVar13 = _DAT_144c9e5f0;
  uStack_48 = _DAT_144116140 ^ (ulonglong)auStack_f8;
  lVar20 = _DAT_144c9e5f0 + 0xda8;
  uStack_a0 = 0;
  lStack_b0 = lVar20;
  lStack_a8 = lVar20;
  iVar10 = _Mtx_lock(lVar20);
  if (iVar10 != 0) {
    __Throw_Cpp_error_std__YAXH_Z(5);
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
  if (*(int *)(lVar13 + 0xdf4) == 0x7fffffff) {
    *(undefined4 *)(lVar13 + 0xdf4) = 0x7ffffffe;
    __Throw_Cpp_error_std__YAXH_Z(6);
  }
  pcVar2 = *(char **)(param_1 + 0x38);
  if (pcVar2 != (char *)0x0) {
    if (pcVar2[0x58] == '\0') {
      if (param_2 == *pcVar2) {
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
        if ((_DAT_144c9e258 < 1) || (lVar13 = FUN_1402abe60(), *(char *)(lVar13 + 0x18) != '\0')) {
          lVar13 = FUN_1402abe60();
          if (*(char *)(lVar13 + 0x18) != '\0') {
            uVar12 = FUN_1402abe60();
            cVar9 = FUN_1402abcc0(uVar12,&UNK_1436792a0,1);
            if (cVar9 != '\0') goto code_r0x0001402caf57;
          }
        }
        else {
code_r0x0001402caf57:
          uVar12 = FUN_1402abe60();
          FUN_1402bcc00(uVar12,&UNK_143679d08);
        }
      }
      if (*(char *)(param_1 + 0x195) != '\0') {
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
        if ((_DAT_144c9e258 < 1) || (lVar13 = FUN_1402abe60(), *(char *)(lVar13 + 0x18) != '\0')) {
          lVar13 = FUN_1402abe60();
          if (*(char *)(lVar13 + 0x18) == '\0') goto code_r0x0001402cb310;
          uVar12 = FUN_1402abe60();
          cVar9 = FUN_1402abcc0(uVar12,&UNK_1436792a0,1);
          if (cVar9 == '\0') goto code_r0x0001402cb310;
        }
        uVar12 = FUN_1402abe60();
        FUN_1402bcc00(uVar12,&UNK_143679d48);
        goto code_r0x0001402cb310;
      }
      uStack_80 = 0;
      uStack_78 = _DAT_1436a0070;
      uStack_70 = _UNK_1436a0078;
      uStack_88 = 0;
      puStack_98 = &UNK_143666c98;
      uStack_68 = 0;
      uStack_60 = 0;
      uStack_58 = 0;
      uStack_90 = 9;
      uStack_50 = param_4;
      FUN_1402da600(&uStack_68,param_5,param_6);
      puStack_d0 = (undefined8 *)0x0;
      lStack_c8 = 0;
      puVar14 = (undefined8 *)FUN_142d6dc48(0x18);
      *puVar14 = puVar14;
      puVar14[1] = puVar14;
      plVar4 = *(longlong **)(param_1 + 0x28);
      plVar16 = (longlong *)*plVar4;
      puStack_d0 = puVar14;
      if (param_2 == '\0') {
        if (plVar16 != plVar4) {
          do {
            pcVar2 = (char *)plVar16[2];
            if ((*pcVar2 != **(char **)(param_1 + 0x38)) ||
               (((*(longlong **)(param_1 + 0x80) != (longlong *)0x0 &&
                 (cVar9 = (**(code **)(**(longlong **)(param_1 + 0x80) + 0x50))(), cVar9 == '\x01'))
                && (*(longlong *)(param_1 + 0x30) == 1)))) {
              puVar14 = puStack_d0;
              if (pcVar2[0x78] == '\0') {
                if (pcVar2[0x58] == '\0') {
                  if (lStack_c8 == 0xaaaaaaaaaaaaaaa) {
code_r0x0001402cb3bf:
                    __Xlength_error_std__YAXPEBD_Z(&UNK_14367b1f0);
                    pcVar7 = (code *)swi(3);
                    (*pcVar7)();
                    return;
                  }
                  ppuStack_c0 = &puStack_d0;
                  uStack_b8 = 0;
                  puVar15 = (undefined8 *)FUN_142d6dc48(0x18);
                  puVar15[2] = pcVar2;
                  lStack_c8 = lStack_c8 + 1;
                  puVar5 = (undefined8 *)puVar14[1];
                  *puVar15 = puVar14;
                  puVar15[1] = puVar5;
                  uStack_b8 = 0;
                  puVar14[1] = puVar15;
                  *puVar5 = puVar15;
                }
                else {
                  lVar13 = FUN_1402abe60();
                  if ((*(int *)(lVar13 + 0x10) < 1) ||
                     (lVar13 = FUN_1402abe60(), *(char *)(lVar13 + 0x18) != '\0')) {
                    lVar13 = FUN_1402abe60();
                    if (*(char *)(lVar13 + 0x18) != '\0') {
                      uVar12 = FUN_1402abe60();
                      cVar9 = FUN_1402abcc0(uVar12,&UNK_1436792a0,1);
                      if (cVar9 != '\0') goto code_r0x0001402cb1bc;
                    }
                  }
                  else {
code_r0x0001402cb1bc:
                    uVar12 = FUN_1402abe60();
                    FUN_1402bcc00(uVar12,&UNK_143679db8,*pcVar2);
                  }
                }
              }
              else {
                lVar13 = FUN_1402abe60();
                if ((*(int *)(lVar13 + 0x10) < 1) ||
                   (lVar13 = FUN_1402abe60(), *(char *)(lVar13 + 0x18) != '\0')) {
                  lVar13 = FUN_1402abe60();
                  if (*(char *)(lVar13 + 0x18) != '\0') {
                    uVar12 = FUN_1402abe60();
                    cVar9 = FUN_1402abcc0(uVar12,&UNK_1436792a0,1);
                    if (cVar9 != '\0') goto code_r0x0001402cb156;
                  }
                }
                else {
code_r0x0001402cb156:
                  uVar12 = FUN_1402abe60();
                  FUN_1402bcc00(uVar12,&UNK_143679d80,*pcVar2);
                }
              }
            }
            plVar16 = (longlong *)*plVar16;
          } while (plVar16 != (longlong *)*(longlong *)(param_1 + 0x28));
        }
code_r0x0001402cb402:
        uStack_d8 = 0;
        puVar14 = (undefined8 *)*puStack_d0;
        if (puVar14 != puStack_d0) {
          do {
            puVar6 = (undefined1 *)puVar14[2];
            if (puVar6[0x78] == '\0') {
              if (puVar6[0x58] == '\0') {
                FUN_1404310c0(puVar6,&puStack_98,1);
                uStack_d8 = 1;
              }
              else {
                lVar13 = **(longlong **)(unaff_GS_OFFSET + 0x58);
                piVar1 = (int *)(lVar13 + 0x3b4);
                if ((*piVar1 < _DAT_144c9e240) &&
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
code_r0x0001402cb540:
                  if ((*(int *)(lVar13 + 0x3b4) < _DAT_144c9e240) &&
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
                    if ((*(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4) < _DAT_144c9e240)
                       && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
                    lVar13 = strrchr(&UNK_1436792a0,0x5c);
                    piVar1 = _DAT_144c9e270;
                    if (lVar13 == 0) {
                      puVar17 = &UNK_1436792a0;
                    }
                    else {
                      puVar17 = (undefined *)(lVar13 + 1);
                    }
                    uVar19 = 0xffffffffffffffff;
                    do {
                      uVar19 = uVar19 + 1;
                      piVar8 = _DAT_144c9e268;
                    } while (puVar17[uVar19] != '\0');
                    for (; piVar8 != piVar1; piVar8 = piVar8 + 0x14) {
                      uVar3 = *(ulonglong *)(piVar8 + 2);
                      if (uVar3 <= uVar19) {
                        uVar18 = uVar19;
                        if (uVar3 < uVar19) {
                          uVar18 = uVar3;
                        }
                        iVar10 = func_0x000142d7058d(puVar17,piVar8 + 4,uVar18);
                        if (iVar10 == 0) {
                          iVar10 = *piVar8;
                          goto code_r0x0001402cb6a7;
                        }
                      }
                    }
                    iVar10 = _DAT_144c9e258;
code_r0x0001402cb6a7:
                    if (0 < iVar10) goto code_r0x0001402cb6b7;
                  }
                }
                else {
                  if ((*piVar1 < _DAT_144c9e240) &&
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
                  if (DAT_144c9e260 != '\0') goto code_r0x0001402cb540;
code_r0x0001402cb6b7:
                  if ((*(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4) < _DAT_144c9e240)
                     && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
                  FUN_1402bcc00(&DAT_144c9e248,&UNK_143679db8,*puVar6);
                }
              }
            }
            puVar14 = (undefined8 *)*puVar14;
            lVar20 = lStack_b0;
          } while (puVar14 != puStack_d0);
        }
      }
      else {
        for (; plVar16 != plVar4; plVar16 = (longlong *)*plVar16) {
          pcVar2 = (char *)plVar16[2];
          if (*pcVar2 == param_2) {
            if (pcVar2 != (char *)0x0) {
              if (pcVar2[0x58] == '\0') {
                if (lStack_c8 == 0xaaaaaaaaaaaaaaa) goto code_r0x0001402cb3bf;
                ppuStack_c0 = &puStack_d0;
                uStack_b8 = 0;
                puVar15 = (undefined8 *)FUN_142d6dc48(0x18);
                puVar15[2] = pcVar2;
                lStack_c8 = lStack_c8 + 1;
                puVar5 = (undefined8 *)puVar14[1];
                *puVar15 = puVar14;
                puVar15[1] = puVar5;
                puVar14[1] = puVar15;
                *puVar5 = puVar15;
                goto code_r0x0001402cb402;
              }
              lVar13 = FUN_1402abe60();
              if ((*(int *)(lVar13 + 0x10) < 1) ||
                 (lVar13 = FUN_1402abe60(), *(char *)(lVar13 + 0x18) != '\0')) {
                lVar13 = FUN_1402abe60();
                if (*(char *)(lVar13 + 0x18) == '\0') goto code_r0x0001402cb2ae;
                uVar12 = FUN_1402abe60();
                cVar9 = FUN_1402abcc0(uVar12,&UNK_1436792a0,1);
                if (cVar9 == '\0') goto code_r0x0001402cb2ae;
              }
              uVar12 = FUN_1402abe60();
              param_2 = *pcVar2;
              puVar17 = &UNK_143679db8;
              goto code_r0x0001402cb2a3;
            }
            break;
          }
        }
        lVar13 = FUN_1402abe60();
        if ((*(int *)(lVar13 + 0x10) < 1) ||
           (lVar13 = FUN_1402abe60(), *(char *)(lVar13 + 0x18) != '\0')) {
          lVar13 = FUN_1402abe60();
          if (*(char *)(lVar13 + 0x18) != '\0') {
            uVar12 = FUN_1402abe60();
            cVar9 = FUN_1402abcc0(uVar12,&UNK_1436792a0,1);
            if (cVar9 != '\0') goto code_r0x0001402cb294;
          }
        }
        else {
code_r0x0001402cb294:
          uVar12 = FUN_1402abe60();
          puVar17 = &UNK_143679e00;
code_r0x0001402cb2a3:
          FUN_1402bcc00(uVar12,puVar17,param_2);
        }
      }
code_r0x0001402cb2ae:
      *(undefined8 *)puStack_d0[1] = 0;
      puVar14 = (undefined8 *)*puStack_d0;
      while (puVar14 != (undefined8 *)0x0) {
        puVar5 = (undefined8 *)*puVar14;
        func_0x000142d6dc84(puVar14,0x18);
        puVar14 = puVar5;
      }
      func_0x000142d6dc84(puStack_d0,0x18);
      puStack_98 = &UNK_143666c98;
      FUN_1402a9930(&uStack_68);
      puStack_98 = &UNK_143666f68;
      FUN_1402a9ba0(&uStack_88);
      goto code_r0x0001402cb310;
    }
    lVar13 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    if ((*(int *)(lVar13 + 0x3b4) < _DAT_144c9e240) &&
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
code_r0x0001402cad9a:
      if ((*(int *)(lVar13 + 0x3b4) < _DAT_144c9e240) &&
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
      if (DAT_144c9e260 == '\0') goto code_r0x0001402cb310;
      uVar12 = FUN_1402abe60();
      cVar9 = FUN_1402abcc0(uVar12,&UNK_1436792a0,1);
      if (cVar9 == '\0') goto code_r0x0001402cb310;
    }
    else {
      if ((*(int *)(lVar13 + 0x3b4) < _DAT_144c9e240) &&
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
      if (DAT_144c9e260 != '\0') goto code_r0x0001402cad9a;
    }
    if ((*(int *)(lVar13 + 0x3b4) < _DAT_144c9e240) &&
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
    FUN_1402bcc00(&DAT_144c9e248,&UNK_143679cc8);
    goto code_r0x0001402cb310;
  }
  lVar13 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  if ((*(int *)(lVar13 + 0x3b4) < _DAT_144c9e240) &&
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
code_r0x0001402caabd:
    if ((*(int *)(lVar13 + 0x3b4) < _DAT_144c9e240) &&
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
    if (DAT_144c9e260 == '\0') goto code_r0x0001402cb310;
    if ((*(int *)(lVar13 + 0x3b4) < _DAT_144c9e240) &&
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
    piVar1 = _DAT_144c9e270;
    if (lVar11 == 0) {
      puVar17 = &UNK_1436792a0;
    }
    else {
      puVar17 = (undefined *)(lVar11 + 1);
    }
    uVar19 = 0xffffffffffffffff;
    do {
      uVar19 = uVar19 + 1;
      piVar8 = _DAT_144c9e268;
    } while (puVar17[uVar19] != '\0');
    for (; piVar8 != piVar1; piVar8 = piVar8 + 0x14) {
      uVar3 = *(ulonglong *)(piVar8 + 2);
      if (uVar3 <= uVar19) {
        uVar18 = uVar19;
        if (uVar3 < uVar19) {
          uVar18 = uVar3;
        }
        iVar10 = func_0x000142d7058d(puVar17,piVar8 + 4,uVar18);
        if (iVar10 == 0) {
          iVar10 = *piVar8;
          goto code_r0x0001402cac09;
        }
      }
    }
    iVar10 = _DAT_144c9e258;
code_r0x0001402cac09:
    if (iVar10 < 1) goto code_r0x0001402cb310;
  }
  else {
    if ((*(int *)(lVar13 + 0x3b4) < _DAT_144c9e240) &&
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
    if (DAT_144c9e260 != '\0') goto code_r0x0001402caabd;
  }
  if ((*(int *)(lVar13 + 0x3b4) < _DAT_144c9e240) &&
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
  FUN_1402bcc00(&DAT_144c9e248,&UNK_143679c90);
code_r0x0001402cb310:
  _Mtx_unlock(lVar20);
  FUN_142d6e390(uStack_48 ^ (ulonglong)auStack_f8);
  return;
}




// 0x1402cd5f0  FUN_1402cd5f0  pdata 0x1402cd5f0..0x1402ce275

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1402cd5f0(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4,
                  undefined8 *param_5)

{
  undefined8 uVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  undefined1 uVar5;
  int iVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined *puVar14;
  ulonglong uVar15;
  longlong *plVar16;
  int *piVar17;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_2e8 [32];
  undefined8 uStack_2c8;
  undefined1 uStack_2b8;
  undefined8 *puStack_2b0;
  longlong *plStack_2a8;
  longlong *plStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  longlong *plStack_288;
  undefined8 uStack_280;
  ulonglong uStack_278;
  ulonglong uStack_270;
  undefined8 uStack_268;
  ulonglong uStack_260;
  undefined *puStack_258;
  undefined4 uStack_250;
  ulonglong uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  ulonglong uStack_230;
  ulonglong uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  ulonglong uStack_210;
  longlong lStack_208;
  undefined8 uStack_200;
  longlong lStack_1f8;
  undefined2 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined *puStack_1d8;
  code *pcStack_1d0;
  undefined1 uStack_1c8;
  longlong lStack_1c0;
  undefined **ppuStack_1a0;
  undefined *puStack_198;
  code *pcStack_190;
  longlong lStack_188;
  undefined **ppuStack_160;
  undefined *puStack_158;
  undefined *puStack_150;
  longlong lStack_148;
  undefined **ppuStack_120;
  longlong alStack_118 [7];
  longlong *plStack_e0;
  longlong alStack_d8 [7];
  longlong *plStack_a0;
  longlong alStack_98 [7];
  longlong *plStack_60;
  ulonglong uStack_58;
  
  plVar16 = _DAT_144c9e5f0;
  uStack_58 = _DAT_144116140 ^ (ulonglong)auStack_2e8;
  plStack_2a8 = _DAT_144c9e5f0 + 0x1b5;
  uStack_280 = 0;
  puStack_2b0 = param_2;
  plStack_288 = plStack_2a8;
  iVar6 = _Mtx_lock(plStack_2a8);
  if (iVar6 != 0) {
    __Throw_Cpp_error_std__YAXH_Z(5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (*(int *)((longlong)plVar16 + 0xdf4) == 0x7fffffff) {
    *(undefined4 *)((longlong)plVar16 + 0xdf4) = 0x7ffffffe;
    __Throw_Cpp_error_std__YAXH_Z(6);
  }
  if (*(longlong *)(param_1 + 0x38) == 0) {
    FUN_1402c7d10(param_1);
    *(undefined1 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x94) = 2;
    *(undefined8 *)(param_1 + 0x78) = *param_2;
    *(undefined1 *)(param_1 + 0x20) = 0;
    FUN_1402ca410(param_1,1,param_4);
    uVar5 = FUN_1402d1090(param_1);
    **(undefined1 **)(param_1 + 0x38) = uVar5;
    plVar16 = (longlong *)(param_1 + 0x58);
    if (plVar16 != param_3) {
      plVar8 = param_3 + 2;
      if (0xf < (ulonglong)param_3[3]) {
        param_3 = (longlong *)*param_3;
      }
      FUN_1402aa2b0(plVar16,param_3,*plVar8);
    }
    FUN_1402d6c10(param_1 + 0x28,param_1 + 0x38);
    uVar1 = *param_5;
    *param_5 = 0;
    puVar9 = *(undefined8 **)(param_1 + 0x80);
    *(undefined8 *)(param_1 + 0x80) = uVar1;
    if (puVar9 != (undefined8 *)0x0) {
      (**(code **)*puVar9)(puVar9,1);
    }
    uVar13 = 0xffffffffffffffff;
    if (*(longlong *)(param_1 + 0x80) != 0) {
      *(longlong *)(*(longlong *)(param_1 + 0x80) + 0xd8) = param_1;
      lVar7 = *(longlong *)(param_1 + 0x80);
      puStack_198 = &UNK_143666a20;
      pcStack_190 = FUN_1402d58d0;
      lStack_188 = param_1;
      ppuStack_160 = &puStack_198;
      if (*(char *)(lVar7 + 200) != '\0') {
        plStack_e0 = (longlong *)0x0;
        plStack_e0 = (longlong *)func_0x0001402d7e50(&puStack_198,alStack_118);
        FUN_1402dc3f0(alStack_118,lVar7 + 8);
        if (plStack_e0 != (longlong *)0x0) {
          (**(code **)(*plStack_e0 + 0x20))(plStack_e0,plStack_e0 != alStack_118);
        }
      }
      if (ppuStack_160 != (undefined **)0x0) {
        (**(code **)(*ppuStack_160 + 0x20))(ppuStack_160,ppuStack_160 != &puStack_198);
      }
      lVar7 = *(longlong *)(param_1 + 0x80);
      puStack_1d8 = &UNK_1436669e8;
      pcStack_1d0 = FUN_1402d5ca0;
      uStack_1c8 = uStack_2b8;
      lStack_1c0 = param_1;
      ppuStack_1a0 = &puStack_1d8;
      if (*(char *)(lVar7 + 200) != '\0') {
        plStack_a0 = (longlong *)0x0;
        plStack_a0 = (longlong *)func_0x0001402d7dc0(&puStack_1d8,alStack_d8);
        FUN_1402dc1c0(alStack_d8,lVar7 + 0x48);
        if (plStack_a0 != (longlong *)0x0) {
          (**(code **)(*plStack_a0 + 0x20))(plStack_a0,plStack_a0 != alStack_d8);
        }
      }
      if (ppuStack_1a0 != (undefined **)0x0) {
        (**(code **)(*ppuStack_1a0 + 0x20))(ppuStack_1a0,ppuStack_1a0 != &puStack_1d8);
      }
      lVar7 = *(longlong *)(param_1 + 0x80);
      puStack_158 = &UNK_1436669b0;
      puStack_150 = &UNK_1402dc630;
      ppuStack_120 = &puStack_158;
      plStack_60 = (longlong *)0x0;
      lStack_148 = param_1;
      plStack_60 = (longlong *)func_0x0001402d7d30(&puStack_158,alStack_98);
      FUN_1402dc000(alStack_98,lVar7 + 0x88);
      if (plStack_60 != (longlong *)0x0) {
        (**(code **)(*plStack_60 + 0x20))(plStack_60,plStack_60 != alStack_98);
      }
      if (ppuStack_120 != (undefined **)0x0) {
        (**(code **)(*ppuStack_120 + 0x20))(ppuStack_120,ppuStack_120 != &puStack_158);
      }
      uStack_240 = 0;
      uStack_238 = 0;
      uStack_230 = 0xf;
      uStack_248 = 0;
      puStack_258 = &UNK_143666e20;
      uStack_220 = 0;
      uStack_218 = 0;
      uStack_210 = 0xf;
      uStack_228 = 0;
      lStack_208 = 0;
      uStack_200 = 0;
      lStack_1f8 = 0;
      uStack_1f0 = 0xffff;
      uStack_1e8 = 0xffffffffffffffff;
      uStack_1e0 = 0;
      uStack_250 = 2;
      FUN_1402db930(&lStack_208,param_4);
      uStack_268 = 10;
      uStack_260 = 0xf;
      uStack_278 = _UNK_143679b50;
      uStack_270 = (ulonglong)_UNK_143679b58;
      plVar8 = (longlong *)(**(code **)(*_DAT_144c9e5f0 + 0x98))();
      puVar9 = (undefined8 *)(**(code **)(*plVar8 + 0x58))(plVar8,&uStack_278);
      if (puVar9[2] == 0) {
        uStack_1f0 = 0xffff;
      }
      else {
        if (0xf < (ulonglong)puVar9[3]) {
          puVar9 = (undefined8 *)*puVar9;
        }
        uStack_1f0 = atoi(puVar9);
      }
      if (0xf < uStack_260) {
        if ((0xfff < uStack_260 + 1) && (0x1f < (uStack_278 - *(longlong *)(uStack_278 - 8)) - 8)) {
          uStack_2c8 = 0;
          _invoke_watson(0,0,0,0);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        func_0x000142d6dc84();
      }
      uStack_268 = 0;
      uStack_260 = 0xf;
      uStack_278 = uStack_278 & 0xffffffffffffff00;
      uStack_1e8 = *puStack_2b0;
      uStack_1e0 = *(undefined8 *)(*(longlong *)(param_1 + 0x38) + 8);
      FUN_1404310c0(*(longlong *)(param_1 + 0x38),&puStack_258,0);
      puStack_258 = &UNK_143666e20;
      if (lStack_208 != 0) {
        if ((0xfff < (ulonglong)(lStack_1f8 - lStack_208)) &&
           (0x1f < (lStack_208 - *(longlong *)(lStack_208 + -8)) - 8U)) goto code_r0x0001402cdc80;
        func_0x000142d6dc84();
        lStack_208 = 0;
        uStack_200 = 0;
        lStack_1f8 = 0;
      }
      if (0xf < uStack_210) {
        if ((0xfff < uStack_210 + 1) && (0x1f < (uStack_228 - *(longlong *)(uStack_228 - 8)) - 8))
        goto code_r0x0001402cdc80;
        func_0x000142d6dc84();
      }
      uStack_218 = 0;
      uStack_210 = 0xf;
      uStack_228 = uStack_228 & 0xffffffffffffff00;
      puStack_258 = &UNK_143666f68;
      if (0xf < uStack_230) {
        if ((0xfff < uStack_230 + 1) && (0x1f < (uStack_248 - *(longlong *)(uStack_248 - 8)) - 8)) {
code_r0x0001402cdc80:
          uStack_2c8 = 0;
          _invoke_watson(0,0,0,0);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        func_0x000142d6dc84();
      }
      uStack_230 = 0xf;
      uStack_248 = uStack_248 & 0xffffffffffffff00;
    }
    uVar10 = FUN_142d6dc48(0x40);
    uVar1 = *(undefined8 *)(param_1 + 0x78);
    uStack_290 = uVar10;
    uVar11 = FUN_1402d9ca0(&uStack_278,param_4);
    lVar12 = FUN_1402d9d40(uVar10,*(undefined8 *)(param_1 + 0x38),uVar11,uVar1);
    plStack_2a0 = (longlong *)(param_1 + 0xb0);
    lVar7 = *plStack_2a0;
    if (*(longlong *)(param_1 + 0xb8) == 0xaaaaaaaaaaaaaaa) {
      __Xlength_error_std__YAXPEBD_Z(&UNK_14367b1f0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uStack_298 = 0;
    plVar8 = (longlong *)FUN_142d6dc48(0x18);
    plVar8[2] = lVar12;
    *(longlong *)(param_1 + 0xb8) = *(longlong *)(param_1 + 0xb8) + 1;
    puVar9 = *(undefined8 **)(lVar7 + 8);
    *plVar8 = lVar7;
    plVar8[1] = (longlong)puVar9;
    *(longlong **)(lVar7 + 8) = plVar8;
    *puVar9 = plVar8;
    piVar17 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
    if ((*piVar17 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
code_r0x0001402cdd7b:
      if ((*piVar17 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
      if (DAT_144c9e260 == '\0') goto code_r0x0001402cde53;
      if ((*piVar17 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
        puVar14 = &UNK_1436792a0;
      }
      else {
        puVar14 = (undefined *)(lVar7 + 1);
      }
      do {
        uVar13 = uVar13 + 1;
        piVar3 = _DAT_144c9e268;
      } while (puVar14[uVar13] != '\0');
      for (; piVar3 != piVar4; piVar3 = piVar3 + 0x14) {
        if (*(ulonglong *)(piVar3 + 2) <= uVar13) {
          uVar15 = uVar13;
          if (*(ulonglong *)(piVar3 + 2) < uVar13) {
            uVar15 = *(ulonglong *)(piVar3 + 2);
          }
          iVar6 = func_0x000142d7058d(puVar14,piVar3 + 4,uVar15);
          if (iVar6 == 0) {
            iVar6 = *piVar3;
            goto code_r0x0001402cde15;
          }
        }
      }
      iVar6 = _DAT_144c9e258;
code_r0x0001402cde15:
      if (iVar6 < 5) goto code_r0x0001402cde53;
    }
    else {
      if ((*piVar17 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
      if (DAT_144c9e260 != '\0') goto code_r0x0001402cdd7b;
    }
    if ((*piVar17 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
    if (0xf < *(ulonglong *)(param_1 + 0x70)) {
      plVar16 = (longlong *)*plVar16;
    }
    FUN_1402abc80(&DAT_144c9e248,&UNK_14367a190,*puStack_2b0,plVar16);
    goto code_r0x0001402cde53;
  }
  piVar17 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
  if ((*piVar17 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
code_r0x0001402cd6d8:
    if ((*piVar17 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
    if (DAT_144c9e260 == '\0') goto code_r0x0001402cde53;
    if ((*piVar17 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
      puVar14 = &UNK_1436792a0;
    }
    else {
      puVar14 = (undefined *)(lVar7 + 1);
    }
    uVar13 = 0xffffffffffffffff;
    do {
      uVar13 = uVar13 + 1;
      piVar3 = _DAT_144c9e268;
    } while (puVar14[uVar13] != '\0');
    for (; piVar3 != piVar4; piVar3 = piVar3 + 0x14) {
      if (*(ulonglong *)(piVar3 + 2) <= uVar13) {
        uVar15 = uVar13;
        if (*(ulonglong *)(piVar3 + 2) < uVar13) {
          uVar15 = *(ulonglong *)(piVar3 + 2);
        }
        iVar6 = func_0x000142d7058d(puVar14,piVar3 + 4,uVar15);
        if (iVar6 == 0) {
          iVar6 = *piVar3;
          goto code_r0x0001402cd775;
        }
      }
    }
    iVar6 = _DAT_144c9e258;
code_r0x0001402cd775:
    if (iVar6 < 1) goto code_r0x0001402cde53;
  }
  else {
    if ((*piVar17 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
    if (DAT_144c9e260 != '\0') goto code_r0x0001402cd6d8;
  }
  if ((*piVar17 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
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
  FUN_1402bcc00(&DAT_144c9e248,&UNK_14367a158);
code_r0x0001402cde53:
  _Mtx_unlock(plStack_2a8);
  FUN_142d6e390(uStack_58 ^ (ulonglong)auStack_2e8);
  return;
}




