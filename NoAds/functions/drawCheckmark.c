// drawCheckmark @ 0000b408

/* Function Stack Size: 0x10 bytes */

void SCLAlertViewStyleKit::drawCheckmark(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_38;
  SEL local_30;
  ID local_28;
  
  local_30 = param_2;
  local_28 = param_1;
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIBezierPath_00036c78);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar3 = 0x402c19999999999a;
  local_38 = uVar1;
  uVar4 = _CGPointMake();
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_moveToPoint__000362b8);
  uVar1 = local_38;
  uVar3 = 0x402bb851eb851eb8;
  uVar5 = _CGPointMake(0x405020a3d70a3d71);
  uVar4 = 0x4026e147ae147ae1;
  uVar6 = _CGPointMake(0x4051beb851eb851f);
  uVar2 = 0x4026851eb851eb85;
  uVar7 = _CGPointMake(0x4050b1eb851eb852);
  _objc_msgSend(uVar5,uVar3,uVar6,uVar4,uVar7,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar4 = 0x404a000000000000;
  uVar3 = _CGPointMake(0x403b75c28f5c28f6);
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_38;
  uVar3 = 0x4043c51eb851eb85;
  uVar4 = _CGPointMake(0x402f800000000000);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_38;
  uVar6 = 0x4043c51eb851eb85;
  uVar4 = _CGPointMake();
  uVar3 = 0x4042770a3d70a3d7;
  uVar2 = _CGPointMake(0x402af5c28f5c28f6);
  uVar7 = 0x4042770a3d70a3d7;
  uVar5 = _CGPointMake(0x40228f5c28f5c28f);
  _objc_msgSend(uVar4,uVar6,uVar2,uVar3,uVar5,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar3 = 0x4048828f5c28f5c3;
  uVar5 = _CGPointMake(0x401b5c28f5c28f5c);
  uVar4 = 0x404511eb851eb852;
  uVar6 = _CGPointMake();
  uVar2 = 0x404735c28f5c28f6;
  uVar7 = _CGPointMake(0x40118f5c28f5c28f);
  _objc_msgSend(uVar5,uVar3,uVar6,uVar4,uVar7,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar3 = 0x405088f5c28f5c29;
  uVar4 = _CGPointMake(0x4036e8f5c28f5c29);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_38;
  uVar6 = 0x4051000000000000;
  uVar4 = _CGPointMake(0x403b47ae147ae148);
  uVar3 = 0x4050dc28f5c28f5c;
  uVar2 = _CGPointMake(0x403823d70a3d70a4);
  uVar7 = 0x4051000000000000;
  uVar5 = _CGPointMake(0x4039b5c28f5c28f6);
  _objc_msgSend(uVar4,uVar6,uVar2,uVar3,uVar5,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar6 = 0x405088f5c28f5c29;
  uVar4 = _CGPointMake(0x403fa66666666666);
  uVar7 = 0x4051000000000000;
  uVar2 = _CGPointMake(0x403cdc28f5c28f5c);
  uVar3 = 0x4050d0a3d70a3d71;
  uVar5 = _CGPointMake(0x403e6e147ae147ae);
  _objc_msgSend(uVar4,uVar6,uVar2,uVar7,uVar5,uVar3,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar3 = 0x403759999999999a;
  uVar4 = _CGPointMake(0x4052451eb851eb85);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_38;
  uVar7 = 0x402c19999999999a;
  uVar2 = _CGPointMake(0x4052500000000000);
  uVar3 = 0x4034c00000000000;
  uVar5 = _CGPointMake(0x4052e147ae147ae1);
  uVar4 = 0x4030a66666666666;
  uVar6 = _CGPointMake(0x4052eccccccccccd);
  _objc_msgSend(uVar2,uVar7,uVar5,uVar3,uVar6,uVar4,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  _objc_msgSend(local_38,PTR_s_closePath_000362d0);
  _objc_msgSend(0x4010000000000000,local_38,PTR_s_setMiterLimit__000362d8);
  _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_whiteColor_00036200);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setFill_000362e0);
  _objc_release(uVar1);
  _objc_msgSend(local_38,PTR_s_fill_000362e8);
  _objc_storeStrong(&local_38,0);
  return;
}


