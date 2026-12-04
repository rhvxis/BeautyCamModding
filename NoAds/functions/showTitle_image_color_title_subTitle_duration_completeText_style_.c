// showTitle:image:color:title:subTitle:duration:completeText:style: @ 00015390

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Function Stack Size: 0x50 bytes */

ID SCLAlertView::showTitle_image_color_title_subTitle_duration_completeText_style_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,ID param_7,
             double param_8,ID param_9,long_long param_10)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ID IVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  undefined8 in_d1;
  double dVar12;
  undefined8 in_d2;
  double in_d3;
  ulong local_708;
  ulong local_700;
  ulong local_6b0;
  ulong local_6a8;
  undefined8 local_638;
  undefined *local_418;
  undefined4 local_410;
  undefined4 local_40c;
  code *local_408;
  undefined *local_400;
  undefined8 local_3f8;
  undefined8 local_3f0;
  undefined8 local_3e8;
  undefined1 auStack_3e0 [8];
  long local_3d8;
  long *local_3d0;
  undefined8 local_3a0;
  undefined1 auStack_398 [8];
  long local_390;
  long *local_388;
  undefined8 local_358;
  undefined8 local_330;
  undefined8 uStack_328;
  double local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 local_308;
  undefined8 local_300;
  double local_2f8;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  double local_2b8;
  undefined8 uStack_2b0;
  double local_2a8;
  undefined8 local_2a0;
  double local_298;
  undefined8 local_290;
  double local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_270;
  double local_268;
  undefined8 local_260;
  undefined8 local_258 [5];
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  double dStack_218;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  double dStack_1d0;
  long_long local_1c8;
  long local_1c0;
  double local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  SEL local_188;
  ID local_180;
  undefined1 auStack_178 [128];
  undefined1 auStack_f8 [128];
  long local_78;
  
  local_78 = *(long *)PTR____stack_chk_guard_00030048;
  local_190 = 0;
  local_188 = param_2;
  local_180 = param_1;
  _objc_storeStrong(&local_190,param_3);
  local_198 = 0;
  _objc_storeStrong(&local_198,param_4);
  local_1a0 = 0;
  _objc_storeStrong(&local_1a0,param_5);
  local_1a8 = 0;
  _objc_storeStrong(&local_1a8,param_6);
  local_1b0 = 0;
  _objc_storeStrong(&local_1b0,param_7);
  local_1c0 = 0;
  local_1b8 = param_8;
  _objc_storeStrong(&local_1c0,param_9);
  local_1c8 = param_10;
  if ((*(byte *)(local_180 + (long)_usingNewWindow) & 1) == 0) {
    _objc_storeWeak(local_180 + (long)_rootViewController,local_190);
    disableInteractivePopGesture(local_180,(SEL)PTR_s_disableInteractivePopGesture_000366d8);
    _objc_msgSend(local_190,PTR_s_view_00036410);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    local_230 = _objc_msgSend(uVar1,PTR_s_bounds_000360a8);
    uStack_228 = in_d1;
    local_220 = in_d2;
    dStack_218 = in_d3;
    _objc_msgSend(local_180,PTR_s_backgroundView_000364c8);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_230,uVar2,PTR_s_setFrame__00036250);
    _objc_release(uVar2);
    _objc_release(uVar1);
    uVar1 = _objc_loadWeakRetained(local_180 + (long)_rootViewController);
    _objc_msgSend(uVar1,PTR_s_addChildViewController__000366e0,local_180);
    _objc_release(uVar1);
    uVar1 = _objc_loadWeakRetained(local_180 + (long)_rootViewController);
    _objc_msgSend(uVar1,PTR_s_view_00036410);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar2,PTR_s_addSubview__00036248,
                  *(undefined8 *)(local_180 + (long)_backgroundView));
    _objc_release(uVar2);
    _objc_release(uVar1);
    uVar1 = _objc_loadWeakRetained(local_180 + (long)_rootViewController);
    _objc_msgSend(uVar1,PTR_s_view_00036410);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_180,PTR_s_view_00036410);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar2,PTR_s_addSubview__00036248,uVar3);
    _objc_release(uVar3);
    _objc_release(uVar2);
    _objc_release(uVar1);
    uVar1 = uStack_228;
    uVar2 = local_220;
    dVar12 = dStack_218;
  }
  else {
    _objc_msgSend(PTR__OBJC_CLASS___UIApplication_00036c58,PTR_s_sharedApplication_00036098);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar1,PTR_s_keyWindow_000360a0);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_180,PTR_s_setPreviousWindow__000366d0,uVar2);
    _objc_release(uVar2);
    _objc_release(uVar1);
    local_1e8 = _objc_msgSend(*(undefined8 *)(local_180 + (long)_SCLAlertWindow),
                              PTR_s_bounds_000360a8);
    uStack_1e0 = in_d1;
    local_1d8 = in_d2;
    dStack_1d0 = in_d3;
    _objc_msgSend(local_180,PTR_s_backgroundView_000364c8);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_1e8,uVar1,PTR_s_setFrame__00036250);
    _objc_release(uVar1);
    _objc_msgSend(*(undefined8 *)(local_180 + (long)_SCLAlertWindow),PTR_s_addSubview__00036248,
                  *(undefined8 *)(local_180 + (long)_backgroundView));
    uVar1 = uStack_1e0;
    uVar2 = local_1d8;
    dVar12 = dStack_1d0;
  }
  _objc_msgSend(local_180,PTR_s_view_00036410);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0,uVar3,PTR_s_setAlpha__000366e8);
  _objc_release(uVar3);
  _objc_msgSend(local_180,PTR_s_setBackground_000366f0);
  local_258[0] = 0;
  local_260 = 0;
  switch(local_1c8) {
  case 0:
    uVar1 = 0x3fe6b6b6b6b6b6b7;
    uVar2 = 0x3fdcdcdcdcdcdcdd;
    dVar12 = 1.0;
    _objc_msgSend(0x3fc1111111111111,PTR__OBJC_CLASS___UIColor_00036c48,
                  PTR_s_colorWithRed_green_blue_alpha__00036070);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_258[0];
    local_258[0] = uVar4;
    _objc_release(uVar3);
    _objc_msgSend(PTR_SCLAlertViewStyleKit_00036c90,PTR_s_imageOfCheckmark_000366f8);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_260;
    local_260 = uVar4;
    _objc_release(uVar3);
    break;
  case 1:
    uVar1 = 0x3fc3939393939394;
    uVar2 = 0x3fc6969696969697;
    dVar12 = 1.0;
    _objc_msgSend(0x3fe8383838383838,PTR__OBJC_CLASS___UIColor_00036c48,
                  PTR_s_colorWithRed_green_blue_alpha__00036070);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_258[0];
    local_258[0] = uVar4;
    _objc_release(uVar3);
    _objc_msgSend(PTR_SCLAlertViewStyleKit_00036c90,PTR_s_imageOfCross_00036700);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_260;
    local_260 = uVar4;
    _objc_release(uVar3);
    break;
  case 2:
    uVar1 = 0x3fdcdcdcdcdcdcdd;
    uVar2 = 0x3fdd5d5d5d5d5d5d;
    dVar12 = 1.0;
    _objc_msgSend(0x3fdc9c9c9c9c9c9d,PTR__OBJC_CLASS___UIColor_00036c48,
                  PTR_s_colorWithRed_green_blue_alpha__00036070);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_258[0];
    local_258[0] = uVar4;
    _objc_release(uVar3);
    _objc_msgSend(PTR_SCLAlertViewStyleKit_00036c90,PTR_s_imageOfNotice_00036708);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_260;
    local_260 = uVar4;
    _objc_release(uVar3);
    break;
  case 3:
    uVar1 = 0x3fea3a3a3a3a3a3a;
    uVar2 = 0x3fb0101010101010;
    dVar12 = 1.0;
    _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_colorWithRed_green_blue_alpha__00036070);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_258[0];
    local_258[0] = uVar4;
    _objc_release(uVar3);
    _objc_msgSend(PTR_SCLAlertViewStyleKit_00036c90,PTR_s_imageOfWarning_00036710);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_260;
    local_260 = uVar4;
    _objc_release(uVar3);
    break;
  case 4:
    uVar1 = 0x3fd999999999999a;
    uVar2 = 0x3fe7f7f7f7f7f7f8;
    dVar12 = 1.0;
    _objc_msgSend(0x3fc4141414141414,PTR__OBJC_CLASS___UIColor_00036c48,
                  PTR_s_colorWithRed_green_blue_alpha__00036070);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_258[0];
    local_258[0] = uVar4;
    _objc_release(uVar3);
    _objc_msgSend(PTR_SCLAlertViewStyleKit_00036c90,PTR_s_imageOfInfo_00036718);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_260;
    local_260 = uVar4;
    _objc_release(uVar3);
    break;
  case 5:
    uVar1 = 0x3fc4949494949495;
    uVar2 = 0x3ff0000000000000;
    dVar12 = 1.0;
    _objc_msgSend(0x3fe4949494949495,PTR__OBJC_CLASS___UIColor_00036c48,
                  PTR_s_colorWithRed_green_blue_alpha__00036070);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_258[0];
    local_258[0] = uVar4;
    _objc_release(uVar3);
    _objc_msgSend(PTR_SCLAlertViewStyleKit_00036c90,PTR_s_imageOfEdit_00036720);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_260;
    local_260 = uVar4;
    _objc_release(uVar3);
    break;
  case 6:
    uVar1 = 0x3fb2121212121212;
    uVar2 = 0x3fd7575757575757;
    dVar12 = 1.0;
    _objc_msgSend(0x3fdb1b1b1b1b1b1b,PTR__OBJC_CLASS___UIColor_00036c48,
                  PTR_s_colorWithRed_green_blue_alpha__00036070);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_258[0];
    local_258[0] = uVar4;
    _objc_release(uVar3);
    break;
  case 7:
    uVar1 = 0x3fdcdcdcdcdcdcdd;
    uVar2 = 0x3fdd5d5d5d5d5d5d;
    dVar12 = 1.0;
    _objc_msgSend(0x3fdc9c9c9c9c9c9d,PTR__OBJC_CLASS___UIColor_00036c48,
                  PTR_s_colorWithRed_green_blue_alpha__00036070);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_258[0];
    local_258[0] = uVar4;
    _objc_release(uVar3);
    _objc_msgSend(PTR_SCLAlertViewStyleKit_00036c90,PTR_s_imageOfQuestion_00036728);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_260;
    local_260 = uVar4;
    _objc_release(uVar3);
    break;
  case 8:
    _objc_storeStrong(local_258,local_1a0);
    _objc_storeStrong(&local_260,local_198);
    IVar8 = local_180;
    dVar11 = (double)_objc_msgSend(local_180,PTR_s_circleIconHeight_00036730);
    uVar1 = 0x4000000000000000;
    _objc_msgSend(dVar11 * 2.0,IVar8,PTR_s_setCircleIconHeight__000363b0);
  }
  if (*(long *)(local_180 + (long)_customViewColor) != 0) {
    _objc_storeStrong(local_258,*(undefined8 *)(local_180 + (long)_customViewColor));
  }
  uVar3 = local_1a8;
  _objc_msgSend(PTR__OBJC_CLASS___NSCharacterSet_00036d10,
                PTR_s_whitespaceAndNewlineCharacterSet_00036738);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar3,PTR_s_stringByTrimmingCharactersInSet__00036740,uVar4);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  lVar5 = _objc_msgSend(uVar3,PTR_s_length_00036748);
  _objc_release(uVar3);
  _objc_release(uVar4);
  IVar8 = local_180;
  uVar3 = local_1a8;
  if (lVar5 == 0) {
    local_280 = _objc_msgSend(*(undefined8 *)(local_180 + (long)_labelTitle),PTR_s_frame_00036418);
    dVar11 = dVar12;
    local_278 = uVar1;
    local_270 = uVar2;
    local_268 = dVar12;
    dVar10 = (double)_objc_msgSend(IVar8,PTR_s_windowHeight_000364e0);
    _objc_msgSend(dVar10 - dVar12,IVar8,PTR_s_setWindowHeight__000363c0);
    _objc_msgSend(*(undefined8 *)(local_180 + (long)_labelTitle),PTR_s_removeFromSuperview_00036750)
    ;
    _objc_storeStrong(local_180 + (long)_labelTitle,0);
    uVar1 = 0x4034000000000000;
    *(double *)(local_180 + (long)_subTitleY) = _kCircleHeight - 20.0;
  }
  else {
    _objc_msgSend(local_180,PTR_s_labelTitle_000361c0);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar4,PTR_s_setText__000361c8,uVar3);
    _objc_release(uVar4);
    dVar11 = dVar12;
  }
  uVar3 = local_1b0;
  _objc_msgSend(PTR__OBJC_CLASS___NSCharacterSet_00036d10,
                PTR_s_whitespaceAndNewlineCharacterSet_00036738);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar3,PTR_s_stringByTrimmingCharactersInSet__00036740,uVar4);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  lVar5 = _objc_msgSend(uVar3,PTR_s_length_00036748);
  _objc_release(uVar3);
  _objc_release(uVar4);
  if (lVar5 == 0) {
    _objc_msgSend(0,local_180,PTR_s_setSubTitleHeight__000363a8);
    IVar8 = local_180;
    local_310 = _objc_msgSend(*(undefined8 *)(local_180 + (long)_viewText),PTR_s_frame_00036418);
    local_308 = uVar1;
    local_300 = uVar2;
    local_2f8 = dVar11;
    dVar12 = (double)_objc_msgSend(IVar8,PTR_s_windowHeight_000364e0);
    _objc_msgSend(dVar12 - dVar11,IVar8,PTR_s_setWindowHeight__000363c0);
    _objc_msgSend(*(undefined8 *)(local_180 + (long)_viewText),PTR_s_removeFromSuperview_00036750);
    _objc_storeStrong(local_180 + (long)_viewText,0);
    dVar12 = *(double *)(local_180 + (long)_windowWidth) - 24.0;
    uVar2 = 0x4042800000000000;
    uVar1 = _kTitleHeight;
    local_330 = _CGRectMake(0x4028000000000000);
    uStack_328 = uVar2;
    local_320 = dVar12;
    uStack_318 = uVar1;
    _objc_msgSend(local_330,uVar2,dVar12,uVar1,*(undefined8 *)(local_180 + (long)_labelTitle),
                  PTR_s_setFrame__00036250);
  }
  else {
    if (*(long *)(local_180 + (long)_attributedFormatBlock) == 0) {
      _objc_msgSend(*(undefined8 *)(local_180 + (long)_viewText),PTR_s_setText__000361c8,local_1b0);
    }
    else {
      _objc_msgSend(*(undefined8 *)(local_180 + (long)_bodyFontSize),
                    PTR__OBJC_CLASS___UIFont_00036c70,PTR_s_fontWithName_size__00036228,
                    *(undefined8 *)(local_180 + (long)_bodyTextFontFamily));
      uVar1 = _objc_retainAutoreleasedReturnValue();
      _objc_msgSend(local_180,PTR_s_viewText_000361d0);
      uVar2 = _objc_retainAutoreleasedReturnValue();
      _objc_msgSend(uVar2,PTR_s_setFont__00036230,uVar1);
      _objc_release(uVar2);
      _objc_release(uVar1);
      _objc_msgSend(local_180,PTR_s_attributedFormatBlock_00036758);
      lVar5 = _objc_retainAutoreleasedReturnValue();
      (**(code **)(lVar5 + 0x10))(lVar5,local_1b0);
      uVar1 = _objc_retainAutoreleasedReturnValue();
      _objc_msgSend(*(undefined8 *)(local_180 + (long)_viewText),PTR_s_setAttributedText__00036760,
                    uVar1);
      _objc_release(uVar1);
      _objc_release(lVar5);
    }
    dVar12 = 1.79769313486232e+308;
    local_290 = _CGSizeMake(*(double *)(local_180 + (long)_windowWidth) - 24.0);
    local_288 = dVar12;
    local_2a0 = _objc_msgSend(local_290,*(undefined8 *)(local_180 + (long)_viewText),
                              PTR_s_sizeThatFits__00036768);
    IVar8 = local_180;
    local_2a8 = (double)(float)(int)dVar12;
    local_298 = dVar12;
    if (local_2a8 < *(double *)(local_180 + (long)_subTitleHeight)) {
      dVar12 = *(double *)(local_180 + (long)_subTitleHeight) - local_2a8;
      dVar11 = (double)_objc_msgSend(local_180,PTR_s_windowHeight_000364e0);
      _objc_msgSend(dVar11 - dVar12,IVar8,PTR_s_setWindowHeight__000363c0);
      _objc_msgSend(local_2a8,local_180,PTR_s_setSubTitleHeight__000363a8);
    }
    else {
      dVar12 = local_2a8 - *(double *)(local_180 + (long)_subTitleHeight);
      dVar11 = (double)_objc_msgSend(local_180,PTR_s_windowHeight_000364e0);
      _objc_msgSend(dVar11 + dVar12,IVar8,PTR_s_setWindowHeight__000363c0);
      _objc_msgSend(local_2a8,local_180,PTR_s_setSubTitleHeight__000363a8);
    }
    uVar1 = *(undefined8 *)(local_180 + (long)_subTitleY);
    dVar12 = *(double *)(local_180 + (long)_windowWidth) - 24.0;
    uVar2 = *(undefined8 *)(local_180 + (long)_subTitleHeight);
    local_2c8 = _CGRectMake(0x4028000000000000);
    uStack_2c0 = uVar1;
    local_2b8 = dVar12;
    uStack_2b0 = uVar2;
    _objc_msgSend(local_2c8,uVar1,dVar12,uVar2,*(undefined8 *)(local_180 + (long)_viewText),
                  PTR_s_setFrame__00036250);
  }
  IVar8 = local_180;
  if ((*(long *)(local_180 + (long)_labelTitle) == 0) &&
     (*(long *)(local_180 + (long)_viewText) == 0)) {
    dVar12 = (double)_objc_msgSend(local_180,PTR_s_windowHeight_000364e0);
    _objc_msgSend(dVar12 - _kTitleTop,IVar8,PTR_s_setWindowHeight__000363c0);
  }
  if (local_1c0 != 0) {
    _objc_msgSend(local_180,PTR_s_addDoneButtonWithTitle__00036770,local_1c0);
    _objc_unsafeClaimAutoreleasedReturnValue();
  }
  uVar6 = _objc_msgSend(local_180,PTR_s_tintTopCircle_00036778);
  if ((uVar6 & 1) == 0) {
    local_638 = *(undefined8 *)(local_180 + (long)_backgroundViewColor);
  }
  else {
    local_638 = local_258[0];
  }
  _objc_msgSend(local_180,PTR_s_circleView_00036780);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setBackgroundColor__000361f0,local_638);
  _objc_release(uVar1);
  if (local_1c8 == 6) {
    _objc_msgSend(local_180,PTR_s_activityIndicatorView_00036788);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar1,PTR_s_startAnimating_00036790);
    _objc_release(uVar1);
  }
  else {
    _objc_msgSend(local_180,PTR_s_iconTintColor_00036798);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release();
    if (lVar5 != 0) {
      _objc_msgSend(local_180,PTR_s_iconTintColor_00036798);
      uVar1 = _objc_retainAutoreleasedReturnValue();
      _objc_msgSend(local_180,PTR_s_circleIconImageView_000367a0);
      uVar2 = _objc_retainAutoreleasedReturnValue();
      _objc_msgSend(uVar2,PTR_s_setTintColor__000367a8,uVar1);
      _objc_release(uVar2);
      _objc_release(uVar1);
      _objc_msgSend(local_260,PTR_s_imageWithRenderingMode__000367b0,2);
      uVar2 = _objc_retainAutoreleasedReturnValue();
      uVar1 = local_260;
      local_260 = uVar2;
      _objc_release(uVar1);
    }
    uVar1 = local_260;
    _objc_msgSend(local_180,PTR_s_circleIconImageView_000367a0);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar2,PTR_s_setImage__000367b8,uVar1);
    _objc_release(uVar2);
  }
  _memset(auStack_398,0,0x40);
  uVar1 = _objc_retain(*(undefined8 *)(local_180 + (long)_inputs));
  local_6b0 = _objc_msgSend(uVar1,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_398,
                            auStack_f8,0x10);
  if (local_6b0 != 0) {
    lVar5 = *local_388;
    local_6a8 = 0;
    do {
      do {
        if (*local_388 != lVar5) {
          _objc_enumerationMutation(uVar1);
        }
        local_358 = *(undefined8 *)(local_390 + local_6a8 * 8);
        uVar2 = _objc_retainAutorelease(local_258[0]);
        uVar2 = _objc_msgSend(uVar2,PTR_s_CGColor_00036058);
        _objc_msgSend(local_358,PTR_s_layer_000360b0);
        uVar3 = _objc_retainAutoreleasedReturnValue();
        _objc_msgSend(uVar3,PTR_s_setBorderColor__00036480,uVar2);
        _objc_release(uVar3);
        local_6a8 = local_6a8 + 1;
      } while (local_6a8 < local_6b0);
      local_6b0 = _objc_msgSend(uVar1,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_398,
                                auStack_f8,0x10);
      local_6a8 = 0;
    } while (local_6b0 != 0);
  }
  _objc_release(uVar1);
  _memset(auStack_3e0,0,0x40);
  uVar1 = _objc_retain(*(undefined8 *)(local_180 + (long)_buttons));
  local_708 = _objc_msgSend(uVar1,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_3e0,
                            auStack_178,0x10);
  if (local_708 != 0) {
    lVar5 = *local_3d0;
    local_700 = 0;
    do {
      do {
        if (*local_3d0 != lVar5) {
          _objc_enumerationMutation(uVar1);
        }
        uVar2 = *(undefined8 *)(local_3d8 + local_700 * 8);
        local_3a0 = uVar2;
        if (local_1c8 == 3) {
          _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_blackColor_000367c0);
          uVar3 = _objc_retainAutoreleasedReturnValue();
          _objc_msgSend(uVar2,PTR_s_setTitleColor_forState__000367c8,uVar3,0);
          _objc_release(uVar3);
        }
        _objc_msgSend(local_3a0,PTR_s_defaultBackgroundColor_000367d0);
        lVar7 = _objc_retainAutoreleasedReturnValue();
        _objc_release();
        if (lVar7 == 0) {
          _objc_msgSend(local_3a0,PTR_s_setDefaultBackgroundColor__000367d8,local_258[0]);
        }
        _objc_msgSend(local_3a0,PTR_s_completeButtonFormatBlock_000367e0);
        lVar7 = _objc_retainAutoreleasedReturnValue();
        _objc_release();
        uVar2 = local_3a0;
        if (lVar7 == 0) {
          _objc_msgSend(local_3a0,PTR_s_buttonFormatBlock_000367f0);
          lVar7 = _objc_retainAutoreleasedReturnValue();
          _objc_release();
          uVar2 = local_3a0;
          if (lVar7 != 0) {
            _objc_msgSend(local_3a0,PTR_s_buttonFormatBlock_000367f0);
            lVar7 = _objc_retainAutoreleasedReturnValue();
            (**(code **)(lVar7 + 0x10))();
            uVar3 = _objc_retainAutoreleasedReturnValue();
            _objc_msgSend(uVar2,PTR_s_parseConfig__000367e8,uVar3);
            _objc_release(uVar3);
            _objc_release(lVar7);
          }
        }
        else {
          _objc_msgSend(local_3a0,PTR_s_completeButtonFormatBlock_000367e0);
          lVar7 = _objc_retainAutoreleasedReturnValue();
          (**(code **)(lVar7 + 0x10))();
          uVar3 = _objc_retainAutoreleasedReturnValue();
          _objc_msgSend(uVar2,PTR_s_parseConfig__000367e8,uVar3);
          _objc_release(uVar3);
          _objc_release(lVar7);
        }
        local_700 = local_700 + 1;
      } while (local_700 < local_708);
      local_708 = _objc_msgSend(uVar1,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_3e0,
                                auStack_178,0x10);
      local_700 = 0;
    } while (local_708 != 0);
  }
  _objc_release(uVar1);
  if (0.0 < local_1b8) {
    _objc_msgSend(_durationTimer,PTR_s_invalidate_000362a0);
    if ((_buttonTimer == 0) ||
       (lVar5 = _objc_msgSend(*(undefined8 *)(local_180 + (long)_buttons),PTR_s_count_000365d8),
       lVar5 == 0)) {
      _objc_msgSend(local_1b8,PTR__OBJC_CLASS___NSTimer_00036c88,
                    PTR_s_scheduledTimerWithTimeInterval_t_00036298,local_180,
                    PTR_s_hideView_000361d8,0,0);
      uVar2 = _objc_retainAutoreleasedReturnValue();
      uVar1 = _durationTimer;
      _durationTimer = uVar2;
      _objc_release(uVar1);
    }
    else {
      uVar1 = *(undefined8 *)(local_180 + (long)_buttons);
      uVar2 = _objc_msgSend(_buttonTimer,PTR_s_buttonIndex_000367f8);
      _objc_msgSend(uVar1,PTR_s_objectAtIndexedSubscript__000365e8,uVar2);
      local_3e8 = _objc_retainAutoreleasedReturnValue();
      _objc_msgSend(local_3e8,PTR_s_setTimer__00036800,_buttonTimer);
      lVar5 = _buttonTimer;
      iVar9 = (int)local_1b8;
      local_418 = PTR___NSConcreteStackBlock_00030038;
      local_410 = 0xc2000000;
      local_40c = 0;
      local_408 = 
      ___81__SCLAlertView_showTitle_image_color_title_subTitle_duration_completeText_style___block_invoke
      ;
      local_400 = &___block_descriptor_48_e8_32s40s_e5_v8__0l;
      local_3f8 = _objc_retain(local_180);
      local_3f0 = _objc_retain(local_3e8);
      _objc_msgSend(lVar5,PTR_s_startTimerWithTimeLimit_complete_00036808,iVar9,&local_418);
      _objc_storeStrong(&local_3f0,0);
      _objc_storeStrong(&local_3f8,0);
      _objc_storeStrong(&local_3e8,0);
    }
  }
  if ((*(byte *)(local_180 + (long)_usingNewWindow) & 1) != 0) {
    _objc_msgSend(*(undefined8 *)(local_180 + (long)_SCLAlertWindow),
                  PTR_s_makeKeyAndVisible_00036810);
  }
  _objc_msgSend(local_180,PTR_s_showView_00036818);
  uVar1 = _objc_alloc(PTR_SCLAlertViewResponder_00036d18);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init__00036820,local_180);
  _objc_storeStrong(&local_260,0);
  _objc_storeStrong(local_258,0);
  _objc_storeStrong(&local_1c0,0);
  _objc_storeStrong(&local_1b0,0);
  _objc_storeStrong(&local_1a8,0);
  _objc_storeStrong(&local_1a0,0);
  _objc_storeStrong(&local_198,0);
  _objc_storeStrong(&local_190,0);
  IVar8 = _objc_autoreleaseReturnValue(uVar1);
  if (*(long *)PTR____stack_chk_guard_00030048 == local_78) {
    return IVar8;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


