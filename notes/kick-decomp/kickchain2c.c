// 0x1406413b6  FUN_1406413b6  pdata 0x1406413b6..0x14064147b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1406413b6(void)

{
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong unaff_RBX;
  int *piVar4;
  longlong unaff_GS_OFFSET;
  
  piVar4 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
  if (*piVar4 < _DAT_144c9e240) {
    FUN_142d6e150(&DAT_144c9e240);
    if (_DAT_144c9e240 == -1) {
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
  }
  if (_DAT_144c9e258 < 5) {
LAB_1406413fb:
    if (*piVar4 < _DAT_144c9e240) {
      FUN_142d6e150(&DAT_144c9e240);
      if (_DAT_144c9e240 == -1) {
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
    }
    if (DAT_144c9e260 == '\0') goto LAB_14064145a;
    uVar3 = FUN_1402abe60();
    cVar1 = FUN_1402abcc0(uVar3,&UNK_143692ee0,5);
    if (cVar1 == '\0') goto LAB_14064145a;
  }
  else {
    lVar2 = FUN_1402abe60();
    if (*(char *)(lVar2 + 0x18) != '\0') goto LAB_1406413fb;
  }
  uVar3 = FUN_1402abe60();
  FUN_1402abc80(uVar3,&UNK_143693d88,*(undefined4 *)(unaff_RBX + 0xf0),
                *(undefined8 *)(unaff_RBX + 0xf8));
LAB_14064145a:
  cVar1 = FUN_1407976e0(unaff_RBX + 0x40);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_14063fca0();
  return 1;
}




// 0x1406597d0  FUN_1406597d0  pdata 0x1406597d0..0x140659853

void FUN_1406597d0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  code *pcVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar1 = param_1 + 0x10;
  uVar5 = 0;
  lVar4 = lVar1;
  iVar3 = _Mtx_lock(lVar1);
  if (iVar3 != 0) {
    __Throw_Cpp_error_std__YAXH_Z(5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (*(int *)(param_1 + 0x5c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x5c) = 0x7ffffffe;
    __Throw_Cpp_error_std__YAXH_Z(6);
  }
  FUN_14063fca0(param_1 + 0x60,*(undefined8 *)(param_2 + 8),param_3,param_4,lVar4,uVar5);
                    /* WARNING: Could not recover jumptable at 0x00014065984c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Mtx_unlock(lVar1);
  return;
}




// 0x140641560  FUN_140641560  pdata 0x140641560..0x14064336c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140641560(longlong *param_1,ulonglong param_2)

{
  short sVar1;
  ushort uVar2;
  longlong *plVar3;
  code *pcVar4;
  ushort *puVar5;
  bool bVar6;
  char cVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  longlong *plVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined8 *******pppppppuVar19;
  ulonglong uVar20;
  longlong *plVar21;
  int *piVar22;
  ulonglong uVar23;
  undefined *puVar24;
  int *piVar25;
  ulonglong uVar26;
  byte *pbVar27;
  byte *pbVar28;
  longlong unaff_GS_OFFSET;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined4 extraout_XMM0_Da_05;
  undefined4 extraout_XMM0_Da_06;
  undefined4 extraout_XMM0_Da_07;
  undefined4 uVar29;
  undefined4 extraout_XMM0_Da_08;
  undefined4 extraout_XMM0_Da_09;
  undefined8 uStackX_8;
  ulonglong uStackX_10;
  longlong lStackX_20;
  undefined8 *******apppppppuStack_bc40 [3];
  ulonglong uStack_bc28;
  int aiStack_bc20 [2];
  undefined1 auStack_bc18 [16];
  longlong lStack_bc08;
  int iStack_bbf4;
  ulonglong uStack_bbe8;
  uint auStack_bbe0 [2];
  ulonglong auStack_bbd8 [2000];
  uint auStack_7d58 [2];
  ulonglong auStack_7d50 [2000];
  uint auStack_3ed0 [2];
  ulonglong auStack_3ec8 [2000];
  ulonglong uStack_48;
  undefined8 uStack_40;
  
  uStack_40 = &UNK_140641582;
  lVar11 = FUN_142d6e2b0();
  lVar11 = -lVar11;
  uStack_48 = _DAT_144116140 ^ (longlong)auStack_3ec8 + lVar11 + 0x3e90;
  *(ulonglong *)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc50) = param_2;
  *(longlong **)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc58) = param_1;
  *(undefined8 *)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc48) = 0;
  plVar21 = (longlong *)*param_1;
  plVar12 = (longlong *)*plVar21;
  if (plVar12 != plVar21) {
    do {
      plVar3 = (longlong *)*plVar12;
      pbVar27 = (byte *)plVar12[2];
      *(byte **)((longlong)auStack_3ec8 + lVar11 + 0x3ec0) = pbVar27;
      switch(*(undefined2 *)(pbVar27 + 0x38)) {
      case 0:
        if ((*pbVar27 & 8) != 0) {
          *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064293f;
          FUN_14063b4e0(param_1,pbVar27);
        }
        break;
      case 3:
        uVar23 = *(ulonglong *)(pbVar27 + 0x108);
        *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641973;
        uVar14 = FUN_14040eab0();
        if (uVar23 < uVar14) {
          piVar22 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
          uVar29 = extraout_XMM0_Da;
          if (*piVar22 < _DAT_144c9e240) {
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406419a3;
            uVar29 = FUN_142d6e150(&DAT_144c9e240);
            if (_DAT_144c9e240 == -1) {
              _DAT_144c9e248 = 0;
              uRam0000000144c9e250 = 0;
              _DAT_144c9e258 = 0;
              DAT_144c9e260 = '\0';
              _DAT_144c9e268 = (int *)0x0;
              _DAT_144c9e270 = (int *)0x0;
              _DAT_144c9e278 = 0;
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406419e4;
              FUN_142d6ded4(FUN_14303f580);
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406419f0;
              uVar29 = FUN_142d6e0e4(&DAT_144c9e240);
            }
          }
          if (1 < _DAT_144c9e258) {
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406419fe;
            lVar16 = FUN_1402abe60();
            uVar29 = extraout_XMM0_Da_00;
            if (*(char *)(lVar16 + 0x18) != '\0') goto code_r0x000140641a08;
code_r0x000140641a92:
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641a97;
            uVar18 = FUN_1402abe60();
            puVar24 = &UNK_143693cd0;
            goto code_r0x000140641a9e;
          }
code_r0x000140641a08:
          if (*piVar22 < _DAT_144c9e240) {
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641a1e;
            uVar29 = FUN_142d6e150(&DAT_144c9e240);
            if (_DAT_144c9e240 == -1) {
              _DAT_144c9e248 = 0;
              uRam0000000144c9e250 = 0;
              _DAT_144c9e258 = 0;
              DAT_144c9e260 = '\0';
              _DAT_144c9e268 = (int *)0x0;
              _DAT_144c9e270 = (int *)0x0;
              _DAT_144c9e278 = 0;
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641a5f;
              FUN_142d6ded4(FUN_14303f580);
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641a6b;
              uVar29 = FUN_142d6e0e4(&DAT_144c9e240);
            }
          }
          if (DAT_144c9e260 != '\0') {
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641a79;
            uVar18 = FUN_1402abe60();
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641a8e;
            cVar7 = FUN_1402abcc0(uVar18,&UNK_143692ee0,2);
            uVar29 = extraout_XMM0_Da_01;
            if (cVar7 != '\0') goto code_r0x000140641a92;
          }
code_r0x000140641ab4:
          LOCK();
          param_1[3] = param_1[3] + 1;
          UNLOCK();
          *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641ac2;
          FUN_14063a4c0(uVar29,pbVar27);
        }
        break;
      case 4:
        plVar21 = *(longlong **)(pbVar27 + 8);
        *(undefined8 *)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc40) = 0;
        plVar12 = (longlong *)*plVar21;
        if ((plVar12 == (longlong *)0x0) ||
           (((char)plVar21[1] != '\0' && ((char)plVar12[0x17] != '\0')))) {
          *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064332f;
          FUN_140784b30(4);
          goto code_r0x000140643330;
        }
        plVar21 = plVar12 + 4;
        *(longlong **)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc60) = plVar21;
        *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064163f;
        FUN_1402bbf70(plVar21);
        *(undefined1 *)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc68) = 1;
        pcVar4 = *(code **)(*plVar12 + 0x18);
        *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064164d;
        cVar7 = (*pcVar4)(plVar12);
        if (cVar7 == '\0') {
          *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641675;
          cVar7 = FUN_1407812f0(plVar12 + 0xe,(longlong)apppppppuStack_bc40 + lVar11 + 0xbc60,
                                (longlong)apppppppuStack_bc40 + lVar11 + 0xbc40,plVar12);
          if (cVar7 != '\0') {
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641682;
            _Mtx_unlock(plVar21);
            pbVar28 = pbVar27 + 0x18;
            if (0xf < *(ulonglong *)(pbVar27 + 0x30)) {
              pbVar28 = *(byte **)pbVar28;
            }
            piVar22 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
            if (*piVar22 < _DAT_144c9e240) {
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406416b7;
              FUN_142d6e150(&DAT_144c9e240);
              if (_DAT_144c9e240 == -1) {
                _DAT_144c9e248 = 0;
                uRam0000000144c9e250 = 0;
                _DAT_144c9e258 = 0;
                DAT_144c9e260 = '\0';
                _DAT_144c9e268 = (int *)0x0;
                _DAT_144c9e270 = (int *)0x0;
                _DAT_144c9e278 = 0;
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406416f7;
                FUN_142d6ded4(FUN_14303f580);
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641703;
                FUN_142d6e0e4(&DAT_144c9e240);
              }
            }
            if (_DAT_144c9e258 < 5) {
code_r0x000140641720:
              if (*piVar22 < _DAT_144c9e240) {
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641736;
                FUN_142d6e150(&DAT_144c9e240);
                if (_DAT_144c9e240 == -1) {
                  _DAT_144c9e248 = 0;
                  uRam0000000144c9e250 = 0;
                  _DAT_144c9e258 = 0;
                  DAT_144c9e260 = '\0';
                  _DAT_144c9e268 = (int *)0x0;
                  _DAT_144c9e270 = (int *)0x0;
                  _DAT_144c9e278 = 0;
                  *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641777;
                  FUN_142d6ded4(FUN_14303f580);
                  *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641783;
                  FUN_142d6e0e4(&DAT_144c9e240);
                }
              }
              if (DAT_144c9e260 != '\0') {
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641791;
                uVar18 = FUN_1402abe60();
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406417a6;
                cVar7 = FUN_1402abcc0(uVar18,&UNK_143692ee0,5);
                if (cVar7 != '\0') goto code_r0x0001406417aa;
              }
            }
            else {
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641716;
              lVar16 = FUN_1402abe60();
              if (*(char *)(lVar16 + 0x18) != '\0') goto code_r0x000140641720;
code_r0x0001406417aa:
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406417af;
              uVar18 = FUN_1402abe60();
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406417be;
              FUN_1402abc80(uVar18,&UNK_143693d10);
            }
            plVar21 = *(longlong **)(pbVar27 + 8);
            *(undefined1 *)(plVar21 + 2) = 0;
            plVar12 = (longlong *)*plVar21;
            *plVar21 = 0;
            *(longlong **)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc70) = plVar12;
            *(undefined1 *)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc78) = 1;
            if ((plVar12 == (longlong *)0x0) || ((char)plVar12[0x17] != '\0')) {
code_r0x000140643330:
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064333a;
              FUN_140784b30(4);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            pcVar4 = *(code **)(*plVar12 + 0x10);
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406417f7;
            piVar22 = (int *)(*pcVar4)(plVar12,1);
            iVar9 = *piVar22;
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641802;
            uVar29 = FUN_140784d90(plVar12);
            if (plVar21 != (longlong *)0x0) {
              if (*plVar21 != 0) {
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641814;
                FUN_140784d90();
              }
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641821;
              uVar29 = func_0x000142d6dc84(plVar21,0x18);
            }
            if (iVar9 != 0) {
              *(int *)((longlong)auStack_3ec8 + lVar11 + 0x3eb0) = iVar9;
              lVar16 = *(longlong *)((longlong)auStack_3ec8 + lVar11 + 0x3ec0);
              uVar8 = *(undefined2 *)(lVar16 + 0x10);
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641962;
              FUN_14063dbe0(param_1,lVar16,pbVar28,uVar8);
              break;
            }
            LOCK();
            param_1[3] = param_1[3] + 1;
            UNLOCK();
            uVar18 = *(undefined8 *)((longlong)auStack_3ec8 + lVar11 + 0x3ec0);
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064183a;
            FUN_14063a4c0(uVar29,uVar18);
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064183f;
            lVar16 = FUN_1402abe60();
            if (*(int *)(lVar16 + 0x10) < 2) {
code_r0x000140641850:
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641855;
              lVar16 = FUN_1402abe60();
              if (*(char *)(lVar16 + 0x18) != '\0') {
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641860;
                uVar18 = FUN_1402abe60();
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641875;
                cVar7 = FUN_1402abcc0(uVar18,&UNK_143692ee0,2);
                if (cVar7 != '\0') goto code_r0x000140641879;
              }
            }
            else {
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064184a;
              lVar16 = FUN_1402abe60();
              if (*(char *)(lVar16 + 0x18) != '\0') goto code_r0x000140641850;
code_r0x000140641879:
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064187e;
              uVar18 = FUN_1402abe60();
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641890;
              FUN_1403299d0(uVar18,&UNK_143693c98,pbVar28);
            }
            break;
          }
        }
        *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064165a;
        _Mtx_unlock(plVar21);
        break;
      case 7:
        lVar16 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        if (*(int *)(lVar16 + 0x3b4) < _DAT_144c9e240) {
          *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641aee;
          FUN_142d6e150();
          if (_DAT_144c9e240 == -1) {
            _DAT_144c9e248 = 0;
            uRam0000000144c9e250 = 0;
            _DAT_144c9e258 = 0;
            DAT_144c9e260 = '\0';
            _DAT_144c9e268 = (int *)0x0;
            _DAT_144c9e270 = (int *)0x0;
            _DAT_144c9e278 = 0;
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641b31;
            FUN_142d6ded4(FUN_14303f580);
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641b3d;
            FUN_142d6e0e4();
          }
        }
        if (_DAT_144c9e258 < 5) {
code_r0x000140641bc0:
          if (*(int *)(lVar16 + 0x3b4) < _DAT_144c9e240) {
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641bd2;
            FUN_142d6e150();
            if (_DAT_144c9e240 == -1) {
              _DAT_144c9e248 = 0;
              uRam0000000144c9e250 = 0;
              _DAT_144c9e258 = 0;
              DAT_144c9e260 = '\0';
              _DAT_144c9e268 = (int *)0x0;
              _DAT_144c9e270 = (int *)0x0;
              _DAT_144c9e278 = 0;
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641c15;
              FUN_142d6ded4(FUN_14303f580);
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641c21;
              FUN_142d6e0e4();
            }
          }
          if (DAT_144c9e260 != '\0') {
            if (*(int *)(lVar16 + 0x3b4) < _DAT_144c9e240) {
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641c46;
              FUN_142d6e150(&DAT_144c9e240);
              if (_DAT_144c9e240 == -1) {
                _DAT_144c9e248 = 0;
                uRam0000000144c9e250 = 0;
                _DAT_144c9e258 = 0;
                DAT_144c9e260 = '\0';
                _DAT_144c9e268 = (int *)0x0;
                _DAT_144c9e270 = (int *)0x0;
                _DAT_144c9e278 = 0;
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641c87;
                FUN_142d6ded4(FUN_14303f580);
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641c93;
                FUN_142d6e0e4(&DAT_144c9e240);
              }
            }
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641ca5;
            lVar13 = strrchr(&UNK_143692ee0,0x5c);
            piVar22 = _DAT_144c9e270;
            if (lVar13 == 0) {
              puVar24 = &UNK_143692ee0;
            }
            else {
              puVar24 = (undefined *)(lVar13 + 1);
            }
            uVar23 = 0xffffffffffffffff;
            do {
              uVar23 = uVar23 + 1;
              piVar25 = _DAT_144c9e268;
            } while (puVar24[uVar23] != '\0');
            for (; piVar25 != piVar22; piVar25 = piVar25 + 0x14) {
              uVar14 = *(ulonglong *)(piVar25 + 2);
              if (uVar14 <= uVar23) {
                uVar20 = uVar23;
                if (uVar14 < uVar23) {
                  uVar20 = uVar14;
                }
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641cff;
                iVar9 = func_0x000142d7058d(puVar24,piVar25 + 4,uVar20);
                if (iVar9 == 0) {
                  iVar9 = *piVar25;
                  goto code_r0x000140641d17;
                }
              }
            }
            iVar9 = _DAT_144c9e258;
code_r0x000140641d17:
            pbVar27 = *(byte **)((longlong)auStack_3ec8 + lVar11 + 0x3ec0);
            if (4 < iVar9) goto code_r0x000140641d2f;
          }
        }
        else {
          if (*(int *)(lVar16 + 0x3b4) < _DAT_144c9e240) {
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641b5e;
            FUN_142d6e150();
            if (_DAT_144c9e240 == -1) {
              _DAT_144c9e248 = 0;
              uRam0000000144c9e250 = 0;
              _DAT_144c9e258 = 0;
              DAT_144c9e260 = '\0';
              _DAT_144c9e268 = (int *)0x0;
              _DAT_144c9e270 = (int *)0x0;
              _DAT_144c9e278 = 0;
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641ba1;
              FUN_142d6ded4(FUN_14303f580);
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641bad;
              FUN_142d6e0e4();
            }
          }
          if (DAT_144c9e260 != '\0') goto code_r0x000140641bc0;
code_r0x000140641d2f:
          if (*(int *)(lVar16 + 0x3b4) < _DAT_144c9e240) {
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641d41;
            FUN_142d6e150(&DAT_144c9e240);
            if (_DAT_144c9e240 == -1) {
              _DAT_144c9e248 = 0;
              uRam0000000144c9e250 = 0;
              _DAT_144c9e258 = 0;
              DAT_144c9e260 = '\0';
              _DAT_144c9e268 = (int *)0x0;
              _DAT_144c9e270 = (int *)0x0;
              _DAT_144c9e278 = 0;
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641d82;
              FUN_142d6ded4(FUN_14303f580);
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641d8e;
              FUN_142d6e0e4(&DAT_144c9e240);
            }
          }
          uVar29 = *(undefined4 *)(pbVar27 + 0x48);
          uVar18 = *(undefined8 *)(pbVar27 + 0xf8);
          *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641dac;
          FUN_1402abc80(&DAT_144c9e248,&UNK_143693c10,uVar18,uVar29);
        }
        *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641db1;
        uVar23 = FUN_14040eab0();
        if (*(ulonglong *)(pbVar27 + 0x108) < uVar23) {
          if (*(int *)(lVar16 + 0x3b4) < _DAT_144c9e240) {
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641dd6;
            FUN_142d6e150();
            if (_DAT_144c9e240 == -1) {
              _DAT_144c9e248 = 0;
              uRam0000000144c9e250 = 0;
              _DAT_144c9e258 = 0;
              DAT_144c9e260 = '\0';
              _DAT_144c9e268 = (int *)0x0;
              _DAT_144c9e270 = (int *)0x0;
              _DAT_144c9e278 = 0;
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641e15;
              FUN_142d6ded4(FUN_14303f580);
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641e21;
              FUN_142d6e0e4();
            }
          }
          if (_DAT_144c9e258 < 2) {
code_r0x000140641e45:
            if (*(int *)(lVar16 + 0x3b4) < _DAT_144c9e240) {
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641e5d;
              FUN_142d6e150();
              if (_DAT_144c9e240 == -1) {
                _DAT_144c9e248 = 0;
                uRam0000000144c9e250 = 0;
                _DAT_144c9e258 = 0;
                DAT_144c9e260 = '\0';
                _DAT_144c9e268 = (int *)0x0;
                _DAT_144c9e270 = (int *)0x0;
                _DAT_144c9e278 = 0;
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641e9e;
                FUN_142d6ded4(FUN_14303f580);
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641eaa;
                FUN_142d6e0e4();
              }
            }
            if (DAT_144c9e260 != '\0') {
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641eb8;
              uVar18 = FUN_1402abe60();
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641ecd;
              cVar7 = FUN_1402abcc0(uVar18,&UNK_143692ee0,2);
              if (cVar7 != '\0') goto code_r0x000140641ed1;
            }
          }
          else {
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641e3b;
            lVar13 = FUN_1402abe60();
            if (*(char *)(lVar13 + 0x18) != '\0') goto code_r0x000140641e45;
code_r0x000140641ed1:
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641ed6;
            uVar15 = FUN_1402abe60();
            uVar18 = *(undefined8 *)(pbVar27 + 0xf8);
            uVar29 = *(undefined4 *)(pbVar27 + 0xf0);
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641ef3;
            FUN_1403299d0(uVar15,&UNK_143693c58,uVar29,uVar18);
          }
          *(ushort *)(pbVar27 + 0x38) = 9 - (ushort)(*(longlong *)(pbVar27 + 0x158) != 0);
          *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641f0e;
          lVar16 = FUN_14040eab0();
          *(longlong *)(pbVar27 + 0x108) = lVar16 + 10000;
          param_1 = *(longlong **)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc58);
        }
        else {
          if (*(int *)(pbVar27 + 0x48) == 0) {
            *(ushort *)(pbVar27 + 0x38) = 9 - (ushort)(*(longlong *)(pbVar27 + 0x158) != 0);
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641f53;
            lVar16 = FUN_14040eab0();
            *(longlong *)(pbVar27 + 0x108) = lVar16 + 10000;
          }
          param_1 = *(longlong **)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc58);
        }
        break;
      case 8:
        uVar23 = *(ulonglong *)(pbVar27 + 0x108);
        *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641f76;
        uVar14 = FUN_14040eab0();
        if (uVar23 < uVar14) {
          piVar22 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
          if (*piVar22 < _DAT_144c9e240) {
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641fa6;
            FUN_142d6e150(&DAT_144c9e240);
            if (_DAT_144c9e240 == -1) {
              _DAT_144c9e248 = 0;
              uRam0000000144c9e250 = 0;
              _DAT_144c9e258 = 0;
              DAT_144c9e260 = '\0';
              _DAT_144c9e268 = (int *)0x0;
              _DAT_144c9e270 = (int *)0x0;
              _DAT_144c9e278 = 0;
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641fe7;
              FUN_142d6ded4(FUN_14303f580);
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641ff3;
              FUN_142d6e0e4(&DAT_144c9e240);
            }
          }
          if (_DAT_144c9e258 < 2) {
code_r0x00014064200b:
            if (*piVar22 < _DAT_144c9e240) {
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642021;
              FUN_142d6e150(&DAT_144c9e240);
              if (_DAT_144c9e240 == -1) {
                _DAT_144c9e248 = 0;
                uRam0000000144c9e250 = 0;
                _DAT_144c9e258 = 0;
                DAT_144c9e260 = '\0';
                _DAT_144c9e268 = (int *)0x0;
                _DAT_144c9e270 = (int *)0x0;
                _DAT_144c9e278 = 0;
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642062;
                FUN_142d6ded4(FUN_14303f580);
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064206e;
                FUN_142d6e0e4(&DAT_144c9e240);
              }
            }
            if (DAT_144c9e260 != '\0') {
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064207c;
              uVar18 = FUN_1402abe60();
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642091;
              cVar7 = FUN_1402abcc0(uVar18,&UNK_143692ee0,2);
              if (cVar7 != '\0') goto code_r0x000140642095;
            }
          }
          else {
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642001;
            lVar16 = FUN_1402abe60();
            if (*(char *)(lVar16 + 0x18) != '\0') goto code_r0x00014064200b;
code_r0x000140642095:
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064209a;
            uVar15 = FUN_1402abe60();
            uVar18 = *(undefined8 *)(pbVar27 + 0xf8);
            uVar29 = *(undefined4 *)(pbVar27 + 0xf0);
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406420b7;
            FUN_1403299d0(uVar15,&UNK_143693f40,uVar29,uVar18);
          }
          pbVar27[0x38] = 9;
          pbVar27[0x39] = 0;
        }
        else {
          lVar16 = *(longlong *)(pbVar27 + 0x158);
          *(longlong *)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc80) = lVar16;
          *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406420d9;
          FUN_1402bbf70(lVar16);
          *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406420df;
          FUN_1429733f0();
          uVar18 = *(undefined8 *)(lVar16 + 0x50);
          *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406420e8;
          iVar9 = FUN_14292dcf0(uVar18);
          if (iVar9 == 0) {
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406420fa;
            FUN_140648a00(aiStack_bc20,2);
          }
          else {
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064210b;
            FUN_1406470d0(lVar16,aiStack_bc20,iVar9);
          }
          *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642115;
          _Mtx_unlock(lVar16);
          if (aiStack_bc20[0] == 0) goto code_r0x0001406421e3;
          if (1 < aiStack_bc20[0] - 2U) {
            if (aiStack_bc20[0] == 4) {
              if ((iStack_bbf4 == 0x20) || (iStack_bbf4 == 0x2746)) goto code_r0x0001406421e3;
            }
            else if (lStack_bc08 == 0) goto code_r0x0001406421e8;
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064215b;
            lVar16 = FUN_1402abe60();
            if (*(int *)(lVar16 + 0x10) < 1) {
code_r0x00014064216c:
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642171;
              lVar16 = FUN_1402abe60();
              if (*(char *)(lVar16 + 0x18) != '\0') {
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064217c;
                uVar18 = FUN_1402abe60();
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642191;
                cVar7 = FUN_1402abcc0(uVar18,&UNK_143692ee0,1);
                if (cVar7 != '\0') goto code_r0x000140642195;
              }
            }
            else {
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642166;
              lVar16 = FUN_1402abe60();
              if (*(char *)(lVar16 + 0x18) != '\0') goto code_r0x00014064216c;
code_r0x000140642195:
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064219a;
              uVar18 = FUN_1402abe60();
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406421aa;
              FUN_1402aa930(apppppppuStack_bc40,auStack_bc18);
              pppppppuVar19 = apppppppuStack_bc40;
              if (0xf < uStack_bc28) {
                pppppppuVar19 = apppppppuStack_bc40[0];
              }
              *(undefined8 ********)((longlong)auStack_3ec8 + lVar11 + 0x3eb0) = pppppppuVar19;
              uVar15 = *(undefined8 *)(pbVar27 + 0xf8);
              uVar29 = *(undefined4 *)(pbVar27 + 0xf0);
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406421da;
              FUN_1402bcc00(uVar18,&UNK_143693f90,uVar29,uVar15);
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406421e3;
              FUN_1402a9ba0(apppppppuStack_bc40);
            }
code_r0x0001406421e3:
            pbVar27[0x38] = 9;
            pbVar27[0x39] = 0;
          }
code_r0x0001406421e8:
          *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406421f1;
          FUN_1402a9ba0(auStack_bc18);
        }
        break;
      case 9:
        lVar16 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        if (*(int *)(lVar16 + 0x3b4) < _DAT_144c9e240) {
          *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064221d;
          FUN_142d6e150(&DAT_144c9e240);
          if (_DAT_144c9e240 == -1) {
            _DAT_144c9e248 = 0;
            uRam0000000144c9e250 = 0;
            _DAT_144c9e258 = 0;
            DAT_144c9e260 = '\0';
            _DAT_144c9e268 = (int *)0x0;
            _DAT_144c9e270 = (int *)0x0;
            _DAT_144c9e278 = 0;
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642260;
            FUN_142d6ded4(FUN_14303f580);
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064226c;
            FUN_142d6e0e4(&DAT_144c9e240);
          }
        }
        if (_DAT_144c9e258 < 5) {
code_r0x0001406422ef:
          if (*(int *)(lVar16 + 0x3b4) < _DAT_144c9e240) {
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642301;
            FUN_142d6e150(&DAT_144c9e240);
            if (_DAT_144c9e240 == -1) {
              _DAT_144c9e248 = 0;
              uRam0000000144c9e250 = 0;
              _DAT_144c9e258 = 0;
              DAT_144c9e260 = '\0';
              _DAT_144c9e268 = (int *)0x0;
              _DAT_144c9e270 = (int *)0x0;
              _DAT_144c9e278 = 0;
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642344;
              FUN_142d6ded4(FUN_14303f580);
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642350;
              FUN_142d6e0e4(&DAT_144c9e240);
            }
          }
          if (DAT_144c9e260 != '\0') {
            if (*(int *)(lVar16 + 0x3b4) < _DAT_144c9e240) {
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642375;
              FUN_142d6e150(&DAT_144c9e240);
              if (_DAT_144c9e240 == -1) {
                _DAT_144c9e248 = 0;
                uRam0000000144c9e250 = 0;
                _DAT_144c9e258 = 0;
                DAT_144c9e260 = '\0';
                _DAT_144c9e268 = (int *)0x0;
                _DAT_144c9e270 = (int *)0x0;
                _DAT_144c9e278 = 0;
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406423b6;
                FUN_142d6ded4(FUN_14303f580);
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406423c2;
                FUN_142d6e0e4(&DAT_144c9e240);
              }
            }
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406423d4;
            lVar13 = strrchr(&UNK_143692ee0,0x5c);
            piVar22 = _DAT_144c9e270;
            if (lVar13 == 0) {
              puVar24 = &UNK_143692ee0;
            }
            else {
              puVar24 = (undefined *)(lVar13 + 1);
            }
            uVar23 = 0xffffffffffffffff;
            do {
              uVar23 = uVar23 + 1;
              piVar25 = _DAT_144c9e268;
            } while (puVar24[uVar23] != '\0');
            for (; piVar25 != piVar22; piVar25 = piVar25 + 0x14) {
              uVar14 = *(ulonglong *)(piVar25 + 2);
              if (uVar14 <= uVar23) {
                uVar20 = uVar23;
                if (uVar14 < uVar23) {
                  uVar20 = uVar14;
                }
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064242f;
                iVar9 = func_0x000142d7058d(puVar24,piVar25 + 4,uVar20);
                if (iVar9 == 0) {
                  iVar9 = *piVar25;
                  goto code_r0x000140642447;
                }
              }
            }
            iVar9 = _DAT_144c9e258;
code_r0x000140642447:
            pbVar27 = *(byte **)((longlong)auStack_3ec8 + lVar11 + 0x3ec0);
            if (4 < iVar9) goto code_r0x00014064245f;
          }
        }
        else {
          if (*(int *)(lVar16 + 0x3b4) < _DAT_144c9e240) {
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064228d;
            FUN_142d6e150(&DAT_144c9e240);
            if (_DAT_144c9e240 == -1) {
              _DAT_144c9e248 = 0;
              uRam0000000144c9e250 = 0;
              _DAT_144c9e258 = 0;
              DAT_144c9e260 = '\0';
              _DAT_144c9e268 = (int *)0x0;
              _DAT_144c9e270 = (int *)0x0;
              _DAT_144c9e278 = 0;
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406422d0;
              FUN_142d6ded4(FUN_14303f580);
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406422dc;
              FUN_142d6e0e4(&DAT_144c9e240);
            }
          }
          if (DAT_144c9e260 != '\0') goto code_r0x0001406422ef;
code_r0x00014064245f:
          if (*(int *)(lVar16 + 0x3b4) < _DAT_144c9e240) {
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642471;
            FUN_142d6e150(&DAT_144c9e240);
            if (_DAT_144c9e240 == -1) {
              _DAT_144c9e248 = 0;
              uRam0000000144c9e250 = 0;
              _DAT_144c9e258 = 0;
              DAT_144c9e260 = '\0';
              _DAT_144c9e268 = (int *)0x0;
              _DAT_144c9e270 = (int *)0x0;
              _DAT_144c9e278 = 0;
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406424b2;
              FUN_142d6ded4(FUN_14303f580);
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406424be;
              FUN_142d6e0e4(&DAT_144c9e240);
            }
          }
          uVar18 = *(undefined8 *)(pbVar27 + 0xf8);
          uVar29 = *(undefined4 *)(pbVar27 + 0xf0);
          *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406424df;
          FUN_1402abc80(&DAT_144c9e248,&UNK_143693eb0,uVar29,uVar18);
        }
        uVar18 = *(undefined8 *)(pbVar27 + 0xf8);
        *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406424f1;
        iVar9 = shutdown(uVar18,1);
        if (iVar9 == 0) {
          param_1 = *(longlong **)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc58);
          *(undefined4 *)(param_1 + 2) = 0;
        }
        else {
          *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642514;
          iVar9 = WSAGetLastError();
          param_1 = *(longlong **)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc58);
          *(int *)(param_1 + 2) = iVar9;
          if ((iVar9 != 0) && (iVar9 != 0x274d)) {
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642532;
            lVar16 = FUN_1402abe60();
            if (*(int *)(lVar16 + 0x10) < 1) {
code_r0x000140642543:
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642548;
              lVar16 = FUN_1402abe60();
              if (*(char *)(lVar16 + 0x18) != '\0') {
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642553;
                uVar18 = FUN_1402abe60();
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642568;
                cVar7 = FUN_1402abcc0(uVar18,&UNK_143692ee0,1);
                if (cVar7 != '\0') goto code_r0x00014064256c;
              }
            }
            else {
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064253d;
              lVar16 = FUN_1402abe60();
              if (*(char *)(lVar16 + 0x18) != '\0') goto code_r0x000140642543;
code_r0x00014064256c:
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642571;
              uVar15 = FUN_1402abe60();
              uVar29 = (undefined4)param_1[2];
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642581;
              uVar18 = func_0x000140780ad0(uVar29);
              *(undefined8 *)((longlong)auStack_3ec8 + lVar11 + 0x3eb8) = uVar18;
              *(undefined4 *)((longlong)auStack_3ec8 + lVar11 + 0x3eb0) = uVar29;
              uVar18 = *(undefined8 *)(pbVar27 + 0xf8);
              uVar29 = *(undefined4 *)(pbVar27 + 0xf0);
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406425a8;
              FUN_1402bcc00(uVar15,&UNK_143693ef0,uVar29,uVar18);
            }
          }
        }
        if (((int)param_1[2] == 0) && ((*pbVar27 & 4) == 0)) {
          uVar8 = 10;
        }
        else {
          uVar8 = 0xb;
        }
        *(undefined2 *)(pbVar27 + 0x38) = uVar8;
        *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406425db;
        lVar16 = FUN_14040eab0();
        *(longlong *)(pbVar27 + 0x108) = lVar16 + 10000;
        break;
      case 10:
        uVar23 = *(ulonglong *)(pbVar27 + 0x108);
        *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406425ff;
        uVar14 = FUN_14040eab0();
        if (uVar23 < uVar14) {
          piVar22 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
          uVar29 = extraout_XMM0_Da_02;
          if (*piVar22 < _DAT_144c9e240) {
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064262f;
            uVar29 = FUN_142d6e150(&DAT_144c9e240);
            if (_DAT_144c9e240 == -1) {
              _DAT_144c9e248 = 0;
              uRam0000000144c9e250 = 0;
              _DAT_144c9e258 = 0;
              DAT_144c9e260 = '\0';
              _DAT_144c9e268 = (int *)0x0;
              _DAT_144c9e270 = (int *)0x0;
              _DAT_144c9e278 = 0;
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642670;
              FUN_142d6ded4(FUN_14303f580);
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064267c;
              uVar29 = FUN_142d6e0e4(&DAT_144c9e240);
            }
          }
          if (_DAT_144c9e258 < 2) {
code_r0x000140642694:
            if (*piVar22 < _DAT_144c9e240) {
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406426aa;
              uVar29 = FUN_142d6e150(&DAT_144c9e240);
              if (_DAT_144c9e240 == -1) {
                _DAT_144c9e248 = 0;
                uRam0000000144c9e250 = 0;
                _DAT_144c9e258 = 0;
                DAT_144c9e260 = '\0';
                _DAT_144c9e268 = (int *)0x0;
                _DAT_144c9e270 = (int *)0x0;
                _DAT_144c9e278 = 0;
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406426eb;
                FUN_142d6ded4(FUN_14303f580);
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406426f7;
                uVar29 = FUN_142d6e0e4(&DAT_144c9e240);
              }
            }
            if (DAT_144c9e260 != '\0') {
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642709;
              uVar18 = FUN_1402abe60();
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064271e;
              cVar7 = FUN_1402abcc0(uVar18,&UNK_143692ee0,2);
              uVar29 = extraout_XMM0_Da_04;
              if (cVar7 != '\0') goto code_r0x000140642726;
            }
            goto code_r0x000140641ab4;
          }
          *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064268a;
          lVar16 = FUN_1402abe60();
          uVar29 = extraout_XMM0_Da_03;
          if (*(char *)(lVar16 + 0x18) != '\0') goto code_r0x000140642694;
code_r0x000140642726:
          *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064272b;
          uVar18 = FUN_1402abe60();
          puVar24 = &UNK_143693e20;
code_r0x000140641a9e:
          uVar29 = *(undefined4 *)(pbVar27 + 0xf0);
          uVar15 = *(undefined8 *)(pbVar27 + 0xf8);
          *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140641ab4;
          uVar29 = FUN_1403299d0(uVar18,puVar24,uVar29,uVar15);
          goto code_r0x000140641ab4;
        }
        if ((*pbVar27 & 4) != 0) {
          pbVar27[0x38] = 0xb;
          pbVar27[0x39] = 0;
        }
        break;
      case 0xb:
        uVar18 = *(undefined8 *)(pbVar27 + 0xf8);
        *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642765;
        iVar9 = closesocket(uVar18);
        if (iVar9 == 0) {
          *(undefined4 *)(param_1 + 2) = 0;
        }
        else {
          *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642776;
          iVar9 = WSAGetLastError();
          *(int *)(param_1 + 2) = iVar9;
          if (iVar9 != 0) {
            piVar22 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
            uVar29 = extraout_XMM0_Da_05;
            if (*piVar22 < _DAT_144c9e240) {
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406427e4;
              uVar29 = FUN_142d6e150(&DAT_144c9e240);
              if (_DAT_144c9e240 == -1) {
                _DAT_144c9e248 = 0;
                uRam0000000144c9e250 = 0;
                _DAT_144c9e258 = 0;
                DAT_144c9e260 = '\0';
                _DAT_144c9e268 = (int *)0x0;
                _DAT_144c9e270 = (int *)0x0;
                _DAT_144c9e278 = 0;
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642825;
                FUN_142d6ded4(FUN_14303f580);
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642831;
                uVar29 = FUN_142d6e0e4(&DAT_144c9e240);
              }
            }
            if (0 < _DAT_144c9e258) {
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064283f;
              lVar16 = FUN_1402abe60();
              uVar29 = extraout_XMM0_Da_06;
              if (*(char *)(lVar16 + 0x18) != '\0') goto code_r0x000140642849;
code_r0x0001406428db:
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406428e0;
              uVar15 = FUN_1402abe60();
              uVar29 = (undefined4)param_1[2];
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406428f0;
              uVar18 = func_0x000140780ad0(uVar29);
              *(undefined8 *)((longlong)auStack_3ec8 + lVar11 + 0x3eb8) = uVar18;
              *(undefined4 *)((longlong)auStack_3ec8 + lVar11 + 0x3eb0) = uVar29;
              uVar18 = *(undefined8 *)(pbVar27 + 0xf8);
              uVar29 = *(undefined4 *)(pbVar27 + 0xf0);
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642917;
              uVar29 = FUN_1402bcc00(uVar15,&UNK_143693e60,uVar29,uVar18);
              LOCK();
              param_1[3] = param_1[3] + 1;
              UNLOCK();
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642925;
              FUN_14063a4c0(uVar29,pbVar27);
              break;
            }
code_r0x000140642849:
            if (*piVar22 < _DAT_144c9e240) {
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064285f;
              uVar29 = FUN_142d6e150(&DAT_144c9e240);
              if (_DAT_144c9e240 == -1) {
                _DAT_144c9e248 = 0;
                uRam0000000144c9e250 = 0;
                _DAT_144c9e258 = 0;
                DAT_144c9e260 = '\0';
                _DAT_144c9e268 = (int *)0x0;
                _DAT_144c9e270 = (int *)0x0;
                _DAT_144c9e278 = 0;
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406428a0;
                FUN_142d6ded4(FUN_14303f580);
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406428ac;
                uVar29 = FUN_142d6e0e4(&DAT_144c9e240);
              }
            }
            if (DAT_144c9e260 != '\0') {
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406428be;
              uVar18 = FUN_1402abe60();
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406428d3;
              cVar7 = FUN_1402abcc0(uVar18,&UNK_143692ee0,1);
              uVar29 = extraout_XMM0_Da_07;
              if (cVar7 != '\0') goto code_r0x0001406428db;
            }
            goto code_r0x000140641ab4;
          }
        }
        pbVar27[0] = 0;
        pbVar27[1] = 0;
        pbVar27[0x38] = 0;
        pbVar27[0x39] = 0;
        pbVar27[0x48] = 0;
        pbVar27[0x49] = 0;
        pbVar27[0x4a] = 0;
        pbVar27[0x4b] = 0;
        pbVar27[0x4c] = 0;
        pbVar27[0x4d] = 0;
        pbVar27[0x4e] = 0;
        pbVar27[0x4f] = 0;
        pbVar27[0x50] = 0;
        pbVar27[0x51] = 0;
        pbVar27[0x52] = 0;
        pbVar27[0x53] = 0;
        pbVar27[0xa0] = 0;
        pbVar27[0xa1] = 0;
        pbVar27[0xa2] = 0;
        pbVar27[0xa3] = 0;
        pbVar27[0xa4] = 0;
        pbVar27[0xa5] = 0;
        pbVar27[0xa6] = 0;
        pbVar27[0xa7] = 0;
        pbVar27[0xa8] = 0;
        pbVar27[0xa9] = 0;
        pbVar27[0xaa] = 0;
        pbVar27[0xab] = 0;
        pbVar27[0xf8] = 0xff;
        pbVar27[0xf9] = 0xff;
        pbVar27[0xfa] = 0xff;
        pbVar27[0xfb] = 0xff;
        pbVar27[0xfc] = 0xff;
        pbVar27[0xfd] = 0xff;
        pbVar27[0xfe] = 0xff;
        pbVar27[0xff] = 0xff;
        pbVar27[0x108] = 0;
        pbVar27[0x109] = 0;
        pbVar27[0x10a] = 0;
        pbVar27[0x10b] = 0;
        pbVar27[0x10c] = 0;
        pbVar27[0x10d] = 0;
        pbVar27[0x10e] = 0;
        pbVar27[0x10f] = 0;
      }
      plVar21 = (longlong *)*param_1;
      plVar12 = plVar3;
    } while (plVar3 != plVar21);
    param_2 = *(ulonglong *)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc50);
  }
  uVar20 = 0;
  uStack_bbe8 = 0;
  auStack_bbe0[0] = 0;
  auStack_7d58[0] = 0;
  auStack_3ed0[0] = 0;
  plVar12 = (longlong *)*plVar21;
  uVar23 = uVar20;
  uVar14 = uVar20;
  if (plVar12 != plVar21) {
    do {
      pbVar27 = (byte *)plVar12[2];
      sVar1 = *(short *)(pbVar27 + 0x38);
      if (sVar1 == 2) {
code_r0x0001406429c2:
        uVar26 = *(ulonglong *)(pbVar27 + 0xf8);
        uStack_bbe8 = uVar23;
        if (uVar23 < uVar26) {
          uStack_bbe8 = uVar26;
        }
        if (auStack_bbe0[0] < 2000) {
          auStack_bbd8[auStack_bbe0[0]] = uVar26;
          auStack_bbe0[0] = auStack_bbe0[0] + 1;
code_r0x0001406429e9:
          uVar20 = (ulonglong)auStack_3ed0[0];
        }
code_r0x0001406429f3:
        if ((uint)uVar20 < 2000) {
          auStack_3ec8[uVar20] = uVar26;
          auStack_3ed0[0] = auStack_3ed0[0] + 1;
          uVar20 = (ulonglong)auStack_3ed0[0];
        }
        uVar14 = (ulonglong)((int)uVar14 + 1);
        uVar23 = uStack_bbe8;
      }
      else {
        if (sVar1 == 3) {
code_r0x00014064190f:
          uVar26 = *(ulonglong *)(pbVar27 + 0xf8);
          uStack_bbe8 = uVar23;
          if (uVar23 < uVar26) {
            uStack_bbe8 = uVar26;
          }
          if (auStack_7d58[0] < 2000) {
            auStack_7d50[auStack_7d58[0]] = uVar26;
            auStack_7d58[0] = auStack_7d58[0] + 1;
            goto code_r0x0001406429e9;
          }
          goto code_r0x0001406429f3;
        }
        if ((ushort)(sVar1 - 6U) < 5) {
          if (((param_2 != 0) && ((*pbVar27 & 2) != 0)) || (*(int *)(pbVar27 + 0x48) < 1))
          goto code_r0x0001406429c2;
          uVar26 = *(ulonglong *)(pbVar27 + 0xf8);
          if (uVar23 < uVar26) {
            uVar23 = uVar26;
          }
          if (auStack_bbe0[0] < 2000) {
            auStack_bbd8[auStack_bbe0[0]] = uVar26;
            auStack_bbe0[0] = auStack_bbe0[0] + 1;
            uVar20 = (ulonglong)auStack_3ed0[0];
          }
          if ((uint)uVar20 < 2000) {
            auStack_3ec8[uVar20] = uVar26;
            auStack_3ed0[0] = auStack_3ed0[0] + 1;
            uVar20 = (ulonglong)auStack_3ed0[0];
          }
          goto code_r0x00014064190f;
        }
      }
      plVar12 = (longlong *)*plVar12;
    } while (plVar12 != plVar21);
    if ((int)uVar14 != 0) {
      if (param_2 == 0) {
        *(undefined4 *)((longlong)auStack_3ec8 + lVar11 + 0x3ec0) = 0;
        *(undefined4 *)((longlong)auStack_3ec8 + lVar11 + 0x3ec4) = 0;
        *(longlong *)((longlong)auStack_3ec8 + lVar11 + 0x3eb0) =
             (longlong)auStack_3ec8 + lVar11 + 0x3ec0;
        *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642e21;
        iVar9 = select((int)uStack_bbe8 + 1,auStack_bbe0,auStack_7d58,auStack_3ed0);
      }
      else {
        if (cRam0000000144116900 != '\0') {
          *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642a4c;
          QueryPerformanceFrequency(0x144c9e2a0);
          cRam0000000144116900 = '\0';
        }
        *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642a5e;
        QueryPerformanceCounter((longlong)apppppppuStack_bc40 + lVar11 + 0xbc48);
        lVar16 = (*(longlong *)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc48) * 1000) /
                 lRam0000000144c9e2a0;
        *(undefined4 *)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc48) = 0;
        *(int *)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc4c) = (int)param_2 * 1000;
        *(longlong *)((longlong)auStack_3ec8 + lVar11 + 0x3eb0) =
             (longlong)apppppppuStack_bc40 + lVar11 + 0xbc48;
        *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642aa8;
        iVar9 = select((int)uStack_bbe8 + 1,auStack_bbe0,auStack_7d58,auStack_3ed0);
        if (cRam0000000144116900 != '\0') {
          *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642ac1;
          QueryPerformanceFrequency(0x144c9e2a0);
          cRam0000000144116900 = '\0';
        }
        *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642ad3;
        QueryPerformanceCounter((longlong)apppppppuStack_bc40 + lVar11 + 0xbc48);
        lVar17 = *(longlong *)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc48) * 1000;
        lVar16 = lVar17 / lRam0000000144c9e2a0 - lVar16;
        *(longlong *)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc48) = lVar16;
        lVar13 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        if (*(int *)(lVar13 + 0x3b4) < _DAT_144c9e240) {
          *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642b1a;
          FUN_142d6e150(&DAT_144c9e240,lVar17 % lRam0000000144c9e2a0);
          if (_DAT_144c9e240 == -1) {
            _DAT_144c9e248 = 0;
            uRam0000000144c9e250 = 0;
            _DAT_144c9e258 = 0;
            DAT_144c9e260 = '\0';
            _DAT_144c9e268 = (int *)0x0;
            _DAT_144c9e270 = (int *)0x0;
            _DAT_144c9e278 = 0;
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642b5a;
            FUN_142d6ded4(FUN_14303f580);
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642b66;
            FUN_142d6e0e4(&DAT_144c9e240);
          }
        }
        if (_DAT_144c9e258 < 5) {
code_r0x000140642bed:
          if (*(int *)(lVar13 + 0x3b4) < _DAT_144c9e240) {
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642bff;
            FUN_142d6e150(&DAT_144c9e240);
            if (_DAT_144c9e240 == -1) {
              _DAT_144c9e248 = 0;
              uRam0000000144c9e250 = 0;
              _DAT_144c9e258 = 0;
              DAT_144c9e260 = '\0';
              _DAT_144c9e268 = (int *)0x0;
              _DAT_144c9e270 = (int *)0x0;
              _DAT_144c9e278 = 0;
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642c42;
              FUN_142d6ded4(FUN_14303f580);
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642c4e;
              FUN_142d6e0e4(&DAT_144c9e240);
            }
          }
          if (DAT_144c9e260 != '\0') {
            if (*(int *)(lVar13 + 0x3b4) < _DAT_144c9e240) {
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642c73;
              FUN_142d6e150(&DAT_144c9e240);
              if (_DAT_144c9e240 == -1) {
                _DAT_144c9e248 = 0;
                uRam0000000144c9e250 = 0;
                _DAT_144c9e258 = 0;
                DAT_144c9e260 = '\0';
                _DAT_144c9e268 = (int *)0x0;
                _DAT_144c9e270 = (int *)0x0;
                _DAT_144c9e278 = 0;
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642cb4;
                FUN_142d6ded4(FUN_14303f580);
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642cc0;
                FUN_142d6e0e4(&DAT_144c9e240);
              }
            }
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642cd2;
            lVar16 = strrchr(&UNK_143692ee0,0x5c);
            piVar22 = _DAT_144c9e270;
            if (lVar16 == 0) {
              puVar24 = &UNK_143692ee0;
            }
            else {
              puVar24 = (undefined *)(lVar16 + 1);
            }
            uVar23 = 0xffffffffffffffff;
            do {
              uVar23 = uVar23 + 1;
              piVar25 = _DAT_144c9e268;
            } while (puVar24[uVar23] != '\0');
            for (; piVar25 != piVar22; piVar25 = piVar25 + 0x14) {
              uVar14 = *(ulonglong *)(piVar25 + 2);
              if (uVar14 <= uVar23) {
                uVar20 = uVar23;
                if (uVar14 < uVar23) {
                  uVar20 = uVar14;
                }
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642d2f;
                iVar10 = func_0x000142d7058d(puVar24,piVar25 + 4,uVar20);
                if (iVar10 == 0) {
                  iVar10 = *piVar25;
                  goto code_r0x000140642d47;
                }
              }
            }
            iVar10 = _DAT_144c9e258;
code_r0x000140642d47:
            param_2 = *(ulonglong *)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc50);
            if (4 < iVar10) {
              lVar16 = *(longlong *)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc48);
              goto code_r0x000140642d62;
            }
          }
        }
        else {
          if (*(int *)(lVar13 + 0x3b4) < _DAT_144c9e240) {
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642b8b;
            FUN_142d6e150(&DAT_144c9e240);
            if (_DAT_144c9e240 == -1) {
              _DAT_144c9e248 = 0;
              uRam0000000144c9e250 = 0;
              _DAT_144c9e258 = 0;
              DAT_144c9e260 = '\0';
              _DAT_144c9e268 = (int *)0x0;
              _DAT_144c9e270 = (int *)0x0;
              _DAT_144c9e278 = 0;
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642bce;
              FUN_142d6ded4(FUN_14303f580);
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642bda;
              FUN_142d6e0e4(&DAT_144c9e240);
            }
          }
          if (DAT_144c9e260 != '\0') goto code_r0x000140642bed;
code_r0x000140642d62:
          if (*(int *)(lVar13 + 0x3b4) < _DAT_144c9e240) {
            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642d74;
            FUN_142d6e150(&DAT_144c9e240);
            if (_DAT_144c9e240 == -1) {
              _DAT_144c9e248 = 0;
              uRam0000000144c9e250 = 0;
              _DAT_144c9e258 = 0;
              DAT_144c9e260 = '\0';
              _DAT_144c9e268 = (int *)0x0;
              _DAT_144c9e270 = (int *)0x0;
              _DAT_144c9e278 = 0;
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642db2;
              FUN_142d6ded4(FUN_14303f580);
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642dbe;
              FUN_142d6e0e4(&DAT_144c9e240);
            }
          }
          *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642dd7;
          FUN_1402abc80(&DAT_144c9e248,&UNK_143693dd0,param_2,lVar16);
        }
        param_1 = *(longlong **)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc58);
      }
      if (iVar9 != -1) {
        plVar21 = (longlong *)*param_1;
        *(longlong **)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc60) = plVar21;
        plVar12 = (longlong *)*plVar21;
        if (plVar12 != plVar21) {
          do {
            puVar5 = (ushort *)plVar12[2];
            lVar16 = *(longlong *)(puVar5 + 0x7c);
            if ((lVar16 != -1) &&
               (((uVar2 = puVar5[0x1c], uVar2 == 3 || (uVar2 == 2)) || ((ushort)(uVar2 - 6) < 5))))
            {
              *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642ea1;
              iVar9 = __WSAFDIsSet(lVar16,auStack_3ed0);
              uVar18 = *(undefined8 *)(puVar5 + 0x7c);
              if (iVar9 < 1) {
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140643266;
                iVar9 = __WSAFDIsSet(uVar18,auStack_bbe0);
                if ((puVar5[0x1c] == 6) && (*(longlong *)(puVar5 + 0xac) != 0)) {
                  bVar6 = true;
                }
                else {
                  bVar6 = false;
                }
                if ((0 < iVar9) || (bVar6)) {
                  *puVar5 = *puVar5 & 0xfffd;
                  *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140643295;
                  cVar7 = FUN_14063f060(param_1,puVar5);
                  if (cVar7 == '\0') goto code_r0x0001406432d8;
                }
                uVar18 = *(undefined8 *)(puVar5 + 0x7c);
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406432ad;
                iVar9 = __WSAFDIsSet(uVar18,auStack_7d58);
                if (0 < iVar9) {
                  if (puVar5[0x1c] == 3) {
                    *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406432c4;
                    FUN_14063d7b0(param_1,puVar5);
                  }
                  else if (0 < *(int *)(puVar5 + 0x24)) {
                    *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406432d8;
                    FUN_14063fca0(param_1,puVar5);
                  }
                }
              }
              else {
                *(undefined4 *)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc50) = 0;
                *(undefined4 *)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc40) = 4;
                *(longlong *)((longlong)auStack_3ec8 + lVar11 + 0x3eb0) =
                     (longlong)apppppppuStack_bc40 + lVar11 + 0xbc40;
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642edc;
                uVar29 = getsockopt(uVar18,0xffff,0x1007,
                                    (longlong)apppppppuStack_bc40 + lVar11 + 0xbc50);
                iVar9 = *(int *)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc50);
                if ((iVar9 != 0x20) && (iVar9 != 0x2746)) {
                  lVar13 = **(longlong **)(unaff_GS_OFFSET + 0x58);
                  *(longlong *)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc40) = lVar13;
                  lVar16 = 0x3b4;
                  *(undefined8 *)((longlong)auStack_3ec8 + lVar11 + 0x3ec0) = 0x3b4;
                  if (*(int *)(lVar13 + 0x3b4) < _DAT_144c9e240) {
                    *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642f2a;
                    uVar29 = FUN_142d6e150(&DAT_144c9e240);
                    if (_DAT_144c9e240 == -1) {
                      _DAT_144c9e248 = 0;
                      uRam0000000144c9e250 = 0;
                      _DAT_144c9e258 = 0;
                      DAT_144c9e260 = '\0';
                      _DAT_144c9e268 = (int *)0x0;
                      _DAT_144c9e270 = (int *)0x0;
                      _DAT_144c9e278 = 0;
                      *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642f6d;
                      FUN_142d6ded4(FUN_14303f580);
                      *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642f79;
                      uVar29 = FUN_142d6e0e4(&DAT_144c9e240);
                    }
                    lVar16 = *(longlong *)((longlong)auStack_3ec8 + lVar11 + 0x3ec0);
                    lVar13 = *(longlong *)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc40);
                  }
                  if (_DAT_144c9e258 < 2) {
code_r0x00014064300f:
                    if (*(int *)(lVar16 + lVar13) < _DAT_144c9e240) {
                      *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140643020;
                      uVar29 = FUN_142d6e150(&DAT_144c9e240);
                      if (_DAT_144c9e240 == -1) {
                        _DAT_144c9e248 = 0;
                        uRam0000000144c9e250 = 0;
                        _DAT_144c9e258 = 0;
                        DAT_144c9e260 = '\0';
                        _DAT_144c9e268 = (int *)0x0;
                        _DAT_144c9e270 = (int *)0x0;
                        _DAT_144c9e278 = 0;
                        *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140643063;
                        FUN_142d6ded4(FUN_14303f580);
                        *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064306f;
                        uVar29 = FUN_142d6e0e4(&DAT_144c9e240);
                      }
                      lVar16 = *(longlong *)((longlong)auStack_3ec8 + lVar11 + 0x3ec0);
                      lVar13 = *(longlong *)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc40);
                    }
                    if (DAT_144c9e260 != '\0') {
                      if (*(int *)(lVar16 + lVar13) < _DAT_144c9e240) {
                        *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064309d;
                        FUN_142d6e150(&DAT_144c9e240);
                        if (_DAT_144c9e240 == -1) {
                          _DAT_144c9e248 = 0;
                          uRam0000000144c9e250 = 0;
                          _DAT_144c9e258 = 0;
                          DAT_144c9e260 = '\0';
                          _DAT_144c9e268 = (int *)0x0;
                          _DAT_144c9e270 = (int *)0x0;
                          _DAT_144c9e278 = 0;
                          *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406430de;
                          FUN_142d6ded4(FUN_14303f580);
                          *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406430ea;
                          FUN_142d6e0e4(&DAT_144c9e240);
                        }
                      }
                      *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406430fc;
                      lVar16 = strrchr(&UNK_143692ee0,0x5c);
                      piVar22 = _DAT_144c9e270;
                      if (lVar16 == 0) {
                        puVar24 = &UNK_143692ee0;
                      }
                      else {
                        puVar24 = (undefined *)(lVar16 + 1);
                      }
                      uVar23 = 0xffffffffffffffff;
                      do {
                        uVar23 = uVar23 + 1;
                      } while (puVar24[uVar23] != '\0');
                      piVar25 = _DAT_144c9e268;
                      uVar29 = extraout_XMM0_Da_08;
                      if (_DAT_144c9e268 != _DAT_144c9e270) {
                        do {
                          uVar14 = *(ulonglong *)(piVar25 + 2);
                          if (uVar14 <= uVar23) {
                            uVar20 = uVar23;
                            if (uVar14 < uVar23) {
                              uVar20 = uVar14;
                            }
                            *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064315f;
                            iVar9 = func_0x000142d7058d(puVar24,piVar25 + 4,uVar20);
                            uVar29 = extraout_XMM0_Da_09;
                            if (iVar9 == 0) {
                              iVar10 = *piVar25;
                              iVar9 = *(int *)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc50);
                              goto code_r0x00014064317c;
                            }
                          }
                          piVar25 = piVar25 + 0x14;
                        } while (piVar25 != piVar22);
                        iVar9 = *(int *)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc50);
                      }
                      iVar10 = _DAT_144c9e258;
code_r0x00014064317c:
                      if (1 < iVar10) goto code_r0x00014064318f;
                    }
                  }
                  else {
                    if (*(int *)(lVar16 + lVar13) < _DAT_144c9e240) {
                      *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642fa3;
                      uVar29 = FUN_142d6e150(&DAT_144c9e240);
                      if (_DAT_144c9e240 == -1) {
                        _DAT_144c9e248 = 0;
                        uRam0000000144c9e250 = 0;
                        _DAT_144c9e258 = 0;
                        DAT_144c9e260 = '\0';
                        _DAT_144c9e268 = (int *)0x0;
                        _DAT_144c9e270 = (int *)0x0;
                        _DAT_144c9e278 = 0;
                        *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642fe6;
                        FUN_142d6ded4(FUN_14303f580);
                        *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_140642ff2;
                        uVar29 = FUN_142d6e0e4(&DAT_144c9e240);
                      }
                      lVar16 = *(longlong *)((longlong)auStack_3ec8 + lVar11 + 0x3ec0);
                      lVar13 = *(longlong *)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc40);
                    }
                    if (DAT_144c9e260 != '\0') goto code_r0x00014064300f;
code_r0x00014064318f:
                    if (*(int *)(*(longlong *)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc40) +
                                *(longlong *)((longlong)auStack_3ec8 + lVar11 + 0x3ec0)) <
                        _DAT_144c9e240) {
                      *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406431aa;
                      FUN_142d6e150(&DAT_144c9e240);
                      if (_DAT_144c9e240 == -1) {
                        _DAT_144c9e248 = 0;
                        uRam0000000144c9e250 = 0;
                        _DAT_144c9e258 = 0;
                        DAT_144c9e260 = '\0';
                        _DAT_144c9e268 = (int *)0x0;
                        _DAT_144c9e270 = (int *)0x0;
                        _DAT_144c9e278 = 0;
                        *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406431eb;
                        FUN_142d6ded4(FUN_14303f580);
                        *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406431f7;
                        FUN_142d6e0e4(&DAT_144c9e240);
                      }
                    }
                    *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406431ff;
                    uVar18 = func_0x000140780ad0(iVar9);
                    *(undefined8 *)((longlong)auStack_3ec8 + lVar11 + 0x3eb8) = uVar18;
                    *(int *)((longlong)auStack_3ec8 + lVar11 + 0x3eb0) = iVar9;
                    uVar18 = *(undefined8 *)(puVar5 + 0x7c);
                    uVar29 = *(undefined4 *)(puVar5 + 0x78);
                    *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064322a;
                    uVar29 = FUN_1403299d0(&DAT_144c9e248,&UNK_143694108,uVar29,uVar18);
                  }
                  plVar21 = *(longlong **)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc60);
                  param_1 = *(longlong **)((longlong)apppppppuStack_bc40 + lVar11 + 0xbc58);
                }
                LOCK();
                param_1[3] = param_1[3] + 1;
                UNLOCK();
                *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064324a;
                FUN_14063a4c0(uVar29,puVar5);
              }
            }
code_r0x0001406432d8:
            plVar12 = (longlong *)*plVar12;
          } while (plVar12 != plVar21);
        }
        goto code_r0x0001406432fb;
      }
    }
  }
  if (param_2 != 0) {
    *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_1406432f8;
    Sleep(param_2 & 0xffffffff);
  }
code_r0x0001406432fb:
  *(undefined **)((longlong)&uStack_40 + lVar11) = &UNK_14064330a;
  FUN_142d6e390(uStack_48 ^ (longlong)auStack_3ec8 + lVar11 + 0x3e90);
  return;
}




