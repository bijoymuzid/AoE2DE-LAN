// 0x140643a20  FUN_140643a20  pdata 0x140643a20..0x140644270

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140643a20(longlong param_1,longlong param_2,short *param_3)

{
  short sVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  int *piVar7;
  longlong unaff_GS_OFFSET;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 uVar8;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined4 extraout_XMM0_Da_05;
  undefined1 auStack_a8 [32];
  undefined8 *****pppppuStack_88;
  undefined *puStack_80;
  undefined2 auStack_78 [4];
  undefined8 *****apppppuStack_70 [3];
  ulonglong uStack_58;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [16];
  longlong lStack_38;
  ulonglong uStack_20;
  
  uStack_20 = _DAT_144116140 ^ (ulonglong)auStack_a8;
  if (*(int *)(param_2 + 0x100) == 0) {
    sVar1 = *(short *)(param_2 + 0x38);
    if ((sVar1 != 4) && (((sVar1 - 3U & 0xfffc) != 0 || (sVar1 == 4)))) {
      *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
      goto code_r0x000140644002;
    }
  }
  else if ((*(int *)(param_2 + 0x100) == 1) && (*(int *)(param_3 + 2) != *(int *)(param_2 + 0x4c)))
  {
    piVar7 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
    if ((*piVar7 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e268 = 0;
      _DAT_144c9e270 = 0;
      _DAT_144c9e278 = 0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
    }
    if ((_DAT_144c9e258 < 1) || (lVar5 = FUN_1402abe60(), *(char *)(lVar5 + 0x18) != '\0')) {
      if ((*piVar7 < _DAT_144c9e240) && (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        _DAT_144c9e258 = 0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e268 = 0;
        _DAT_144c9e270 = 0;
        _DAT_144c9e278 = 0;
        FUN_142d6ded4(FUN_14303f580);
        FUN_142d6e0e4(&DAT_144c9e240);
      }
      if (DAT_144c9e260 == '\0') goto code_r0x000140644002;
      uVar6 = FUN_1402abe60();
      cVar3 = FUN_1402abcc0(uVar6,&UNK_143692ee0,1);
      if (cVar3 == '\0') goto code_r0x000140644002;
    }
    uVar6 = FUN_1402abe60();
    FUN_1402bcc00(uVar6,&UNK_143694048);
    goto code_r0x000140644002;
  }
  auStack_78[0] = htons((*(short *)(param_2 + 0x48) - *param_3) + -2);
  if (*(int *)(param_2 + 0x100) == 1) {
    uVar6 = *(undefined8 *)(param_2 + 0x40);
    if (*(longlong *)(param_2 + 0x158) != 0) {
      FUN_140647260(*(longlong *)(param_2 + 0x158),auStack_50,uVar6,*(undefined4 *)(param_2 + 0x48))
      ;
      if (lStack_38 != 0) {
        lVar5 = FUN_1402abe60();
        if ((*(int *)(lVar5 + 0x10) < 1) ||
           (lVar5 = FUN_1402abe60(), *(char *)(lVar5 + 0x18) != '\0')) {
          lVar5 = FUN_1402abe60();
          uVar8 = extraout_XMM0_Da;
          if (*(char *)(lVar5 + 0x18) != '\0') {
            uVar6 = FUN_1402abe60();
            cVar3 = FUN_1402abcc0(uVar6,&UNK_143692ee0,1);
            uVar8 = extraout_XMM0_Da_00;
            if (cVar3 != '\0') goto code_r0x000140643bc8;
          }
        }
        else {
code_r0x000140643bc8:
          uVar6 = FUN_1402abe60();
          FUN_1402aa930(apppppuStack_70,auStack_48);
          pppppuStack_88 = apppppuStack_70;
          if (0xf < uStack_58) {
            pppppuStack_88 = apppppuStack_70[0];
          }
          uVar8 = FUN_1402bcc00(uVar6,&UNK_143693aa8,*(undefined4 *)(param_2 + 0xf0),
                                *(undefined8 *)(param_2 + 0xf8));
          if (0xf < uStack_58) {
            if ((0xfff < uStack_58 + 1) &&
               (0x1f < (ulonglong)
                       ((longlong)apppppuStack_70[0] + (-8 - (longlong)apppppuStack_70[0][-1])))) {
              pppppuStack_88 = (undefined8 *****)0x0;
              _invoke_watson(0,0,0,0);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            uVar8 = func_0x000142d6dc84();
          }
        }
        LOCK();
        *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
        UNLOCK();
        FUN_14063a4c0(uVar8,param_2);
      }
      FUN_1402a9ba0(auStack_48);
      *(undefined8 *)(param_2 + 0x48) = 0;
      *(undefined4 *)(param_2 + 0x50) = 0;
      goto code_r0x000140644002;
    }
    iVar4 = send(*(undefined8 *)(param_2 + 0xf8),uVar6,*(undefined4 *)(param_2 + 0x48),0);
    if (iVar4 < 0) {
      uVar8 = WSAGetLastError();
      *(undefined4 *)(param_1 + 0x10) = uVar8;
      lVar5 = FUN_1402abe60();
      if ((*(int *)(lVar5 + 0x10) < 1) || (lVar5 = FUN_1402abe60(), *(char *)(lVar5 + 0x18) != '\0')
         ) {
        lVar5 = FUN_1402abe60();
        uVar8 = extraout_XMM0_Da_01;
        if (*(char *)(lVar5 + 0x18) != '\0') {
          uVar6 = FUN_1402abe60();
          cVar3 = FUN_1402abcc0(uVar6,&UNK_143692ee0,1);
          uVar8 = extraout_XMM0_Da_02;
          if (cVar3 != '\0') goto code_r0x000140643cf0;
        }
      }
      else {
code_r0x000140643cf0:
        uVar6 = FUN_1402abe60();
        iVar4 = *(int *)(param_1 + 0x10);
        if (iVar4 < 0x2715) {
          if (iVar4 == 0x2714) {
            puStack_80 = &UNK_14369d150;
          }
          else if (iVar4 == 0) {
            puStack_80 = &UNK_14369cdd8;
          }
          else {
code_r0x000140643ede:
            puStack_80 = &UNK_14369d470;
          }
        }
        else if (iVar4 < 0x2afa) {
          if (iVar4 == 0x2af9) {
            puStack_80 = &UNK_14369cf40;
          }
          else {
            switch(iVar4) {
            case 0x271e:
              puStack_80 = &UNK_14369d370;
              break;
            default:
              goto code_r0x000140643ede;
            case 0x2726:
              puStack_80 = &UNK_14369cf70;
              break;
            case 0x2728:
              puStack_80 = &UNK_14369d0f0;
              break;
            case 0x2733:
              puStack_80 = &UNK_14369d280;
              break;
            case 0x2734:
              puStack_80 = &UNK_14369d3a0;
              break;
            case 0x2736:
              puStack_80 = &UNK_14369d2c8;
              break;
            case 0x2738:
              puStack_80 = &UNK_14369d520;
              break;
            case 0x2739:
              puStack_80 = &UNK_14369d058;
              break;
            case 0x273a:
              puStack_80 = &UNK_14369d4a0;
              break;
            case 0x273b:
              puStack_80 = &UNK_14369d090;
              break;
            case 0x273c:
              puStack_80 = &UNK_14369d010;
              break;
            case 0x273d:
              puStack_80 = &UNK_14369d620;
              break;
            case 0x273f:
              puStack_80 = &UNK_14369d120;
              break;
            case 0x2740:
              puStack_80 = &UNK_14369d258;
              break;
            case 0x2741:
              puStack_80 = &UNK_14369d3e0;
              break;
            case 0x2742:
              puStack_80 = &UNK_14369d178;
              break;
            case 0x2743:
              puStack_80 = &UNK_14369d430;
              break;
            case 0x2744:
              puStack_80 = &UNK_14369d2f0;
              break;
            case 0x2745:
              puStack_80 = &UNK_14369d230;
              break;
            case 0x2746:
              puStack_80 = &UNK_14369d210;
              break;
            case 0x2747:
              puStack_80 = &UNK_14369d0c8;
              break;
            case 0x2748:
              puStack_80 = &UNK_14369d340;
              break;
            case 0x2749:
              puStack_80 = &UNK_14369d1f0;
              break;
            case 0x274a:
              puStack_80 = &UNK_14369d580;
              break;
            case 0x274c:
              puStack_80 = &UNK_14369d1c8;
              break;
            case 0x274d:
              puStack_80 = &UNK_14369d1a0;
              break;
            case 0x2750:
              puStack_80 = &UNK_14369d458;
              break;
            case 0x2751:
              puStack_80 = &UNK_14369d408;
              break;
            case 0x276b:
              puStack_80 = &UNK_14369cfa0;
              break;
            case 0x276c:
              puStack_80 = &UNK_14369cfd8;
              break;
            case 0x276d:
              puStack_80 = &UNK_14369ce60;
            }
          }
        }
        else if (iVar4 == 0x2afa) {
          puStack_80 = &UNK_14369cf00;
        }
        else if (iVar4 == 0x2afb) {
          puStack_80 = &UNK_14369cec0;
        }
        else {
          if (iVar4 != 0x2afc) goto code_r0x000140643ede;
          puStack_80 = &UNK_14369ce90;
        }
        pppppuStack_88 = (undefined8 *****)CONCAT44(pppppuStack_88._4_4_,iVar4);
        uVar8 = FUN_1402bcc00(uVar6,&UNK_143693fd8,*(undefined4 *)(param_2 + 0xf0),
                              *(undefined8 *)(param_2 + 0xf8));
      }
      LOCK();
      *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
      UNLOCK();
      FUN_14063a4c0(uVar8,param_2);
    }
    *(undefined8 *)(param_2 + 0x48) = 0;
    *(undefined4 *)(param_2 + 0x50) = 0;
    goto code_r0x000140644002;
  }
  cVar3 = FUN_140797b90((undefined8 *)(param_2 + 0x40),*(undefined4 *)param_3,auStack_78);
  if (cVar3 != '\0') {
    if ((*(short *)(param_2 + 0x38) == 6) || ((ushort)(*(short *)(param_2 + 0x38) - 7U) < 4)) {
      FUN_14063fca0(param_1,param_2);
    }
    goto code_r0x000140644002;
  }
  piVar7 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
  uVar8 = extraout_XMM0_Da_03;
  if ((*piVar7 < _DAT_144c9e240) && (uVar8 = FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
    _DAT_144c9e248 = 0;
    uRam0000000144c9e250 = 0;
    _DAT_144c9e258 = 0;
    DAT_144c9e260 = '\0';
    _DAT_144c9e268 = 0;
    _DAT_144c9e270 = 0;
    _DAT_144c9e278 = 0;
    FUN_142d6ded4(FUN_14303f580);
    uVar8 = FUN_142d6e0e4(&DAT_144c9e240);
  }
  if ((_DAT_144c9e258 < 1) ||
     (lVar5 = FUN_1402abe60(), uVar8 = extraout_XMM0_Da_04, *(char *)(lVar5 + 0x18) != '\0')) {
    if ((*piVar7 < _DAT_144c9e240) && (uVar8 = FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1))
    {
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e268 = 0;
      _DAT_144c9e270 = 0;
      _DAT_144c9e278 = 0;
      FUN_142d6ded4(FUN_14303f580);
      uVar8 = FUN_142d6e0e4(&DAT_144c9e240);
    }
    if (DAT_144c9e260 != '\0') {
      uVar6 = FUN_1402abe60();
      cVar3 = FUN_1402abcc0(uVar6,&UNK_143692ee0,1);
      uVar8 = extraout_XMM0_Da_05;
      if (cVar3 != '\0') goto code_r0x000140643fbb;
    }
  }
  else {
code_r0x000140643fbb:
    uVar6 = FUN_1402abe60();
    uVar8 = FUN_1402bcc00(uVar6,&UNK_143694008,auStack_78[0]);
  }
  FUN_14063a450(uVar8,param_2);
code_r0x000140644002:
  FUN_142d6e390(uStack_20 ^ (ulonglong)auStack_a8);
  return;
}




// 0x14063fca0  FUN_14063fca0  pdata 0x14063fca0..0x14064133a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14063fca0(longlong param_1,ushort *param_2)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  undefined *puVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong *plVar17;
  longlong unaff_GS_OFFSET;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 uVar18;
  undefined1 auStack_d8 [32];
  undefined8 ****ppppuStack_b8;
  undefined4 uStack_b0;
  longlong lStack_a8;
  longlong lStack_a0;
  undefined8 ****appppuStack_98 [3];
  ulonglong uStack_80;
  int aiStack_78 [2];
  undefined1 auStack_70 [16];
  longlong lStack_60;
  undefined8 uStack_50;
  ulonglong uStack_48;
  
  uStack_48 = _DAT_144116140 ^ (ulonglong)auStack_d8;
  lStack_a0 = param_1;
  if ((*(int *)(param_2 + 0x80) == 0) && (param_2[0x1c] != 6)) goto code_r0x00014064130f;
  lVar10 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  if ((*(int *)(lVar10 + 0x3b4) < _DAT_144c9e240) &&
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
  uVar16 = 0xffffffffffffffff;
  if (_DAT_144c9e258 < 5) {
code_r0x00014063fde0:
    if ((*(int *)(lVar10 + 0x3b4) < _DAT_144c9e240) &&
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
      if ((*(int *)(lVar10 + 0x3b4) < _DAT_144c9e240) &&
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
      lVar7 = strrchr(&UNK_143692ee0,0x5c);
      piVar3 = _DAT_144c9e270;
      if (lVar7 == 0) {
        puVar12 = &UNK_143692ee0;
      }
      else {
        puVar12 = (undefined *)(lVar7 + 1);
      }
      uVar13 = 0xffffffffffffffff;
      do {
        uVar13 = uVar13 + 1;
        piVar2 = _DAT_144c9e268;
      } while (puVar12[uVar13] != '\0');
      for (; piVar2 != piVar3; piVar2 = piVar2 + 0x14) {
        uVar15 = *(ulonglong *)(piVar2 + 2);
        if (uVar15 <= uVar13) {
          uVar14 = uVar13;
          if (uVar15 < uVar13) {
            uVar14 = uVar15;
          }
          iVar6 = func_0x000142d7058d(puVar12,piVar2 + 4,uVar14);
          if (iVar6 == 0) {
            iVar6 = *piVar2;
            goto code_r0x00014063ff27;
          }
        }
      }
      iVar6 = _DAT_144c9e258;
code_r0x00014063ff27:
      if (4 < iVar6) goto code_r0x00014063ff3a;
    }
  }
  else {
    if ((*(int *)(lVar10 + 0x3b4) < _DAT_144c9e240) &&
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
    if (DAT_144c9e260 != '\0') goto code_r0x00014063fde0;
code_r0x00014063ff3a:
    if ((*(int *)(lVar10 + 0x3b4) < _DAT_144c9e240) &&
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
    ppppuStack_b8 = (undefined8 ****)CONCAT44(ppppuStack_b8._4_4_,*(undefined4 *)(param_2 + 0x24));
    FUN_1402abc80(&DAT_144c9e248,&UNK_143693bc0,*(undefined4 *)(param_2 + 0x78),
                  *(undefined8 *)(param_2 + 0x7c));
  }
  if (*(int *)(param_2 + 0x24) != 0) {
    lVar7 = 0x3b4;
    lStack_a8 = 0x3b4;
    plVar17 = *(longlong **)(unaff_GS_OFFSET + 0x58);
    lVar10 = *plVar17;
    do {
      iVar6 = *(int *)(param_2 + 0x28);
      iVar11 = *(int *)(param_2 + 0x26);
      if (*(longlong *)(param_2 + 0xac) != 0) {
        FUN_140647260(*(longlong *)(param_2 + 0xac),aiStack_78,
                      *(longlong *)(param_2 + 0x20) + (longlong)iVar11);
        if (aiStack_78[0] == 2) {
          lVar10 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          if ((*(int *)(lVar10 + 0x3b4) < _DAT_144c9e240) &&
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
            if ((*(int *)(lVar10 + 0x3b4) < _DAT_144c9e240) &&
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
            if (DAT_144c9e260 == '\0') goto code_r0x000140640f59;
          }
          if ((*(int *)(lVar10 + 0x3b4) < _DAT_144c9e240) &&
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
            lVar10 = strrchr(&UNK_143692ee0,0x5c);
            piVar3 = _DAT_144c9e270;
            if (lVar10 == 0) {
              puVar12 = &UNK_143692ee0;
            }
            else {
              puVar12 = (undefined *)(lVar10 + 1);
            }
            do {
              uVar16 = uVar16 + 1;
              piVar2 = _DAT_144c9e268;
            } while (puVar12[uVar16] != '\0');
            for (; piVar2 != piVar3; piVar2 = piVar2 + 0x14) {
              uVar13 = *(ulonglong *)(piVar2 + 2);
              if (uVar13 <= uVar16) {
                uVar15 = uVar16;
                if (uVar13 < uVar16) {
                  uVar15 = uVar13;
                }
                iVar6 = func_0x000142d7058d(puVar12,piVar2 + 4,uVar15);
                if (iVar6 == 0) {
                  iVar6 = *piVar2;
                  goto code_r0x000140640f47;
                }
              }
            }
            iVar6 = _DAT_144c9e258;
code_r0x000140640f47:
            if (4 < iVar6) {
code_r0x000140640f59:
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
              FUN_1402abc80(&DAT_144c9e248,&UNK_143693b18);
            }
          }
          *param_2 = *param_2 | 2;
          FUN_1402a9ba0(auStack_70);
          break;
        }
        if (aiStack_78[0] == 3) {
          lVar10 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          if ((*(int *)(lVar10 + 0x3b4) < _DAT_144c9e240) &&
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
            if ((*(int *)(lVar10 + 0x3b4) < _DAT_144c9e240) &&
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
            if (DAT_144c9e260 == '\0') goto code_r0x000140640c49;
          }
          if ((*(int *)(lVar10 + 0x3b4) < _DAT_144c9e240) &&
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
            lVar10 = strrchr(&UNK_143692ee0,0x5c);
            piVar3 = _DAT_144c9e270;
            if (lVar10 == 0) {
              puVar12 = &UNK_143692ee0;
            }
            else {
              puVar12 = (undefined *)(lVar10 + 1);
            }
            do {
              uVar16 = uVar16 + 1;
              piVar2 = _DAT_144c9e268;
            } while (puVar12[uVar16] != '\0');
            for (; piVar2 != piVar3; piVar2 = piVar2 + 0x14) {
              uVar13 = *(ulonglong *)(piVar2 + 2);
              if (uVar13 <= uVar16) {
                uVar15 = uVar16;
                if (uVar13 < uVar16) {
                  uVar15 = uVar13;
                }
                iVar6 = func_0x000142d7058d(puVar12,piVar2 + 4,uVar15);
                if (iVar6 == 0) {
                  iVar6 = *piVar2;
                  goto code_r0x000140640c37;
                }
              }
            }
            iVar6 = _DAT_144c9e258;
code_r0x000140640c37:
            if (4 < iVar6) {
code_r0x000140640c49:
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
              FUN_1402abc80(&DAT_144c9e248,&UNK_143693b50);
            }
          }
          FUN_1402a9ba0(auStack_70);
          break;
        }
        if (lStack_60 == 0) {
          iVar6 = (int)uStack_50;
          if (iVar6 < *(int *)(param_2 + 0x24)) {
            iVar11 = *(int *)(param_2 + 0x26) + iVar6;
            *(int *)(param_2 + 0x26) = iVar11;
            if (*(int *)(param_2 + 0x2a) <= iVar11) {
              *(int *)(param_2 + 0x26) = iVar11 - *(int *)(param_2 + 0x2a);
            }
            iVar11 = *(int *)(param_2 + 0x24) - iVar6;
          }
          else {
            param_2[0x26] = 0;
            param_2[0x27] = 0;
            param_2[0x28] = 0;
            param_2[0x29] = 0;
            iVar11 = 0;
          }
          *(int *)(param_2 + 0x24) = iVar11;
          lVar10 = *plVar17;
          if ((*(int *)(lVar7 + lVar10) < _DAT_144c9e240) &&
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
code_r0x000140640176:
            if ((*(int *)(lVar7 + lVar10) < _DAT_144c9e240) &&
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
              uVar8 = FUN_1402abe60();
              cVar5 = FUN_1402abcc0(uVar8,&UNK_143692ee0,5);
              if (cVar5 != '\0') goto code_r0x00014064020a;
            }
          }
          else {
            if ((*(int *)(lVar7 + lVar10) < _DAT_144c9e240) &&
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
            if (DAT_144c9e260 != '\0') goto code_r0x000140640176;
code_r0x00014064020a:
            if ((*(int *)(lVar7 + lVar10) < _DAT_144c9e240) &&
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
            uStack_b0 = *(undefined4 *)(param_2 + 0x24);
            ppppuStack_b8 = (undefined8 ****)CONCAT44(ppppuStack_b8._4_4_,iVar6);
            FUN_1402abc80(&DAT_144c9e248,&UNK_143693ad0,*(undefined4 *)(param_2 + 0x78));
          }
          FUN_1402a9ba0(auStack_70);
          goto code_r0x0001406402a2;
        }
        lVar10 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        if ((*(int *)(lVar10 + 0x3b4) < _DAT_144c9e240) &&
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
code_r0x000140640818:
          if ((*(int *)(lVar10 + 0x3b4) < _DAT_144c9e240) &&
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
            uVar8 = FUN_1402abe60();
            cVar5 = FUN_1402abcc0(uVar8,&UNK_143692ee0,5);
            if (cVar5 != '\0') goto code_r0x0001406408ad;
          }
        }
        else {
          if ((*(int *)(lVar10 + 0x3b4) < _DAT_144c9e240) &&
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
          if (DAT_144c9e260 != '\0') goto code_r0x000140640818;
code_r0x0001406408ad:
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
          FUN_1402aa930(appppuStack_98,auStack_70);
          ppppuStack_b8 = appppuStack_98;
          if (0xf < uStack_80) {
            ppppuStack_b8 = appppuStack_98[0];
          }
          FUN_1402abc80(&DAT_144c9e248,&UNK_143693aa8,*(undefined4 *)(param_2 + 0x78),
                        *(undefined8 *)(param_2 + 0x7c));
          if (0xf < uStack_80) {
            if ((0xfff < uStack_80 + 1) &&
               (0x1f < (ulonglong)
                       ((longlong)appppuStack_98[0] + (-8 - (longlong)appppuStack_98[0][-1])))) {
              ppppuStack_b8 = (undefined8 ****)0x0;
              _invoke_watson(0,0,0,0);
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            func_0x000142d6dc84();
          }
        }
        LOCK();
        *(longlong *)(lStack_a0 + 0x18) = *(longlong *)(lStack_a0 + 0x18) + 1;
        UNLOCK();
        FUN_14063a4c0(lStack_a0,param_2);
        FUN_1402a9ba0(auStack_70);
        break;
      }
      if (iVar6 <= iVar11) {
        iVar6 = *(int *)(param_2 + 0x2a);
      }
      iVar6 = send(*(undefined8 *)(param_2 + 0x7c),(longlong)iVar11 + *(longlong *)(param_2 + 0x20),
                   iVar6 - iVar11,0);
      if (iVar6 < 1) {
        if (-1 < iVar6) goto code_r0x0001406402a2;
        iVar6 = WSAGetLastError();
        lVar4 = lStack_a0;
        *(int *)(lStack_a0 + 0x10) = iVar6;
        if (iVar6 == 0x2733) {
          lVar10 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          if ((*(int *)(lVar7 + lVar10) < _DAT_144c9e240) &&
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
code_r0x0001406411e0:
            if ((*(int *)(lVar10 + 0x3b4) < _DAT_144c9e240) &&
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
            if (DAT_144c9e260 == '\0') break;
            uVar8 = FUN_1402abe60();
            cVar5 = FUN_1402abcc0(uVar8,&UNK_143692ee0,5);
            if (cVar5 == '\0') break;
          }
          else {
            if ((*(int *)(lVar7 + lVar10) < _DAT_144c9e240) &&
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
            if (DAT_144c9e260 != '\0') goto code_r0x0001406411e0;
          }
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
          FUN_1402abc80(&DAT_144c9e248,&UNK_143693a40,*(undefined4 *)(param_2 + 0x78),
                        *(undefined8 *)(param_2 + 0x7c));
          break;
        }
        if (iVar6 != 0x2714) {
          if ((*(int *)(lVar7 + **(longlong **)(unaff_GS_OFFSET + 0x58)) < _DAT_144c9e240) &&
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
          if ((_DAT_144c9e258 < 1) || (lVar10 = FUN_1402abe60(), *(char *)(lVar10 + 0x18) != '\0'))
          {
            lVar10 = FUN_1402abe60();
            uVar18 = extraout_XMM0_Da;
            if (*(char *)(lVar10 + 0x18) != '\0') {
              uVar8 = FUN_1402abe60();
              cVar5 = FUN_1402abcc0(uVar8,&UNK_143692ee0,1);
              uVar18 = extraout_XMM0_Da_00;
              if (cVar5 != '\0') goto code_r0x00014064109f;
            }
          }
          else {
code_r0x00014064109f:
            uVar8 = FUN_1402abe60();
            ppppuStack_b8 = (undefined8 ****)func_0x000140780ad0(*(undefined4 *)(lVar4 + 0x10));
            uVar18 = FUN_1402bcc00(uVar8,&UNK_143693d48,*(undefined4 *)(param_2 + 0x78),
                                   *(undefined8 *)(param_2 + 0x7c));
          }
          LOCK();
          *(longlong *)(lVar4 + 0x18) = *(longlong *)(lVar4 + 0x18) + 1;
          UNLOCK();
          FUN_14063a4c0(uVar18,param_2);
          break;
        }
        if ((*(int *)(lVar7 + lVar10) < _DAT_144c9e240) &&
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
        if ((_DAT_144c9e258 < 2) || (lVar9 = FUN_1402abe60(), *(char *)(lVar9 + 0x18) != '\0')) {
          lVar9 = FUN_1402abe60();
          if (*(char *)(lVar9 + 0x18) != '\0') {
            uVar8 = FUN_1402abe60();
            cVar5 = FUN_1402abcc0(uVar8,&UNK_143692ee0,2);
            if (cVar5 != '\0') goto code_r0x0001406406de;
          }
        }
        else {
code_r0x0001406406de:
          uVar8 = FUN_1402abe60();
          ppppuStack_b8 = (undefined8 ****)func_0x000140780ad0(*(undefined4 *)(lVar4 + 0x10));
          FUN_1403299d0(uVar8,&UNK_143693a70,*(undefined4 *)(param_2 + 0x78));
        }
      }
      else {
        if (iVar6 < *(int *)(param_2 + 0x24)) {
          iVar11 = *(int *)(param_2 + 0x26) + iVar6;
          *(int *)(param_2 + 0x26) = iVar11;
          if (*(int *)(param_2 + 0x2a) <= iVar11) {
            *(int *)(param_2 + 0x26) = iVar11 - *(int *)(param_2 + 0x2a);
          }
          iVar11 = *(int *)(param_2 + 0x24) - iVar6;
        }
        else {
          param_2[0x26] = 0;
          param_2[0x27] = 0;
          param_2[0x28] = 0;
          param_2[0x29] = 0;
          iVar11 = 0;
        }
        *(int *)(param_2 + 0x24) = iVar11;
        lVar10 = *plVar17;
        if ((*(int *)(lVar7 + lVar10) < _DAT_144c9e240) &&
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
code_r0x0001406403f6:
          if ((*(int *)(lVar7 + lVar10) < _DAT_144c9e240) &&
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
            if ((*(int *)(lVar7 + lVar10) < _DAT_144c9e240) &&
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
            lVar7 = strrchr(&UNK_143692ee0,0x5c);
            piVar3 = _DAT_144c9e270;
            if (lVar7 == 0) {
              puVar12 = &UNK_143692ee0;
            }
            else {
              puVar12 = (undefined *)(lVar7 + 1);
            }
            uVar13 = 0xffffffffffffffff;
            do {
              uVar13 = uVar13 + 1;
              piVar2 = _DAT_144c9e268;
            } while (puVar12[uVar13] != '\0');
            for (; piVar2 != piVar3; piVar2 = piVar2 + 0x14) {
              uVar15 = *(ulonglong *)(piVar2 + 2);
              if (uVar15 <= uVar13) {
                uVar14 = uVar13;
                if (uVar15 < uVar13) {
                  uVar14 = uVar15;
                }
                iVar11 = func_0x000142d7058d(puVar12,piVar2 + 4,uVar14);
                if (iVar11 == 0) {
                  iVar11 = *piVar2;
                  goto code_r0x000140640547;
                }
              }
            }
            iVar11 = _DAT_144c9e258;
code_r0x000140640547:
            plVar17 = *(longlong **)(unaff_GS_OFFSET + 0x58);
            lVar7 = lStack_a8;
            if (4 < iVar11) goto code_r0x000140640563;
          }
        }
        else {
          if ((*(int *)(lVar7 + lVar10) < _DAT_144c9e240) &&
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
          if (DAT_144c9e260 != '\0') goto code_r0x0001406403f6;
code_r0x000140640563:
          lVar10 = *plVar17;
          if ((*(int *)(lVar7 + lVar10) < _DAT_144c9e240) &&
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
          uStack_b0 = *(undefined4 *)(param_2 + 0x24);
          ppppuStack_b8 = (undefined8 ****)CONCAT44(ppppuStack_b8._4_4_,iVar6);
          FUN_1402abc80(&DAT_144c9e248,&UNK_143693ad0,*(undefined4 *)(param_2 + 0x78));
        }
      }
code_r0x0001406402a2:
    } while (*(int *)(param_2 + 0x24) != 0);
  }
code_r0x00014064130f:
  FUN_142d6e390(uStack_48 ^ (ulonglong)auStack_d8);
  return;
}




// 0x140797050  FUN_140797050  pdata 0x140797050..0x1407971e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_140797050(longlong *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined *puVar10;
  ulonglong uVar11;
  int *piVar12;
  ulonglong uVar13;
  longlong unaff_GS_OFFSET;
  
  iVar1 = *(int *)((longlong)param_1 + 0x14) * 2;
  if (*param_1 == 0) {
    lVar6 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    uVar5 = (ulonglong)_DAT_144c9e240;
    if (*(int *)(lVar6 + 0x3b4) < (int)_DAT_144c9e240) {
      FUN_142d6e150(&DAT_144c9e240);
      uVar5 = (ulonglong)_DAT_144c9e240;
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
        uVar5 = (ulonglong)_DAT_144c9e240;
      }
    }
    if (0 < _DAT_144c9e258) {
      if (*(int *)(lVar6 + 0x3b4) < (int)uVar5) {
        FUN_142d6e150(&DAT_144c9e240);
        uVar5 = (ulonglong)_DAT_144c9e240;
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
          uVar5 = (ulonglong)_DAT_144c9e240;
        }
      }
      if (DAT_144c9e260 == '\0') goto LAB_1407972dd;
    }
    if (*(int *)(lVar6 + 0x3b4) < (int)uVar5) {
      FUN_142d6e150(&DAT_144c9e240);
      uVar5 = (ulonglong)_DAT_144c9e240;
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
        uVar5 = (ulonglong)_DAT_144c9e240;
      }
    }
    if (DAT_144c9e260 != '\0') {
      if ((*(int *)(lVar6 + 0x3b4) < (int)uVar5) &&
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
      uVar5 = strrchr(&UNK_14369dfd0,0x5c);
      piVar12 = _DAT_144c9e270;
      if (uVar5 == 0) {
        puVar10 = &UNK_14369dfd0;
      }
      else {
        puVar10 = (undefined *)(uVar5 + 1);
      }
      uVar11 = 0xffffffffffffffff;
      do {
        uVar11 = uVar11 + 1;
        piVar4 = _DAT_144c9e268;
      } while (puVar10[uVar11] != '\0');
      for (; piVar4 != piVar12; piVar4 = piVar4 + 0x14) {
        uVar5 = *(ulonglong *)(piVar4 + 2);
        if (uVar5 <= uVar11) {
          uVar13 = uVar11;
          if (uVar5 < uVar11) {
            uVar13 = uVar5;
          }
          uVar5 = func_0x000142d7058d(puVar10,piVar4 + 4,uVar13);
          if ((int)uVar5 == 0) {
            iVar1 = *piVar4;
            goto LAB_1407972c7;
          }
        }
      }
      iVar1 = _DAT_144c9e258;
LAB_1407972c7:
      uVar5 = CONCAT71((int7)(uVar5 >> 8),0 < iVar1);
      if (0 < iVar1) {
        uVar5 = (ulonglong)_DAT_144c9e240;
LAB_1407972dd:
        if ((*(int *)(lVar6 + 0x3b4) < (int)uVar5) &&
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
        uVar5 = FUN_1402bcc00(&DAT_144c9e248,&UNK_14369e030,param_1 + 3);
        return uVar5 & 0xffffffffffffff00;
      }
    }
  }
  else {
    do {
      if (param_2 <= iVar1) {
        piVar12 = (int *)((longlong)param_1 + 0x14);
        lVar6 = malloc((longlong)iVar1);
        if (lVar6 != 0) {
          iVar2 = *(int *)((longlong)param_1 + 0xc);
          if (iVar2 < (int)param_1[2]) {
            iVar3 = (int)param_1[1];
            lVar9 = (longlong)iVar2 + *param_1;
            lVar8 = lVar6;
          }
          else {
            func_0x000142d70581(lVar6,(longlong)iVar2 + *param_1,(longlong)(*piVar12 - iVar2));
            iVar3 = (int)param_1[2];
            lVar9 = *param_1;
            lVar8 = (*piVar12 - *(int *)((longlong)param_1 + 0xc)) + lVar6;
          }
          func_0x000142d70581(lVar8,lVar9,(longlong)iVar3);
          free(*param_1);
          *piVar12 = iVar1;
          *(int *)(param_1 + 2) = (int)param_1[1];
          *(undefined4 *)((longlong)param_1 + 0xc) = 0;
          *param_1 = lVar6;
          return CONCAT71((uint7)(uint3)((ulonglong)param_1[1] >> 8),1);
        }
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
        if ((_DAT_144c9e258 < 1) || (lVar6 = FUN_1402abe60(), *(char *)(lVar6 + 0x18) != '\0')) {
          uVar5 = FUN_1402abe60();
          if (*(char *)(uVar5 + 0x18) == '\0') goto LAB_14079745d;
          uVar7 = FUN_1402abe60();
          uVar5 = FUN_1402abcc0(uVar7,&UNK_14369dfd0,1);
          if ((char)uVar5 == '\0') goto LAB_14079745d;
        }
        uVar7 = FUN_1402abe60();
        uVar5 = FUN_1402bcc00(uVar7,&UNK_14369df70,param_1 + 3,
                              *(int *)((longlong)param_1 + 0x14) * 2);
        goto LAB_14079745d;
      }
      iVar1 = iVar1 * 2;
    } while (-1 < iVar1);
    lVar6 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    uVar5 = (ulonglong)_DAT_144c9e240;
    if (*(int *)(lVar6 + 0x3b4) < (int)_DAT_144c9e240) {
      FUN_142d6e150(&DAT_144c9e240);
      uVar5 = (ulonglong)_DAT_144c9e240;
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
        uVar5 = (ulonglong)_DAT_144c9e240;
      }
    }
    if (0 < _DAT_144c9e258) {
      if (*(int *)(lVar6 + 0x3b4) < (int)uVar5) {
        FUN_142d6e150(&DAT_144c9e240);
        uVar5 = (ulonglong)_DAT_144c9e240;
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
          uVar5 = (ulonglong)_DAT_144c9e240;
        }
      }
      if (DAT_144c9e260 == '\0') goto code_r0x0001407975e2;
    }
    if ((*(int *)(lVar6 + 0x3b4) < (int)uVar5) &&
       (uVar5 = FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == 0xffffffff)) {
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e278 = 0;
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      FUN_142d6ded4(FUN_14303f580);
      uVar5 = FUN_142d6e0e4(&DAT_144c9e240);
    }
    if (DAT_144c9e260 != '\0') {
      uVar7 = FUN_1402abe60();
      uVar5 = FUN_1402abcc0(uVar7,&UNK_14369dfd0,1);
      if ((char)uVar5 != '\0') {
code_r0x0001407975e2:
        if ((*(int *)(lVar6 + 0x3b4) < (int)_DAT_144c9e240) &&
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
        uVar5 = FUN_1402bcc00(&DAT_144c9e248,&UNK_14369df98,param_1 + 3,param_2);
        return uVar5 & 0xffffffffffffff00;
      }
    }
  }
LAB_14079745d:
  return uVar5 & 0xffffffffffffff00;
}




