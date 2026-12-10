// 0x1402eb1b0  FUN_1402eb1b0  pdata 0x1402eb1b0..0x1402eb628

void FUN_1402eb1b0(longlong *param_1,longlong param_2,undefined8 param_3,undefined1 param_4)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  longlong *plVar6;
  undefined8 uVar7;
  longlong lVar8;
  int *piVar9;
  longlong lVar10;
  longlong unaff_GS_OFFSET;
  undefined8 in_stack_ffffffffffffff58;
  undefined4 uVar11;
  undefined *puStack_88;
  longlong alStack_80 [3];
  undefined *puStack_68;
  longlong lStack_60;
  longlong lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  lVar1 = lRam0000000144c9e5f0;
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffff58 >> 0x20);
  lVar10 = lRam0000000144c9e5f0 + 0xda8;
  iVar5 = _Mtx_lock(lVar10);
  if (iVar5 != 0) {
    __Throw_Cpp_error_std__YAXH_Z(5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (*(int *)(lVar1 + 0xdf4) == 0x7fffffff) {
    *(undefined4 *)(lVar1 + 0xdf4) = 0x7ffffffe;
    __Throw_Cpp_error_std__YAXH_Z(6);
  }
  plVar6 = (longlong *)param_1[0xe];
  do {
    if (plVar6 == (longlong *)param_1[0xf]) {
code_r0x0001402eb467:
      _Mtx_unlock(lVar10);
      return;
    }
    lVar1 = *plVar6;
    if (*(longlong *)(lVar1 + 0x198) == param_2) {
      alStack_80[0] = 0;
      alStack_80[1] = 0;
      alStack_80[2] = 0;
      puStack_88 = &UNK_143667e80;
      FUN_140325fa0(alStack_80 + 3);
      puStack_68 = &UNK_143288e00;
      lVar8 = lStack_58 - lStack_60;
      FUN_1402be740(alStack_80 + 4,lVar8 + 1);
      *(undefined1 *)(lStack_60 + lVar8) = 2;
      lVar8 = lStack_58 - lStack_60;
      FUN_1402be740(alStack_80 + 4,lVar8 + 8);
      *(undefined8 *)(lStack_60 + lVar8) = param_3;
      lVar8 = lStack_58 - lStack_60;
      FUN_1402be740(alStack_80 + 4,lVar8 + 1);
      *(undefined1 *)(lStack_60 + lVar8) = param_4;
      FUN_1402db930(alStack_80,alStack_80 + 4);
      puStack_68 = &UNK_143284508;
      FUN_1402a9930(alStack_80 + 4);
      cVar3 = (**(code **)(*param_1 + 0x140))(param_1,param_2);
      if (cVar3 == '\0') {
        cVar3 = (**(code **)(**(longlong **)(lRam0000000144c9e5f0 + 0x1878) + 0x70))
                          (*(longlong **)(lRam0000000144c9e5f0 + 0x1878),lVar1,&puStack_88);
        piVar9 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4);
        if ((*piVar9 < iRam0000000144c9e240) &&
           (FUN_142d6e150(0x144c9e240), iRam0000000144c9e240 == -1)) {
          uRam0000000144c9e248 = 0;
          uRam0000000144c9e250 = 0;
          uRam0000000144c9e258 = 0;
          cRam0000000144c9e260 = '\0';
          uRam0000000144c9e268 = 0;
          uRam0000000144c9e270 = 0;
          uRam0000000144c9e278 = 0;
          FUN_142d6ded4(FUN_14303f580);
          FUN_142d6e0e4(0x144c9e240);
        }
        if ((int)uRam0000000144c9e258 < 4) {
code_r0x0001402eb39c:
          if ((*piVar9 < iRam0000000144c9e240) &&
             (FUN_142d6e150(0x144c9e240), iRam0000000144c9e240 == -1)) {
            uRam0000000144c9e248 = 0;
            uRam0000000144c9e250 = 0;
            uRam0000000144c9e258 = 0;
            cRam0000000144c9e260 = '\0';
            uRam0000000144c9e268 = 0;
            uRam0000000144c9e270 = 0;
            uRam0000000144c9e278 = 0;
            FUN_142d6ded4(FUN_14303f580);
            FUN_142d6e0e4(0x144c9e240);
          }
          if (cRam0000000144c9e260 != '\0') {
            uVar7 = FUN_1402abe60();
            cVar4 = FUN_1402abcc0(uVar7,&UNK_14367b500,4);
            if (cVar4 != '\0') goto code_r0x0001402eb3d1;
          }
        }
        else {
          if ((*piVar9 < iRam0000000144c9e240) &&
             (FUN_142d6e150(0x144c9e240), iRam0000000144c9e240 == -1)) {
            uRam0000000144c9e248 = 0;
            uRam0000000144c9e250 = 0;
            uRam0000000144c9e258 = 0;
            cRam0000000144c9e260 = '\0';
            uRam0000000144c9e268 = 0;
            uRam0000000144c9e270 = 0;
            uRam0000000144c9e278 = 0;
            FUN_142d6ded4(FUN_14303f580);
            FUN_142d6e0e4(0x144c9e240);
          }
          if (cRam0000000144c9e260 != '\0') goto code_r0x0001402eb39c;
code_r0x0001402eb3d1:
          if ((*piVar9 < iRam0000000144c9e240) &&
             (FUN_142d6e150(0x144c9e240), iRam0000000144c9e240 == -1)) {
            uRam0000000144c9e248 = 0;
            uRam0000000144c9e250 = 0;
            uRam0000000144c9e258 = 0;
            cRam0000000144c9e260 = '\0';
            uRam0000000144c9e268 = 0;
            uRam0000000144c9e270 = 0;
            uRam0000000144c9e278 = 0;
            FUN_142d6ded4(FUN_14303f580);
            FUN_142d6e0e4(0x144c9e240);
          }
          FUN_1402bcb30(0x144c9e248,&UNK_14367bbc0,param_3,param_4,
                        CONCAT44(uVar11,(uint)(cVar3 != '\0')));
        }
      }
      else {
        puStack_68 = (undefined *)0xffffffffffffffff;
        lStack_58 = 0;
        uStack_50 = 0;
        uStack_48 = 0;
        lStack_60 = param_2;
        FUN_1402f7490(param_1,alStack_80 + 3,&puStack_88);
      }
      puStack_88 = &UNK_143284538;
      if (alStack_80[0] != 0) {
        if ((0xfff < (ulonglong)(alStack_80[2] - alStack_80[0])) &&
           (0x1f < (alStack_80[0] - *(longlong *)(alStack_80[0] + -8)) - 8U)) {
          _invoke_watson(0,0,0,0,0);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        func_0x000142d6dc84();
        alStack_80[0] = 0;
        alStack_80[1] = 0;
        alStack_80[2] = 0;
      }
      goto code_r0x0001402eb467;
    }
    plVar6 = plVar6 + 2;
  } while( true );
}




