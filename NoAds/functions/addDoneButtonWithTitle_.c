// addDoneButtonWithTitle: @ 00014a74

/* Function Stack Size: 0x18 bytes */

ID SCLAlertView::addDoneButtonWithTitle_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 local_30;
  ID local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  addButton_(local_18,(SEL)PTR_s_addButton__00036628,local_28);
  local_30 = _objc_retainAutoreleasedReturnValue();
  if (*(long *)(local_18 + (long)_completeButtonFormatBlock) != 0) {
    _objc_msgSend(local_30,PTR_s_setCompleteButtonFormatBlock__00036630,
                  *(undefined8 *)(local_18 + (long)_completeButtonFormatBlock));
  }
  _objc_msgSend(local_30,PTR_s_addTarget_action_forControlEvent_00036638,local_18,
                PTR_s_hideView_000361d8,0x40);
  uVar1 = _objc_retain(local_30);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}


