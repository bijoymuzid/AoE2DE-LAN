// 0x14042d930  FUN_14042d930  pdata 0x14042d930..0x14042d9f2

undefined8 * FUN_14042d930(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)FUN_142d6dc48(0x50);
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0xf;
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  *puVar1 = &UNK_143666ec8;
  *(undefined4 *)(puVar1 + 1) = 0xf;
  puVar1[8] = 0;
  *(undefined4 *)(puVar1 + 9) = 0;
  *(undefined2 *)((longlong)puVar1 + 0x4c) = 0;
  *(undefined1 *)((longlong)puVar1 + 0x4e) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  puVar2 = (undefined8 *)FUN_142d6dc48(0x18);
  *puVar2 = 0;
  puVar2[1] = 0;
  *(undefined4 *)(puVar2 + 1) = 1;
  *(undefined4 *)((longlong)puVar2 + 0xc) = 1;
  *puVar2 = &UNK_14366bd90;
  puVar2[2] = puVar1;
  *param_1 = puVar1;
  param_1[1] = puVar2;
  return param_1;
}




// 0x140427240  FUN_140427240  pdata 0x140427240..0x140427303

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140427240(longlong *param_1)

{
  uint uVar1;
  code *pcVar2;
  undefined2 uVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  undefined4 auStackX_18 [4];
  undefined8 uStack_10;
  
  uStack_10 = &UNK_140427250;
  lVar5 = FUN_142d6e2b0();
  lVar5 = -lVar5;
  *(ulonglong *)((longlong)register0x00000020 + lVar5 + 0x10038) =
       _DAT_144116140 ^ (longlong)auStackX_18 + lVar5 + -0x20;
  pcVar2 = *(code **)(*param_1 + 0x20);
  *(undefined **)((longlong)auStackX_18 + lVar5 + -0x28) = &UNK_14042726e;
  uVar3 = (*pcVar2)();
  pcVar2 = *(code **)(*param_1 + 0x10);
  *(undefined **)((longlong)auStackX_18 + lVar5 + -0x28) = &UNK_140427280;
  uVar6 = (*pcVar2)(param_1,0);
  *(undefined4 *)((longlong)auStackX_18 + lVar5 + 0x10) = 0xffff;
  *(undefined4 *)((longlong)auStackX_18 + lVar5) = 1;
  *(undefined **)((longlong)auStackX_18 + lVar5 + -0x28) = &UNK_1404272a5;
  iVar4 = FUN_14234acb0((longlong)auStackX_18 + lVar5 + 0x20,(longlong)auStackX_18 + lVar5 + 0x10,
                        uVar6,uVar3);
  puVar7 = (undefined1 *)((longlong)auStackX_18 + lVar5 + -0x20);
  if (iVar4 == 0) {
    uVar1 = *(uint *)((longlong)auStackX_18 + lVar5 + 0x10);
    pcVar2 = *(code **)(*param_1 + 0x30);
    *(undefined **)((longlong)auStackX_18 + lVar5 + -0x28) = &UNK_1404272bd;
    (*pcVar2)(param_1,uVar1 & 0xffff);
    pcVar2 = *(code **)(*param_1 + 0x10);
    *(undefined **)((longlong)auStackX_18 + lVar5 + -0x28) = &UNK_1404272cc;
    uVar6 = (*pcVar2)(param_1,0);
    *(undefined **)((longlong)auStackX_18 + lVar5 + -0x28) = &UNK_1404272dc;
    func_0x000142d70581(uVar6,(longlong)auStackX_18 + lVar5 + 0x20,uVar1);
    puVar7 = (undefined1 *)((longlong)auStackX_18 + lVar5 + -0x20);
  }
  *(undefined **)(puVar7 + -8) = &UNK_1404272f2;
  FUN_142d6e390(*(ulonglong *)(puVar7 + 0x10040) ^ (ulonglong)puVar7);
  return;
}




