// 0x140f01340  FUN_140f01340  pdata 0x140f01340..0x140f01386

undefined1 FUN_140f01340(longlong param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  
  if ((longlong *)(param_1 + 0x40) != (longlong *)(param_3 + 8)) {
    lVar1 = *(longlong *)(param_3 + 8);
    FUN_1402d7430((longlong *)(param_1 + 0x40),lVar1,*(longlong *)(param_3 + 0x10) - lVar1);
  }
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined1 *)(param_1 + 0x21) = 1;
  if (*(char *)(param_1 + 0x20) == '\0') {
    FUN_140f00f40(param_1);
  }
  return 1;
}




