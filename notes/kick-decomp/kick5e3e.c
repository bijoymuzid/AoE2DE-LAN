// 0x140f00f40  FUN_140f00f40  pdata 0x140f00f40..0x140f011f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140f00f40(longlong param_1)

{
  longlong *plVar1;
  int *piVar2;
  longlong lVar3;
  undefined8 uVar4;
  code *pcVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong *plVar9;
  undefined1 *puVar10;
  longlong lVar11;
  undefined1 *puVar12;
  ulonglong uVar13;
  int iVar14;
  ulonglong uStack_1088;
  undefined *puStack_1080;
  undefined8 uStack_1078;
  undefined8 uStack_1070;
  undefined8 uStack_1068;
  undefined8 uStack_1060;
  ulonglong uStack_1058;
  longlong lStack_1050;
  longlong lStack_1048;
  longlong lStack_1040;
  undefined1 auStack_1038 [4096];
  ulonglong uStack_38;
  undefined8 uStack_30;
  
  uStack_30 = &UNK_140f00f64;
  lVar6 = FUN_142d6e2b0();
  lVar6 = -lVar6;
  puVar12 = auStack_1038 + lVar6 + 0x1010;
  uStack_38 = _DAT_144116140 ^ (ulonglong)(auStack_1038 + lVar6 + 0x1010);
  if (*(longlong *)(param_1 + 0x30) == *(longlong *)(param_1 + 0x28)) {
    *(undefined8 *)(param_1 + 0x58) = 0;
    *(undefined **)((longlong)&uStack_30 + lVar6) = &UNK_140f00f9c;
    FUN_1402d7430(param_1 + 0x28,auStack_1038,0);
    puVar12 = auStack_1038 + lVar6 + 0x1010;
  }
  *(undefined1 *)(param_1 + 0x20) = 1;
  uStack_1058 = 0;
  lStack_1050 = 0;
  lStack_1048 = 0;
  lStack_1040 = 0;
  *(undefined8 *)(puVar12 + 0x68) = 0;
  *(undefined8 *)(puVar12 + 0x70) = 0;
  lVar6 = 0;
  uVar13 = *(longlong *)(param_1 + 0x30) - *(longlong *)(param_1 + 0x28);
  if (uVar13 == 0) {
    lStack_1048 = *(longlong *)(puVar12 + 0x70);
    lVar7 = *(longlong *)(puVar12 + 0x68);
  }
  else {
    if (0x7fffffffffffffff < uVar13) {
      *(undefined **)(puVar12 + -8) = &UNK_140f011f3;
      FUN_1402dd1a0();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    *(undefined **)(puVar12 + -8) = &UNK_140f00fd9;
    lVar7 = FUN_1402aa7d0(uVar13);
    lVar6 = lVar7 + uVar13;
    lVar3 = *(longlong *)(param_1 + 0x28);
    lVar11 = *(longlong *)(param_1 + 0x30) - lVar3;
    *(undefined **)(puVar12 + -8) = &UNK_140f00ff6;
    func_0x000142d705ab(lVar7,lVar3,lVar11);
    lStack_1048 = lVar11 + lVar7;
  }
  uStack_1058 = uStack_1058 & 0xffffffffffffff00;
  *(undefined8 *)(puVar12 + 0x78) = 0;
  *(undefined8 *)(puVar12 + 0x70) = 0;
  *(undefined8 *)(puVar12 + 0x68) = 0;
  *(undefined **)(puVar12 + -8) = &UNK_140f0102f;
  lStack_1050 = lVar7;
  lStack_1040 = lVar6;
  FUN_1402dd9f0(puVar12 + 0x68);
  uStack_1078 = 0;
  puStack_1080 = &UNK_143217bd8;
  uStack_1070 = 0;
  uStack_1068 = 0;
  uStack_1060 = 0;
  *(undefined **)(puVar12 + -8) = &UNK_140f01054;
  uVar8 = func_0x0001409905e0();
  *(undefined **)(puVar12 + -8) = &UNK_140f01063;
  plVar9 = (longlong *)FUN_140943450(uVar8,0x1441268f8);
  if (plVar9 == (longlong *)0x0) {
    *(undefined **)(puVar12 + -8) = &UNK_140f0107e;
    uVar8 = func_0x000142d705bd(0x144126900,0x144c9e0f0);
    *(undefined8 *)(puVar12 + 0x28) = uVar8;
    *(undefined **)(puVar12 + 0x20) = &UNK_1431f9c58;
    *(undefined **)(puVar12 + -8) = &UNK_140f010a8;
    FUN_140a09bb0(puVar12 + 0x38,0,&UNK_1431f9c00,0x2f5);
  }
  else {
    pcVar5 = *(code **)(*plVar9 + 0x18);
    *(undefined **)(puVar12 + -8) = &UNK_140f010bd;
    (*pcVar5)(plVar9,puVar12 + 0x38,&puStack_1080,&uStack_1058);
  }
  if (*(longlong *)(puVar12 + 0x50) != 0) {
    *(undefined **)(puVar12 + -8) = &UNK_140f010d5;
    FUN_140a09e50(puVar12 + 0x38,puVar12 + 0x68);
    puVar10 = puVar12 + 0x68;
    if (0xf < uStack_1088) {
      puVar10 = *(undefined1 **)(puVar12 + 0x68);
    }
    *(undefined **)(puVar12 + -8) = &UNK_140f010eb;
    FUN_1408fe0a0(puVar10);
    if (0xf < uStack_1088) {
      if (0xfff < uStack_1088 + 1) {
        if (0x1f < (*(longlong *)(puVar12 + 0x68) -
                   *(longlong *)(*(longlong *)(puVar12 + 0x68) + -8)) - 8U) {
          *(undefined8 *)(puVar12 + 0x20) = 0;
          *(undefined **)(puVar12 + -8) = &UNK_140f01134;
          _invoke_watson(0,0,0,0);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
      }
      *(undefined **)(puVar12 + -8) = &UNK_140f0113a;
      func_0x000142d6dc84();
    }
  }
  puVar12[0x60] = 1;
  plVar9 = *(longlong **)(puVar12 + 0x58);
  if (plVar9 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar9 + 1;
    lVar6 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar6 == 1) {
      pcVar5 = *(code **)*plVar9;
      *(undefined **)(puVar12 + -8) = &UNK_140f01162;
      (*pcVar5)(plVar9);
      LOCK();
      piVar2 = (int *)((longlong)plVar9 + 0xc);
      iVar14 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar14 == 1) {
        pcVar5 = *(code **)(*plVar9 + 8);
        *(undefined **)(puVar12 + -8) = &UNK_140f01175;
        (*pcVar5)(plVar9);
      }
    }
  }
  *(undefined **)(puVar12 + -8) = &UNK_140f0117f;
  FUN_1402beaf0(puVar12 + 0x38);
  iVar14 = (int)uStack_1068 - (int)uStack_1070;
  puVar12[0x28] = 0;
  *(undefined4 *)(puVar12 + 0x20) = 1;
  uVar8 = *(undefined8 *)(param_1 + 0x10);
  uVar4 = *(undefined8 *)(param_1 + 0x68);
  *(undefined **)(puVar12 + -8) = &UNK_140f011a5;
  FUN_140f14660(uVar4,uVar8,uStack_1070,iVar14);
  *(undefined **)(puVar12 + -8) = &UNK_140f011af;
  FUN_1402a9930(&uStack_1070);
  puStack_1080 = &UNK_1431f64c0;
  *(undefined **)(puVar12 + -8) = &UNK_140f011c3;
  FUN_1402dd9f0(&lStack_1050);
  *(undefined **)(puVar12 + -8) = &UNK_140f011d2;
  FUN_142d6e390(uStack_38 ^ (ulonglong)puVar12);
  return;
}




