// 0x1404d9a10  FUN_1404d9a10  pdata 0x1404d9a10..0x1404d9b4a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1404d9a10(longlong *param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  code *pcVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  
  lVar6 = _DAT_144c9e5f0;
  lVar8 = _DAT_144c9e5f0 + 0xda8;
  uVar10 = 0;
  lVar9 = lVar8;
  iVar4 = _Mtx_lock(lVar8);
  if (iVar4 != 0) {
    __Throw_Cpp_error_std__YAXH_Z(5);
    pcVar1 = (code *)swi(3);
    uVar5 = (*pcVar1)();
    return uVar5;
  }
  if (*(int *)(lVar6 + 0xdf4) == 0x7fffffff) {
    *(undefined4 *)(lVar6 + 0xdf4) = 0x7ffffffe;
    __Throw_Cpp_error_std__YAXH_Z(6);
  }
  if (param_4 == -1) {
    lVar6 = func_0x000140539520(*(undefined8 *)(_DAT_144c9e5f0 + 0x1870));
  }
  else {
    for (plVar7 = *(longlong **)(*(longlong *)(_DAT_144c9e5f0 + 0x1880) + 0x70);
        plVar7 != *(longlong **)(*(longlong *)(_DAT_144c9e5f0 + 0x1880) + 0x78); plVar7 = plVar7 + 2
        ) {
      lVar6 = *plVar7;
      if (*(longlong *)(lVar6 + 0x198) == param_4) {
        bVar2 = true;
        goto code_r0x0001404d9ae7;
      }
    }
    bVar2 = false;
    lVar6 = 0;
code_r0x0001404d9ae7:
    if (!bVar2) {
      lVar6 = 0;
    }
  }
  if ((lVar6 == 0) || (iVar4 = FUN_1402c62a0(lVar6), iVar4 == 1)) {
    bVar3 = 0;
  }
  else {
    bVar3 = (**(code **)(*param_1 + 0x50))(param_1,lVar6,param_2,param_3,lVar9,uVar10);
  }
  _Mtx_unlock(lVar8);
  return (ulonglong)bVar3;
}




