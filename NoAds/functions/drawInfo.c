// drawInfo @ 0000d914

/* Function Stack Size: 0x10 bytes */

void SCLAlertViewStyleKit::drawInfo(ID param_1,SEL param_2)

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
  uVar3 = 0x402feb851eb851ec;
  local_40 = uVar1;
  uVar4 = _CGPointMake();
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_moveToPoint__000362b8);
  uVar1 = local_40;
  uVar3 = 0x4014e147ae147ae1;
  uVar5 = _CGPointMake(0x4046d47ae147ae14);
  uVar4 = 0x4029fae147ae147b;
  uVar6 = _CGPointMake();
  uVar2 = 0x40206147ae147ae1;
  uVar7 = _CGPointMake(0x404863d70a3d70a4);
  _objc_msgSend(uVar5,uVar3,uVar6,uVar4,uVar7,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar6 = 0x4014e147ae147ae1;
  uVar4 = _CGPointMake();
  uVar3 = 0x4002147ae147ae14;
  uVar2 = _CGPointMake();
  uVar7 = 0x4002147ae147ae14;
  uVar5 = _CGPointMake();
  _objc_msgSend(uVar4,uVar6,uVar2,uVar3,uVar5,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar5 = 0x402feb851eb851ec;
  uVar3 = _CGPointMake(0x40412b851eb851ec);
  uVar6 = 0x40206147ae147ae1;
  uVar4 = _CGPointMake();
  uVar7 = 0x4029fae147ae147b;
  uVar2 = _CGPointMake(0x403f3851eb851eb8);
  _objc_msgSend(uVar3,uVar5,uVar4,uVar6,uVar2,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar6 = 0x402feb851eb851ec;
  uVar4 = _CGPointMake(0x4046d47ae147ae14);
  uVar3 = 0x4032eb851eb851ec;
  uVar2 = _CGPointMake(0x4042bc28f5c28f5c);
  uVar7 = 0x4032eb851eb851ec;
  uVar5 = _CGPointMake(0x404543d70a3d70a4);
  _objc_msgSend(uVar4,uVar6,uVar2,uVar3,uVar5,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  _objc_msgSend(local_40,PTR_s_closePath_000362d0);
  uVar1 = local_40;
  uVar3 = 0x40515a3d70a3d70a;
  uVar4 = _CGPointMake();
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_moveToPoint__000362b8);
  uVar1 = local_40;
  uVar3 = 0x4053400000000000;
  uVar2 = _CGPointMake();
  uVar4 = 0x4052651eb851eb85;
  uVar5 = _CGPointMake(0x4048000000000000);
  uVar7 = 0x4053400000000000;
  uVar6 = _CGPointMake();
  _objc_msgSend(uVar2,uVar3,uVar5,uVar4,uVar6,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar4 = 0x4053400000000000;
  uVar3 = _CGPointMake(0x4044000000000000);
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar5 = 0x40515a3d70a3d70a;
  uVar3 = _CGPointMake();
  uVar6 = 0x4053400000000000;
  uVar4 = _CGPointMake();
  uVar7 = 0x4052651eb851eb85;
  uVar2 = _CGPointMake(0x4040000000000000);
  _objc_msgSend(uVar3,uVar5,uVar4,uVar6,uVar2,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar3 = 0x4041a147ae147ae1;
  uVar4 = _CGPointMake(0x4040000000000000);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar3 = 0x403bab851eb851ec;
  uVar2 = _CGPointMake(0x4044000000000000);
  uVar4 = 0x403f147ae147ae14;
  uVar5 = _CGPointMake(0x4040000000000000);
  uVar7 = 0x403bab851eb851ec;
  uVar6 = _CGPointMake(0x4041cccccccccccd);
  _objc_msgSend(uVar2,uVar3,uVar5,uVar4,uVar6,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar4 = 0x403bab851eb851ec;
  uVar3 = _CGPointMake(0x4044000000000000);
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar5 = 0x4041a147ae147ae1;
  uVar3 = _CGPointMake(0x4048000000000000);
  uVar6 = 0x403bab851eb851ec;
  uVar4 = _CGPointMake(0x4046333333333333);
  uVar7 = 0x403f147ae147ae14;
  uVar2 = _CGPointMake(0x4048000000000000);
  _objc_msgSend(uVar3,uVar5,uVar4,uVar6,uVar2,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar4 = 0x40515a3d70a3d70a;
  uVar3 = _CGPointMake(0x4048000000000000);
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  _objc_msgSend(local_40,PTR_s_closePath_000362d0);
  _objc_msgSend(local_38,PTR_s_setFill_000362e0);
  _objc_msgSend(local_40,PTR_s_fill_000362e8);
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_38,0);
  return;
}


