// initWithNewWindow @ 0002029c

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::initWithNewWindow(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  ID local_30;
  undefined *local_28;
  SEL local_20;
  long local_18;
  
  local_18 = 0;
  local_28 = PTR_SCLAlertViewBuilder_00036d50;
  local_30 = param_1;
  local_20 = param_2;
  local_18 = _objc_msgSendSuper2(&local_30,PTR_s_init_00036218);
  _objc_storeStrong(&local_18,local_18);
  if (local_18 != 0) {
    uVar1 = _objc_alloc(PTR_SCLAlertView_00036d30);
    uVar1 = _objc_msgSend(uVar1,PTR_s_initWithNewWindow_000369c8);
    _objc_msgSend(local_18,PTR_s_setAlertView__000369c0,uVar1);
    _objc_release(uVar1);
  }
  IVar2 = _objc_retain(local_18);
  _objc_storeStrong(&local_18,0);
  return IVar2;
}


