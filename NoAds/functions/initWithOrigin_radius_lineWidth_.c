// initWithOrigin:radius:lineWidth: @ 0000a49c

/* Function Stack Size: 0x30 bytes */

ID __thiscall
SCLTimerDisplay::initWithOrigin_radius_lineWidth_
          (SCLTimerDisplay *this,ID param_1,SEL param_2,CGPoint param_3,double param_4,
          double param_5)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  SCLTimerDisplay *local_70;
  undefined *local_68;
  undefined8 local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  ID local_30;
  SCLTimerDisplay *local_28;
  double local_20;
  double local_18;
  
  dVar4 = param_3.field1_0x8;
  local_20 = param_3.field0_0x0;
  dVar5 = param_4 * 2.0;
  dVar6 = param_4 * 2.0;
  local_40 = param_5;
  local_38 = param_4;
  local_30 = param_1;
  local_28 = this;
  local_18 = dVar4;
  local_60 = _CGRectMake(local_20);
  local_28 = (SCLTimerDisplay *)0x0;
  local_68 = PTR_SCLTimerDisplay_00036d40;
  local_70 = this;
  local_58 = dVar4;
  local_50 = dVar5;
  local_48 = dVar6;
  local_28 = (SCLTimerDisplay *)
             _objc_msgSendSuper2(local_60,dVar4,dVar5,dVar6,&local_70,PTR_s_initWithFrame__000361e0)
  ;
  _objc_storeStrong(&local_28,local_28);
  if (local_28 != (SCLTimerDisplay *)0x0) {
    _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_clearColor_000361e8);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_28,PTR_s_setBackgroundColor__000361f0,uVar1);
    _objc_release(uVar1);
    *(undefined8 *)(local_28 + currentAngle) = 0xc056800000000000;
    *(double *)(local_28 + radius) = local_38 - local_40 / 2.0;
    *(double *)(local_28 + lineWidth) = local_40;
    _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_whiteColor_00036200);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_28,PTR_s_setColor__00036208,uVar1);
    _objc_release(uVar1);
    _objc_msgSend(local_28,PTR_s_setUserInteractionEnabled__00036210,0);
    uVar1 = _objc_alloc(PTR__OBJC_CLASS___UILabel_00036c68);
    uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
    uVar3 = *(undefined8 *)(local_28 + _countLabel);
    *(undefined8 *)(local_28 + _countLabel) = uVar1;
    _objc_release(uVar3);
    _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_whiteColor_00036200);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(*(undefined8 *)(local_28 + _countLabel),PTR_s_setTextColor__00036220,uVar1);
    _objc_release(uVar1);
    _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_clearColor_000361e8);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(*(undefined8 *)(local_28 + _countLabel),PTR_s_setBackgroundColor__000361f0,uVar1);
    _objc_release(uVar1);
    _objc_msgSend(0x4028000000000000,PTR__OBJC_CLASS___UIFont_00036c70,
                  PTR_s_fontWithName_size__00036228,&cf_HelveticaNeue_Bold);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(*(undefined8 *)(local_28 + _countLabel),PTR_s_setFont__00036230,uVar1);
    _objc_release(uVar1);
    _objc_msgSend(*(undefined8 *)(local_28 + _countLabel),PTR_s_setTextAlignment__00036238,1);
    _objc_msgSend(*(undefined8 *)(local_28 + _countLabel),PTR_s_setAutoresizingMask__00036240,0x17);
    _objc_msgSend(local_28,PTR_s_addSubview__00036248,*(undefined8 *)(local_28 + _countLabel));
  }
  IVar2 = _objc_retain(local_28);
  _objc_storeStrong(&local_28,0);
  return IVar2;
}


