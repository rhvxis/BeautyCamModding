// initWithFrame: @ 00027d1c

/* Function Stack Size: 0x30 bytes */

ID SCLButton::initWithFrame_(ID param_1,SEL param_2,CGRect param_3)

{
  ID IVar1;
  ID local_50;
  undefined *local_48;
  SEL local_40;
  long local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  
  local_18 = param_3.field1_0x10.field1_0x8;
  local_20 = param_3.field1_0x10.field0_0x0;
  local_28 = param_3.field0_0x0.field1_0x8;
  local_30 = param_3.field0_0x0.field0_0x0;
  local_38 = 0;
  local_48 = PTR_SCLButton_00036d68;
  local_50 = param_1;
  local_40 = param_2;
  local_38 = _objc_msgSendSuper2(local_30,local_28,local_20,local_18,&local_50,
                                 PTR_s_initWithFrame__000361e0);
  _objc_storeStrong(&local_38,local_38);
  if (local_38 != 0) {
    _objc_msgSend(0x406e000000000000,local_38,PTR_s_setupWithWindowWidth__00036c08);
  }
  IVar1 = _objc_retain(local_38);
  _objc_storeStrong(&local_38,0);
  return IVar1;
}


