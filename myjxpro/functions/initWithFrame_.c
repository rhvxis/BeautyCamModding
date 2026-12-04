// initWithFrame: @ 0000fbc4

/* Function Stack Size: 0x30 bytes */

ID MBProgressHUDRoundedButton::initWithFrame_(ID param_1,SEL param_2,CGRect param_3)

{
  ID IVar1;
  undefined8 uVar2;
  ID local_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_MBProgressHUDRoundedButton_0001b548;
  local_30 = param_1;
  IVar1 = _objc_msgSendSuper2(param_3.field0_0x0.field0_0x0,param_3.field0_0x0.field1_0x8,
                              param_3.field1_0x10.field0_0x0,param_3.field1_0x10.field1_0x8,
                              &local_30,PTR_s_initWithFrame__0001ac38);
  switch(IVar1 != 0) {
  case true:
    uVar2 = _objc_msgSend(IVar1,PTR_s_layer_0001ac10);
    _objc_msgSend(0x3ff0000000000000,uVar2,PTR_s_setBorderWidth__0001b1e0);
  }
  return IVar1;
}


