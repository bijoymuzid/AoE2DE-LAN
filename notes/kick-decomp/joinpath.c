// 0x140efa450  FUN_140efa450  pdata 0x140efa450..0x140efa9c1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140efa450(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  longlong *plVar1;
  code *pcVar2;
  undefined1 auVar3 [16];
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong *plVar9;
  undefined1 auStack_408 [32];
  undefined8 uStack_3e8;
  longlong lStack_3d8;
  undefined4 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  longlong lStack_3b0;
  longlong lStack_3a8;
  undefined8 uStack_3a0;
  longlong alStack_398 [4];
  longlong *plStack_378;
  longlong *plStack_370;
  longlong *plStack_368;
  longlong *plStack_360;
  undefined8 uStack_358;
  longlong lStack_350;
  undefined8 uStack_348;
  undefined *apuStack_338 [2];
  longlong alStack_328 [4];
  undefined1 auStack_308 [368];
  undefined1 auStack_198 [240];
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [32];
  ulonglong uStack_48;
  
  uStack_48 = _DAT_144116140 ^ (ulonglong)auStack_408;
  plStack_378 = param_3;
  FUN_140f19210(&UNK_143264280,0,&UNK_143280000,*param_2);
  FUN_140ee65f0(param_1 + 0xd98,param_2);
  uVar5 = func_0x000140a6a810();
  FUN_140a6aab0(uVar5,param_2 + 0xfd);
  plVar7 = (longlong *)(param_1 + 0x1608);
  if (plVar7 != param_3) {
    plVar9 = *(longlong **)(param_1 + 0x1640);
    if (plVar9 != (longlong *)0x0) {
      (**(code **)(*plVar9 + 0x20))(plVar9,plVar9 != plVar7);
      *(undefined8 *)(param_1 + 0x1640) = 0;
    }
    plVar9 = (longlong *)param_3[7];
    if (plVar9 != (longlong *)0x0) {
      if (plVar9 == param_3) {
        uVar5 = (**(code **)(*plVar9 + 8))(plVar9,plVar7);
        *(undefined8 *)(param_1 + 0x1640) = uVar5;
        plVar7 = (longlong *)param_3[7];
        if (plVar7 == (longlong *)0x0) goto code_r0x000140efa52a;
        (**(code **)(*plVar7 + 0x20))(plVar7,plVar7 != param_3);
      }
      else {
        *(longlong **)(param_1 + 0x1640) = plVar9;
      }
      param_3[7] = 0;
    }
  }
code_r0x000140efa52a:
  if (*(longlong *)(param_1 + 0xd98) == *(longlong *)(param_1 + 0x1cb8)) {
    FUN_140eee2f0(param_1);
    iVar4 = FUN_140a72500();
    *(ulonglong *)(param_1 + 0x1f70) = (ulonglong)(iVar4 + 300000);
    lVar6 = FUN_14037c0e0(apuStack_338);
    *(undefined4 *)(param_1 + 0x1c88) = *(undefined4 *)(lVar6 + 8);
    *(undefined4 *)(param_1 + 0x1c8c) = *(undefined4 *)(lVar6 + 0xc);
    plVar7 = (longlong *)(lVar6 + 0x10);
    if ((longlong *)(param_1 + 0x1c90) != plVar7) {
      if (0xf < *(ulonglong *)(lVar6 + 0x28)) {
        plVar7 = (longlong *)*plVar7;
      }
      FUN_1402aa2b0((longlong *)(param_1 + 0x1c90),plVar7,*(undefined8 *)(lVar6 + 0x20));
    }
    FUN_1403289f0(param_1 + 0x1cb0,lVar6 + 0x30);
    *(undefined4 *)(param_1 + 0x1f08) = *(undefined4 *)(lVar6 + 0x288);
    FUN_1402ac2d0(param_1 + 0x1f10,lVar6 + 0x290);
    *(undefined8 *)(param_1 + 0x1f30) = *(undefined8 *)(lVar6 + 0x2b0);
    *(undefined8 *)(param_1 + 0x1f38) = *(undefined8 *)(lVar6 + 0x2b8);
    *(undefined8 *)(param_1 + 8000) = *(undefined8 *)(lVar6 + 0x2c0);
    *(undefined1 *)(param_1 + 0x1f48) = *(undefined1 *)(lVar6 + 0x2c8);
    FUN_14032bc30(param_1 + 0x1f50,lVar6 + 0x2d0);
    FUN_1402a9650(auStack_68);
    FUN_1402a9ba0(auStack_a8);
    FUN_1402c0150(auStack_308);
    apuStack_338[0] = &UNK_1431fd628;
    FUN_1402a9ba0(alStack_328);
  }
  else {
    plStack_370 = (longlong *)0x0;
    plStack_368 = (longlong *)0x0;
    plStack_360 = (longlong *)0x0;
    lStack_3b0 = 0;
    lStack_3a8 = 0;
    uStack_3a0 = 0;
    lStack_3d8 = -1;
    uStack_3d0 = 0xffffffff;
    uStack_3c8 = _UNK_1436a0700;
    uStack_3c0 = _UNK_1436a0708;
    uStack_3b8 = 0xffffffffffffffff;
    FUN_1402a9f70(apuStack_338);
    plVar7 = (longlong *)func_0x0001402ab8a0();
    plVar7 = (longlong *)(**(code **)(*plVar7 + 0x98))(plVar7);
    (**(code **)(*plVar7 + 0xb0))(plVar7,apuStack_338);
    lStack_3d8 = alStack_328[0];
    if (plStack_368 == plStack_360) {
      FUN_14031f0f0(&plStack_370,plStack_368,&lStack_3d8);
    }
    else {
      *plStack_368 = alStack_328[0];
      *(undefined4 *)(plStack_368 + 1) = 0xffffffff;
      plStack_368[2] = -1;
      plStack_368[3] = -1;
      plStack_368[4] = -1;
      FUN_1402d9ca0(plStack_368 + 5,&lStack_3b0);
      plStack_368 = plStack_368 + 8;
    }
    if (param_2[0xf1] == 0) {
      plVar7 = (longlong *)func_0x0001402ab8a0();
      plVar7 = (longlong *)(**(code **)(*plVar7 + 0xe0))(plVar7);
      (**(code **)(*plVar7 + 0x98))(plVar7,*param_2,&plStack_370,0xffffffffffffffff);
    }
    else {
      uStack_358 = 0x14428dab0;
      lStack_350 = 0;
      uStack_348 = 0;
      FUN_140a16ef0(&uStack_358);
      auVar3._8_8_ = 0;
      auVar3._0_8_ = lStack_350 + 1;
      uVar5 = SUB168(ZEXT816(2) * auVar3,0);
      if (SUB168(ZEXT816(2) * auVar3,8) != 0) {
        uVar5 = 0xffffffffffffffff;
      }
      uVar5 = func_0x000142d6e438(uVar5);
      mbstowcs(uVar5,uStack_358,lStack_350 + 1);
      plVar7 = (longlong *)func_0x0001402ab8a0();
      plVar7 = (longlong *)(**(code **)(*plVar7 + 0xe0))(plVar7);
      pcVar2 = *(code **)(*plVar7 + 0xa8);
      alStack_398[0] = 0;
      alStack_398[1] = 0;
      alStack_398[2] = 0;
      alStack_398[3] = 0;
      uVar8 = func_0x000142d70617(uVar5);
      FUN_1402c0660(alStack_398,uVar5,uVar8);
      uStack_3e8 = 0xffffffffffffffff;
      (*pcVar2)(plVar7,*param_2,alStack_398,&plStack_370);
      if (7 < (ulonglong)alStack_398[3]) {
        if ((0xfff < alStack_398[3] * 2 + 2U) &&
           (0x1f < (alStack_398[0] - *(longlong *)(alStack_398[0] + -8)) - 8U)) {
          uStack_3e8 = 0;
          _invoke_watson(0,0,0,0);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        func_0x000142d6dc84();
      }
      func_0x000142d6e440(uVar5);
      FUN_140a1c5b0(&uStack_358);
    }
    FUN_1402aab10(auStack_198);
    FUN_1402a9880(alStack_328);
    apuStack_338[0] = &UNK_143213ea8;
    lStack_3d8 = -1;
    uStack_3d0 = 0xffffffff;
    uStack_3c8 = _UNK_1436a0700;
    uStack_3c0 = _UNK_1436a0708;
    uStack_3b8 = 0xffffffffffffffff;
    if (lStack_3b0 != lStack_3a8) {
      lStack_3a8 = lStack_3b0;
    }
    FUN_1402a9930(&lStack_3b0);
    plVar7 = plStack_368;
    if (plStack_370 != (longlong *)0x0) {
      if (plStack_370 != plStack_368) {
        plVar9 = plStack_370 + 6;
        do {
          plVar9[-6] = -1;
          *(undefined4 *)(plVar9 + -5) = 0xffffffff;
          plVar9[-4] = -1;
          plVar9[-3] = -1;
          plVar9[-2] = -1;
          if (plVar9[-1] != *plVar9) {
            *plVar9 = plVar9[-1];
          }
          FUN_1402a9930();
          plVar1 = plVar9 + 2;
          plVar9 = plVar9 + 8;
        } while (plVar1 != plVar7);
      }
      if ((0xfff < ((longlong)plStack_360 - (longlong)plStack_370 & 0xffffffffffffffc0U)) &&
         (0x1f < (ulonglong)((longlong)plStack_370 + (-8 - plStack_370[-1])))) {
        uStack_3e8 = 0;
        _invoke_watson(0,0,0,0);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      func_0x000142d6dc84();
    }
  }
  *(undefined1 *)(param_1 + 0x1780) = 0;
  plVar7 = (longlong *)param_3[7];
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x20))(plVar7,plVar7 != param_3);
    param_3[7] = 0;
  }
  FUN_142d6e390(uStack_48 ^ (ulonglong)auStack_408);
  return;
}




// 0x140eed950  FUN_140eed950  pdata 0x140eed950..0x140eedde2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140eed950(longlong param_1,longlong param_2)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  longlong *plVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined1 auStack_5e8 [32];
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined **ppuStack_5b8;
  undefined8 *puStack_5a8;
  undefined *puStack_5a0;
  undefined1 uStack_598;
  longlong alStack_590 [3];
  undefined1 auStack_578 [16];
  longlong lStack_568;
  undefined1 auStack_518 [56];
  undefined1 auStack_4e0 [144];
  int iStack_450;
  longlong lStack_440;
  longlong lStack_438;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined4 uStack_2e8;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined1 auStack_298 [608];
  ulonglong uStack_38;
  
  uStack_38 = _DAT_144116140 ^ (ulonglong)auStack_5e8;
  FUN_140f19210(&UNK_143264280,0,&UNK_143280ae8);
  FUN_1402bfab0(auStack_298);
  FUN_140f31f60(param_1 + 0x20a8,*(undefined8 *)(param_2 + 0x38),auStack_298);
  (**(code **)(**(longlong **)(lRam00000001442dc4f0 + 0x2e8) + 0x2b8))
            (*(longlong **)(lRam00000001442dc4f0 + 0x2e8),0);
  lVar3 = FUN_140e83240(auStack_578,*(undefined8 *)(param_2 + 0xf0));
  cVar2 = *(char *)(lVar3 + 8);
  FUN_140a1c5b0(auStack_4e0);
  FUN_140a1c5b0(auStack_518);
  if (lStack_568 != 0) {
    func_0x0001409914d0();
  }
  if (cVar2 == '\0') {
    FUN_140eee2f0(param_1,param_2);
    FUN_1402bfab0(auStack_578);
    uStack_320 = 0;
    uStack_318 = 0;
    uStack_310 = 0;
    uStack_300 = 0;
    uStack_2f8 = _UNK_1436a0060;
    uStack_2f0 = _UNK_1436a0068;
    uStack_308 = 0;
    uStack_2c8 = 0;
    uStack_2c0 = 0;
    uStack_2b8 = 0;
    FUN_1402a8b40(auStack_578);
    lVar3 = FUN_140ef9a30(param_1,auStack_578,1);
    if (lVar3 != 0) {
      iVar5 = 0;
      lVar1 = lStack_440;
      if (iStack_450 != 0) {
        do {
          while( true ) {
            if (lVar1 == lStack_438) goto code_r0x000140eedc5a;
            if ((*(int *)(lVar1 + 400) != -1) && (*(int *)(lVar1 + 400) == iVar5)) break;
            lVar1 = lVar1 + 0x210;
          }
          iVar5 = iVar5 + 1;
          lVar1 = lStack_440;
        } while (iVar5 != iStack_450);
      }
      iVar5 = -1;
code_r0x000140eedc5a:
      FUN_140ee4dd0(&puStack_5a0);
      uStack_5c0 = CONCAT44(uStack_5c0._4_4_,iVar5);
      uStack_5c8 = *(undefined8 *)(lVar3 + 8);
      FUN_140f19210(&UNK_143264280,0,&UNK_143280b60,*(undefined4 *)(lVar3 + 0x1dc));
      plVar4 = (longlong *)func_0x0001402ab8a0();
      plVar4 = (longlong *)(**(code **)(*plVar4 + 0x108))(plVar4);
      ppuStack_5b8 = &puStack_5a0;
      uStack_5c0 = 0;
      uStack_5c8 = 0;
      (**(code **)(*plVar4 + 0x50))
                (plVar4,*(undefined8 *)(lVar3 + 8),*(undefined4 *)(lVar3 + 0x1dc),iVar5);
      FUN_140f19210(&UNK_143264280,0,&UNK_143280b98,uStack_2e8);
      plVar4 = (longlong *)func_0x0001402ab8a0();
      plVar4 = (longlong *)(**(code **)(*plVar4 + 0x108))(plVar4);
      (**(code **)(*plVar4 + 0x60))(plVar4,*(undefined8 *)(lVar3 + 8),1);
      lVar3 = alStack_590[0];
      puStack_5a0 = &UNK_14327faa8;
      uStack_598 = 0;
      FUN_1402ad8d0(alStack_590,alStack_590,*(undefined8 *)(alStack_590[0] + 8));
      *(longlong *)(lVar3 + 8) = lVar3;
      *(longlong *)lVar3 = lVar3;
      *(longlong *)(lVar3 + 0x10) = lVar3;
      alStack_590[1] = 0;
      FUN_1402ad8d0(alStack_590,alStack_590,*(undefined8 *)(alStack_590[0] + 8));
      func_0x000142d6dc84(alStack_590[0],0x60);
    }
    FUN_1402a8b40(auStack_578);
    FUN_1402c03f0(&uStack_2c8);
    FUN_1402a9650(&uStack_308);
    FUN_1402c02a0(&uStack_320);
    FUN_1402c0150(auStack_578);
  }
  else {
    FUN_140f19210(&UNK_143264280,0,&UNK_143280b10);
    *(undefined4 *)(param_1 + 0x1c88) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x1c8c) = *(undefined4 *)(param_2 + 0xc);
    plVar4 = (longlong *)(param_2 + 0x10);
    if ((longlong *)(param_1 + 0x1c90) != plVar4) {
      if (0xf < *(ulonglong *)(param_2 + 0x28)) {
        plVar4 = (longlong *)*plVar4;
      }
      FUN_1402aa2b0((longlong *)(param_1 + 0x1c90),plVar4,*(undefined8 *)(param_2 + 0x20));
    }
    FUN_1403289f0(param_1 + 0x1cb0,param_2 + 0x30);
    *(undefined4 *)(param_1 + 0x1f08) = *(undefined4 *)(param_2 + 0x288);
    plVar4 = (longlong *)(param_2 + 0x290);
    if ((longlong *)(param_1 + 0x1f10) != plVar4) {
      if (0xf < *(ulonglong *)(param_2 + 0x2a8)) {
        plVar4 = (longlong *)*plVar4;
      }
      FUN_1402aa2b0((longlong *)(param_1 + 0x1f10),plVar4,*(undefined8 *)(param_2 + 0x2a0));
    }
    *(undefined8 *)(param_1 + 0x1f30) = *(undefined8 *)(param_2 + 0x2b0);
    *(undefined8 *)(param_1 + 0x1f38) = *(undefined8 *)(param_2 + 0x2b8);
    *(undefined8 *)(param_1 + 8000) = *(undefined8 *)(param_2 + 0x2c0);
    *(undefined1 *)(param_1 + 0x1f48) = *(undefined1 *)(param_2 + 0x2c8);
    plVar4 = (longlong *)(param_2 + 0x2d0);
    if ((longlong *)(param_1 + 0x1f50) != plVar4) {
      if (7 < *(ulonglong *)(param_2 + 0x2e8)) {
        plVar4 = (longlong *)*plVar4;
      }
      FUN_14032dd70((longlong *)(param_1 + 0x1f50),plVar4,*(undefined8 *)(param_2 + 0x2e0));
    }
    FUN_140ef55d0(param_1 + 0x20a8,param_2 + 0x30,2);
    puStack_5a8 = (undefined8 *)FUN_142d6dc48(0x20);
    if (puStack_5a8 == (undefined8 *)0x0) {
      puVar6 = (undefined8 *)0x0;
    }
    else {
      *puStack_5a8 = 0;
      puStack_5a8[1] = 0;
      *puStack_5a8 = &UNK_14327fde8;
      *(undefined2 *)(puStack_5a8 + 2) = 0;
      puStack_5a8[3] = 0xffffffffffffffff;
      *(undefined4 *)(puStack_5a8 + 1) = 0x1b;
      puVar6 = puStack_5a8;
    }
    puVar6[3] = *(undefined8 *)(param_2 + 0x38);
    cVar2 = FUN_140d678c0(uRam00000001443552b8,puVar6);
    if (cVar2 == '\0') {
      (**(code **)*puVar6)(puVar6,1);
    }
  }
  FUN_1402c0150(auStack_298);
  FUN_142d6e390(uStack_38 ^ (ulonglong)auStack_5e8);
  return;
}




