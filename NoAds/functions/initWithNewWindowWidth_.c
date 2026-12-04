// initWithNewWindowWidth: @ 00020394

/* Function Stack Size: 0x18 bytes */

ID SCLAlertViewBuilder::initWithNewWindowWidth_(ID param_1,SEL param_2,double param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID local_38;
  undefined *local_30;
  double local_28;
  SEL local_20;
  long local_18;
  
  local_18 = 0;
  local_30 = PTR_SCLAlertViewBuilder_00036d50;
  local_38 = param_1;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = _objc_msgSendSuper2(&local_38,PTR_s_init_00036218);
  _objc_storeStrong(&local_18,local_18);
  if (local_18 != 0) {
    uVar1 = _objc_alloc(PTR_SCLAlertView_00036d30);
    uVar1 = _objc_msgSend(local_28,uVar1,PTR_s_initWithNewWindowWidth__000369d0);
    _objc_msgSend(local_18,PTR_s_setAlertView__000369c0,uVar1);
    _objc_release(uVar1);
  }
  IVar2 = _objc_retain(local_18);
  _objc_storeStrong(&local_18,0);
  return IVar2;
}


