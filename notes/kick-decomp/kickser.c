// 0x1402d9200  FUN_1402d9200  pdata 0x1402d9200..0x1402d93ae

undefined8 FUN_1402d9200(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  code *pcVar2;
  uint uVar3;
  char cVar4;
  ushort uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  uint auStackX_8 [2];
  
  plVar1 = (longlong *)*param_2;
  pcVar2 = *(code **)(*plVar1 + 0x30);
  uVar6 = (**(code **)(*param_1 + 8))();
  cVar4 = (*pcVar2)(plVar1,uVar6);
  if (cVar4 != '\0') {
    if ((longlong *)*param_2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*param_2 + 0x20))();
      auStackX_8[0] = CONCAT31(auStackX_8[0]._1_3_,6);
      (**(code **)(*(longlong *)*param_2 + 0x40))((longlong *)*param_2,0,auStackX_8,1);
    }
    iRam0000000144c9e2d8 = iRam0000000144c9e2d8 + 1;
    auStackX_8[0] = 1;
    cVar4 = FUN_1402dc960();
    if ((cVar4 != '\0') && (cVar4 = FUN_1402dbb00(), cVar4 != '\0')) {
      uVar5 = (**(code **)(*(longlong *)*param_2 + 0x20))();
      uVar3 = auStackX_8[0];
      uVar7 = (ulonglong)auStackX_8[0];
      if ((ulonglong)uVar5 < uVar7 + 1) {
        (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,auStackX_8[0] + 1);
      }
      (**(code **)(*(longlong *)*param_2 + 0x40))((longlong *)*param_2,uVar7,param_1 + 0xd,1);
      uVar5 = (**(code **)(*(longlong *)*param_2 + 0x20))();
      if ((ulonglong)uVar5 < (ulonglong)(uVar3 + 1) + 1) {
        (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,uVar3 + 2);
      }
      (**(code **)(*(longlong *)*param_2 + 0x40))
                ((longlong *)*param_2,uVar3 + 1,(longlong)param_1 + 0x69,1);
      uVar5 = (**(code **)(*(longlong *)*param_2 + 0x20))();
      if ((ulonglong)uVar5 < (ulonglong)(uVar3 + 2) + 1) {
        (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,uVar3 + 3);
      }
      (**(code **)(*(longlong *)*param_2 + 0x40))
                ((longlong *)*param_2,uVar3 + 2,(longlong)param_1 + 0x6a,1);
      uVar5 = (**(code **)(*(longlong *)*param_2 + 0x20))();
      if ((ulonglong)uVar5 < (ulonglong)(uVar3 + 3) + 8) {
        (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,uVar3 + 0xb);
      }
      (**(code **)(*(longlong *)*param_2 + 0x40))((longlong *)*param_2,uVar3 + 3,param_1 + 0xe,8);
      (**(code **)(*param_1 + 8))(param_1);
      return 1;
    }
  }
  return 0;
}




// 0x14042db00  FUN_14042db00  pdata 0x14042db00..0x14042db8a

undefined8 FUN_14042db00(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 auStackX_8 [8];
  
  plVar1 = (longlong *)*param_2;
  pcVar2 = *(code **)(*plVar1 + 0x30);
  uVar4 = (**(code **)(*param_1 + 8))();
  cVar3 = (*pcVar2)(plVar1,uVar4);
  if (cVar3 == '\0') {
    uVar5 = 0;
  }
  else {
    if ((longlong *)*param_2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*param_2 + 0x20))();
      auStackX_8[0] = 0xd;
      (**(code **)(*(longlong *)*param_2 + 0x40))((longlong *)*param_2,0,auStackX_8,1);
    }
    iRam0000000144c9e2f4 = iRam0000000144c9e2f4 + 1;
    (**(code **)(*param_1 + 8))(param_1);
    uVar5 = 1;
  }
  return uVar5;
}




