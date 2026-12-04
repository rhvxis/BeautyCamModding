// textFieldShouldReturn: @ 00013f78

/* Function Stack Size: 0x18 bytes */

bool SCLAlertView::textFieldShouldReturn_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  long lVar2;
  undefined8 local_38;
  long local_30;
  long local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  lVar1 = local_28;
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_inputs),PTR_s_lastObject_000365f8);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar1 == lVar2) {
    _objc_msgSend(local_28,PTR_s_resignFirstResponder_00036508);
  }
  else {
    local_30 = _objc_msgSend(*(undefined8 *)(local_18 + (long)_inputs),PTR_s_indexOfObject__000365e0
                             ,local_28);
    _objc_msgSend(*(undefined8 *)(local_18 + (long)_inputs),PTR_s_objectAtIndexedSubscript__000365e8
                  ,local_30 + 1);
    local_38 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_38,PTR_s_becomeFirstResponder_00036600);
    _objc_storeStrong(&local_38,0);
  }
  _objc_storeStrong(&local_28,0);
  return 0;
}


