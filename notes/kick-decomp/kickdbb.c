// 0x1402dbb00  FUN_1402dbb00  pdata 0x1402dbb00..0x1402dbb9c

undefined8 FUN_1402dbb00(undefined8 param_1,undefined8 *param_2,int *param_3,longlong *param_4)

{
  int iVar1;
  uint uVar2;
  ushort uStackX_8;
  undefined6 uStackX_a;
  
  if (0xffff < (ulonglong)(param_4[1] - *param_4)) {
    return 0;
  }
  _uStackX_8 = CONCAT62((int6)((ulonglong)param_1 >> 0x10),(short)(param_4[1] - *param_4));
  (**(code **)(*(longlong *)*param_2 + 0x40))((longlong *)*param_2,*param_3,&uStackX_8,2);
  iVar1 = *param_3;
  *param_3 = iVar1 + 2;
  if (uStackX_8 != 0) {
    uVar2 = (uint)uStackX_8;
    (**(code **)(*(longlong *)*param_2 + 0x40))((longlong *)*param_2,iVar1 + 2,*param_4,uVar2);
    *param_3 = *param_3 + uVar2;
  }
  return 1;
}




// 0x1402dbd40  FUN_1402dbd40  pdata 0x1402dbd40..0x1402dbdb5

undefined8 FUN_1402dbd40(undefined8 param_1,undefined8 *param_2,uint *param_3,undefined8 *param_4)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar2 = *param_3;
  uVar1 = (**(code **)(*(longlong *)*param_2 + 0x20))();
  if ((ulonglong)uVar1 < (ulonglong)uVar2 + 2) {
    return 0;
  }
  puVar3 = (ushort *)
           (**(code **)(*(longlong *)*param_2 + 0x10))((longlong *)*param_2,(ulonglong)uVar2);
  uVar1 = *puVar3;
  *param_3 = *param_3 + 2;
  uVar2 = (**(code **)(*(longlong *)*param_2 + 0x20))();
  if ((uVar2 & 0xffff) < *param_3 + (uint)uVar1) {
    uVar4 = 0;
  }
  else {
    FUN_1402be740(param_4,uVar1);
    if (uVar1 != 0) {
      uVar4 = *param_4;
      uVar5 = (**(code **)(*(longlong *)*param_2 + 0x10))((longlong *)*param_2,*param_3);
      func_0x000142d70581(uVar4,uVar5,uVar1);
      *param_3 = *param_3 + (uint)uVar1;
    }
    uVar4 = 1;
  }
  return uVar4;
}




