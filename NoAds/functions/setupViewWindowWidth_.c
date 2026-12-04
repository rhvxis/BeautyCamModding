// setupViewWindowWidth: @ 0000ff70

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setupViewWindowWidth_(ID param_1,SEL param_2,double param_3)

{
  undefined8 uVar1;
  long lVar2;
  ID IVar3;
  undefined8 uVar4;
  double dVar5;
  double dVar6;
  undefined8 uVar7;
  CGRect CVar8;
  
  _kCircleBackgroundTopPosition = 0xc02e000000000000;
  _kCircleHeight = 56.0;
  _kCircleHeightBackground = 62.0;
  _kActivityIndicatorHeight = 0x4044000000000000;
  _kTitleTop = 0x403e000000000000;
  _kTitleHeight = 0x4044000000000000;
  _objc_msgSend(0x4051800000000000,param_1,PTR_s_setSubTitleY__000363a0);
  _objc_msgSend(0x4056800000000000,param_1,PTR_s_setSubTitleHeight__000363a8);
  setCircleIconHeight_(param_1,(SEL)PTR_s_setCircleIconHeight__000363b0,20.0);
  _objc_msgSend(param_3,param_1,PTR_s_setWindowWidth__000363b8);
  _objc_msgSend(0x4066400000000000,param_1,PTR_s_setWindowHeight__000363c0);
  setShouldDismissOnTapOutside_(param_1,(SEL)PTR_s_setShouldDismissOnTapOutside__000363c8,0);
  setUsingNewWindow_(param_1,(SEL)PTR_s_setUsingNewWindow__000363d0,0);
  setCanAddObservers_(param_1,(SEL)PTR_s_setCanAddObservers__000363d8,1);
  setKeyboardIsVisible_(param_1,(SEL)PTR_s_setKeyboardIsVisible__000363e0,0);
  setHideAnimationType_(param_1,(SEL)PTR_s_setHideAnimationType__000363e8,0);
  setShowAnimationType_(param_1,(SEL)PTR_s_setShowAnimationType__000363f0,2);
  setBackgroundType_(param_1,(SEL)PTR_s_setBackgroundType__000363f8,0);
  setTintTopCircle_(param_1,(SEL)PTR_s_setTintTopCircle__00036400,1);
  _objc_storeStrong(param_1 + (long)_titleFontFamily,&cf_HelveticaNeue);
  _objc_storeStrong(param_1 + (long)_bodyTextFontFamily,&cf_HelveticaNeue);
  _objc_storeStrong(param_1 + (long)_buttonsFontFamily,&cf_HelveticaNeue_Bold);
  *(undefined8 *)(param_1 + (long)_titleFontSize) = 0x4034000000000000;
  *(undefined8 *)(param_1 + (long)_bodyFontSize) = 0x402c000000000000;
  *(undefined8 *)(param_1 + (long)_buttonsFontSize) = 0x402c000000000000;
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UILabel_00036c68);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar4 = *(undefined8 *)(param_1 + (long)_labelTitle);
  *(undefined8 *)(param_1 + (long)_labelTitle) = uVar1;
  _objc_release(uVar4);
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UITextView_00036ca8);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar4 = *(undefined8 *)(param_1 + (long)_viewText);
  *(undefined8 *)(param_1 + (long)_viewText) = uVar1;
  _objc_release(uVar4);
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIView_00036cb0);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar4 = *(undefined8 *)(param_1 + (long)_contentView);
  *(undefined8 *)(param_1 + (long)_contentView) = uVar1;
  _objc_release(uVar4);
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIView_00036cb0);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar4 = *(undefined8 *)(param_1 + (long)_circleView);
  *(undefined8 *)(param_1 + (long)_circleView) = uVar1;
  _objc_release(uVar4);
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIView_00036cb0);
  uVar7 = 0;
  dVar6 = _kCircleHeightBackground;
  dVar5 = _kCircleHeightBackground;
  uVar4 = _CGRectMake();
  uVar1 = _objc_msgSend(uVar4,uVar7,dVar6,dVar5,uVar1,PTR_s_initWithFrame__000361e0);
  uVar4 = *(undefined8 *)(param_1 + (long)_circleViewBackground);
  *(undefined8 *)(param_1 + (long)_circleViewBackground) = uVar1;
  _objc_release(uVar4);
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIImageView_00036cb8);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar4 = *(undefined8 *)(param_1 + (long)_circleIconImageView);
  *(undefined8 *)(param_1 + (long)_circleIconImageView) = uVar1;
  _objc_release(uVar4);
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIImageView_00036cb8);
  CVar8 = mainScreenFrame(param_1,(SEL)PTR_s_mainScreenFrame_00036408);
  uVar1 = _objc_msgSend(CVar8.field0_0x0.field0_0x0,CVar8.field0_0x0.field1_0x8,
                        CVar8.field1_0x10.field0_0x0,CVar8.field1_0x10.field1_0x8,uVar1,
                        PTR_s_initWithFrame__000361e0);
  uVar4 = *(undefined8 *)(param_1 + (long)_backgroundView);
  *(undefined8 *)(param_1 + (long)_backgroundView) = uVar1;
  _objc_release(uVar4);
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___NSMutableArray_00036cc0);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar4 = *(undefined8 *)(param_1 + (long)_buttons);
  *(undefined8 *)(param_1 + (long)_buttons) = uVar1;
  _objc_release(uVar4);
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___NSMutableArray_00036cc0);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar4 = *(undefined8 *)(param_1 + (long)_inputs);
  *(undefined8 *)(param_1 + (long)_inputs) = uVar1;
  _objc_release(uVar4);
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___NSMutableArray_00036cc0);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar4 = *(undefined8 *)(param_1 + (long)_customViews);
  *(undefined8 *)(param_1 + (long)_customViews) = uVar1;
  _objc_release(uVar4);
  _objc_msgSend(param_1,PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_addSubview__00036248,*(undefined8 *)(param_1 + (long)_contentView));
  _objc_release(uVar1);
  _objc_msgSend(param_1,PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_addSubview__00036248,
                *(undefined8 *)(param_1 + (long)_circleViewBackground));
  _objc_release(uVar1);
  dVar6 = _kCircleHeight;
  uVar1 = _CGRectMake((_kCircleHeightBackground - _kCircleHeight) / 2.0);
  _objc_msgSend(uVar1,*(undefined8 *)(param_1 + (long)_circleView),PTR_s_setFrame__00036250);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_circleView),PTR_s_frame_00036418);
  dVar5 = dVar6 / 2.0;
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_circleView),PTR_s_layer_000360b0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(dVar5,uVar1,PTR_s_setCornerRadius__00036420);
  _objc_release(uVar1);
  _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_whiteColor_00036200);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_circleViewBackground),
                PTR_s_setBackgroundColor__000361f0,uVar1);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_circleViewBackground),PTR_s_frame_00036418);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_circleViewBackground),PTR_s_layer_000360b0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(dVar6 / 2.0,uVar1,PTR_s_setCornerRadius__00036420);
  _objc_release(uVar1);
  dVar6 = (_kCircleHeight - *(double *)(param_1 + (long)_circleIconHeight)) / 2.0;
  uVar4 = *(undefined8 *)(param_1 + (long)_circleIconHeight);
  uVar7 = *(undefined8 *)(param_1 + (long)_circleIconHeight);
  uVar1 = _CGRectMake(dVar6);
  _objc_msgSend(uVar1,dVar6,uVar4,uVar7,*(undefined8 *)(param_1 + (long)_circleIconImageView),
                PTR_s_setFrame__00036250);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_circleIconImageView),PTR_s_setContentMode__00036428
                ,2);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_circleViewBackground),PTR_s_addSubview__00036248,
                *(undefined8 *)(param_1 + (long)_circleView));
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_circleView),PTR_s_addSubview__00036248,
                *(undefined8 *)(param_1 + (long)_circleIconImageView));
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_backgroundView),
                PTR_s_setUserInteractionEnabled__00036210,1);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_labelTitle),PTR_s_setNumberOfLines__00036430,1);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_labelTitle),PTR_s_setTextAlignment__00036238,1);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_titleFontSize),PTR__OBJC_CLASS___UIFont_00036c70,
                PTR_s_fontWithName_size__00036228,*(undefined8 *)(param_1 + (long)_titleFontFamily))
  ;
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_labelTitle),PTR_s_setFont__00036230,uVar1);
  _objc_release(uVar1);
  dVar6 = *(double *)(param_1 + (long)_windowWidth) - 24.0;
  uVar1 = _kTitleTop;
  uVar4 = _kTitleHeight;
  uVar7 = _CGRectMake(0x4028000000000000);
  _objc_msgSend(uVar7,uVar1,dVar6,uVar4,*(undefined8 *)(param_1 + (long)_labelTitle),
                PTR_s_setFrame__00036250);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_viewText),PTR_s_setEditable__00036438,0);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_viewText),
                PTR_s_setAllowsEditingTextAttributes__00036440,1);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_viewText),PTR_s_setTextAlignment__00036238,1);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_bodyFontSize),PTR__OBJC_CLASS___UIFont_00036c70,
                PTR_s_fontWithName_size__00036228,
                *(undefined8 *)(param_1 + (long)_bodyTextFontFamily));
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_viewText),PTR_s_setFont__00036230,uVar1);
  _objc_release(uVar1);
  uVar4 = *(undefined8 *)(param_1 + (long)_subTitleY);
  dVar6 = *(double *)(param_1 + (long)_windowWidth) - 24.0;
  uVar7 = *(undefined8 *)(param_1 + (long)_subTitleHeight);
  uVar1 = _CGRectMake(0x4028000000000000);
  _objc_msgSend(uVar1,uVar4,dVar6,uVar7,*(undefined8 *)(param_1 + (long)_viewText),
                PTR_s_setFrame__00036250);
  _objc_msgSend(PTR__OBJC_CLASS___UIDevice_00036c60,PTR_s_currentDevice_000360c0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_systemVersion_000360c8);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  lVar2 = _objc_msgSend(uVar4,PTR_s_compare_options__000360d0,&cf_7_0,0x40);
  _objc_release(uVar4);
  _objc_release(uVar1);
  if (lVar2 != -1) {
    _objc_msgSend(*(undefined8 *)PTR__UIEdgeInsetsZero_00030018,
                  *(undefined8 *)(PTR__UIEdgeInsetsZero_00030018 + 8),
                  *(undefined8 *)(PTR__UIEdgeInsetsZero_00030018 + 0x10),
                  *(undefined8 *)(PTR__UIEdgeInsetsZero_00030018 + 0x18),
                  *(undefined8 *)(param_1 + (long)_viewText),PTR_s_setTextContainerInset__00036448);
    _objc_msgSend(*(undefined8 *)(param_1 + (long)_viewText),PTR_s_textContainer_00036450);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(0,uVar1,PTR_s_setLineFragmentPadding__00036458);
    _objc_release(uVar1);
    _objc_msgSend(param_1,PTR_s_setAutomaticallyAdjustsScrollVie_00036460,0);
  }
  _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_whiteColor_00036200);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_contentView),PTR_s_setBackgroundColor__000361f0,
                uVar1);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_contentView),PTR_s_layer_000360b0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x4014000000000000,uVar1,PTR_s_setCornerRadius__00036420);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_contentView),PTR_s_layer_000360b0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setMasksToBounds__00036468,1);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_contentView),PTR_s_layer_000360b0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x3fe0000000000000,uVar1,PTR_s_setBorderWidth__00036470);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_contentView),PTR_s_addSubview__00036248,
                *(undefined8 *)(param_1 + (long)_viewText));
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_contentView),PTR_s_addSubview__00036248,
                *(undefined8 *)(param_1 + (long)_labelTitle));
  _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_whiteColor_00036200);
  IVar3 = _objc_retainAutoreleasedReturnValue();
  setBackgroundViewColor_(param_1,(SEL)PTR_s_setBackgroundViewColor__00036478,IVar3);
  _objc_release(IVar3);
  _objc_msgSend(0x3fd3535353535353,0x3fd3535353535353,0x3fd3535353535353,
                PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_colorWithRed_green_blue_alpha__00036070);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_labelTitle),PTR_s_setTextColor__00036220,uVar1);
  _objc_release(uVar1);
  _objc_msgSend(0x3fd3535353535353,0x3fd3535353535353,0x3fd3535353535353,0x3ff0000000000000,
                PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_colorWithRed_green_blue_alpha__00036070);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_viewText),PTR_s_setTextColor__00036220,uVar1);
  _objc_release(uVar1);
  _objc_msgSend(0x3fe999999999999a,0x3fe999999999999a,0x3fe999999999999a,0x3ff0000000000000,
                PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_colorWithRed_green_blue_alpha__00036070);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  uVar4 = _objc_retainAutorelease();
  uVar4 = _objc_msgSend(uVar4,PTR_s_CGColor_00036058);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_contentView),PTR_s_layer_000360b0);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar7,PTR_s_setBorderColor__00036480,uVar4);
  _objc_release(uVar7);
  _objc_release(uVar1);
  return;
}


