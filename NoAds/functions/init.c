// init @ 00027a8c

/* Function Stack Size: 0x10 bytes */

ID SCLButton::init(ID param_1,SEL param_2)

{
  ID IVar1;
  ID local_30;
  undefined *local_28;
  SEL local_20;
  long local_18;
  
  local_18 = 0;
  local_28 = PTR_SCLButton_00036d68;
  local_30 = param_1;
  local_20 = param_2;
  local_18 = _objc_msgSendSuper2(&local_30,PTR_s_init_00036218);
  _objc_storeStrong(&local_18,local_18);
  if (local_18 != 0) {
    _objc_msgSend(0x406e000000000000,local_18,PTR_s_setupWithWindowWidth__00036c08);
  }
  IVar1 = _objc_retain(local_18);
  _objc_storeStrong(&local_18,0);
  return IVar1;
}


