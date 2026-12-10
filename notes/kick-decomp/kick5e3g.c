// 0x140f1ae60  FUN_140f1ae60  pdata 0x140f1ae60..0x140f1af64

longlong * FUN_140f1ae60(longlong param_1,longlong *param_2,undefined8 param_3,char param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 auStackX_18 [2];
  
  auStackX_18[0] = param_3;
  lVar1 = func_0x000140f006f0(*(undefined8 *)(param_1 + 0x2c50),auStackX_18);
  if (lVar1 == 0) {
    FUN_140f19210(&UNK_143264280,0,&UNK_1432857c8);
    puVar2 = (undefined8 *)FUN_142d6dc48(0x90);
    if (puVar2 == (undefined8 *)0x0) {
      lVar1 = 0;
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
      lVar1 = FUN_140f00590(puVar2,param_3,param_1);
    }
    if (lVar1 != 0) {
      func_0x0001409914c0(lVar1);
    }
    if (param_4 != '\0') {
      FUN_140f00f40(lVar1);
    }
  }
  else {
    func_0x0001409914c0(lVar1);
  }
  *param_2 = lVar1;
  if (lVar1 != 0) {
    func_0x0001409914c0(lVar1);
    func_0x0001409914d0(lVar1);
  }
  return param_2;
}




