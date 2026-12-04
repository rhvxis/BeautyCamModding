// addButton:target:selector: @ 00014dfc

/* Function Stack Size: 0x28 bytes */

ID SCLAlertView::addButton_target_selector_
             (ID param_1,SEL param_2,ID param_3,ID param_4,SEL param_5)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 local_40;
  SEL local_38;
  undefined8 local_30;
  ID local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = param_5;
  addButton_(local_18,(SEL)PTR_s_addButton__00036628,local_28);
  local_40 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(local_40,PTR_s_setActionType__00036648,1);
  _objc_msgSend(local_40,PTR_s_setTarget__00036670,local_30);
  _objc_msgSend(local_40,PTR_s_setSelector__00036678,local_38);
  _objc_msgSend(local_40,PTR_s_addTarget_action_forControlEvent_00036638,local_18,
                PTR_s_buttonTapped__00036658,0x40);
  uVar1 = _objc_retain(local_40);
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}


