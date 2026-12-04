// drawQuestion @ 0000eae0

/* Function Stack Size: 0x10 bytes */

void SCLAlertViewStyleKit::drawQuestion(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_40;
  undefined8 local_38;
  SEL local_30;
  ID local_28;
  
  local_30 = param_2;
  local_28 = param_1;
  _objc_msgSend(0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_colorWithRed_green_blue_alpha__00036070);
  local_38 = _objc_retainAutoreleasedReturnValue();
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIBezierPath_00036c78);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar3 = 0x404b0ccccccccccd;
  local_40 = uVar1;
  uVar4 = _CGPointMake();
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_moveToPoint__000362b8);
  uVar1 = local_40;
  uVar4 = 0x404b0ccccccccccd;
  uVar3 = _CGPointMake();
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar3 = 0x4047c00000000000;
  uVar4 = _CGPointMake(0x4046133333333333);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar3 = 0x404299999999999a;
  uVar5 = _CGPointMake(0x4049eccccccccccd);
  uVar4 = 0x4045733333333333;
  uVar6 = _CGPointMake(0x4046133333333333);
  uVar2 = 0x404499999999999a;
  uVar7 = _CGPointMake(0x4047600000000000);
  _objc_msgSend(uVar5,uVar3,uVar6,uVar4,uVar7,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar3 = 0x4033e66666666666;
  uVar5 = _CGPointMake();
  uVar4 = 0x403f99999999999a;
  uVar6 = _CGPointMake(0x404d866666666666);
  uVar2 = 0x403c800000000000;
  uVar7 = _CGPointMake(0x404ef9999999999a);
  _objc_msgSend(uVar5,uVar3,uVar6,uVar4,uVar7,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar3 = 0x4006666666666666;
  uVar2 = _CGPointMake(0x4044b9999999999a);
  uVar4 = 0x401e666666666666;
  uVar5 = _CGPointMake(0x404ef9999999999a);
  uVar7 = 0x4006666666666666;
  uVar6 = _CGPointMake(0x404a6ccccccccccd);
  _objc_msgSend(uVar2,uVar3,uVar5,uVar4,uVar6,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar3 = 0x4017333333333333;
  uVar2 = _CGPointMake();
  uVar7 = 0x4006666666666666;
  uVar5 = _CGPointMake(0x4041600000000000);
  uVar4 = 0x400e666666666666;
  uVar6 = _CGPointMake(0x403da66666666666);
  _objc_msgSend(uVar2,uVar3,uVar5,uVar7,uVar6,uVar4,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar3 = 0x402ccccccccccccd;
  uVar4 = _CGPointMake(0x40390ccccccccccd);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar3 = 0x402899999999999a;
  uVar2 = _CGPointMake(0x4043133333333333);
  uVar4 = 0x402a666666666666;
  uVar5 = _CGPointMake(0x403d266666666666);
  uVar7 = 0x402899999999999a;
  uVar6 = _CGPointMake(0x40402ccccccccccd);
  _objc_msgSend(uVar2,uVar3,uVar5,uVar4,uVar6,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar3 = 0x4034cccccccccccd;
  uVar4 = _CGPointMake();
  uVar6 = 0x402899999999999a;
  uVar2 = _CGPointMake(0x4046d33333333333);
  uVar7 = 0x402ccccccccccccd;
  uVar5 = _CGPointMake(0x4048d33333333333);
  _objc_msgSend(uVar4,uVar3,uVar2,uVar6,uVar5,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar3 = 0x403fb33333333333;
  uVar2 = _CGPointMake(0x4045d33333333333);
  uVar7 = 0x403a000000000000;
  uVar5 = _CGPointMake(0x4048d33333333333);
  uVar4 = 0x403c666666666666;
  uVar6 = _CGPointMake(0x4047f9999999999a);
  _objc_msgSend(uVar2,uVar3,uVar5,uVar7,uVar6,uVar4,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar3 = 0x40474ccccccccccd;
  uVar5 = _CGPointMake(0x4040e00000000000);
  uVar4 = 0x4042733333333333;
  uVar6 = _CGPointMake(0x4042933333333333);
  uVar2 = 0x4043d9999999999a;
  uVar7 = _CGPointMake(0x4040e00000000000);
  _objc_msgSend(uVar5,uVar3,uVar6,uVar4,uVar7,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar4 = 0x404b0ccccccccccd;
  uVar3 = _CGPointMake(0x4040e00000000000);
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  _objc_msgSend(local_40,PTR_s_closePath_000362d0);
  uVar1 = local_40;
  uVar3 = 0x4052d9999999999a;
  uVar4 = _CGPointMake();
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_moveToPoint__000362b8);
  uVar1 = local_40;
  uVar4 = 0x4052d9999999999a;
  uVar3 = _CGPointMake();
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar3 = 0x404fd9999999999a;
  uVar4 = _CGPointMake(0x4046accccccccccd);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar4 = 0x404fd9999999999a;
  uVar3 = _CGPointMake(0x4040933333333333);
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar4 = 0x4052d9999999999a;
  uVar3 = _CGPointMake(0x4040933333333333);
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  _objc_msgSend(local_40,PTR_s_closePath_000362d0);
  _objc_msgSend(local_38,PTR_s_setFill_000362e0);
  _objc_msgSend(local_40,PTR_s_fill_000362e8);
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_38,0);
  return;
}


