// addButton:actionBlock: @ 00014b7c

/* Function Stack Size: 0x20 bytes */

ID SCLAlertView::addButton_actionBlock_
             (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 local_38;
  undefined8 local_30;
  ID local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3,param_3,param_4,param_5);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  addButton_(local_18,(SEL)PTR_s_addButton__00036628,local_28);
  local_38 = _objc_retainAutoreleasedReturnValue();
  if (*(long *)(local_18 + (long)_buttonFormatBlock) != 0) {
    _objc_msgSend(local_38,PTR_s_setButtonFormatBlock__00036640,
                  *(undefined8 *)(local_18 + (long)_buttonFormatBlock));
  }
  _objc_msgSend(local_38,PTR_s_setActionType__00036648,2);
  _objc_msgSend(local_38,PTR_s_setActionBlock__00036650,local_30);
  _objc_msgSend(local_38,PTR_s_addTarget_action_forControlEvent_00036638,local_18,
                PTR_s_buttonTapped__00036658,0x40);
  uVar1 = _objc_retain(local_38);
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}


