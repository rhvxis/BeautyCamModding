// commonInit @ 00008714

/* Function Stack Size: 0x10 bytes */

void MBProgressHUD::commonInit(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined8 *)(param_1 + (long)_animationType) = 0;
  *(undefined8 *)(param_1 + (long)_mode) = 0;
  *(undefined8 *)(param_1 + (long)_margin) = 0x4034000000000000;
  *(undefined1 *)(param_1 + (long)_defaultMotionEffectsEnabled) = 1;
  _objc_msgSend(0,DAT_00014120,PTR__OBJC_CLASS___UIColor_0001b3e0,
                PTR_s_colorWithWhite_alpha__0001abe0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  uVar2 = *(undefined8 *)(param_1 + (long)_contentColor);
  *(undefined8 *)(param_1 + (long)_contentColor) = uVar1;
  _objc_release(uVar2);
  _objc_msgSend(param_1,PTR_s_setOpaque__0001abe8,0);
  uVar1 = _objc_msgSend(PTR__OBJC_CLASS___UIColor_0001b3e0,PTR_s_clearColor_0001abf0);
  _objc_msgSend(param_1,PTR_s_setBackgroundColor__0001abf8,uVar1);
  _objc_msgSend(0,param_1,PTR_s_setAlpha__0001ac00);
  _objc_msgSend(param_1,PTR_s_setAutoresizingMask__0001ac08,0x12);
  _objc_msgSend(param_1,PTR_s_layer_0001ac10);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setAllowsGroupOpacity__0001ac18,0);
  _objc_release(uVar1);
  setupViews(param_1,(SEL)PTR_s_setupViews_0001ac20);
  updateIndicators(param_1,(SEL)PTR_s_updateIndicators_0001ac28);
  registerForNotifications(param_1,(SEL)PTR_s_registerForNotifications_0001ac30);
  return;
}


