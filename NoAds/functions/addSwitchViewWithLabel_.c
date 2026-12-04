// addSwitchViewWithLabel: @ 000138f0

/* Function Stack Size: 0x18 bytes */

ID SCLAlertView::addSwitchViewWithLabel_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  undefined8 local_30;
  long local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  uVar1 = _objc_alloc(PTR_SCLSwitchView_00036ce8);
  windowWidth(local_18,(SEL)PTR_s_windowWidth_000365b8);
  dVar5 = 31.0;
  uVar3 = _CGRectMake(0);
  local_30 = _objc_msgSend(uVar3,uVar1,PTR_s_initWithFrame__000361e0);
  IVar2 = local_18;
  _objc_msgSend(local_30,PTR_s_bounds_000360a8);
  dVar4 = windowHeight(IVar2,(SEL)PTR_s_windowHeight_000364e0);
  _objc_msgSend(dVar4 + dVar5 + 10.0,IVar2,PTR_s_setWindowHeight__000363c0);
  if (local_28 != 0) {
    _objc_msgSend(local_30,PTR_s_setLabelText__000365c0,local_28);
  }
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_contentView),PTR_s_addSubview__00036248,local_30);
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_inputs),PTR_s_addObject__000365b0,local_30);
  uVar1 = _objc_retain(local_30);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}


