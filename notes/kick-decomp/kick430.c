// 0x140430bc0  FUN_140430bc0  pdata 0x140430bc0..0x140430f8f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140430bc0(undefined1 *param_1,longlong *param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  code *pcVar4;
  undefined2 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined1 auStack_d8 [32];
  longlong *plStack_b8;
  longlong *plStack_a8;
  longlong *plStack_a0;
  undefined *puStack_98;
  undefined4 uStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulonglong uStack_70;
  undefined8 uStack_68;
  longlong *plStack_60;
  undefined1 uStack_58;
  undefined1 uStack_57;
  ulonglong uStack_48;
  
  uStack_48 = _DAT_144116140 ^ (ulonglong)auStack_d8;
  plVar6 = (longlong *)FUN_1402cfb10(*(undefined8 *)(param_1 + 0x70));
  if (*plVar6 == 0) goto code_r0x000140430f68;
  uStack_80 = 0;
  plVar9 = (longlong *)0x0;
  uStack_78 = 0;
  uStack_70 = 0xf;
  lStack_88 = 0;
  uStack_68 = 0;
  plStack_60 = (longlong *)0x0;
  puStack_98 = &UNK_143666e58;
  uStack_57 = 0;
  uStack_90 = 0x13;
  uStack_58 = *param_1;
  uStack_57 = FUN_1402cfa20(*(undefined8 *)(param_1 + 0x70));
  plVar7 = (longlong *)FUN_142d6dc48(0x28);
  *plVar7 = (longlong)&UNK_14366b988;
  plVar7[1] = 0;
  plVar7[2] = 0;
  plVar7[3] = 0;
  plVar7[4] = 0;
  plStack_a8 = plVar7;
  if ((ulonglong)plVar7[3] < 0x5a4) {
    lVar8 = FUN_142d6dc48(0x5a4);
    func_0x000142d705ab(lVar8,plVar7[1],plVar7[2] - plVar7[1]);
    lVar3 = plVar7[1];
    if (lVar3 == 0) {
code_r0x000140430ce2:
      plVar7[1] = lVar8;
      plVar7[2] = lVar8;
      plVar7[3] = lVar8 + 0x5a4;
      goto code_r0x000140430cf9;
    }
    lVar11 = lVar3;
    if (((ulonglong)(plVar7[3] - lVar3) < 0x1000) ||
       (lVar11 = *(longlong *)(lVar3 + -8), (lVar3 - lVar11) - 8U < 0x20)) {
      func_0x000142d6dc84(lVar11);
      goto code_r0x000140430ce2;
    }
code_r0x000140430f37:
    plStack_b8 = plVar9;
    _invoke_watson(0,0,0,0);
code_r0x000140430f4d:
    plStack_b8 = plVar9;
    _invoke_watson(0,0,0,0);
  }
  else {
code_r0x000140430cf9:
    FUN_140431740(&uStack_68,plVar7);
    (**(code **)(*param_2 + 0x18))(param_2,&uStack_68);
    plVar7 = (longlong *)FUN_142d6dc48(0x28);
    *plVar7 = (longlong)&UNK_14366b988;
    plVar7[1] = 0;
    plVar7[2] = 0;
    plVar7[3] = 0;
    plVar7[4] = 0;
    if ((ulonglong)plVar7[3] < 0x5a4) {
      plStack_a8 = plVar7;
      lVar8 = FUN_142d6dc48(0x5a4);
      func_0x000142d705ab(lVar8,plVar7[1],plVar7[2] - plVar7[1]);
      lVar3 = plVar7[1];
      if (lVar3 == 0) {
code_r0x000140430da4:
        plVar7[1] = lVar8;
        plVar7[2] = lVar8;
        plVar7[3] = lVar8 + 0x5a4;
        goto code_r0x000140430dbb;
      }
      lVar11 = lVar3;
      if (((ulonglong)(plVar7[3] - lVar3) < 0x1000) ||
         (lVar11 = *(longlong *)(lVar3 + -8), (lVar3 - lVar11) - 8U < 0x20)) {
        func_0x000142d6dc84(lVar11);
        goto code_r0x000140430da4;
      }
      goto code_r0x000140430f4d;
    }
code_r0x000140430dbb:
    plStack_a8 = plVar7;
    plVar9 = (longlong *)FUN_142d6dc48(0x18);
    *plVar9 = 0;
    plVar9[1] = 0;
    *(undefined4 *)(plVar9 + 1) = 1;
    *(undefined4 *)((longlong)plVar9 + 0xc) = 1;
    *plVar9 = (longlong)&UNK_143666fd8;
    plVar9[2] = (longlong)plVar7;
    plStack_a8 = plVar7;
    plStack_a0 = plVar9;
    FUN_140429730(&puStack_98,&plStack_a8);
    plVar6 = (longlong *)*plVar6;
    pcVar4 = *(code **)(*plVar6 + 0x28);
    uVar5 = (**(code **)(*plVar7 + 0x20))(plVar7);
    uVar10 = (**(code **)(*plVar7 + 0x10))(plVar7,0);
    (*pcVar4)(plVar6,uVar10,uVar5);
    if (cRam0000000144116900 != '\0') {
      QueryPerformanceFrequency(0x144c9e2a0);
      cRam0000000144116900 = '\0';
    }
    QueryPerformanceCounter(&plStack_a8);
    lVar8 = ((longlong)plStack_a8 * 1000) % lRam0000000144c9e2a0;
    *(longlong *)(param_1 + 0x68) = ((longlong)plStack_a8 * 1000) / lRam0000000144c9e2a0;
    LOCK();
    plVar6 = plVar9 + 1;
    lVar3 = *plVar6;
    *(int *)plVar6 = (int)*plVar6 + -1;
    UNLOCK();
    if ((int)lVar3 == 1) {
      (**(code **)*plVar9)(plVar9,lVar8);
      LOCK();
      piVar1 = (int *)((longlong)plVar9 + 0xc);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        (**(code **)(*plVar9 + 8))(plVar9);
      }
    }
    plVar6 = plStack_60;
    puStack_98 = &UNK_143666e90;
    if (plStack_60 != (longlong *)0x0) {
      LOCK();
      plVar7 = plStack_60 + 1;
      lVar3 = *plVar7;
      *(int *)plVar7 = (int)*plVar7 + -1;
      UNLOCK();
      if ((int)lVar3 == 1) {
        (**(code **)*plStack_60)(plStack_60);
        LOCK();
        piVar1 = (int *)((longlong)plVar6 + 0xc);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 1) {
          (**(code **)(*plVar6 + 8))(plVar6);
        }
      }
    }
    puStack_98 = &UNK_143666f68;
    if (uStack_70 < 0x10) goto code_r0x000140430f68;
    if ((0xfff < uStack_70 + 1) && (0x1f < (lStack_88 - *(longlong *)(lStack_88 + -8)) - 8U)) {
      plStack_b8 = (longlong *)0x0;
      _invoke_watson(0,0,0,0);
      goto code_r0x000140430f37;
    }
  }
  func_0x000142d6dc84();
code_r0x000140430f68:
  FUN_142d6e390(uStack_48 ^ (ulonglong)auStack_d8);
  return;
}




