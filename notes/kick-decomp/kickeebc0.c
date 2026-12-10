// 0x1402eebc0  FUN_1402eebc0  pdata 0x1402eebc0..0x1402eeca8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1402eebc0(longlong param_1,undefined8 param_2,longlong param_3,longlong param_4,
                  byte param_5,undefined8 param_6)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined1 auStack_118 [32];
  undefined8 uStack_f8;
  undefined8 *puStack_e8;
  undefined8 *puStack_e0;
  undefined8 *puStack_d8;
  undefined8 uStack_d0;
  undefined8 **ppuStack_c8;
  longlong lStack_c0;
  undefined8 uStack_b8;
  longlong lStack_b0;
  undefined4 uStack_a8;
  undefined2 uStack_a4;
  undefined1 uStack_a2;
  undefined1 uStack_a1;
  undefined8 uStack_a0;
  ulonglong uStack_98;
  undefined4 *puStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  ulonglong uStack_78;
  undefined *puStack_68;
  undefined8 uStack_60;
  longlong lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  ulonglong uStack_40;
  undefined4 uStack_38;
  undefined *puStack_30;
  ulonglong uStack_28;
  
  for (plVar6 = *(longlong **)(*(longlong *)(_DAT_144c9e5f0 + 0x1880) + 0x70);
      plVar6 != *(longlong **)(*(longlong *)(_DAT_144c9e5f0 + 0x1880) + 0x78); plVar6 = plVar6 + 2)
  {
    if (*(longlong *)(*plVar6 + 0x198) == param_3) {
      if (*plVar6 != 0) {
        puStack_30 = &UNK_1402eec21;
        FUN_1402c8fd0();
        puStack_30 = &UNK_1402eec3e;
        FUN_1402eed70(param_1,param_3,param_5 + 1000,param_6);
      }
      break;
    }
  }
  plVar6 = *(longlong **)(param_1 + 0x70);
  while( true ) {
    if (plVar6 == *(longlong **)(param_1 + 0x78)) goto code_r0x0001402eec8c;
    lVar7 = *plVar6;
    if (*(longlong *)(lVar7 + 0x198) == param_4) break;
    plVar6 = plVar6 + 2;
  }
  lVar10 = *(longlong *)(lVar7 + 0x438);
  for (lVar7 = *(longlong *)(lVar7 + 0x430); lVar7 != lVar10; lVar7 = lVar7 + 0x78) {
    *(undefined4 *)(lVar7 + 0x74) = 0;
  }
code_r0x0001402eec8c:
  lVar7 = _DAT_144c9e5f0;
  uStack_28 = _DAT_144116140 ^ (ulonglong)auStack_118;
  lVar10 = _DAT_144c9e5f0 + 0xda8;
  uStack_b8 = 0;
  lStack_c0 = lVar10;
  iVar5 = _Mtx_lock(lVar10);
  if (iVar5 != 0) {
    __Throw_Cpp_error_std__YAXH_Z(5);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (*(int *)(lVar7 + 0xdf4) == 0x7fffffff) {
    *(undefined4 *)(lVar7 + 0xdf4) = 0x7ffffffe;
    __Throw_Cpp_error_std__YAXH_Z(6);
  }
  uStack_50 = 0;
  uStack_40 = 0xf;
  puStack_68 = &UNK_143667728;
  uStack_60 = 0xffffffffffffffff;
  uStack_48 = 0;
  lStack_58 = 0;
  puStack_30 = (undefined *)0xffffffffffffffff;
  uStack_38 = 0xffffffff;
  puVar8 = (undefined8 *)FUN_142d6dc48(0x100);
  puStack_e0 = puVar8;
  FUN_1403a5df0(puVar8);
  *puVar8 = &UNK_143667490;
  puStack_90 = (undefined4 *)0x0;
  uStack_88 = 0;
  puStack_e0 = puVar8;
  puStack_90 = (undefined4 *)FUN_1402aa7d0(0x30);
  uVar4 = _UNK_14367e2fc;
  uVar3 = _UNK_14367e2f8;
  uVar2 = _UNK_14367e2f4;
  uStack_80 = 0x21;
  uStack_78 = 0x2f;
  *puStack_90 = _UNK_14367e2f0;
  puStack_90[1] = uVar2;
  puStack_90[2] = uVar3;
  puStack_90[3] = uVar4;
  uVar4 = _UNK_14367e30c;
  uVar3 = _UNK_14367e308;
  uVar2 = _UNK_14367e304;
  puStack_90[4] = _UNK_14367e300;
  puStack_90[5] = uVar2;
  puStack_90[6] = uVar3;
  puStack_90[7] = uVar4;
  *(undefined1 *)(puStack_90 + 8) = UNK_14367e310;
  *(undefined1 *)((longlong)puStack_90 + 0x21) = 0;
  if ((undefined4 **)(puVar8 + 7) != &puStack_90) {
    FUN_1402aa2b0(puVar8 + 7,puStack_90,0x21);
  }
  *(undefined1 *)(puVar8 + 1) = 1;
  if (0xf < uStack_78) {
    if ((0xfff < uStack_78 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_90 + (-8 - *(longlong *)(puStack_90 + -2))))) {
      uStack_f8 = 0;
      _invoke_watson(0,0,0,0);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    func_0x000142d6dc84();
  }
  *(undefined4 *)(puVar8 + 0x19) = 1;
  *(undefined1 *)(puVar8 + 1) = 1;
  uStack_a0 = 0xf;
  uStack_98 = 0xf;
  lStack_b0 = _UNK_14367d680;
  uStack_a8 = _UNK_14367d688;
  uStack_a4 = _UNK_14367d68c;
  uStack_a2 = UNK_14367d68e;
  uStack_a1 = 0;
  FUN_1403a4070(puVar8,&lStack_b0,param_2);
  if (0xf < uStack_98) {
    if ((0xfff < uStack_98 + 1) && (0x1f < (lStack_b0 - *(longlong *)(lStack_b0 + -8)) - 8U)) {
      uStack_f8 = 0;
      _invoke_watson(0,0,0,0);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    func_0x000142d6dc84();
  }
  puStack_e8 = (undefined8 *)FUN_142d6dc48(0xa0);
  puStack_e0 = (undefined8 *)0x0;
  puStack_d8 = puVar8;
  uVar9 = FUN_14033d2d0(puStack_e8,&puStack_68,&puStack_d8);
  uStack_d0 = 0;
  ppuStack_c8 = &puStack_e8;
  puStack_e8 = (undefined8 *)0x0;
  FUN_14041bcf0(_DAT_144c9e5f0 + 0x1068,uVar9,1);
  if (puStack_e8 != (undefined8 *)0x0) {
    (**(code **)*puStack_e8)(puStack_e8,1);
  }
  if (0xf < uStack_40) {
    if ((0xfff < uStack_40 + 1) && (0x1f < (lStack_58 - *(longlong *)(lStack_58 + -8)) - 8U)) {
      uStack_f8 = 0;
      _invoke_watson(0,0,0,0);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    func_0x000142d6dc84();
  }
  _Mtx_unlock(lVar10);
  FUN_142d6e390(uStack_28 ^ (ulonglong)auStack_118);
  return;
}




