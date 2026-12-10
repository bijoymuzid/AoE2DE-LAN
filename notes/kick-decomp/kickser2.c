// 0x1402dca20  FUN_1402dca20  pdata 0x1402dca20..0x1402dcb38

undefined8 FUN_1402dca20(longlong *param_1,longlong *param_2,int param_3)

{
  int *piVar1;
  code *pcVar2;
  longlong lVar3;
  char cVar4;
  ushort uVar5;
  undefined4 uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  uint auStackX_8 [2];
  
  plVar7 = (longlong *)*param_2;
  pcVar2 = *(code **)(*plVar7 + 0x30);
  uVar6 = (**(code **)(*param_1 + 8))();
  cVar4 = (*pcVar2)(plVar7,uVar6);
  if (cVar4 != '\0') {
    plVar7 = (longlong *)0x0;
    if ((longlong *)*param_2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*param_2 + 0x20))();
      auStackX_8[0] = CONCAT31(auStackX_8[0]._1_3_,(char)param_3);
      (**(code **)(*(longlong *)*param_2 + 0x40))((longlong *)*param_2,0,auStackX_8,1);
      plVar7 = (longlong *)*param_2;
    }
    lVar3 = *plVar7;
    piVar1 = (int *)((longlong)param_3 * 4 + 0x144c9e2c0);
    *piVar1 = *piVar1 + 1;
    uVar5 = (**(code **)(lVar3 + 0x20))();
    if (uVar5 < 5) {
      (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,5);
    }
    (**(code **)(*(longlong *)*param_2 + 0x40))((longlong *)*param_2,1,param_1 + 6,4);
    auStackX_8[0] = 5;
    cVar4 = FUN_1402dc960();
    if (cVar4 != '\0') {
      uVar5 = (**(code **)(*(longlong *)*param_2 + 0x20))();
      uVar8 = (ulonglong)auStackX_8[0];
      if ((ulonglong)uVar5 < uVar8 + 1) {
        (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,auStackX_8[0] + 1);
      }
      (**(code **)(*(longlong *)*param_2 + 0x40))((longlong *)*param_2,uVar8,param_1 + 0xb,1);
      (**(code **)(*param_1 + 8))(param_1);
      return 1;
    }
  }
  return 0;
}




// 0x1402dcc30  FUN_1402dcc30  pdata 0x1402dcc30..0x1402dcd31

ulonglong FUN_1402dcc30(longlong param_1,longlong *param_2,uint param_3,ulonglong param_4)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  byte *in_RAX;
  undefined4 *puVar6;
  undefined1 *puVar7;
  ulonglong uVar8;
  ulonglong uStackX_20;
  
  if (((longlong *)*param_2 != (longlong *)0x0) &&
     (uStackX_20 = param_4, in_RAX = (byte *)(**(code **)(*(longlong *)*param_2 + 0x20))(),
     (short)in_RAX != 0)) {
    in_RAX = (byte *)(**(code **)(*(longlong *)*param_2 + 0x10))((longlong *)*param_2,0);
    bVar2 = *in_RAX;
    *(uint *)(param_1 + 8) = (uint)bVar2;
    if (bVar2 == param_3) {
      piVar1 = (int *)((longlong)(int)param_3 * 4 + 0x144c9e350);
      *piVar1 = *piVar1 + 1;
      in_RAX = (byte *)(**(code **)(*(longlong *)*param_2 + 0x20))();
      if (4 < (ushort)in_RAX) {
        puVar6 = (undefined4 *)(**(code **)(*(longlong *)*param_2 + 0x10))((longlong *)*param_2,1);
        uStackX_20 = CONCAT44(uStackX_20._4_4_,5);
        uVar3 = *puVar6;
        *(undefined4 *)(param_1 + 0x30) = uVar3;
        in_RAX = (byte *)FUN_1402dcb50(uVar3,param_2,&uStackX_20,param_1 + 0x38);
        if ((char)in_RAX != '\0') {
          iVar4 = (int)uStackX_20;
          uVar8 = uStackX_20 & 0xffffffff;
          uVar5 = (**(code **)(*(longlong *)*param_2 + 0x20))();
          in_RAX = (byte *)(uVar8 + 1);
          if (in_RAX <= (byte *)(ulonglong)uVar5) {
            puVar7 = (undefined1 *)
                     (**(code **)(*(longlong *)*param_2 + 0x10))((longlong *)*param_2,uVar8);
            *(undefined1 *)(param_1 + 0x58) = *puVar7;
            uVar5 = (**(code **)(*(longlong *)*param_2 + 0x20))();
            in_RAX = (byte *)(ulonglong)(iVar4 + 1U);
            if ((uint)uVar5 == iVar4 + 1U) {
              return 1;
            }
          }
        }
      }
    }
  }
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}




