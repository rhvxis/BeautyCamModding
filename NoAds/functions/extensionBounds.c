// extensionBounds @ 00022050

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::extensionBounds(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0xa8) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___38__SCLAlertViewBuilder_extensionBounds__block_invoke;
    local_38 = &
               ___block_descriptor_40_e8_32w_e60___SCLAlertViewBuilder_40__0_CGRect__CGPoint_dd__CGSize_dd__8l
    ;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0xa8);
    *(undefined8 *)(local_18 + 0xa8) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0xa8));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}


