// addCustomView: @ 000137c8

/* Function Stack Size: 0x18 bytes */

ID SCLAlertView::addCustomView_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  double dVar3;
  double in_d3;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  IVar2 = local_18;
  _objc_msgSend(local_28,PTR_s_bounds_000360a8);
  dVar3 = windowHeight(IVar2,(SEL)PTR_s_windowHeight_000364e0);
  _objc_msgSend(dVar3 + in_d3 + 10.0,IVar2,PTR_s_setWindowHeight__000363c0);
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_contentView),PTR_s_addSubview__00036248,local_28);
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_customViews),PTR_s_addObject__000365b0,local_28);
  uVar1 = _objc_retain(local_28);
  _objc_storeStrong(&local_28,0);
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}


