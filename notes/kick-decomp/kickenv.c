// 0x14042ade0  FUN_14042ade0  pdata 0x14042ade0..0x14042ae15

undefined8 FUN_14042ade0(longlong *param_1,longlong *param_2)

{
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined1 auStackX_8 [8];
  
  plVar7 = (longlong *)*param_2;
  pcVar1 = *(code **)(*plVar7 + 0x30);
  uVar5 = (**(code **)(*param_1 + 8))();
  cVar2 = (*pcVar1)(plVar7,uVar5);
  if (cVar2 == '\0') {
    return 0;
  }
  plVar7 = (longlong *)0x0;
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x20))();
    auStackX_8[0] = 0xf;
    (**(code **)(*(longlong *)*param_2 + 0x40))((longlong *)*param_2,0,auStackX_8,1);
    plVar7 = (longlong *)*param_2;
  }
  iRam0000000144c9e2fc = iRam0000000144c9e2fc + 1;
  uVar3 = (**(code **)(*plVar7 + 0x20))();
  if (uVar3 < 0x10) {
    (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x10);
  }
  (**(code **)(*(longlong *)*param_2 + 0x40))((longlong *)*param_2,1,param_1 + 8,0xf);
  if ((longlong *)param_1[6] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[6] + 0x28))();
    uVar4 = (**(code **)(*(longlong *)param_1[6] + 0x20))();
    param_2 = (longlong *)*param_2;
    pcVar1 = *(code **)(*param_2 + 0x40);
    uVar6 = (**(code **)(*(longlong *)param_1[6] + 0x10))((longlong *)param_1[6],0);
    (*pcVar1)(param_2,0x10,uVar6,uVar4);
  }
  (**(code **)(*param_1 + 8))(param_1);
  return 1;
}




// 0x14042aef0  FUN_14042aef0  pdata 0x14042aef0..0x14042afe4

ulonglong FUN_14042aef0(longlong param_1,longlong *param_2,undefined8 param_3)

{
  byte bVar1;
  ushort uVar2;
  byte *in_RAX;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 extraout_XMM0_Qa;
  uint auStackX_10 [2];
  
  if (((longlong *)*param_2 != (longlong *)0x0) &&
     (in_RAX = (byte *)(**(code **)(*(longlong *)*param_2 + 0x20))(), (short)in_RAX != 0)) {
    in_RAX = (byte *)(**(code **)(*(longlong *)*param_2 + 0x10))((longlong *)*param_2,0);
    bVar1 = *in_RAX;
    *(uint *)(param_1 + 8) = (uint)bVar1;
    if (bVar1 == 0xf) {
      iRam0000000144c9e38c = iRam0000000144c9e38c + 1;
      in_RAX = (byte *)(**(code **)(*(longlong *)*param_2 + 0x20))();
      if (0xf < (ushort)in_RAX) {
        puVar3 = (undefined8 *)(**(code **)(*(longlong *)*param_2 + 0x10))((longlong *)*param_2,1);
        auStackX_10[0] = 0x10;
        *(undefined8 *)(param_1 + 0x40) = *puVar3;
        *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(puVar3 + 1);
        *(undefined2 *)(param_1 + 0x4c) = *(undefined2 *)((longlong)puVar3 + 0xc);
        *(undefined1 *)(param_1 + 0x4e) = *(undefined1 *)((longlong)puVar3 + 0xe);
        uVar2 = (**(code **)(*(longlong *)*param_2 + 0x20))();
        uVar4 = 0x10;
        if (0x10 < uVar2) {
          FUN_1402da2e0(extraout_XMM0_Qa,param_2,auStackX_10,param_1 + 0x30,param_3);
          uVar4 = auStackX_10[0];
        }
        uVar2 = (**(code **)(*(longlong *)*param_2 + 0x20))();
        in_RAX = (byte *)(ulonglong)uVar2;
        if (uVar2 == uVar4) {
          return 1;
        }
      }
    }
  }
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}




