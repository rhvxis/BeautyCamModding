// drawCross @ 0000baf8

/* Function Stack Size: 0x10 bytes */

void SCLAlertViewStyleKit::drawCross(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIBezierPath_00036c78);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar2 = 0x4051800000000000;
  local_28 = uVar1;
  uVar3 = _CGPointMake();
  _objc_msgSend(uVar3,uVar2,uVar1,PTR_s_moveToPoint__000362b8);
  uVar1 = local_28;
  uVar3 = 0x4024000000000000;
  uVar2 = _CGPointMake(0x4051800000000000);
  _objc_msgSend(uVar2,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_28;
  uVar3 = 0x4024000000000000;
  uVar2 = _CGPointMake(0x4024000000000000);
  _objc_msgSend(uVar2,uVar3,uVar1,PTR_s_moveToPoint__000362b8);
  uVar1 = local_28;
  uVar3 = 0x4051800000000000;
  uVar2 = _CGPointMake(0x4051800000000000);
  _objc_msgSend(uVar2,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  _objc_msgSend(local_28,PTR_s_setLineCapStyle__000362f0,1);
  _objc_msgSend(local_28,PTR_s_setLineJoinStyle__000362f8,1);
  _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_whiteColor_00036200);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setStroke_00036270);
  _objc_release(uVar1);
  _objc_msgSend(0x402c000000000000,local_28,PTR_s_setLineWidth__00036278);
  _objc_msgSend(local_28,PTR_s_stroke_00036280);
  _objc_storeStrong(&local_28,0);
  return;
}


