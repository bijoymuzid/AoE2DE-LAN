// 0x140f1b4e0  FUN_140f1b4e0  pdata 0x140f1b4e0..0x140f1b693

void FUN_140f1b4e0(longlong *param_1,longlong param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  code *pcVar5;
  undefined8 *puStackX_8;
  undefined8 *puStackX_10;
  
  puVar1 = *(undefined8 **)(param_2 + 0x10);
  puStackX_8 = puVar1;
  FUN_140f19210(&UNK_143264280,0,&UNK_143285880,puVar1);
  (**(code **)(*param_1 + 0x240))(param_1,puVar1);
  puVar3 = (undefined8 *)func_0x000140f006f0(param_1[0x58a],&puStackX_8);
  puStackX_10 = puVar3;
  if (puVar3 == (undefined8 *)0x0) {
    FUN_140f19210(&UNK_143264280,0,&UNK_1432858b8,puVar1);
    puStackX_8 = (undefined8 *)FUN_142d6dc48(0x90);
    if (puStackX_8 == (undefined8 *)0x0) {
      puVar3 = (undefined8 *)0x0;
    }
    else {
      *puStackX_8 = 0;
      puStackX_8[1] = 0;
      puStackX_8[2] = 0;
      puStackX_8[3] = 0;
      puStackX_8[4] = 0;
      puStackX_8[5] = 0;
      puStackX_8[6] = 0;
      puStackX_8[7] = 0;
      puStackX_8[8] = 0;
      puStackX_8[9] = 0;
      puStackX_8[10] = 0;
      puStackX_8[0xb] = 0;
      puStackX_8[0xc] = 0;
      puStackX_8[0xd] = 0;
      puStackX_8[0xe] = 0;
      puStackX_8[0xf] = 0;
      puStackX_8[0x10] = 0;
      puStackX_8[0x11] = 0;
      puVar3 = (undefined8 *)FUN_140f00590(puStackX_8,puVar1,param_1);
    }
    if (puVar3 == (undefined8 *)0x0) {
      plVar4 = (longlong *)param_1[0x58b];
      pcVar5 = *(code **)(*plVar4 + 8);
      puStackX_8 = puVar3;
      puStackX_10 = puVar3;
    }
    else {
      func_0x0001409914c0(puVar3);
      plVar4 = (longlong *)param_1[0x58b];
      pcVar5 = *(code **)(*plVar4 + 8);
      puStackX_8 = puVar3;
      puStackX_10 = puVar3;
      func_0x0001409914c0(puVar3);
    }
    cVar2 = (*pcVar5)(plVar4,&puStackX_8);
    if (puStackX_8 != (undefined8 *)0x0) {
      func_0x0001409914d0();
    }
    if (cVar2 == '\0') goto code_r0x000140f1b66e;
  }
  else {
    func_0x0001409914c0(puVar3);
    FUN_140f19210(&UNK_143264280,0,&UNK_143285900,puVar1);
  }
  FUN_140f01340(puVar3,param_2,param_3);
  FUN_140f19210(&UNK_143264280,0,&UNK_143285948,puVar1);
code_r0x000140f1b66e:
  if (puVar3 != (undefined8 *)0x0) {
    func_0x0001409914d0(puVar3);
  }
  return;
}




