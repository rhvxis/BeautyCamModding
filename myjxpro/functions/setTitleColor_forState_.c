// setTitleColor:forState: @ 0000fd68

/* Function Stack Size: 0x20 bytes */

void MBProgressHUDRoundedButton::setTitleColor_forState_
               (ID param_1,SEL param_2,ID param_3,unsigned_long_long param_4)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ID local_50;
  undefined *puStack_48;
  
  puVar1 = PTR_s_setTitleColor_forState__0001ae50;
  puStack_48 = PTR_MBProgressHUDRoundedButton_0001b548;
  local_50 = param_1;
  uVar3 = _objc_retain(param_3);
  _objc_msgSendSuper2(&local_50,puVar1,uVar3,param_4);
  bVar2 = _objc_msgSend(param_1,PTR_s_isHighlighted_0001b1f0);
  setHighlighted_(param_1,(SEL)PTR_s_setHighlighted__0001b1f8,bVar2);
  uVar4 = _objc_retainAutorelease(param_3);
  uVar4 = _objc_msgSend(uVar4,PTR_s_CGColor_0001b190);
  _objc_msgSend(param_1,PTR_s_layer_0001ac10);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar5,PTR_s_setBorderColor__0001b200,uVar4);
  _objc_release(uVar3);
  _objc_release(uVar5);
  return;
}


