// drawWarning @ 0000cca4

/* Function Stack Size: 0x10 bytes */

void SCLAlertViewStyleKit::drawWarning(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  SEL local_30;
  ID local_28;
  
  local_30 = param_2;
  local_28 = param_1;
  _objc_msgSend(0x3fce353f7ced9168,0x3fce353f7ced9168,0x3fce353f7ced9168,0x3ff0000000000000,
                PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_colorWithRed_green_blue_alpha__00036070);
  local_38 = _objc_retainAutoreleasedReturnValue();
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIBezierPath_00036c78);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar2 = 0x404fb1eb851eb852;
  local_40 = uVar1;
  local_50 = _CGPointMake();
  local_48 = uVar2;
  _objc_msgSend(local_50,uVar2,uVar1,PTR_s_moveToPoint__000362b8);
  uVar1 = local_40;
  uVar2 = 0x4050633333333333;
  local_60 = _CGPointMake();
  uVar5 = 0x404fb1eb851eb852;
  local_58 = uVar2;
  local_70 = _CGPointMake();
  uVar2 = 0x40500b851eb851ec;
  local_68 = uVar5;
  local_80 = _CGPointMake(0x4042ae147ae147ae);
  local_78 = uVar2;
  _objc_msgSend(local_60,local_58,local_70,local_68,local_80,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar2 = 0x40519ccccccccccd;
  local_90 = _CGPointMake();
  uVar5 = 0x4050bae147ae147b;
  local_88 = uVar2;
  local_a0 = _CGPointMake();
  uVar2 = 0x40511f5c28f5c28f;
  local_98 = uVar5;
  local_b0 = _CGPointMake(0x404111eb851eb852);
  local_a8 = uVar2;
  _objc_msgSend(local_90,local_88,local_a0,local_98,local_b0,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar2 = 0x4052e28f5c28f5c3;
  local_c0 = _CGPointMake(0x40421c28f5c28f5c);
  uVar5 = 0x40521a3d70a3d70a;
  local_b8 = uVar2;
  local_d0 = _CGPointMake(0x404111eb851eb852);
  uVar2 = 0x40528ae147ae147b;
  local_c8 = uVar5;
  local_e0 = _CGPointMake(0x4041733333333333);
  local_d8 = uVar2;
  _objc_msgSend(local_c0,local_b8,local_d0,local_c8,local_e0,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar2 = 0x4053600000000000;
  local_f0 = _CGPointMake(0x40447851eb851eb8);
  uVar5 = 0x40533a3d70a3d70a;
  local_e8 = uVar2;
  local_100 = _CGPointMake(0x4042c51eb851eb85);
  uVar2 = 0x4053600000000000;
  local_f8 = uVar5;
  local_110 = _CGPointMake(0x404387ae147ae148);
  local_108 = uVar2;
  _objc_msgSend(local_f0,local_e8,local_100,local_f8,local_110,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar2 = 0x4052d66666666666;
  local_120 = _CGPointMake();
  uVar5 = 0x4053600000000000;
  local_118 = uVar2;
  local_130 = _CGPointMake();
  uVar2 = 0x40532e147ae147ae;
  local_128 = uVar5;
  local_140 = _CGPointMake();
  local_138 = uVar2;
  _objc_msgSend(local_120,local_118,local_130,local_128,local_140,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar2 = 0x40519ccccccccccd;
  local_150 = _CGPointMake();
  uVar5 = 0x40528ae147ae147b;
  local_148 = uVar2;
  local_160 = _CGPointMake();
  uVar2 = 0x40521a3d70a3d70a;
  local_158 = uVar5;
  local_170 = _CGPointMake(0x4047f70a3d70a3d7);
  local_168 = uVar2;
  _objc_msgSend(local_150,local_148,local_160,local_158,local_170,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar2 = 0x4050566666666666;
  local_180 = _CGPointMake(0x4046ee147ae147ae);
  uVar5 = 0x40511f5c28f5c28f;
  local_178 = uVar2;
  local_190 = _CGPointMake(0x4047f70a3d70a3d7);
  uVar2 = 0x4050ae147ae147ae;
  local_188 = uVar5;
  local_1a0 = _CGPointMake(0x4047970a3d70a3d7);
  local_198 = uVar2;
  _objc_msgSend(local_180,local_178,local_190,local_188,local_1a0,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar2 = 0x404fb1eb851eb852;
  local_1b0 = _CGPointMake(0x40447851eb851eb8);
  uVar5 = 0x40500b851eb851ec;
  local_1a8 = uVar2;
  local_1c0 = _CGPointMake(0x404643d70a3d70a4);
  uVar2 = 0x404fb1eb851eb852;
  local_1b8 = uVar5;
  local_1d0 = _CGPointMake(0x40456a3d70a3d70a);
  local_1c8 = uVar2;
  _objc_msgSend(local_1b0,local_1a8,local_1c0,local_1b8,local_1d0,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  _objc_msgSend(local_40,PTR_s_closePath_000362d0);
  _objc_msgSend(local_40,PTR_s_setMiterLimit__000362d8);
  _objc_msgSend(local_38,PTR_s_setFill_000362e0);
  _objc_msgSend(local_40,PTR_s_fill_000362e8);
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIBezierPath_00036c78);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar2 = 0x40110a3d70a3d70a;
  local_1d8 = uVar1;
  uVar5 = _CGPointMake();
  _objc_msgSend(uVar5,uVar2,uVar1,PTR_s_moveToPoint__000362b8);
  uVar1 = local_1d8;
  uVar6 = 0x4004000000000000;
  uVar5 = _CGPointMake(0x40447851eb851eb8);
  uVar2 = 0x4008b851eb851eb8;
  uVar3 = _CGPointMake(0x4046747ae147ae14);
  uVar7 = 0x4004000000000000;
  uVar4 = _CGPointMake(0x4045828f5c28f5c3);
  _objc_msgSend(uVar5,uVar6,uVar3,uVar2,uVar4,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_1d8;
  uVar4 = 0x40110a3d70a3d70a;
  uVar2 = _CGPointMake();
  uVar6 = 0x4004000000000000;
  uVar5 = _CGPointMake(0x4043570a3d70a3d7);
  uVar7 = 0x4008b851eb851eb8;
  uVar3 = _CGPointMake(0x404203d70a3d70a4);
  _objc_msgSend(uVar2,uVar4,uVar5,uVar6,uVar3,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_1d8;
  uVar2 = 0x40218a3d70a3d70a;
  uVar4 = _CGPointMake();
  uVar5 = 0x4015c28f5c28f5c3;
  uVar6 = _CGPointMake(0x40408147ae147ae1);
  uVar3 = 0x401c0a3d70a3d70a;
  uVar7 = _CGPointMake(0x403f800000000000);
  _objc_msgSend(uVar4,uVar2,uVar6,uVar5,uVar7,uVar3,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_1d8;
  uVar2 = 0x40335c28f5c28f5c;
  uVar5 = _CGPointMake(0x403f800000000000);
  _objc_msgSend(uVar5,uVar2,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_1d8;
  uVar2 = 0x404b3851eb851eb8;
  uVar5 = _CGPointMake(0x40415ae147ae147b);
  _objc_msgSend(uVar5,uVar2,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_1d8;
  uVar2 = 0x404d147ae147ae14;
  uVar3 = _CGPointMake(0x404430a3d70a3d71);
  uVar5 = 0x404c19999999999a;
  uVar4 = _CGPointMake(0x4041733333333333);
  uVar7 = 0x404d147ae147ae14;
  uVar6 = _CGPointMake(0x4042347ae147ae14);
  _objc_msgSend(uVar3,uVar2,uVar4,uVar5,uVar6,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_1d8;
  uVar6 = 0x404b3851eb851eb8;
  uVar5 = _CGPointMake();
  uVar7 = 0x404d147ae147ae14;
  uVar3 = _CGPointMake(0x40462b851eb851ec);
  uVar2 = 0x404c0147ae147ae1;
  uVar4 = _CGPointMake(0x4046d5c28f5c28f6);
  _objc_msgSend(uVar5,uVar6,uVar3,uVar7,uVar4,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_1d8;
  uVar5 = 0x40335c28f5c28f5c;
  uVar2 = _CGPointMake();
  _objc_msgSend(uVar2,uVar5,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_1d8;
  uVar5 = 0x40218a3d70a3d70a;
  uVar2 = _CGPointMake(0x4048400000000000);
  _objc_msgSend(uVar2,uVar5,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_1d8;
  uVar4 = 0x40110a3d70a3d70a;
  uVar2 = _CGPointMake(0x40471d70a3d70a3d);
  uVar6 = 0x401c0a3d70a3d70a;
  uVar5 = _CGPointMake(0x4048400000000000);
  uVar7 = 0x4015c28f5c28f5c3;
  uVar3 = _CGPointMake(0x4047deb851eb851f);
  _objc_msgSend(uVar2,uVar4,uVar5,uVar6,uVar3,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  _objc_msgSend(local_1d8,PTR_s_closePath_000362d0);
  _objc_msgSend(0x4010000000000000,local_1d8,PTR_s_setMiterLimit__000362d8);
  _objc_msgSend(local_38,PTR_s_setFill_000362e0);
  _objc_msgSend(local_1d8,PTR_s_fill_000362e8);
  _objc_storeStrong(&local_1d8,0);
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_38,0);
  return;
}


