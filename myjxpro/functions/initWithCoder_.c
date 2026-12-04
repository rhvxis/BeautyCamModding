// initWithCoder: @ 000088d4

/* Function Stack Size: 0x18 bytes */

ID MBProgressHUD::initWithCoder_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  ID IVar2;
  ID local_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_MBProgressHUD_0001b528;
  local_30 = param_1;
  lVar1 = _objc_msgSendSuper2(&local_30,PTR_s_initWithCoder__0001ac48);
  switch(lVar1 != 0) {
  case true:
    _objc_msgSend(lVar1,PTR_s_commonInit_0001ac40);
  }
  IVar2 = _objc_retain(lVar1);
  _objc_release();
  return IVar2;
}


