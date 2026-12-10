// 0x140f14660  FUN_140f14660  pdata 0x140f14660..0x140f14a1d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140f14660(longlong *param_1,longlong param_2,char *param_3,undefined4 param_4,
                  undefined8 param_5,char param_6)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined1 auStack_1d8 [32];
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  longlong lStack_1a8;
  undefined1 uStack_198;
  undefined4 uStack_190;
  longlong lStack_188;
  char *pcStack_180;
  longlong *plStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  longlong lStack_148;
  undefined1 auStack_140 [32];
  undefined1 auStack_120 [40];
  undefined1 auStack_f8 [48];
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [40];
  undefined1 auStack_78 [48];
  ulonglong uStack_48;
  
  uStack_48 = _DAT_144116140 ^ (ulonglong)auStack_1d8;
  uStack_190 = param_4;
  lStack_188 = param_2;
  pcStack_180 = param_3;
  plStack_178 = param_1;
  uStack_1b8 = func_0x000140e31090(*param_3);
  uStack_1b0 = param_4;
  lStack_1a8 = param_2;
  FUN_140f19210(&UNK_143264280,0,&UNK_143285480,(int)*param_3);
  FUN_14032f120(&lStack_148);
  if (1 < param_2 + 3U) {
    if (param_2 == -1) {
      FUN_140f19210(&UNK_143264280,0,&UNK_1432854c8,0xffffffffffffffff);
    }
    else {
      uStack_198 = 0;
      plVar4 = (longlong *)func_0x0001402ab8a0();
      plVar4 = (longlong *)(**(code **)(*plVar4 + 0x108))(plVar4);
      iVar3 = (**(code **)(*plVar4 + 0x30))(plVar4,param_2,&lStack_148);
      uStack_198 = iVar3 == 0;
      if ((bool)uStack_198) goto code_r0x000140f1479c;
    }
    FUN_1402a9210(auStack_f8);
    FUN_1402a9ba0(auStack_120);
    FUN_1402a9650(auStack_140);
    goto code_r0x000140f149fa;
  }
code_r0x000140f1479c:
  plVar4 = (longlong *)func_0x0001402ab8a0();
  plVar4 = (longlong *)(**(code **)(*plVar4 + 0x108))(plVar4);
  lVar5 = (**(code **)(*plVar4 + 0x40))(plVar4);
  uStack_170 = 0;
  uStack_168 = 0;
  uStack_160 = 0;
  uStack_158 = 0;
  uStack_150 = 0;
  FUN_140f34e30(&uStack_170,param_3,param_4,1);
  uVar6 = func_0x000141022ba0();
  func_0x000141022f70(uVar6,0xb);
  if (param_2 == -2) {
    plVar4 = (longlong *)func_0x0001402ab8a0();
    plVar4 = (longlong *)(**(code **)(*plVar4 + 0x110))(plVar4);
    (**(code **)(*plVar4 + 0x20))(plVar4,&uStack_170,0xffffffffffffffff);
code_r0x000140f14996:
    if (((param_6 != '\0') && (*(int *)(lRam00000001443552b8 + 0xa8) != 2)) && (lVar5 != -1)) {
      FUN_140f144c0(param_1,&uStack_170);
    }
  }
  else if (param_2 == -3) {
    plVar4 = (longlong *)func_0x0001402ab8a0();
    plVar4 = (longlong *)(**(code **)(*plVar4 + 0x110))(plVar4);
    (**(code **)(*plVar4 + 0x20))(plVar4,&uStack_170,0xffffffffffffffff);
    FUN_140f19210(&UNK_143264280,0,&UNK_143285508);
    plVar4 = param_1 + 0x592;
code_r0x000140f14895:
    lVar7 = func_0x000140f006f0(param_1[0x58a],plVar4);
    if (lVar7 != 0) {
      pcVar1 = *(code **)(*param_1 + 0x178);
      uVar6 = func_0x000140f01250(lVar7);
      (*pcVar1)(param_1,uVar6,param_3,param_4);
      goto code_r0x000140f14996;
    }
  }
  else {
    if (lStack_148 == lVar5) {
      plVar4 = &lStack_188;
      goto code_r0x000140f14895;
    }
    FUN_14032f120(auStack_c8);
    plVar4 = (longlong *)func_0x0001402ab8a0();
    plVar4 = (longlong *)(**(code **)(*plVar4 + 0x108))(plVar4);
    (**(code **)(*plVar4 + 0x28))(plVar4,lStack_148,auStack_c8);
    plVar4 = (longlong *)func_0x0001402ab8a0();
    plVar4 = (longlong *)(**(code **)(*plVar4 + 0x110))(plVar4);
    bVar2 = (**(code **)(*plVar4 + 0x18))(plVar4,&uStack_170,lStack_148,0xffffffffffffffff);
    uStack_1b8 = CONCAT44(uStack_1b8._4_4_,(uint)bVar2);
    FUN_140f19210(&UNK_143264280,0,&UNK_143285550,lStack_148);
    FUN_1402a9210(auStack_78);
    FUN_1402a9ba0(auStack_a0);
    FUN_1402a9650(auStack_c0);
    if (bVar2 != 0) goto code_r0x000140f14996;
  }
  func_0x000140f34e70(&uStack_170);
  FUN_1402a9210(auStack_f8);
  FUN_1402a9ba0(auStack_120);
  FUN_1402a9650(auStack_140);
code_r0x000140f149fa:
  FUN_142d6e390(uStack_48 ^ (ulonglong)auStack_1d8);
  return;
}




