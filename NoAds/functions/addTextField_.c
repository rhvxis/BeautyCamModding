// addTextField: @ 00013ac0

/* Function Stack Size: 0x18 bytes */

ID SCLAlertView::addTextField_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  ID IVar3;
  double dVar4;
  double in_d3;
  undefined8 local_60;
  long local_58;
  undefined8 local_50;
  undefined8 local_30;
  long local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  addObservers(local_18,(SEL)PTR_s_addObservers_000365c8);
  uVar1 = _objc_alloc(PTR_SCLTextView_00036cf0);
  local_30 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_bodyFontSize),PTR__OBJC_CLASS___UIFont_00036c70,
                PTR_s_fontWithName_size__00036228,
                *(undefined8 *)(local_18 + (long)_bodyTextFontFamily));
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(local_30,PTR_s_setFont__00036230,uVar1);
  _objc_release(uVar1);
  _objc_msgSend(local_30,PTR_s_setDelegate__00036570,local_18);
  IVar3 = local_18;
  local_50 = _objc_msgSend(local_30,PTR_s_bounds_000360a8);
  dVar4 = (double)_objc_msgSend(IVar3,PTR_s_windowHeight_000364e0);
  _objc_msgSend(dVar4 + in_d3 + 10.0,IVar3,PTR_s_setWindowHeight__000363c0);
  if (local_28 != 0) {
    _objc_msgSend(local_30,PTR_s_setPlaceholder__000365d0,local_28);
  }
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_contentView),PTR_s_addSubview__00036248,local_30);
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_inputs),PTR_s_addObject__000365b0,local_30);
  uVar2 = _objc_msgSend(*(undefined8 *)(local_18 + (long)_inputs),PTR_s_count_000365d8);
  if (1 < uVar2) {
    local_58 = _objc_msgSend(*(undefined8 *)(local_18 + (long)_inputs),PTR_s_indexOfObject__000365e0
                             ,local_30);
    _objc_msgSend(*(undefined8 *)(local_18 + (long)_inputs),PTR_s_objectAtIndexedSubscript__000365e8
                  ,local_58 + -1);
    local_60 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_60,PTR_s_setReturnKeyType__000365f0,4);
    _objc_storeStrong(&local_60,0);
  }
  uVar1 = _objc_retain(local_30);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  IVar3 = _objc_autoreleaseReturnValue(uVar1);
  return IVar3;
}


