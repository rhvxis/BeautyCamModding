// updateForBackgroundStyle @ 0000f8bc

/* Function Stack Size: 0x10 bytes */

void MBBackgroundView::updateForBackgroundStyle(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long_long lVar4;
  undefined8 uVar5;
  ID IVar6;
  
  effectView(param_1,(SEL)PTR_s_effectView_0001b1a8);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar3,PTR_s_removeFromSuperview_0001adb8);
  _objc_release(uVar3);
  puVar1 = PTR_s_setEffectView__0001b1b0;
  setEffectView_(param_1,(SEL)PTR_s_setEffectView__0001b1b0,0);
  lVar4 = style(param_1,(SEL)PTR_s_style_0001b1b8);
  puVar2 = PTR__OBJC_CLASS___UIBlurEffect_0001b498;
  switch(lVar4 == 1) {
  case false:
    color(param_1,(SEL)PTR_s_color_0001aef8);
    puVar1 = PTR_s_setBackgroundColor__0001abf8;
    uVar3 = _objc_retain();
    _objc_msgSend(param_1,puVar1,uVar3);
    break;
  case true:
    lVar4 = blurEffectStyle(param_1,(SEL)PTR_s_blurEffectStyle_0001b1c0);
    _objc_msgSend(puVar2,PTR_s_effectWithStyle__0001b1c8,lVar4);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar5 = _objc_msgSend(PTR__OBJC_CLASS___UIVisualEffectView_0001b4a0,PTR_s_alloc_0001aad0);
    IVar6 = _objc_msgSend(uVar5,PTR_s_initWithEffect__0001b1d0,uVar3);
    _objc_msgSend(param_1,PTR_s_insertSubview_atIndex__0001b1d8,IVar6,0);
    _objc_msgSend(param_1,PTR_s_bounds_0001ac68);
    _objc_msgSend(IVar6,PTR_s_setFrame__0001b128);
    _objc_msgSend(IVar6,PTR_s_setAutoresizingMask__0001ac08,0x12);
    color(param_1,(SEL)PTR_s_color_0001aef8);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(param_1,PTR_s_setBackgroundColor__0001abf8,uVar5);
    _objc_release(uVar5);
    _objc_msgSend(param_1,PTR_s_layer_0001ac10);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar5,PTR_s_setAllowsGroupOpacity__0001ac18,0);
    _objc_release(uVar5);
    setEffectView_(param_1,(SEL)puVar1,IVar6);
    _objc_release(IVar6);
  }
  _objc_release(uVar3);
  return;
}


