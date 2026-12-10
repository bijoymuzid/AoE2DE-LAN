// 0x1402da7e0  FUN_1402da7e0  pdata 0x1402da7e0..0x1402da8ba

undefined8 FUN_1402da7e0(longlong *param_1,longlong *param_2)

{
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  undefined4 uVar4;
  longlong *plVar5;
  undefined4 auStackX_8 [2];
  
  plVar5 = (longlong *)*param_2;
  pcVar1 = *(code **)(*plVar5 + 0x30);
  uVar4 = (**(code **)(*param_1 + 8))();
  cVar2 = (*pcVar1)(plVar5,uVar4);
  if (cVar2 != '\0') {
    plVar5 = (longlong *)0x0;
    if ((longlong *)*param_2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*param_2 + 0x20))();
      auStackX_8[0] = CONCAT31(auStackX_8[0]._1_3_,9);
      (**(code **)(*(longlong *)*param_2 + 0x40))((longlong *)*param_2,0,auStackX_8,1);
      plVar5 = (longlong *)*param_2;
    }
    iRam0000000144c9e2e4 = iRam0000000144c9e2e4 + 1;
    uVar3 = (**(code **)(*plVar5 + 0x20))();
    if (uVar3 < 2) {
      (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,2);
    }
    (**(code **)(*(longlong *)*param_2 + 0x40))((longlong *)*param_2,1,param_1 + 9,1);
    auStackX_8[0] = 2;
    cVar2 = FUN_1402dbb00();
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 8))(param_1);
      return 1;
    }
  }
  return 0;
}




// 0x1402da8c0  FUN_1402da8c0  pdata 0x1402da8c0..0x1402da981

ulonglong FUN_1402da8c0(longlong param_1,longlong *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  byte *in_RAX;
  undefined1 *puVar4;
  uint auStackX_10 [2];
  
  if (((longlong *)*param_2 != (longlong *)0x0) &&
     (in_RAX = (byte *)(**(code **)(*(longlong *)*param_2 + 0x20))(), (short)in_RAX != 0)) {
    in_RAX = (byte *)(**(code **)(*(longlong *)*param_2 + 0x10))((longlong *)*param_2,0);
    bVar1 = *in_RAX;
    *(uint *)(param_1 + 8) = (uint)bVar1;
    if (bVar1 == 9) {
      iRam0000000144c9e374 = iRam0000000144c9e374 + 1;
      in_RAX = (byte *)(**(code **)(*(longlong *)*param_2 + 0x20))();
      if (1 < (ushort)in_RAX) {
        puVar4 = (undefined1 *)(**(code **)(*(longlong *)*param_2 + 0x10))((longlong *)*param_2,1);
        auStackX_10[0] = 2;
        uVar2 = *puVar4;
        *(undefined1 *)(param_1 + 0x48) = uVar2;
        in_RAX = (byte *)FUN_1402dbd40(uVar2,param_2,auStackX_10,param_1 + 0x30);
        if ((char)in_RAX != '\0') {
          uVar3 = (**(code **)(*(longlong *)*param_2 + 0x20))();
          in_RAX = (byte *)(ulonglong)uVar3;
          if (uVar3 == auStackX_10[0]) {
            return 1;
          }
        }
      }
    }
  }
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}




// 0x1402da600  FUN_1402da600  pdata 0x1402da600..0x1402da65d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1402da600(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined1 *puVar5;
  undefined8 unaff_RBP;
  ulonglong uVar6;
  undefined8 unaff_RDI;
  undefined4 auStackX_8 [4];
  uint auStackX_18 [4];
  undefined8 uStack_20;
  
  uStack_20 = &UNK_1402da60f;
  lVar4 = FUN_142d6e2b0();
  lVar4 = -lVar4;
  *(ulonglong *)((longlong)register0x00000020 + lVar4 + 0x10028) =
       _DAT_144116140 ^ (longlong)auStackX_18 + lVar4 + -0x30;
  uVar6 = param_3 & 0xffffffff;
  *(undefined4 *)((longlong)auStackX_18 + lVar4) = 0xffff;
  *(undefined4 *)((longlong)auStackX_8 + lVar4) = 1;
  *(undefined **)((longlong)auStackX_18 + lVar4 + -0x38) = &UNK_1402da652;
  iVar3 = FUN_14234acb0((longlong)auStackX_18 + lVar4 + 0x10,(longlong)auStackX_18 + lVar4,param_2,
                        param_3 & 0xffffffff);
  if (iVar3 == 0) {
    *(undefined8 *)((longlong)register0x00000020 + lVar4 + 0x10040) = unaff_RBP;
    *(undefined8 *)((longlong)register0x00000020 + lVar4 + 0x10038) = unaff_RDI;
    uVar1 = *(uint *)((longlong)auStackX_18 + lVar4);
    if (uVar1 < uVar6) {
      *(undefined **)((longlong)auStackX_18 + lVar4 + -0x38) = &UNK_1402da682;
      FUN_1402be740(param_1,(ulonglong)uVar1 + 1);
      lVar2 = *param_1;
      *(undefined **)((longlong)auStackX_18 + lVar4 + -0x38) = &UNK_1402da695;
      func_0x000142d70581(lVar2 + 1,(longlong)auStackX_18 + lVar4 + 0x10,uVar1);
      puVar5 = (undefined1 *)((longlong)auStackX_18 + lVar4 + -0x30);
      *(undefined1 *)*param_1 = 1;
    }
    else {
      *(undefined **)((longlong)auStackX_18 + lVar4 + -0x38) = &UNK_1402da6cf;
      FUN_1402be740(param_1,(int)param_3 + 1);
      lVar2 = *param_1;
      *(undefined **)((longlong)auStackX_18 + lVar4 + -0x38) = &UNK_1402da6e0;
      func_0x000142d70581(lVar2 + 1,param_2,uVar6);
      puVar5 = (undefined1 *)((longlong)auStackX_18 + lVar4 + -0x30);
      *(undefined1 *)*param_1 = 0;
    }
  }
  else {
    *(undefined **)((longlong)auStackX_18 + lVar4 + -0x38) = &UNK_1402da6f0;
    FUN_1402be740(param_1,(int)param_3 + 1);
    lVar2 = *param_1;
    *(undefined **)((longlong)auStackX_18 + lVar4 + -0x38) = &UNK_1402da701;
    func_0x000142d70581(lVar2 + 1,param_2,uVar6);
    puVar5 = (undefined1 *)((longlong)auStackX_18 + lVar4 + -0x30);
    *(undefined1 *)*param_1 = 0;
  }
  *(undefined **)(puVar5 + -8) = &UNK_1402da6bb;
  FUN_142d6e390(*(ulonglong *)(puVar5 + 0x10040) ^ (ulonglong)puVar5);
  return;
}




