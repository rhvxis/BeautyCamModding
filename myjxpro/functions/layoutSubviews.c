// layoutSubviews @ 0000fc40

/* Function Stack Size: 0x10 bytes */

void MBProgressHUDRoundedButton::layoutSubviews(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  double dVar4;
  ID local_50;
  undefined *puStack_48;
  
  puStack_48 = PTR_MBProgressHUDRoundedButton_0001b548;
  local_50 = param_1;
  _objc_msgSendSuper2(&local_50,PTR_s_layoutSubviews_0001b080);
  _objc_msgSend(param_1,PTR_s_bounds_0001ac68);
  dVar4 = (double)_CGRectGetHeight();
  uVar2 = _objc_msgSend(dVar4 * 0.5,param_1,PTR_s_layer_0001ac10);
  puVar1 = PTR_s_setCornerRadius__0001ae00;
  uVar3 = _objc_retain();
  _objc_msgSend((long)(dVar4 * 0.5),uVar2,puVar1);
  _objc_release(uVar3);
  return;
}


