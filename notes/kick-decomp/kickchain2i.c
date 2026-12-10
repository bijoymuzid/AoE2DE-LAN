// 0x14040c8f0  FUN_14040c8f0  pdata 0x14040c8f0..0x14040c991

undefined8 FUN_14040c8f0(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  code *pcVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  lVar1 = param_1 + 0x10;
  uVar4 = 0;
  uVar7 = 0;
  lVar6 = lVar1;
  iVar3 = _Mtx_lock(lVar1);
  if (iVar3 != 0) {
    __Throw_Cpp_error_std__YAXH_Z(5);
    pcVar2 = (code *)swi(3);
    uVar4 = (*pcVar2)();
    return uVar4;
  }
  if (*(int *)(param_1 + 0x5c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x5c) = 0x7ffffffe;
    __Throw_Cpp_error_std__YAXH_Z(6);
  }
  if (param_2 == 1) {
    uVar4 = 0;
    uVar5 = 1;
  }
  else {
    if (param_2 != 0) goto code_r0x00014040c970;
    uVar4 = *(undefined8 *)(param_1 + 8);
    uVar5 = 0;
  }
  uVar4 = FUN_14063b310(param_1 + 0x60,uVar5,uVar4,param_4,lVar6,uVar7);
code_r0x00014040c970:
  _Mtx_unlock(lVar1);
  return uVar4;
}




