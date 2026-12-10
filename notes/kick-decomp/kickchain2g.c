// 0x140435930  FUN_140435930  pdata 0x140435930..0x140435d61

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140435930(undefined8 param_1,longlong *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  undefined1 auStack_478 [32];
  undefined8 uStack_458;
  undefined1 *puStack_448;
  undefined8 auStack_438 [48];
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined4 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  longlong lStack_288;
  longlong lStack_280;
  longlong lStack_278;
  undefined1 auStack_270 [8];
  undefined1 auStack_268 [440];
  longlong lStack_b0;
  undefined8 uStack_a8;
  longlong lStack_a0;
  undefined8 *puStack_68;
  ulonglong uStack_58;
  
  uStack_58 = _DAT_144116140 ^ (ulonglong)auStack_478;
  plVar5 = (longlong *)(**(code **)(*plRam0000000144c9e5f0 + 0xf8))();
  lVar6 = _time64(0);
  uVar3 = _UNK_1436a0708;
  uVar2 = _UNK_1436a0700;
  uVar10 = 0;
  lVar9 = param_2[1];
  lVar7 = *param_2;
  if ((lVar9 - lVar7) / 0x210 != 0) {
    uVar8 = 0;
    do {
      if ((uVar8 < (ulonglong)((lVar9 - lVar7) / 0x210)) &&
         ((lVar7 = uVar8 * 0x210 + lVar7, *(longlong *)(lVar7 + 0x1e0) != -1 ||
          (*(longlong *)(lVar7 + 0x1e8) != -1)))) {
        FUN_1402aac00(auStack_438);
        lStack_288 = 0;
        lStack_280 = 0;
        lStack_278 = 0;
        uStack_2a0 = 0xffffffff;
        uStack_298 = uVar2;
        uStack_290 = uVar3;
        puStack_448 = auStack_270;
        FUN_1402aac00(auStack_268);
        lStack_b0 = 0;
        uStack_a8 = 0;
        lStack_a0 = 0;
        puStack_68 = (undefined8 *)0x0;
        FUN_1402bf030(auStack_270);
        auStack_438[0] = 0xffffffffffffffff;
        FUN_1402a8f00(auStack_438);
        uStack_2b8 = uVar2;
        uStack_2b0 = uVar3;
        uStack_2a8 = 0xffffffffffffffff;
        uStack_2a0 = 0xffffffff;
        uStack_298 = uVar2;
        uStack_290 = uVar3;
        if (lStack_288 != lStack_280) {
          lStack_280 = lStack_288;
        }
        FUN_1402bf030(auStack_270);
        if (((*(longlong *)(lVar7 + 0x1f0) < lVar6) ||
            (iVar4 = (**(code **)(*plVar5 + 0x28))
                               (plVar5,param_1,*(undefined8 *)(lVar7 + 0x1e8),auStack_438),
            iVar4 != 0)) && (lVar9 = *param_2, uVar8 < (ulonglong)((param_2[1] - lVar9) / 0x210))) {
          lVar7 = uVar8 * 0x210;
          *(undefined8 *)(lVar7 + 0x1e8 + lVar9) = 0xffffffffffffffff;
          *(undefined8 *)(lVar7 + 0x1e0 + lVar9) = 0xffffffffffffffff;
          *(undefined8 *)(lVar7 + 0x1f0 + lVar9) = 0;
        }
        auStack_438[0] = 0xffffffffffffffff;
        FUN_1402a8f00(auStack_438);
        uStack_2b8 = uVar2;
        uStack_2b0 = uVar3;
        uStack_2a8 = 0xffffffffffffffff;
        uStack_2a0 = 0xffffffff;
        uStack_298 = uVar2;
        uStack_290 = uVar3;
        if (lStack_288 != lStack_280) {
          lStack_280 = lStack_288;
        }
        FUN_1402bf030(auStack_270);
        FUN_1402bf030(auStack_270);
        if (puStack_68 != (undefined8 *)0x0) {
          (**(code **)*puStack_68)(puStack_68,1);
        }
        if (lStack_b0 != 0) {
          if ((0xfff < (ulonglong)(lStack_a0 - lStack_b0)) &&
             (0x1f < (lStack_b0 - *(longlong *)(lStack_b0 + -8)) - 8U)) {
            uStack_458 = 0;
            _invoke_watson(0,0,0,0);
            goto code_r0x000140435d4b;
          }
          func_0x000142d6dc84();
          lStack_b0 = 0;
          uStack_a8 = 0;
          lStack_a0 = 0;
        }
        FUN_1402a9880(auStack_268);
        uStack_2a0 = 0xffffffff;
        uStack_298 = uVar2;
        uStack_290 = uVar3;
        if (lStack_288 != lStack_280) {
          lStack_280 = lStack_288;
        }
        if (lStack_288 != 0) {
          if ((0xfff < (ulonglong)(lStack_278 - lStack_288)) &&
             (0x1f < (lStack_288 - *(longlong *)(lStack_288 + -8)) - 8U)) {
code_r0x000140435d4b:
            uStack_458 = 0;
            _invoke_watson(0,0,0,0);
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          func_0x000142d6dc84();
          lStack_288 = 0;
          lStack_280 = 0;
          lStack_278 = 0;
        }
        FUN_1402a9880(auStack_438);
      }
      uVar10 = uVar10 + 1;
      lVar9 = param_2[1];
      lVar7 = *param_2;
      uVar8 = (ulonglong)uVar10;
    } while (uVar8 < (ulonglong)((lVar9 - lVar7) / 0x210));
  }
  FUN_142d6e390(uStack_58 ^ (ulonglong)auStack_478);
  return;
}




