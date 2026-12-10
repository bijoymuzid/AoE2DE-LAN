// 0x14030ad40  FUN_14030ad40  pdata 0x14030ad40..0x14030ae39

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14030ad40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  longlong param_5)

{
  code *pcVar1;
  longlong lVar2;
  undefined1 auStack_88 [32];
  undefined8 uStack_68;
  undefined4 auStack_58 [2];
  longlong alStack_50 [3];
  ulonglong uStack_38;
  ulonglong uStack_30;
  
  uStack_30 = _DAT_144116140 ^ (ulonglong)auStack_88;
  alStack_50[1] = 0;
  alStack_50[2] = _DAT_1436a0070;
  uStack_38 = _UNK_1436a0078;
  alStack_50[0] = 0;
  FUN_1402d9ac0(auStack_58);
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (*(char *)(param_5 + lVar2) != '\0');
  auStack_58[0] = param_4;
  FUN_1402aa2b0(alStack_50,param_5);
  FUN_140309310(param_1,param_2,param_3,auStack_58);
  if (0xf < uStack_38) {
    if (0xfff < uStack_38 + 1) {
      if (0x1f < (alStack_50[0] - *(longlong *)(alStack_50[0] + -8)) - 8U) {
        uStack_68 = 0;
        _invoke_watson(0,0,0,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    func_0x000142d6dc84();
  }
  FUN_142d6e390(uStack_30 ^ (ulonglong)auStack_88);
  return;
}




// 0x1402f4510  FUN_1402f4510  pdata 0x1402f4510..0x1402f58de

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1402f4510(longlong param_1)

{
  int *piVar1;
  char *pcVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  int *piVar7;
  undefined8 *****pppppuVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char cVar12;
  int iVar13;
  longlong lVar14;
  longlong *plVar15;
  ulonglong *puVar16;
  undefined8 ******ppppppuVar17;
  longlong lVar18;
  longlong *plVar19;
  longlong lVar20;
  undefined8 *puVar21;
  ulonglong uVar22;
  longlong lVar23;
  longlong lVar24;
  ulonglong uVar25;
  ulonglong *puVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  undefined1 *puVar29;
  longlong lVar30;
  ulonglong uVar31;
  undefined *puVar32;
  ulonglong *puVar33;
  longlong unaff_GS_OFFSET;
  undefined4 extraout_XMM0_Da;
  undefined8 unaff_XMM6_Qa;
  undefined8 unaff_XMM6_Qb;
  undefined8 uStackX_8;
  undefined1 uStack0000000000000028;
  undefined1 uStack0000000000000030;
  undefined1 uStack0000000000000038;
  undefined1 uStack0000000000000040;
  undefined1 uStack0000000000000048;
  undefined1 uStack0000000000000049;
  undefined1 uStack0000000000000050;
  ulonglong *puStack_1088;
  ulonglong uStack_1080;
  undefined4 auStack_1078 [2];
  undefined8 ******appppppuStack_1070 [3];
  ulonglong uStack_1058;
  undefined *puStack_1048;
  undefined8 uStack_1040;
  undefined8 ******appppppuStack_1038 [3];
  ulonglong uStack_1020;
  undefined4 uStack_1018;
  longlong lStack_1010;
  undefined1 auStack_1008 [600];
  longlong alStack_db0 [7];
  undefined4 uStack_d78;
  undefined1 uStack_d74;
  undefined8 uStack_d70;
  undefined8 uStack_d68;
  undefined1 uStack_d60;
  undefined8 auStack_d58 [4];
  undefined1 uStack_d38;
  undefined1 auStack_d30 [600];
  longlong alStack_ad8 [7];
  undefined4 uStack_aa0;
  undefined1 uStack_a9c;
  undefined8 uStack_a98;
  undefined8 uStack_a90;
  undefined1 uStack_a88;
  undefined8 auStack_a80 [4];
  undefined1 uStack_a60;
  undefined *puStack_a58;
  undefined4 uStack_a50;
  undefined4 uStack_a4c;
  undefined4 uStack_a48;
  undefined *puStack_a40;
  undefined4 uStack_a38;
  undefined4 uStack_a34;
  undefined1 auStack_a30 [32];
  undefined4 uStack_a10;
  longlong lStack_a08;
  undefined1 auStack_a00 [728];
  undefined1 auStack_728 [736];
  char acStack_448 [1024];
  ulonglong uStack_48;
  undefined8 uStack_30;
  
  uStack_30 = &UNK_1402f453a;
  lVar14 = FUN_142d6e2b0();
  uVar28 = _UNK_1436a0078;
  uVar6 = _DAT_1436a0070;
  lVar14 = -lVar14;
  *(undefined8 *)((longlong)register0x00000020 + lVar14 + 0x10a8) = unaff_XMM6_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar14 + 0x10b0) = unaff_XMM6_Qb;
  uStack_48 = _DAT_144116140 ^ (ulonglong)(acStack_448 + lVar14 + 0x420);
  *(longlong *)((longlong)&uStackX_8 + lVar14) = param_1;
  *(undefined4 *)((longlong)register0x00000020 + lVar14 + 0x18) = 0;
  plVar19 = *(longlong **)(param_1 + 0x48);
  *(longlong **)((longlong)register0x00000020 + lVar14 + 0x10) = plVar19;
  if (plVar19 != *(longlong **)(param_1 + 0x50)) {
    lVar18 = param_1 + -0x28;
    *(longlong *)(&uStack0000000000000040 + lVar14) = lVar18;
    do {
      lVar20 = *plVar19;
      *(longlong *)(&uStack0000000000000038 + lVar14) = lVar20;
      lVar30 = *(longlong *)(lVar20 + 0x198);
      *(longlong *)((longlong)register0x00000020 + lVar14 + 0x20) = lVar30;
      lVar24 = *(longlong *)(lVar20 + 0x7d8);
      if (*(longlong *)(lVar20 + 0x7d8) != *(longlong *)(lVar20 + 0x7e0)) {
        do {
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f45cb;
          cVar12 = FUN_1402f6640(lVar18,lVar24);
          lVar30 = lVar24 + 0x38;
          if (cVar12 != '\0') {
            lVar23 = *(longlong *)(lVar20 + 0x7e0);
            if (lVar30 != lVar23) {
              puVar21 = (undefined8 *)(lVar24 + 0x28);
              do {
                *(undefined4 *)(puVar21 + -4) = *(undefined4 *)(puVar21 + 3);
                *(undefined4 *)((longlong)puVar21 + -0x1c) =
                     *(undefined4 *)((longlong)puVar21 + 0x1c);
                *(undefined4 *)(puVar21 + -3) = *(undefined4 *)(puVar21 + 4);
                puVar5 = puVar21 + -2;
                if (puVar5 != puVar21 + 5) {
                  *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f461a;
                  FUN_1403237f0(puVar5);
                  *puVar5 = puVar21[5];
                  puVar21[-1] = puVar21[6];
                  *puVar21 = puVar21[7];
                  puVar21[5] = 0;
                  puVar21[6] = 0;
                  puVar21[7] = 0;
                }
                *(undefined1 *)(puVar21 + 1) = *(undefined1 *)(puVar21 + 8);
                lVar30 = lVar30 + 0x38;
                puVar21 = puVar21 + 7;
              } while (lVar30 != lVar23);
              lVar20 = *(longlong *)(&uStack0000000000000038 + lVar14);
              lVar18 = *(longlong *)(&uStack0000000000000040 + lVar14);
            }
            puVar21 = (undefined8 *)(*(longlong *)(lVar20 + 0x7e0) + -0x38);
            pcVar3 = *(code **)*puVar21;
            *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4672;
            (*pcVar3)(puVar21,0);
            *(longlong *)(lVar20 + 0x7e0) = *(longlong *)(lVar20 + 0x7e0) + -0x38;
            lVar30 = lVar24;
          }
          lVar24 = lVar30;
        } while (lVar30 != *(longlong *)(lVar20 + 0x7e0));
        plVar19 = *(longlong **)((longlong)register0x00000020 + lVar14 + 0x10);
        lVar30 = *(longlong *)((longlong)register0x00000020 + lVar14 + 0x20);
        param_1 = *(longlong *)((longlong)&uStackX_8 + lVar14);
      }
      if (*(int *)(lVar20 + 0x4b0) < *(int *)(lVar20 + 0x468)) {
        *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f46c1;
        cVar12 = FUN_14030bbe0(lVar18,lVar30);
        if (cVar12 != '\0') {
          *(undefined4 *)(lVar20 + 0x4b0) = *(undefined4 *)(lVar20 + 0x468);
          pcVar3 = *(code **)(*(longlong *)(param_1 + -0x28) + 0x140);
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f46e9;
          cVar12 = (*pcVar3)(lVar18,lVar30);
          if (cVar12 != '\0') {
            *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4700;
            FUN_1403002c0(lVar18,lVar30,lVar20 + 0x4b8);
          }
          pcVar3 = *(code **)(*_DAT_144c9e5f0 + 0x150);
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4710;
          plVar15 = (longlong *)(*pcVar3)();
          pcVar3 = *(code **)(*plVar15 + 600);
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4733;
          (*pcVar3)(plVar15,lVar20 + 0x4b8);
          uStack_1040 = 0xffffffffffffffff;
          appppppuStack_1038[1] = (undefined8 ******)0x0;
          appppppuStack_1038[2] = (undefined8 ******)uVar6;
          uStack_1020 = uVar28;
          appppppuStack_1038[0] = (undefined8 ******)0x0;
          puStack_1048 = &UNK_1436676b8;
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f475f;
          FUN_1402c04b0(auStack_1008);
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f476c;
          FUN_1402c04b0(auStack_d30);
          uStack_1040 = 0xffffffffffffffff;
          appppppuStack_1038[2] = (undefined8 ******)0x0;
          ppppppuVar17 = appppppuStack_1038;
          if (0xf < uStack_1020) {
            ppppppuVar17 = appppppuStack_1038[0];
          }
          *(undefined1 *)ppppppuVar17 = 0;
          uStack_1018 = 0xffffffff;
          lStack_1010 = 0xffffffffffffffff;
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f47a6;
          FUN_1402a8b40(auStack_1008);
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f47b2;
          FUN_1402a8b40(auStack_d30);
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f47c2;
          FUN_1403289f0(auStack_d30,lVar20 + 0x4b8);
          if (alStack_ad8 != (longlong *)(lVar20 + 0x710)) {
            lVar18 = *(longlong *)(lVar20 + 0x710);
            *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f480f;
            FUN_14031a980(alStack_ad8,lVar18);
          }
          plVar15 = (longlong *)(lVar20 + 0x728);
          if (alStack_ad8 + 3 != plVar15) {
            if (7 < *(ulonglong *)(lVar20 + 0x740)) {
              plVar15 = (longlong *)*plVar15;
            }
            *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f483f;
            FUN_14032dd70(alStack_ad8 + 3,plVar15);
          }
          uStack_aa0 = *(undefined4 *)(lVar20 + 0x748);
          uStack_a9c = *(undefined1 *)(lVar20 + 0x74c);
          uStack_a98 = *(undefined8 *)(lVar20 + 0x750);
          uStack_a90 = *(undefined8 *)(lVar20 + 0x758);
          uStack_a88 = *(undefined1 *)(lVar20 + 0x760);
          if (auStack_a80 != (undefined8 *)(lVar20 + 0x768)) {
            uVar4 = *(undefined8 *)(lVar20 + 0x768);
            *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f48ce;
            FUN_14031acb0(auStack_a80,uVar4);
          }
          auStack_a80[3] = *(undefined8 *)(lVar20 + 0x780);
          uStack_a60 = *(undefined1 *)(lVar20 + 0x788);
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f48fa;
          FUN_1403289f0(auStack_1008,lVar20 + 0x1d8);
          if (alStack_db0 != (longlong *)(lVar20 + 0x430)) {
            lVar18 = *(longlong *)(lVar20 + 0x430);
            *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f493e;
            FUN_14031a980(alStack_db0,lVar18);
          }
          plVar15 = (longlong *)(lVar20 + 0x448);
          if (alStack_db0 + 3 != plVar15) {
            if (7 < *(ulonglong *)(lVar20 + 0x460)) {
              plVar15 = (longlong *)*plVar15;
            }
            *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4970;
            FUN_14032dd70(alStack_db0 + 3,plVar15);
          }
          uStack_d78 = *(undefined4 *)(lVar20 + 0x468);
          uStack_d74 = *(undefined1 *)(lVar20 + 0x46c);
          uStack_d70 = *(undefined8 *)(lVar20 + 0x470);
          uStack_d68 = *(undefined8 *)(lVar20 + 0x478);
          uStack_d60 = *(undefined1 *)(lVar20 + 0x480);
          if (auStack_d58 != (undefined8 *)(lVar20 + 0x488)) {
            uVar4 = *(undefined8 *)(lVar20 + 0x488);
            *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f49ff;
            FUN_14031acb0(auStack_d58,uVar4);
          }
          auStack_d58[3] = *(undefined8 *)(lVar20 + 0x4a0);
          uStack_d38 = *(undefined1 *)(lVar20 + 0x4a8);
          lVar18 = lVar20 + 0x1d8;
          lVar24 = lVar20 + 0x4b8;
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4a38;
          FUN_1403289f0(lVar24,lVar18);
          if ((undefined8 *)(lVar20 + 0x710) != (undefined8 *)(lVar20 + 0x430)) {
            uVar4 = *(undefined8 *)(lVar20 + 0x430);
            *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4a74;
            FUN_14031a980((undefined8 *)(lVar20 + 0x710),uVar4);
          }
          lVar23 = lVar20 + 0x448;
          if (lVar24 != lVar18) {
            if (7 < *(ulonglong *)(lVar20 + 0x460)) {
              lVar23 = *(longlong *)(lVar20 + 0x448);
            }
            *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4aa4;
            FUN_14032dd70(lVar20 + 0x728,lVar23);
          }
          *(undefined4 *)(lVar20 + 0x748) = *(undefined4 *)(lVar20 + 0x468);
          *(undefined1 *)(lVar20 + 0x74c) = *(undefined1 *)(lVar20 + 0x46c);
          *(undefined8 *)(lVar20 + 0x750) = *(undefined8 *)(lVar20 + 0x470);
          *(undefined8 *)(lVar20 + 0x758) = *(undefined8 *)(lVar20 + 0x478);
          *(undefined1 *)(lVar20 + 0x760) = *(undefined1 *)(lVar20 + 0x480);
          if (lVar24 != lVar18) {
            uVar4 = *(undefined8 *)(lVar20 + 0x488);
            *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4b33;
            FUN_14031acb0(lVar20 + 0x768,uVar4);
          }
          *(undefined8 *)(lVar20 + 0x780) = *(undefined8 *)(lVar20 + 0x4a0);
          *(undefined1 *)(lVar20 + 0x788) = *(undefined1 *)(lVar20 + 0x4a8);
          uStack_1018 = 0;
          uStack_a50 = 6;
          uStack_a4c = 6;
          uStack_a48 = 6;
          puStack_a58 = &UNK_1436676a0;
          *(undefined ***)(&uStack0000000000000030 + lVar14) = &puStack_a40;
          puStack_a40 = &UNK_1431fd628;
          uStack_a38 = (undefined4)uStack_1040;
          uStack_a34 = uStack_1040._4_4_;
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4bc4;
          lStack_1010 = lVar30;
          FUN_1402aa930(auStack_a30,appppppuStack_1038);
          puStack_a40 = &UNK_1436676b8;
          uStack_a10 = uStack_1018;
          lStack_a08 = lStack_1010;
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4bf7;
          FUN_140327770(auStack_a00,auStack_1008);
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4c0b;
          FUN_140327770(auStack_728,auStack_d30);
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4c26;
          FUN_14040f080(_DAT_144c9e5f0 + 0x264,&puStack_a58);
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4c33;
          FUN_140327990(&puStack_a40);
          puStack_1048 = &UNK_1436676b8;
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4c44;
          FUN_1402a8b40(auStack_d30);
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4c50;
          FUN_1402c03f0(auStack_a80);
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4c5c;
          FUN_1402a9650(alStack_ad8 + 3);
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4c68;
          FUN_1402c02a0(alStack_ad8);
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4c74;
          FUN_1402c0150(auStack_d30);
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4c7e;
          FUN_1402a8b40(auStack_1008);
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4c8a;
          FUN_1402c03f0(auStack_d58);
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4c96;
          FUN_1402a9650(alStack_db0 + 3);
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4ca2;
          FUN_1402c02a0(alStack_db0);
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4cab;
          FUN_1402c0150(auStack_1008);
          puStack_1048 = &UNK_1431fd628;
          if (0xf < uStack_1020) {
            if ((0xfff < uStack_1020 + 1) &&
               ((undefined1 *)0x1f <
                (undefined1 *)
                ((longlong)appppppuStack_1038[0] + (-8 - (longlong)appppppuStack_1038[0][-1])))) {
              pcVar2 = acStack_448 + lVar14 + 0x440;
              pcVar2[0] = '\0';
              pcVar2[1] = '\0';
              pcVar2[2] = '\0';
              pcVar2[3] = '\0';
              pcVar2[4] = '\0';
              pcVar2[5] = '\0';
              pcVar2[6] = '\0';
              pcVar2[7] = '\0';
              *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f53dd;
              _invoke_watson(0,0,0,0);
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4cee;
            func_0x000142d6dc84();
          }
          appppppuStack_1038[2] = (undefined8 ******)uVar6;
          uStack_1020 = uVar28;
          appppppuStack_1038[0] =
               (undefined8 ******)((ulonglong)appppppuStack_1038[0] & 0xffffffffffffff00);
        }
      }
      pcVar3 = *(code **)(*(longlong *)(param_1 + -0x28) + 0x110);
      *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4d08;
      cVar12 = (*pcVar3)(param_1 + -0x28,lVar30);
      if (cVar12 == '\0') {
        pcVar3 = *(code **)(*(longlong *)(param_1 + -0x28) + 0x128);
        *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4e9d;
        cVar12 = (*pcVar3)(param_1 + -0x28,lVar30);
        if (cVar12 != '\0') {
          pcVar3 = *(code **)(*(longlong *)(param_1 + -0x28) + 0x140);
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4eb6;
          cVar12 = (*pcVar3)(param_1 + -0x28,lVar30);
          if (cVar12 != '\0') {
            *(undefined8 *)(&uStack0000000000000048 + lVar14) = 0;
            *(undefined8 *)(&uStack0000000000000050 + lVar14) = 0;
            puStack_1088 = (ulonglong *)0x0;
            lVar18 = *(longlong *)(lVar20 + 0x438) - *(longlong *)(lVar20 + 0x430);
            lVar18 = lVar18 + SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar18),8);
            uVar25 = (lVar18 >> 6) - (lVar18 >> 0x3f);
            *(ulonglong *)(&uStack0000000000000030 + lVar14) = uVar25;
            if (uVar25 == 0) {
              puVar33 = *(ulonglong **)(&uStack0000000000000050 + lVar14);
              puVar16 = *(ulonglong **)(&uStack0000000000000048 + lVar14);
            }
            else {
              if (0x1fffffffffffffff < uVar25) {
code_r0x0001402f58cc:
                *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f58d1;
                FUN_1402bcc90();
                goto code_r0x0001402f58d2;
              }
              *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4f2a;
              puVar16 = (ulonglong *)FUN_1402aa7d0(uVar25 * 8);
              *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4f42;
              func_0x000142d705ab(puVar16,*(longlong *)(&uStack0000000000000048 + lVar14),
                                  *(longlong *)(&uStack0000000000000050 + lVar14) -
                                  *(longlong *)(&uStack0000000000000048 + lVar14));
              lVar18 = *(longlong *)(&uStack0000000000000048 + lVar14);
              if (lVar18 != 0) {
                *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4f61;
                FUN_1402bebc0(&uStack0000000000000048 + lVar14,lVar18,-lVar18 >> 3);
              }
              *(ulonglong **)(&uStack0000000000000048 + lVar14) = puVar16;
              *(ulonglong **)(&uStack0000000000000050 + lVar14) = puVar16;
              puStack_1088 = puVar16 + uVar25;
              puVar33 = puVar16;
            }
            uVar27 = 0;
            *(undefined8 *)((longlong)register0x00000020 + lVar14 + 0x10) = 0;
            if (uVar25 != 0) {
              lVar18 = 0;
              *(undefined8 *)(&uStack0000000000000028 + lVar14) = 0;
              do {
                puVar26 = (ulonglong *)(*(longlong *)(lVar20 + 0x430) + lVar18);
                if (puVar33 == puStack_1088) {
                  lVar18 = (longlong)puVar33 - (longlong)puVar16 >> 3;
                  if (lVar18 == 0x1fffffffffffffff) goto code_r0x0001402f58cc;
                  uVar25 = lVar18 + 1;
                  uVar27 = (longlong)puStack_1088 - (longlong)puVar16 >> 3;
                  if (0x1fffffffffffffff - (uVar27 >> 1) < uVar27) {
                    uVar22 = 0x1fffffffffffffff;
                  }
                  else {
                    uVar27 = uVar27 + (uVar27 >> 1);
                    uVar22 = uVar25;
                    if (uVar25 <= uVar27) {
                      uVar22 = uVar27;
                    }
                    if (0x1fffffffffffffff < uVar22) goto code_r0x0001402f58d8;
                  }
                  *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f5035;
                  puVar16 = (ulonglong *)FUN_1402aa7d0(uVar22 * 8);
                  puVar16[lVar18] = *puVar26;
                  if (puVar33 == *(ulonglong **)(&uStack0000000000000050 + lVar14)) {
                    puVar33 = *(ulonglong **)(&uStack0000000000000048 + lVar14);
                    lVar20 = (longlong)*(ulonglong **)(&uStack0000000000000050 + lVar14) -
                             (longlong)puVar33;
                    puVar26 = puVar16;
                  }
                  else {
                    *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f5069;
                    func_0x000142d705ab(puVar16,*(longlong *)(&uStack0000000000000048 + lVar14),
                                        (longlong)puVar33 -
                                        *(longlong *)(&uStack0000000000000048 + lVar14));
                    lVar20 = *(longlong *)(&uStack0000000000000050 + lVar14) - (longlong)puVar33;
                    puVar26 = puVar16 + lVar18 + 1;
                  }
                  *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f5081;
                  func_0x000142d705ab(puVar26,puVar33,lVar20);
                  if (*(longlong *)(&uStack0000000000000048 + lVar14) != 0) {
                    if ((0xfff < ((longlong)puStack_1088 -
                                  *(longlong *)(&uStack0000000000000048 + lVar14) &
                                 0xfffffffffffffff8U)) &&
                       (0x1f < (*(longlong *)(&uStack0000000000000048 + lVar14) -
                               *(longlong *)(*(longlong *)(&uStack0000000000000048 + lVar14) + -8))
                               - 8U)) goto code_r0x0001402f53f8;
                    *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f50c5;
                    func_0x000142d6dc84();
                  }
                  *(ulonglong **)(&uStack0000000000000048 + lVar14) = puVar16;
                  puVar33 = puVar16 + uVar25;
                  puStack_1088 = puVar16 + uVar22;
                  lVar18 = *(longlong *)(&uStack0000000000000028 + lVar14);
                  uVar27 = *(ulonglong *)((longlong)register0x00000020 + lVar14 + 0x10);
                  lVar20 = *(longlong *)(&uStack0000000000000038 + lVar14);
                }
                else {
                  *puVar33 = *puVar26;
                  puVar33 = (ulonglong *)(*(longlong *)(&uStack0000000000000050 + lVar14) + 8);
                  puVar16 = *(ulonglong **)(&uStack0000000000000048 + lVar14);
                }
                *(ulonglong **)(&uStack0000000000000050 + lVar14) = puVar33;
                uVar27 = uVar27 + 1;
                *(ulonglong *)((longlong)register0x00000020 + lVar14 + 0x10) = uVar27;
                lVar18 = lVar18 + 0x78;
                *(longlong *)(&uStack0000000000000028 + lVar14) = lVar18;
              } while (uVar27 < *(ulonglong *)(&uStack0000000000000030 + lVar14));
              lVar30 = *(longlong *)((longlong)register0x00000020 + lVar14 + 0x20);
            }
            if (puVar16 != puVar33) {
              lVar18 = *(longlong *)((longlong)&uStackX_8 + lVar14);
              do {
                uVar25 = *puVar16;
                for (plVar15 = *(longlong **)(lVar18 + 0x48);
                    plVar15 != *(longlong **)(lVar18 + 0x50); plVar15 = plVar15 + 2) {
                  if (*(longlong *)(*plVar15 + 0x198) == lVar30) {
                    puVar21 = *(undefined8 **)(*plVar15 + 0x1c8);
                    puVar5 = (undefined8 *)*puVar21;
                    goto joined_r0x0001402f5154;
                  }
                }
code_r0x0001402f5179:
                appppppuStack_1070[1] = (undefined8 ******)0x0;
                appppppuStack_1070[2] = (undefined8 ******)0x0;
                uStack_1058 = 0xf;
                appppppuStack_1070[0] = (undefined8 ******)0x0;
                *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f519d;
                FUN_1402d9ac0(auStack_1078);
                uVar27 = uStack_1058;
                auStack_1078[0] = 0x79;
                if (uStack_1058 < 0x55) {
                  if (0x7fffffffffffffff - (uStack_1058 >> 1) < uStack_1058) {
                    uVar31 = 0x7fffffffffffffff;
                  }
                  else {
                    uVar22 = uStack_1058 + (uStack_1058 >> 1);
                    uVar31 = 0x5f;
                    if (0x5f < uVar22) {
                      uVar31 = uVar22;
                    }
                  }
                  *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f521c;
                  ppppppuVar17 = (undefined8 ******)FUN_1402aa7d0(uVar31 + 1);
                  pppppuVar8 = _UNK_14367c0e8;
                  appppppuStack_1070[2] = (undefined8 ******)0x55;
                  *ppppppuVar17 = _UNK_14367c0e0;
                  ppppppuVar17[1] = pppppuVar8;
                  pppppuVar8 = _UNK_14367c0f8;
                  ppppppuVar17[2] = _UNK_14367c0f0;
                  ppppppuVar17[3] = pppppuVar8;
                  pppppuVar8 = _UNK_14367c108;
                  ppppppuVar17[4] = _UNK_14367c100;
                  ppppppuVar17[5] = pppppuVar8;
                  uVar11 = _UNK_14367c11c;
                  uVar10 = _UNK_14367c118;
                  uVar9 = _UNK_14367c114;
                  *(undefined4 *)(ppppppuVar17 + 6) = _UNK_14367c110;
                  *(undefined4 *)((longlong)ppppppuVar17 + 0x34) = uVar9;
                  *(undefined4 *)(ppppppuVar17 + 7) = uVar10;
                  *(undefined4 *)((longlong)ppppppuVar17 + 0x3c) = uVar11;
                  uVar11 = _UNK_14367c12c;
                  uVar10 = _UNK_14367c128;
                  uVar9 = _UNK_14367c124;
                  *(undefined4 *)(ppppppuVar17 + 8) = _UNK_14367c120;
                  *(undefined4 *)((longlong)ppppppuVar17 + 0x44) = uVar9;
                  *(undefined4 *)(ppppppuVar17 + 9) = uVar10;
                  *(undefined4 *)((longlong)ppppppuVar17 + 0x4c) = uVar11;
                  *(undefined4 *)(ppppppuVar17 + 10) = _UNK_14367c130;
                  *(undefined1 *)((longlong)ppppppuVar17 + 0x54) = UNK_14367c134;
                  *(undefined1 *)((longlong)ppppppuVar17 + 0x55) = 0;
                  uStack_1058 = uVar31;
                  if (0xf < uVar27) {
                    if ((0xfff < uVar27 + 1) &&
                       (0x1f < (ulonglong)
                               ((longlong)appppppuStack_1070[0] +
                               (-8 - (longlong)appppppuStack_1070[0][-1]))))
                    goto code_r0x0001402f5412;
                    *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f52b3;
                    func_0x000142d6dc84();
                  }
                  lVar30 = *(longlong *)((longlong)register0x00000020 + lVar14 + 0x20);
                  appppppuStack_1070[0] = ppppppuVar17;
                }
                else {
                  ppppppuVar17 = appppppuStack_1070;
                  if (0xf < uStack_1058) {
                    ppppppuVar17 = appppppuStack_1070[0];
                  }
                  appppppuStack_1070[2] = (undefined8 ******)0x55;
                  *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f51d9;
                  func_0x000142d705ab(ppppppuVar17,&UNK_14367c0e0,0x55);
                  *(undefined1 *)((longlong)ppppppuVar17 + 0x55) = 0;
                }
                *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f52d4;
                FUN_140309310(*(longlong *)((longlong)&uStackX_8 + lVar14) + -0x28,lVar30,uVar25,
                              auStack_1078);
                if (0xf < uStack_1058) {
                  if ((0xfff < uStack_1058 + 1) &&
                     (0x1f < (ulonglong)
                             ((longlong)appppppuStack_1070[0] +
                             (-8 - (longlong)appppppuStack_1070[0][-1]))))
                  goto code_r0x0001402f542c;
                  *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f5313;
                  func_0x000142d6dc84();
                }
                appppppuStack_1070[2] = (undefined8 ******)0x0;
                uStack_1058 = 0xf;
                appppppuStack_1070[0] =
                     (undefined8 ******)((ulonglong)appppppuStack_1070[0] & 0xffffffffffffff00);
code_r0x0001402f5327:
                puVar16 = puVar16 + 1;
                lVar18 = *(longlong *)((longlong)&uStackX_8 + lVar14);
              } while (puVar16 != puVar33);
            }
            *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f534d;
            FUN_140435930(lVar30,*(longlong *)(&uStack0000000000000038 + lVar14) + 0x310);
            if (*(longlong *)(&uStack0000000000000048 + lVar14) != 0) {
              if ((0xfff < ((longlong)puStack_1088 - *(longlong *)(&uStack0000000000000048 + lVar14)
                           & 0xfffffffffffffff8U)) &&
                 (0x1f < (*(longlong *)(&uStack0000000000000048 + lVar14) -
                         *(longlong *)(*(longlong *)(&uStack0000000000000048 + lVar14) + -8)) - 8U))
              goto code_r0x0001402f5446;
              *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f5392;
              func_0x000142d6dc84();
              *(undefined8 *)(&uStack0000000000000048 + lVar14) = 0;
              *(undefined8 *)(&uStack0000000000000050 + lVar14) = 0;
            }
            param_1 = *(longlong *)((longlong)&uStackX_8 + lVar14);
          }
        }
        plVar19 = plVar19 + 2;
      }
      else {
        acStack_448[0] = '\0';
        *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4d2b;
        func_0x000142d70587(acStack_448 + 1,0,0x3ff);
        *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4d41;
        FUN_1402dd790(acStack_448,&UNK_14367d60c,lVar30);
        *(undefined8 *)(&uStack0000000000000048 + lVar14) = 0;
        *(undefined8 *)(&uStack0000000000000050 + lVar14) = 0;
        uVar25 = 0xffffffffffffffff;
        do {
          uVar27 = uVar25 + 1;
          lVar18 = uVar25 + 1;
          uVar25 = uVar27;
        } while (acStack_448[lVar18] != '\0');
        if (0x7fffffffffffffff < uVar27) {
code_r0x0001402f58d2:
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f58d7;
          FUN_1402aa4e0();
code_r0x0001402f58d8:
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f58dd;
          FUN_1402aa760();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        if (uVar27 < 0x10) {
          uStack_1080 = 0xf;
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4da2;
          func_0x000142d70581(&uStack0000000000000048 + lVar14,acStack_448,uVar27);
          (&uStack0000000000000049)[uVar27 + lVar14 + -1] = 0;
        }
        else {
          uStack_1080 = uVar27 | 0xf;
          if (uStack_1080 < 0x8000000000000000) {
            if (uStack_1080 < 0x16) {
              uStack_1080 = 0x16;
            }
          }
          else {
            uStack_1080 = 0x7fffffffffffffff;
          }
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4dd3;
          lVar18 = FUN_1402aa7d0(uStack_1080 + 1);
          *(longlong *)(&uStack0000000000000048 + lVar14) = lVar18;
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4df5;
          func_0x000142d70581(lVar18,acStack_448,uVar27);
          *(undefined1 *)(lVar18 + uVar27) = 0;
        }
        *(uint *)((longlong)register0x00000020 + lVar14 + 0x18) =
             *(uint *)((longlong)register0x00000020 + lVar14 + 0x18) | 1;
        puVar29 = &uStack0000000000000048 + lVar14;
        if (0xf < uStack_1080) {
          puVar29 = *(undefined1 **)(&uStack0000000000000048 + lVar14);
        }
        *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4e21;
        FUN_1402dd790(&puStack_a58,&UNK_14367c080,puVar29);
        if (0xf < uStack_1080) {
          if ((0xfff < uStack_1080 + 1) &&
             (0x1f < (*(longlong *)(&uStack0000000000000048 + lVar14) -
                     *(longlong *)(*(longlong *)(&uStack0000000000000048 + lVar14) + -8)) - 8U)) {
            pcVar2 = acStack_448 + lVar14 + 0x440;
            pcVar2[0] = '\0';
            pcVar2[1] = '\0';
            pcVar2[2] = '\0';
            pcVar2[3] = '\0';
            pcVar2[4] = '\0';
            pcVar2[5] = '\0';
            pcVar2[6] = '\0';
            pcVar2[7] = '\0';
            *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f53f7;
            _invoke_watson(0,0,0,0);
code_r0x0001402f53f8:
            pcVar2 = acStack_448 + lVar14 + 0x440;
            pcVar2[0] = '\0';
            pcVar2[1] = '\0';
            pcVar2[2] = '\0';
            pcVar2[3] = '\0';
            pcVar2[4] = '\0';
            pcVar2[5] = '\0';
            pcVar2[6] = '\0';
            pcVar2[7] = '\0';
            *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f5411;
            _invoke_watson(0,0,0,0);
code_r0x0001402f5412:
            pcVar2 = acStack_448 + lVar14 + 0x440;
            pcVar2[0] = '\0';
            pcVar2[1] = '\0';
            pcVar2[2] = '\0';
            pcVar2[3] = '\0';
            pcVar2[4] = '\0';
            pcVar2[5] = '\0';
            pcVar2[6] = '\0';
            pcVar2[7] = '\0';
            *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f542b;
            _invoke_watson(0,0,0,0);
code_r0x0001402f542c:
            pcVar2 = acStack_448 + lVar14 + 0x440;
            pcVar2[0] = '\0';
            pcVar2[1] = '\0';
            pcVar2[2] = '\0';
            pcVar2[3] = '\0';
            pcVar2[4] = '\0';
            pcVar2[5] = '\0';
            pcVar2[6] = '\0';
            pcVar2[7] = '\0';
            *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f5445;
            _invoke_watson(0,0,0,0);
code_r0x0001402f5446:
            pcVar2 = acStack_448 + lVar14 + 0x440;
            pcVar2[0] = '\0';
            pcVar2[1] = '\0';
            pcVar2[2] = '\0';
            pcVar2[3] = '\0';
            pcVar2[4] = '\0';
            pcVar2[5] = '\0';
            pcVar2[6] = '\0';
            pcVar2[7] = '\0';
            *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f545f;
            _invoke_watson(0,0,0,0);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4e60;
          func_0x000142d6dc84();
        }
        (&uStack0000000000000048)[lVar14] = 0;
        *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f4e83;
        FUN_14030ae40(param_1 + -0x28,lVar30);
        plVar19 = *(longlong **)(param_1 + 0x48);
      }
      *(longlong **)((longlong)register0x00000020 + lVar14 + 0x10) = plVar19;
      if (plVar19 == *(longlong **)(param_1 + 0x50)) break;
      lVar18 = param_1 + -0x28;
    } while( true );
  }
  if (cRam0000000144116900 != '\0') {
    *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f5476;
    QueryPerformanceFrequency(0x144c9e2a0);
    cRam0000000144116900 = '\0';
  }
  *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f5488;
  QueryPerformanceCounter(&uStack0000000000000030 + lVar14);
  lVar18 = (*(longlong *)(&uStack0000000000000030 + lVar14) * 1000) / lRam0000000144c9e2a0;
  pcVar3 = *(code **)(*_DAT_144c9e5f0 + 0x98);
  *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f54b1;
  plVar19 = (longlong *)(*pcVar3)();
  pcVar3 = *(code **)(*plVar19 + 0x38);
  *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f54bd;
  cVar12 = (*pcVar3)(plVar19);
  if (cVar12 == '\0') {
    uVar6 = *(undefined8 *)(param_1 + 0x68);
    *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f54ca;
    FUN_14031a3b0(extraout_XMM0_Da,uVar6);
    *(undefined8 *)*(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x68);
    *(longlong *)(*(longlong *)(param_1 + 0x68) + 8) = *(longlong *)(param_1 + 0x68);
    *(undefined8 *)(param_1 + 0x70) = 0;
  }
  plVar19 = (longlong *)**(longlong **)(param_1 + 0x68);
  if (plVar19 != *(longlong **)(param_1 + 0x68)) {
    do {
      plVar15 = (longlong *)*plVar19;
      if ((plVar19[2] != 0) && ((ulonglong)plVar19[2] < lVar18 - 5000U)) {
        lVar20 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        piVar1 = (int *)(lVar20 + 0x3b4);
        if (*piVar1 < _DAT_144c9e240) {
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f554a;
          FUN_142d6e150(&DAT_144c9e240);
          if (_DAT_144c9e240 == -1) {
            _DAT_144c9e248 = 0;
            uRam0000000144c9e250 = 0;
            _DAT_144c9e258 = 0;
            DAT_144c9e260 = '\0';
            _DAT_144c9e268 = (int *)0x0;
            _DAT_144c9e270 = (int *)0x0;
            _DAT_144c9e278 = 0;
            *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f558c;
            FUN_142d6ded4(FUN_14303f580);
            *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f5598;
            FUN_142d6e0e4(&DAT_144c9e240);
          }
        }
        if (_DAT_144c9e258 < 1) {
code_r0x0001402f561a:
          if (*(int *)(lVar20 + 0x3b4) < _DAT_144c9e240) {
            *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f562c;
            FUN_142d6e150(&DAT_144c9e240);
            if (_DAT_144c9e240 == -1) {
              _DAT_144c9e248 = 0;
              uRam0000000144c9e250 = 0;
              _DAT_144c9e258 = 0;
              DAT_144c9e260 = '\0';
              _DAT_144c9e268 = (int *)0x0;
              _DAT_144c9e270 = (int *)0x0;
              _DAT_144c9e278 = 0;
              *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f566d;
              FUN_142d6ded4(FUN_14303f580);
              *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f5679;
              FUN_142d6e0e4(&DAT_144c9e240);
            }
          }
          if (DAT_144c9e260 != '\0') {
            if (*(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4) < _DAT_144c9e240) {
              *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f56ad;
              FUN_142d6e150(&DAT_144c9e240);
              if (_DAT_144c9e240 == -1) {
                _DAT_144c9e248 = 0;
                uRam0000000144c9e250 = 0;
                _DAT_144c9e258 = 0;
                DAT_144c9e260 = '\0';
                _DAT_144c9e268 = (int *)0x0;
                _DAT_144c9e270 = (int *)0x0;
                _DAT_144c9e278 = 0;
                *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f56ee;
                FUN_142d6ded4(FUN_14303f580);
                *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f56fa;
                FUN_142d6e0e4(&DAT_144c9e240);
              }
            }
            *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f570c;
            lVar20 = strrchr(&UNK_14367b500,0x5c);
            piVar1 = _DAT_144c9e270;
            if (lVar20 == 0) {
              puVar32 = &UNK_14367b500;
            }
            else {
              puVar32 = (undefined *)(lVar20 + 1);
            }
            uVar28 = 0xffffffffffffffff;
            do {
              uVar28 = uVar28 + 1;
              piVar7 = _DAT_144c9e268;
            } while (puVar32[uVar28] != '\0');
            for (; piVar7 != piVar1; piVar7 = piVar7 + 0x14) {
              uVar25 = *(ulonglong *)(piVar7 + 2);
              if (uVar25 <= uVar28) {
                uVar27 = uVar28;
                if (uVar25 < uVar28) {
                  uVar27 = uVar25;
                }
                *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f576f;
                iVar13 = func_0x000142d7058d(puVar32,piVar7 + 4,uVar27);
                if (iVar13 == 0) {
                  iVar13 = *piVar7;
                  goto code_r0x0001402f5787;
                }
              }
            }
            iVar13 = _DAT_144c9e258;
code_r0x0001402f5787:
            if (0 < iVar13) goto code_r0x0001402f579d;
          }
        }
        else {
          if (*piVar1 < _DAT_144c9e240) {
            *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f55b8;
            FUN_142d6e150(&DAT_144c9e240);
            if (_DAT_144c9e240 == -1) {
              _DAT_144c9e248 = 0;
              uRam0000000144c9e250 = 0;
              _DAT_144c9e258 = 0;
              DAT_144c9e260 = '\0';
              _DAT_144c9e268 = (int *)0x0;
              _DAT_144c9e270 = (int *)0x0;
              _DAT_144c9e278 = 0;
              *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f55fb;
              FUN_142d6ded4(FUN_14303f580);
              *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f5607;
              FUN_142d6e0e4(&DAT_144c9e240);
            }
          }
          if (DAT_144c9e260 != '\0') goto code_r0x0001402f561a;
code_r0x0001402f579d:
          if (*(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x3b4) < _DAT_144c9e240) {
            *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f57ba;
            FUN_142d6e150(&DAT_144c9e240);
            if (_DAT_144c9e240 == -1) {
              _DAT_144c9e248 = 0;
              uRam0000000144c9e250 = 0;
              _DAT_144c9e258 = 0;
              DAT_144c9e260 = '\0';
              _DAT_144c9e268 = (int *)0x0;
              _DAT_144c9e270 = (int *)0x0;
              _DAT_144c9e278 = 0;
              *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f57f8;
              FUN_142d6ded4(FUN_14303f580);
              *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f5804;
              FUN_142d6e0e4(&DAT_144c9e240);
            }
          }
          lVar20 = plVar19[3];
          *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f581b;
          FUN_1402bcc00(&DAT_144c9e248,&UNK_14367c140,lVar20);
        }
        *(undefined8 *)(&uStack0000000000000048 + lVar14) = 0;
        *(undefined8 *)(&uStack0000000000000050 + lVar14) = 0;
        param_1 = *(longlong *)((longlong)&uStackX_8 + lVar14);
        lVar20 = plVar19[3];
        *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f5843;
        FUN_1402f0c40(param_1 + -0x28,lVar20,&uStack0000000000000048 + lVar14);
        lVar20 = *(longlong *)(&uStack0000000000000048 + lVar14);
        lVar30 = *(longlong *)(&uStack0000000000000050 + lVar14);
        if (lVar20 != lVar30) {
          do {
            *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f585b;
            FUN_14032a390(lVar20);
            lVar20 = lVar20 + 0xa0;
          } while (lVar20 != lVar30);
          *(undefined8 *)(&uStack0000000000000050 + lVar14) =
               *(undefined8 *)(&uStack0000000000000048 + lVar14);
        }
        *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f587b;
        FUN_14032a070(&uStack0000000000000048 + lVar14);
      }
      plVar19 = plVar15;
    } while (plVar15 != (longlong *)*(longlong *)(param_1 + 0x68));
  }
  *(undefined **)((longlong)&uStack_30 + lVar14) = &UNK_1402f589e;
  FUN_142d6e390(uStack_48 ^ (ulonglong)(acStack_448 + lVar14 + 0x420));
  return;
joined_r0x0001402f5154:
  if (puVar5 == puVar21) goto code_r0x0001402f5179;
  if (*(byte *)(puVar5[2] + 0x18) == uVar25) goto code_r0x0001402f5327;
  puVar5 = (undefined8 *)*puVar5;
  goto joined_r0x0001402f5154;
}




// 0x140358640  FUN_140358640  pdata 0x140358640..0x1403593c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140358640(undefined8 param_1,longlong *param_2)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 **ppuVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined *puVar14;
  longlong unaff_GS_OFFSET;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStack_108 [32];
  undefined8 uStack_e8;
  undefined8 *puStack_d8;
  undefined8 **ppuStack_d0;
  undefined8 uStack_c8;
  longlong lStack_c0;
  longlong lStack_b8;
  longlong lStack_b0;
  longlong *plStack_a8;
  undefined *puStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined *puStack_80;
  undefined8 uStack_78;
  ulonglong uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  ulonglong uStack_58;
  undefined4 uStack_50;
  undefined8 *puStack_48;
  undefined8 *puStack_40;
  ulonglong uStack_38;
  
  uStack_38 = _DAT_144116140 ^ (ulonglong)auStack_108;
  lVar7 = *param_2;
  plStack_a8 = param_2;
  switch(*(undefined4 *)(lVar7 + 8)) {
  case 1:
    lVar7 = FUN_1402abe60();
    if ((*(int *)(lVar7 + 0x10) < 4) || (lVar7 = FUN_1402abe60(), *(char *)(lVar7 + 0x18) != '\0'))
    {
      lVar7 = FUN_1402abe60();
      if (*(char *)(lVar7 + 0x18) != '\0') {
        uVar8 = FUN_1402abe60();
        cVar4 = FUN_1402abcc0(uVar8,&UNK_14367d980,4);
        if (cVar4 != '\0') goto code_r0x0001403586df;
      }
    }
    else {
code_r0x0001403586df:
      uVar8 = FUN_1402abe60();
      FUN_1402bcb30(uVar8,&UNK_14367f358);
    }
    uStack_e8 = (ulonglong)uStack_e8._4_4_ << 0x20;
    puVar6 = (undefined8 *)func_0x000142d705a5(*param_2,0,0x14423a170,0x14423a138);
    if (puVar6 != (undefined8 *)0x0) {
      *param_2 = 0;
      uStack_c8 = 0;
      puStack_d8 = puVar6;
      FUN_140307300(*(undefined8 *)(_DAT_144c9e5f0 + 0x1880),&puStack_d8);
    }
    break;
  case 2:
    lVar7 = FUN_1402abe60();
    if ((*(int *)(lVar7 + 0x10) < 4) || (lVar7 = FUN_1402abe60(), *(char *)(lVar7 + 0x18) != '\0'))
    {
      lVar7 = FUN_1402abe60();
      if (*(char *)(lVar7 + 0x18) != '\0') {
        uVar8 = FUN_1402abe60();
        cVar4 = FUN_1402abcc0(uVar8,&UNK_14367d980,4);
        if (cVar4 != '\0') goto code_r0x000140358783;
      }
    }
    else {
code_r0x000140358783:
      uVar8 = FUN_1402abe60();
      FUN_1402bcb30(uVar8,&UNK_14367f390);
    }
    uStack_e8 = (ulonglong)uStack_e8._4_4_ << 0x20;
    puStack_d8 = (undefined8 *)func_0x000142d705a5(*param_2,0,0x14423a170,0x144239fa8);
    if (puStack_d8 != (undefined8 *)0x0) {
      *param_2 = 0;
    }
    lStack_c0 = puStack_d8[8];
    lStack_b8 = puStack_d8[9];
    uStack_c8 = 0;
    ppuStack_d0 = &puStack_d8;
    FUN_140309310(*(undefined8 *)(_DAT_144c9e5f0 + 0x1880),puStack_d8[2],
                  *(undefined1 *)(puStack_d8 + 8),puStack_d8 + 3);
    if (puStack_d8 != (undefined8 *)0x0) {
      (**(code **)*puStack_d8)(puStack_d8,1);
    }
    break;
  case 3:
    uStack_e8 = (ulonglong)uStack_e8._4_4_ << 0x20;
    puStack_d8 = (undefined8 *)func_0x000142d705a5(lVar7,0,0x14423a170,0x144239f00);
    if (puStack_d8 != (undefined8 *)0x0) {
      *param_2 = 0;
    }
    ppuStack_d0 = (undefined8 **)0x0;
    FUN_1404da3c0(*(undefined8 *)(_DAT_144c9e5f0 + 0x1878),&puStack_d8);
    break;
  case 4:
    uStack_e8 = (ulonglong)uStack_e8._4_4_ << 0x20;
    puStack_d8 = (undefined8 *)func_0x000142d705a5(lVar7,0,0x14423a170,0x144239ec8);
    if (puStack_d8 != (undefined8 *)0x0) {
      *param_2 = 0;
    }
    ppuStack_d0 = (undefined8 **)0x0;
    FUN_1404da600(*(undefined8 *)(_DAT_144c9e5f0 + 0x1878),&puStack_d8);
    break;
  default:
    lVar7 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    if ((*(int *)(lVar7 + 0x3b4) < _DAT_144c9e240) &&
       (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      _DAT_144c9e278 = 0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
    }
    if (_DAT_144c9e258 < 5) {
code_r0x000140359173:
      if ((*(int *)(lVar7 + 0x3b4) < _DAT_144c9e240) &&
         (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        _DAT_144c9e258 = 0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e268 = (int *)0x0;
        _DAT_144c9e270 = (int *)0x0;
        _DAT_144c9e278 = 0;
        FUN_142d6ded4(FUN_14303f580);
        FUN_142d6e0e4(&DAT_144c9e240);
      }
      if (DAT_144c9e260 == '\0') break;
      if ((*(int *)(lVar7 + 0x3b4) < _DAT_144c9e240) &&
         (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        _DAT_144c9e258 = 0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e268 = (int *)0x0;
        _DAT_144c9e270 = (int *)0x0;
        _DAT_144c9e278 = 0;
        FUN_142d6ded4(FUN_14303f580);
        FUN_142d6e0e4(&DAT_144c9e240);
      }
      lVar10 = strrchr(&UNK_14367d980,0x5c);
      piVar3 = _DAT_144c9e270;
      if (lVar10 == 0) {
        puVar14 = &UNK_14367d980;
      }
      else {
        puVar14 = (undefined *)(lVar10 + 1);
      }
      uVar12 = 0xffffffffffffffff;
      do {
        uVar12 = uVar12 + 1;
        piVar2 = _DAT_144c9e268;
      } while (puVar14[uVar12] != '\0');
      for (; piVar2 != piVar3; piVar2 = piVar2 + 0x14) {
        uVar11 = *(ulonglong *)(piVar2 + 2);
        if (uVar11 <= uVar12) {
          uVar13 = uVar12;
          if (uVar11 < uVar12) {
            uVar13 = uVar11;
          }
          iVar5 = func_0x000142d7058d(puVar14,piVar2 + 4,uVar13);
          if (iVar5 == 0) {
            iVar5 = *piVar2;
            goto code_r0x0001403592c7;
          }
        }
      }
      iVar5 = _DAT_144c9e258;
code_r0x0001403592c7:
      if (iVar5 < 5) break;
    }
    else {
      if ((*(int *)(lVar7 + 0x3b4) < _DAT_144c9e240) &&
         (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
        _DAT_144c9e248 = 0;
        uRam0000000144c9e250 = 0;
        _DAT_144c9e258 = 0;
        DAT_144c9e260 = '\0';
        _DAT_144c9e268 = (int *)0x0;
        _DAT_144c9e270 = (int *)0x0;
        _DAT_144c9e278 = 0;
        FUN_142d6ded4(FUN_14303f580);
        FUN_142d6e0e4(&DAT_144c9e240);
      }
      if (DAT_144c9e260 != '\0') goto code_r0x000140359173;
    }
    if ((*(int *)(lVar7 + 0x3b4) < _DAT_144c9e240) &&
       (FUN_142d6e150(&DAT_144c9e240), _DAT_144c9e240 == -1)) {
      _DAT_144c9e248 = 0;
      uRam0000000144c9e250 = 0;
      _DAT_144c9e258 = 0;
      DAT_144c9e260 = '\0';
      _DAT_144c9e268 = (int *)0x0;
      _DAT_144c9e270 = (int *)0x0;
      _DAT_144c9e278 = 0;
      FUN_142d6ded4(FUN_14303f580);
      FUN_142d6e0e4(&DAT_144c9e240);
    }
    FUN_1402abc80(&DAT_144c9e248,&UNK_14367f4a0);
    break;
  case 6:
    lVar7 = FUN_1402abe60();
    if ((*(int *)(lVar7 + 0x10) < 4) || (lVar7 = FUN_1402abe60(), *(char *)(lVar7 + 0x18) != '\0'))
    {
      lVar7 = FUN_1402abe60();
      if (*(char *)(lVar7 + 0x18) != '\0') {
        uVar8 = FUN_1402abe60();
        cVar4 = FUN_1402abcc0(uVar8,&UNK_14367d980,4);
        if (cVar4 != '\0') goto code_r0x000140358935;
      }
    }
    else {
code_r0x000140358935:
      uVar8 = FUN_1402abe60();
      FUN_1402bcb30(uVar8,&UNK_14367f3d0);
    }
    uStack_e8 = (ulonglong)uStack_e8._4_4_ << 0x20;
    puStack_d8 = (undefined8 *)func_0x000142d705a5(*param_2,0,0x14423a170,0x144239f70);
    if (puStack_d8 != (undefined8 *)0x0) {
      *param_2 = 0;
    }
    ppuStack_d0 = (undefined8 **)0x0;
    FUN_140307df0(*(undefined8 *)(_DAT_144c9e5f0 + 0x1880),&puStack_d8);
    break;
  case 7:
    uStack_e8 = (ulonglong)uStack_e8._4_4_ << 0x20;
    ppuVar9 = (undefined8 **)func_0x000142d705a5(lVar7,0,0x14423a170,0x14423a108);
    if (ppuVar9 != (undefined8 **)0x0) {
      *param_2 = 0;
    }
    ppuStack_d0 = ppuVar9;
    FUN_140355780(extraout_XMM0_Qa,ppuVar9[2],ppuVar9 + 3);
    (*(code *)**ppuVar9)(ppuVar9,1);
    break;
  case 8:
    lVar7 = FUN_1402abe60();
    if ((*(int *)(lVar7 + 0x10) < 4) || (lVar7 = FUN_1402abe60(), *(char *)(lVar7 + 0x18) != '\0'))
    {
      lVar7 = FUN_1402abe60();
      if (*(char *)(lVar7 + 0x18) != '\0') {
        uVar8 = FUN_1402abe60();
        cVar4 = FUN_1402abcc0(uVar8,&UNK_14367d980,4);
        if (cVar4 != '\0') goto code_r0x0001403589d4;
      }
    }
    else {
code_r0x0001403589d4:
      uVar8 = FUN_1402abe60();
      FUN_1402bcb30(uVar8,&UNK_14367f410);
    }
    uStack_e8 = (ulonglong)uStack_e8._4_4_ << 0x20;
    ppuVar9 = (undefined8 **)func_0x000142d705a5(*param_2,0,0x14423a170,0x144239d90);
    if (ppuVar9 != (undefined8 **)0x0) {
      *param_2 = 0;
    }
    uStack_90 = 6;
    uStack_8c = 0xe;
    uStack_88 = 0xe;
    puStack_98 = &UNK_143668688;
    uStack_68 = 0;
    uStack_58 = 0xf;
    puStack_80 = &UNK_1436686a0;
    uStack_78 = 0xffffffffffffffff;
    uStack_60 = 0;
    uStack_70 = 0;
    uStack_50 = 0;
    puStack_48 = ppuVar9[2];
    ppuStack_d0 = ppuVar9;
    FUN_14040f080(_DAT_144c9e5f0 + 0x1320,&puStack_98);
    puStack_80 = &UNK_1431fd628;
    if (0xf < uStack_58) {
      if ((0xfff < uStack_58 + 1) && (0x1f < (uStack_70 - *(longlong *)(uStack_70 - 8)) - 8)) {
        uStack_e8 = 0;
        _invoke_watson(0,0,0,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      func_0x000142d6dc84();
    }
    uStack_60 = 0;
    uStack_58 = 0xf;
    uStack_70 = uStack_70 & 0xffffffffffffff00;
    puStack_98 = &UNK_143213e98;
    (*(code *)**ppuVar9)(ppuVar9,1);
    break;
  case 9:
    lVar7 = FUN_1402abe60();
    if ((*(int *)(lVar7 + 0x10) < 4) || (lVar7 = FUN_1402abe60(), *(char *)(lVar7 + 0x18) != '\0'))
    {
      lVar7 = FUN_1402abe60();
      if (*(char *)(lVar7 + 0x18) != '\0') {
        uVar8 = FUN_1402abe60();
        cVar4 = FUN_1402abcc0(uVar8,&UNK_14367d980,4);
        if (cVar4 != '\0') goto code_r0x000140358b51;
      }
    }
    else {
code_r0x000140358b51:
      uVar8 = FUN_1402abe60();
      FUN_1402bcb30(uVar8,&UNK_14367f450);
    }
    uStack_e8 = (ulonglong)uStack_e8._4_4_ << 0x20;
    ppuVar9 = (undefined8 **)func_0x000142d705a5(*param_2,0,0x14423a170,0x144239d58);
    if (ppuVar9 != (undefined8 **)0x0) {
      *param_2 = 0;
    }
    uStack_90 = 6;
    uStack_8c = 0xf;
    uStack_88 = 0xf;
    puStack_98 = &UNK_143668650;
    uStack_68 = 0;
    uStack_58 = 0xf;
    puStack_80 = &UNK_143668668;
    uStack_78 = 0xffffffffffffffff;
    uStack_60 = 0;
    uStack_70 = 0;
    uStack_50 = 0;
    puStack_48 = ppuVar9[2];
    ppuStack_d0 = ppuVar9;
    FUN_14040f080(_DAT_144c9e5f0 + 0x1320,&puStack_98);
    puStack_80 = &UNK_1431fd628;
    if (0xf < uStack_58) {
      if ((0xfff < uStack_58 + 1) && (0x1f < (uStack_70 - *(longlong *)(uStack_70 - 8)) - 8)) {
        uStack_e8 = 0;
        _invoke_watson(0,0,0,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      func_0x000142d6dc84();
    }
    uStack_60 = 0;
    uStack_58 = 0xf;
    uStack_70 = uStack_70 & 0xffffffffffffff00;
    puStack_98 = &UNK_143213e98;
    (*(code *)**ppuVar9)(ppuVar9,1);
    break;
  case 10:
    uStack_e8 = (ulonglong)uStack_e8._4_4_ << 0x20;
    ppuVar9 = (undefined8 **)func_0x000142d705a5(lVar7,0,0x14423a170,0x144239df0);
    if (ppuVar9 != (undefined8 **)0x0) {
      *param_2 = 0;
    }
    uStack_90 = 6;
    uStack_8c = 0x13;
    uStack_88 = 0x13;
    puStack_98 = &UNK_143668618;
    uStack_68 = 0;
    uStack_58 = 0xf;
    puStack_80 = &UNK_143668630;
    uStack_78 = 0xffffffffffffffff;
    uStack_60 = 0;
    uStack_70 = 0;
    uStack_50 = 0;
    puStack_48 = ppuVar9[2];
    puStack_40 = ppuVar9[3];
    ppuStack_d0 = ppuVar9;
    FUN_14040f080(_DAT_144c9e5f0 + 0x1320,&puStack_98);
    puStack_80 = &UNK_1431fd628;
    if (0xf < uStack_58) {
      if ((0xfff < uStack_58 + 1) && (0x1f < (uStack_70 - *(longlong *)(uStack_70 - 8)) - 8)) {
        uStack_e8 = 0;
        _invoke_watson(0,0,0,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      func_0x000142d6dc84();
    }
    uStack_60 = 0;
    uStack_58 = 0xf;
    uStack_70 = uStack_70 & 0xffffffffffffff00;
    puStack_98 = &UNK_143213e98;
    (*(code *)**ppuVar9)(ppuVar9,1);
    break;
  case 0xb:
    uStack_e8 = (ulonglong)uStack_e8._4_4_ << 0x20;
    ppuVar9 = (undefined8 **)func_0x000142d705a5(lVar7,0,0x14423a170,0x144239e30);
    if (ppuVar9 != (undefined8 **)0x0) {
      *param_2 = 0;
    }
    lStack_c0 = 0;
    lStack_b8 = 0;
    lStack_b0 = 0;
    ppuStack_d0 = ppuVar9;
    FUN_14041bf00(_DAT_144c9e5f0 + 0x1068,&UNK_14367de00,&lStack_c0,0);
    uVar12 = 0;
    uVar11 = lStack_b8 - lStack_c0 >> 3;
    if (uVar11 != 0) {
      do {
        lVar7 = *(longlong *)(lStack_c0 + uVar12 * 8);
        if (*(undefined8 **)(lVar7 + 0x2c8) == ppuVar9[2]) goto code_r0x000140358d7c;
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar11);
    }
    if (lStack_c0 != 0) {
      if ((0xfff < (lStack_b0 - lStack_c0 & 0xfffffffffffffff8U)) &&
         (0x1f < (lStack_c0 - *(longlong *)(lStack_c0 + -8)) - 8U)) {
        do {
          uStack_e8 = 0;
          lVar7 = 0;
          _invoke_watson(0,0,0,0);
code_r0x000140358d7c:
          puStack_d8 = (undefined8 *)CONCAT44(puStack_d8._4_4_,*(undefined4 *)(ppuVar9 + 3));
          FUN_14033aee0(lVar7,&puStack_d8);
          if (lStack_c0 == 0) goto code_r0x000140358dd9;
        } while ((0xfff < (lStack_b0 - lStack_c0 & 0xfffffffffffffff8U)) &&
                (0x1f < (lStack_c0 - *(longlong *)(lStack_c0 + -8)) - 8U));
        func_0x000142d6dc84();
        lStack_c0 = 0;
        lStack_b8 = 0;
        lStack_b0 = 0;
code_r0x000140358dd9:
        (*(code *)**ppuVar9)(ppuVar9,1);
        break;
      }
      func_0x000142d6dc84();
      lStack_c0 = 0;
      lStack_b8 = 0;
      lStack_b0 = 0;
    }
    if (ppuVar9 != (undefined8 **)0x0) {
      (*(code *)**ppuVar9)(ppuVar9,1);
    }
    break;
  case 0xc:
    uStack_e8 = (ulonglong)uStack_e8._4_4_ << 0x20;
    ppuVar9 = (undefined8 **)func_0x000142d705a5(lVar7,0,0x14423a170,0x144239dc0);
    if (ppuVar9 != (undefined8 **)0x0) {
      *param_2 = 0;
    }
    uStack_90 = 6;
    uStack_8c = 0x15;
    uStack_88 = 0x15;
    puStack_98 = &UNK_1436685e0;
    uStack_68 = 0;
    uStack_58 = 0xf;
    puStack_80 = &UNK_1436685f8;
    uStack_78 = 0xffffffffffffffff;
    uStack_60 = 0;
    uStack_70 = 0;
    uStack_50 = 0;
    puStack_48 = ppuVar9[2];
    ppuStack_d0 = ppuVar9;
    FUN_14040f080(_DAT_144c9e5f0 + 0x1320,&puStack_98);
    puStack_80 = &UNK_1431fd628;
    if (0xf < uStack_58) {
      if ((0xfff < uStack_58 + 1) && (0x1f < (uStack_70 - *(longlong *)(uStack_70 - 8)) - 8)) {
        uStack_e8 = 0;
        _invoke_watson(0,0,0,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      func_0x000142d6dc84();
    }
    uStack_60 = 0;
    uStack_58 = 0xf;
    uStack_70 = uStack_70 & 0xffffffffffffff00;
    puStack_98 = &UNK_143213e98;
    (*(code *)**ppuVar9)(ppuVar9,1);
  }
  puVar6 = (undefined8 *)*param_2;
  if (puVar6 != (undefined8 *)0x0) {
    (**(code **)*puVar6)(puVar6,1);
  }
  FUN_142d6e390(uStack_38 ^ (ulonglong)auStack_108);
  return;
}




