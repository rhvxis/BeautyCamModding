// addButton:validationBlock:actionBlock: @ 00014ce8

/* Function Stack Size: 0x28 bytes */

ID SCLAlertView::addButton_validationBlock_actionBlock_
             (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5,ID param_6,
             undefined4 param_7)

{
  undefined8 uVar1;
  ID IVar2;
  undefined4 uVar3;
  undefined8 local_40;
  ID local_38;
  undefined8 local_30;
  ID local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  uVar3 = param_5;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  addButton_actionBlock_
            (local_18,(SEL)PTR_s_addButton_actionBlock__00036660,local_28,local_38,uVar3);
  local_40 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(local_40,PTR_s_setValidationBlock__00036668,local_30);
  uVar1 = _objc_retain(local_40);
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}


