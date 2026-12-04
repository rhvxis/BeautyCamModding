// addTextFieldWithBuilder @ 00024174

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::addTextFieldWithBuilder(ID param_1,SEL param_2)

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
  if (*(long *)(param_1 + 0x140) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___46__SCLAlertViewBuilder_addTextFieldWithBuilder__block_invoke;
    local_38 = &
               ___block_descriptor_40_e8_32w_e59___SCLAlertViewBuilder_16__0__SCLALertViewTextFieldBuilder_8l
    ;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x140);
    *(undefined8 *)(local_18 + 0x140) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x140));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}


