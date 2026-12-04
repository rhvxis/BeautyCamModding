// addCustomTextField: @ 00013da8

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::addCustomTextField_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ulong uVar2;
  double dVar3;
  double in_d3;
  undefined8 local_58;
  long local_50;
  undefined8 local_48;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  IVar1 = local_18;
  local_48 = _objc_msgSend(local_28,PTR_s_bounds_000360a8);
  dVar3 = windowHeight(IVar1,(SEL)PTR_s_windowHeight_000364e0);
  _objc_msgSend(dVar3 + in_d3 + 10.0,IVar1,PTR_s_setWindowHeight__000363c0);
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_contentView),PTR_s_addSubview__00036248,local_28);
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_inputs),PTR_s_addObject__000365b0,local_28);
  uVar2 = _objc_msgSend(*(undefined8 *)(local_18 + (long)_inputs),PTR_s_count_000365d8);
  if (1 < uVar2) {
    local_50 = _objc_msgSend(*(undefined8 *)(local_18 + (long)_inputs),PTR_s_indexOfObject__000365e0
                             ,local_28);
    _objc_msgSend(*(undefined8 *)(local_18 + (long)_inputs),PTR_s_objectAtIndexedSubscript__000365e8
                  ,local_50 + -1);
    local_58 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_58,PTR_s_setReturnKeyType__000365f0,4);
    _objc_storeStrong(&local_58,0);
  }
  _objc_storeStrong(&local_28,0);
  return;
}


