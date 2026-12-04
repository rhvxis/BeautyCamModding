// setupWithWindowWidth: @ 00027e08

/* Function Stack Size: 0x18 bytes */

void SCLButton::setupWithWindowWidth_(ID param_1,SEL param_2,double param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  double dVar4;
  
  dVar4 = param_3 - 24.0;
  uVar3 = 0;
  uVar1 = 0x4041800000000000;
  uVar2 = _CGRectMake();
  _objc_msgSend(uVar2,uVar3,dVar4,uVar1,param_1,PTR_s_setFrame__00036250);
  _objc_msgSend(param_1,PTR_s_titleLabel_00036618);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setLineBreakMode__00036bb8,0);
  _objc_release(uVar1);
  _objc_msgSend(param_1,PTR_s_titleLabel_00036618);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setTextAlignment__00036238,1);
  _objc_release(uVar1);
  _objc_msgSend(param_1,PTR_s_layer_000360b0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x4008000000000000,uVar1,PTR_s_setCornerRadius__00036420);
  _objc_release(uVar1);
  return;
}


