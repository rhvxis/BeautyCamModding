// initWithOrigin:radius: @ 0000a40c

/* Function Stack Size: 0x28 bytes */

ID SCLTimerDisplay::initWithOrigin_radius_(ID param_1,SEL param_2,CGPoint param_3,double param_4)

{
  ID IVar1;
  undefined8 local_28;
  double local_20;
  double dStack_18;
  
  dStack_18 = param_3.field1_0x8;
  local_20 = param_3.field0_0x0;
  local_28 = 0;
  local_28 = _objc_msgSend(local_20,dStack_18,param_4,0x4014000000000000,param_1,
                           PTR_s_initWithOrigin_radius_lineWidth__000361f8);
  IVar1 = _objc_retain();
  _objc_storeStrong(&local_28,0);
  return IVar1;
}


