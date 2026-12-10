// 0x140f1a900  FUN_140f1a900  pdata 0x140f1a900..0x140f1ab2c

undefined8 * FUN_140f1a900(longlong *param_1,undefined8 *param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puStack_68;
  longlong lStack_60;
  undefined4 uStack_58;
  undefined8 **ppuStack_50;
  undefined8 *puStack_48;
  longlong lStack_40;
  undefined8 *puStack_38;
  undefined8 *puStack_30;
  undefined8 **ppuStack_28;
  
  uStack_58 = 0;
  puStack_48 = param_2;
  FUN_140f19210(&UNK_143264280,0,&UNK_143285798,param_3);
  puStack_68 = (undefined8 *)FUN_142d6dc48(0x90);
  if (puStack_68 == (undefined8 *)0x0) {
    lVar1 = 0;
  }
  else {
    *puStack_68 = 0;
    puStack_68[1] = 0;
    puStack_68[2] = 0;
    puStack_68[3] = 0;
    puStack_68[4] = 0;
    puStack_68[5] = 0;
    puStack_68[6] = 0;
    puStack_68[7] = 0;
    puStack_68[8] = 0;
    puStack_68[9] = 0;
    puStack_68[10] = 0;
    puStack_68[0xb] = 0;
    puStack_68[0xc] = 0;
    puStack_68[0xd] = 0;
    puStack_68[0xe] = 0;
    puStack_68[0xf] = 0;
    puStack_68[0x10] = 0;
    puStack_68[0x11] = 0;
    lVar1 = FUN_140f00590(puStack_68,param_3,param_1);
  }
  lStack_40 = lVar1;
  if (lVar1 != 0) {
    func_0x0001409914c0(lVar1);
  }
  puVar2 = (undefined8 *)FUN_142d6dc48(0x90);
  puStack_68 = puVar2;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[0x10] = 0;
    puVar2[0x11] = 0;
    uVar3 = (**(code **)(*param_1 + 0x18))(param_1);
    puVar2 = (undefined8 *)FUN_140f00590(puVar2,uVar3,param_1);
  }
  puStack_38 = puVar2;
  if (puVar2 != (undefined8 *)0x0) {
    func_0x0001409914c0(puVar2);
  }
  *param_2 = 0;
  puVar4 = (undefined8 *)FUN_142d6dc48(0x20);
  puStack_30 = puVar4;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)0x0;
  }
  else {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    ppuStack_50 = &puStack_68;
    puStack_68 = puVar2;
    if (puVar2 != (undefined8 *)0x0) {
      func_0x0001409914c0(puVar2);
    }
    ppuStack_28 = &puStack_68;
    lStack_60 = lVar1;
    if (lVar1 != 0) {
      func_0x0001409914c0(lVar1);
    }
    ppuStack_50 = (undefined8 **)&lStack_60;
    *(undefined4 *)(puVar4 + 1) = 0;
    *puVar4 = &UNK_143284618;
    puVar4[2] = lStack_60;
    if (lStack_60 != 0) {
      func_0x0001409914c0();
    }
    puVar4[3] = puStack_68;
    if (puStack_68 != (undefined8 *)0x0) {
      func_0x0001409914c0();
    }
    if (lStack_60 != 0) {
      func_0x0001409914d0();
    }
    if (puStack_68 != (undefined8 *)0x0) {
      func_0x0001409914d0();
    }
  }
  *param_2 = puVar4;
  if (puVar4 != (undefined8 *)0x0) {
    func_0x0001409914c0(puVar4);
  }
  uStack_58 = 1;
  FUN_140f00f40(lVar1);
  if (puVar2 != (undefined8 *)0x0) {
    func_0x0001409914d0(puVar2);
  }
  if (lVar1 != 0) {
    func_0x0001409914d0(lVar1);
  }
  return param_2;
}




