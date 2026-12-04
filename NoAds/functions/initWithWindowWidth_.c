// initWithWindowWidth: @ 00027b58

/* Function Stack Size: 0x18 bytes */

ID SCLButton::initWithWindowWidth_(ID param_1,SEL param_2,double param_3)

{
  ID IVar1;
  ID local_38;
  undefined *local_30;
  double local_28;
  SEL local_20;
  long local_18;
  
  local_18 = 0;
  local_30 = PTR_SCLButton_00036d68;
  local_38 = param_1;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = _objc_msgSendSuper2(&local_38,PTR_s_init_00036218);
  _objc_storeStrong(&local_18,local_18);
  if (local_18 != 0) {
    _objc_msgSend(local_28,local_18,PTR_s_setupWithWindowWidth__00036c08);
  }
  IVar1 = _objc_retain(local_18);
  _objc_storeStrong(&local_18,0);
  return IVar1;
}


