// 0x1402dc960  FUN_1402dc960  pdata 0x1402dc960..0x1402dca00

undefined8 FUN_1402dc960(undefined8 param_1,undefined8 *param_2,int *param_3,undefined8 *param_4)

{
  int iVar1;
  ushort uVar2;
  ulonglong uStackX_8;
  
  if (0xffff < (ulonglong)param_4[2]) {
    return 0;
  }
  uStackX_8 = CONCAT62((int6)((ulonglong)param_1 >> 0x10),(short)param_4[2]);
  (**(code **)(*(longlong *)*param_2 + 0x40))((longlong *)*param_2,*param_3,&uStackX_8,2);
  iVar1 = *param_3;
  uVar2 = (ushort)uStackX_8;
  *param_3 = iVar1 + 2;
  if ((ushort)uStackX_8 != 0) {
    if (0xf < (ulonglong)param_4[3]) {
      param_4 = (undefined8 *)*param_4;
    }
    (**(code **)(*(longlong *)*param_2 + 0x40))
              ((longlong *)*param_2,iVar1 + 2,param_4,uStackX_8 & 0xffff);
    *param_3 = *param_3 + (uint)uVar2;
  }
  return 1;
}




