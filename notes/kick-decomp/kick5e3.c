// 0x1404da210  FUN_1404da210  pdata 0x1404da210..0x1404da29b

void FUN_1404da210(longlong *param_1,undefined8 param_2,longlong *param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  pcVar1 = *(code **)(*param_1 + 0x58);
  uVar3 = (**(code **)(*param_3 + 8))(param_3);
  uVar4 = (**(code **)*param_3)(param_3);
  uVar2 = (**(code **)(*param_3 + 0x10))(param_3);
  (*pcVar1)(param_1,param_2,uVar2,uVar4,uVar3,param_4);
  return;
}




