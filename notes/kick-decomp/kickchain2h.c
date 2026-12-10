// 0x14063b310  FUN_14063b310  pdata 0x14063b310..0x14063b4d7

undefined2 * FUN_14063b310(undefined8 *param_1,undefined4 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined2 *puVar5;
  longlong *plVar6;
  undefined1 *puVar7;
  
  puVar5 = (undefined2 *)FUN_142d6dc48(0x168);
  uVar1 = *(undefined4 *)((longlong)param_1 + 0x14);
  *puVar5 = 0;
  *(undefined8 *)(puVar5 + 4) = 0;
  puVar5[8] = 0;
  *(undefined8 *)(puVar5 + 0xc) = 0;
  *(undefined8 *)(puVar5 + 0x10) = 0;
  *(undefined8 *)(puVar5 + 0x14) = 0;
  *(undefined8 *)(puVar5 + 0x18) = 0xf;
  *(undefined1 *)(puVar5 + 0xc) = 0;
  puVar5[0x1c] = 0;
  *(undefined8 *)(puVar5 + 0x20) = 0;
  *(undefined8 *)(puVar5 + 0x24) = 0;
  *(undefined8 *)(puVar5 + 0x28) = 0;
  *(undefined8 *)(puVar5 + 0x2c) = 0;
  *(undefined8 *)(puVar5 + 0x30) = 0;
  *(undefined8 *)(puVar5 + 0x34) = 0;
  *(undefined8 *)(puVar5 + 0x38) = 0;
  *(undefined8 *)(puVar5 + 0x3c) = 0;
  *(undefined8 *)(puVar5 + 0x40) = 0;
  *(undefined8 *)(puVar5 + 0x44) = 0;
  *(undefined8 *)(puVar5 + 0x48) = 0;
  *(undefined8 *)(puVar5 + 0x4c) = 0;
  *(undefined8 *)(puVar5 + 0x50) = 0;
  *(undefined8 *)(puVar5 + 0x54) = 0;
  *(undefined8 *)(puVar5 + 0x58) = 0;
  *(undefined8 *)(puVar5 + 0x5c) = 0;
  *(undefined8 *)(puVar5 + 0x60) = 0;
  *(undefined8 *)(puVar5 + 100) = 0;
  *(undefined8 *)(puVar5 + 0x68) = 0;
  *(undefined8 *)(puVar5 + 0x6c) = 0;
  *(undefined8 *)(puVar5 + 0x70) = 0;
  *(undefined8 *)(puVar5 + 0x74) = 0;
  *(undefined4 *)(puVar5 + 0x78) = uVar1;
  *(undefined8 *)(puVar5 + 0x7c) = 0xffffffffffffffff;
  *(undefined4 *)(puVar5 + 0x80) = param_2;
  *(undefined8 *)(puVar5 + 0x84) = 0;
  *(undefined8 *)(puVar5 + 0xa4) = 0;
  *(undefined8 *)(puVar5 + 0xa8) = param_3;
  *(undefined8 *)(puVar5 + 0xac) = 0;
  *(undefined8 *)(puVar5 + 0xb0) = 0;
  *(int *)((longlong)param_1 + 0x14) = *(int *)((longlong)param_1 + 0x14) + 1;
  lVar2 = *(longlong *)*param_1;
  if (param_1[1] == 0xaaaaaaaaaaaaaaa) {
    __Xlength_error_std__YAXPEBD_Z(&UNK_14367b1f0);
    pcVar4 = (code *)swi(3);
    puVar5 = (undefined2 *)(*pcVar4)();
    return puVar5;
  }
  plVar6 = (longlong *)FUN_142d6dc48(0x18);
  plVar6[2] = (longlong)puVar5;
  param_1[1] = param_1[1] + 1;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  *plVar6 = lVar2;
  plVar6[1] = (longlong)puVar3;
  *(longlong **)(lVar2 + 8) = plVar6;
  *puVar3 = plVar6;
  puVar7 = (undefined1 *)malloc(0xffff);
  *(undefined1 **)(puVar5 + 0x20) = puVar7;
  *puVar7 = 0;
  *(undefined8 *)(puVar5 + 0x26) = 0;
  *(undefined4 *)(puVar5 + 0x24) = 0;
  *(undefined4 *)(puVar5 + 0x2a) = 0xffff;
  strcpy_s(puVar5 + 0x2c,0x40,&UNK_143693408);
  puVar7 = (undefined1 *)malloc(0xffff);
  *(undefined1 **)(puVar5 + 0x4c) = puVar7;
  *puVar7 = 0;
  *(undefined8 *)(puVar5 + 0x52) = 0;
  *(undefined4 *)(puVar5 + 0x50) = 0;
  *(undefined4 *)(puVar5 + 0x56) = 0xffff;
  strcpy_s(puVar5 + 0x58,0x40,&UNK_143693420);
  return puVar5;
}




