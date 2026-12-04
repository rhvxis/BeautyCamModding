// drawNotice @ 0000bce8

/* Function Stack Size: 0x10 bytes */

void SCLAlertViewStyleKit::drawNotice(ID param_1,SEL param_2)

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
  uVar2 = 0x4048451eb851eb85;
  local_38 = uVar1;
  uVar3 = _CGPointMake();
  _objc_msgSend(uVar3,uVar2,uVar1,PTR_s_moveToPoint__000362b8);
  uVar1 = local_38;
  uVar2 = 0x4043f33333333333;
  uVar3 = _CGPointMake(0x4052000000000000);
  _objc_msgSend(uVar3,uVar2,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_38;
  uVar2 = 0x40410147ae147ae1;
  uVar4 = _CGPointMake(0x40509851eb851eb8);
  uVar3 = 0x40426147ae147ae1;
  uVar5 = _CGPointMake(0x4052000000000000);
  uVar7 = 0x40410147ae147ae1;
  uVar6 = _CGPointMake(0x40515eb851eb851f);
  _objc_msgSend(uVar4,uVar2,uVar5,uVar3,uVar6,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar2 = 0x4041fc28f5c28f5c;
  uVar4 = _CGPointMake(0x404ec3d70a3d70a4);
  uVar7 = 0x40410147ae147ae1;
  uVar5 = _CGPointMake(0x4050347ae147ae14);
  uVar3 = 0x4041666666666666;
  uVar6 = _CGPointMake(0x404f5851eb851eb8);
  _objc_msgSend(uVar4,uVar2,uVar5,uVar7,uVar6,uVar3,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar2 = 0x4041e3d70a3d70a4;
  uVar3 = _CGPointMake();
  uVar6 = 0x4041fc28f5c28f5c;
  uVar4 = _CGPointMake(0x404eaa3d70a3d70a);
  uVar7 = 0x4041e3d70a3d70a4;
  uVar5 = _CGPointMake(0x404f266666666666);
  _objc_msgSend(uVar3,uVar2,uVar4,uVar6,uVar5,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar2 = 0x40409c28f5c28f5c;
  uVar3 = _CGPointMake(0x404e2e147ae147ae);
  _objc_msgSend(uVar3,uVar2,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_38;
  uVar2 = 0x403a28f5c28f5c29;
  uVar4 = _CGPointMake(0x404b147ae147ae14);
  uVar3 = 0x403d4ccccccccccd;
  uVar5 = _CGPointMake(0x404e2e147ae147ae);
  uVar7 = 0x403a28f5c28f5c29;
  uVar6 = _CGPointMake(0x404cd33333333333);
  _objc_msgSend(uVar4,uVar2,uVar5,uVar3,uVar6,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar2 = 0x403de3d70a3d70a4;
  uVar4 = _CGPointMake();
  uVar7 = 0x403a28f5c28f5c29;
  uVar5 = _CGPointMake(0x4049d1eb851eb852);
  uVar3 = 0x403bbae147ae147b;
  uVar6 = _CGPointMake(0x404955c28f5c28f6);
  _objc_msgSend(uVar4,uVar2,uVar5,uVar7,uVar6,uVar3,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar2 = 0x403cb5c28f5c28f6;
  uVar3 = _CGPointMake(0x40485d70a3d70a3d);
  _objc_msgSend(uVar3,uVar2,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_38;
  uVar2 = 0x4035a3d70a3d70a4;
  uVar4 = _CGPointMake(0x4045beb851eb851f);
  uVar3 = 0x4038c7ae147ae148;
  uVar5 = _CGPointMake(0x40485d70a3d70a3d);
  uVar7 = 0x4035a3d70a3d70a4;
  uVar6 = _CGPointMake(0x40477d70a3d70a3d);
  _objc_msgSend(uVar4,uVar2,uVar5,uVar3,uVar6,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar2 = 0x40395eb851eb851f;
  uVar4 = _CGPointMake();
  uVar7 = 0x4035a3d70a3d70a4;
  uVar5 = _CGPointMake(0x40447c28f5c28f5c);
  uVar3 = 0x4037028f5c28f5c3;
  uVar6 = _CGPointMake(0x404383d70a3d70a4);
  _objc_msgSend(uVar4,uVar2,uVar5,uVar7,uVar6,uVar3,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar2 = 0x402223d70a3d70a4;
  uVar3 = _CGPointMake(0x404383d70a3d70a4);
  _objc_msgSend(uVar3,uVar2,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_38;
  uVar6 = 0x4000000000000000;
  uVar3 = _CGPointMake(0x40401eb851eb851f);
  uVar2 = 0x40148f5c28f5c28f;
  uVar4 = _CGPointMake(0x404383d70a3d70a4);
  uVar7 = 0x4000000000000000;
  uVar5 = _CGPointMake();
  _objc_msgSend(uVar3,uVar6,uVar4,uVar2,uVar5,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar5 = 0x402223d70a3d70a4;
  uVar2 = _CGPointMake();
  uVar6 = 0x4000000000000000;
  uVar3 = _CGPointMake(0x403c8f5c28f5c28f);
  uVar7 = 0x40148f5c28f5c28f;
  uVar4 = _CGPointMake(0x4039733333333333);
  _objc_msgSend(uVar2,uVar5,uVar3,uVar6,uVar4,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar2 = 0x4044bc28f5c28f5c;
  uVar3 = _CGPointMake(0x4039733333333333);
  _objc_msgSend(uVar3,uVar2,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_38;
  uVar2 = 0x4045b851eb851eb8;
  uVar5 = _CGPointMake(0x40384a3d70a3d70a);
  uVar3 = 0x404539999999999a;
  uVar6 = _CGPointMake(0x4039733333333333);
  uVar4 = 0x4045851eb851eb85;
  uVar7 = _CGPointMake(0x4038ae147ae147ae);
  _objc_msgSend(uVar5,uVar2,uVar6,uVar3,uVar7,uVar4,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar7 = 0x4045851eb851eb85;
  uVar4 = _CGPointMake(0x402319999999999a);
  uVar2 = 0x404470a3d70a3d71;
  uVar5 = _CGPointMake(0x4030bae147ae147b);
  uVar3 = 0x40445851eb851eb8;
  uVar6 = _CGPointMake(0x4027c28f5c28f5c3);
  _objc_msgSend(uVar4,uVar7,uVar5,uVar2,uVar6,uVar3,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar2 = 0x40474a3d70a3d70a;
  uVar5 = _CGPointMake();
  uVar3 = 0x4045ea3d70a3d70a;
  uVar6 = _CGPointMake(0x402128f5c28f5c29);
  uVar4 = 0x404699999999999a;
  uVar7 = _CGPointMake(0x4020000000000000);
  _objc_msgSend(uVar5,uVar2,uVar6,uVar3,uVar7,uVar4,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar2 = 0x404be7ae147ae148;
  uVar5 = _CGPointMake(0x402ccccccccccccd);
  uVar3 = 0x404927ae147ae148;
  uVar6 = _CGPointMake(0x40206147ae147ae1);
  uVar4 = 0x404aeb851eb851ec;
  uVar7 = _CGPointMake(0x402823d70a3d70a4);
  _objc_msgSend(uVar5,uVar2,uVar6,uVar3,uVar7,uVar4,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar2 = 0x405163d70a3d70a4;
  uVar3 = _CGPointMake(0x403b333333333333);
  _objc_msgSend(uVar3,uVar2,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_38;
  uVar2 = 0x4053733333333333;
  uVar5 = _CGPointMake(0x4045747ae147ae14);
  uVar3 = 0x40529e147ae147ae;
  uVar6 = _CGPointMake(0x403e800000000000);
  uVar4 = 0x40534d70a3d70a3d;
  uVar7 = _CGPointMake(0x4041dd70a3d70a3d);
  _objc_msgSend(uVar5,uVar2,uVar6,uVar3,uVar7,uVar4,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar5 = 0x4053733333333333;
  uVar2 = _CGPointMake(0x4045f0a3d70a3d71);
  uVar6 = 0x4053733333333333;
  uVar3 = _CGPointMake(0x4045a66666666666);
  uVar7 = 0x4053733333333333;
  uVar4 = _CGPointMake(0x4045d70a3d70a3d7);
  _objc_msgSend(uVar2,uVar5,uVar3,uVar6,uVar4,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar2 = 0x4053800000000000;
  uVar3 = _CGPointMake(0x4047970a3d70a3d7);
  uVar6 = 0x4053733333333333;
  uVar4 = _CGPointMake(0x4046851eb851eb85);
  uVar7 = 0x4053800000000000;
  uVar5 = _CGPointMake(0x40470147ae147ae1);
  _objc_msgSend(uVar3,uVar2,uVar4,uVar6,uVar5,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar3 = 0x4053800000000000;
  uVar2 = _CGPointMake();
  _objc_msgSend(uVar2,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_38;
  uVar3 = 0x4053800000000000;
  uVar2 = _CGPointMake(0x40482b851eb851ec);
  _objc_msgSend(uVar2,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_38;
  uVar2 = 0x404a0a3d70a3d70a;
  uVar4 = _CGPointMake(0x4051e70a3d70a3d7);
  uVar7 = 0x4053800000000000;
  uVar5 = _CGPointMake(0x404c3d70a3d70a3d);
  uVar3 = 0x4052c33333333333;
  uVar6 = _CGPointMake(0x405177ae147ae148);
  _objc_msgSend(uVar4,uVar2,uVar5,uVar7,uVar6,uVar3,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar7 = 0x4048451eb851eb85;
  uVar4 = _CGPointMake(0x4052000000000000);
  uVar2 = 0x4049a51eb851eb85;
  uVar5 = _CGPointMake(0x4051f3d70a3d70a4);
  uVar3 = 0x4048dc28f5c28f5c;
  uVar6 = _CGPointMake(0x4052000000000000);
  _objc_msgSend(uVar4,uVar7,uVar5,uVar2,uVar6,uVar3,uVar1,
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


