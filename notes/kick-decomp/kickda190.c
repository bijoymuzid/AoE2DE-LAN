// 0x1404da190  FUN_1404da190  pdata 0x1404da190..0x1404da20d

void FUN_1404da190(undefined8 param_1,undefined8 param_2,undefined1 param_3,undefined8 param_4,
                  undefined2 param_5)

{
  uint uVar1;
  undefined1 uStack_18;
  undefined2 uStack_17;
  
  uStack_17 = 0;
  FUN_1404d9da0(param_1,param_3,&uStack_18);
  if ((char)uStack_17 == '\0') {
    uVar1 = 3 - (uStack_17._1_1_ != '\0');
  }
  else {
    uVar1 = (uint)(uStack_17._1_1_ == '\0');
  }
  FUN_1402ca930(param_2,0,uVar1,param_3,param_4,param_5);
  return;
}




