// setDefaultBackgroundColor: @ 00028410

/* Function Stack Size: 0x18 bytes */

void SCLButton::setDefaultBackgroundColor_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  uVar1 = local_28;
  _objc_storeStrong(local_18 + (long)_defaultBackgroundColor,local_28);
  _objc_msgSend(local_18,PTR_s_setBackgroundColor__000361f0,uVar1);
  _objc_storeStrong(&local_28,0);
  return;
}


