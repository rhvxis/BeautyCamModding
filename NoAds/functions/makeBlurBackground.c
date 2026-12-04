// makeBlurBackground @ 00018d94

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::makeBlurBackground(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 local_90;
  byte local_81;
  undefined8 local_80;
  byte local_71;
  undefined8 local_70;
  byte local_61;
  undefined8 local_60;
  byte local_51;
  undefined8 local_50;
  byte local_41;
  undefined8 local_40;
  byte local_31;
  undefined8 local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_31 = 0;
  local_41 = 0;
  local_51 = 0;
  local_61 = 0;
  local_71 = 0;
  local_81 = 0;
  local_20 = param_2;
  local_18 = param_1;
  if ((*(byte *)(param_1 + (long)_usingNewWindow) & 1) == 0) {
    local_70 = _objc_loadWeakRetained(param_1 + (long)_rootViewController);
    local_71 = 1;
    _objc_msgSend(local_70,PTR_s_view_00036410);
    local_a8 = _objc_retainAutoreleasedReturnValue();
    local_81 = 1;
    local_80 = local_a8;
  }
  else {
    _objc_msgSend(PTR__OBJC_CLASS___UIApplication_00036c58,PTR_s_sharedApplication_00036098);
    local_30 = _objc_retainAutoreleasedReturnValue();
    local_31 = 1;
    _objc_msgSend(local_30,PTR_s_keyWindow_000360a0);
    local_40 = _objc_retainAutoreleasedReturnValue();
    local_41 = 1;
    _objc_msgSend(local_40,PTR_s_subviews_00036878);
    local_50 = _objc_retainAutoreleasedReturnValue();
    local_51 = 1;
    _objc_msgSend(local_50,PTR_s_lastObject_000365f8);
    local_a8 = _objc_retainAutoreleasedReturnValue();
    local_61 = 1;
    local_60 = local_a8;
  }
  local_28 = _objc_retain(local_a8);
  if ((local_81 & 1) != 0) {
    _objc_release(local_80);
  }
  if ((local_71 & 1) != 0) {
    _objc_release(local_70);
  }
  if ((local_61 & 1) != 0) {
    _objc_release(local_60);
  }
  if ((local_51 & 1) != 0) {
    _objc_release(local_50);
  }
  if ((local_41 & 1) != 0) {
    _objc_release(local_40);
  }
  if ((local_31 & 1) != 0) {
    _objc_release(local_30);
  }
  _objc_msgSend(PTR__OBJC_CLASS___UIImage_00036d28,PTR_s_convertViewToImage__00036880,local_28);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  local_90 = uVar1;
  _objc_msgSend(0x3fc99999a0000000,0x3fe6666660000000,PTR__OBJC_CLASS___UIColor_00036c48,
                PTR_s_colorWithWhite_alpha__00036048);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x4014000000000000,0x3ffcccccc0000000,uVar1,
                PTR_s_applyBlurWithRadius_tintColor_sa_00036050,uVar2,0);
  local_98 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_backgroundView),PTR_s_setImage__000367b8,local_98)
  ;
  _objc_msgSend(0,*(undefined8 *)(local_18 + (long)_backgroundView),PTR_s_setAlpha__000366e8);
  *(undefined8 *)(local_18 + (long)_backgroundOpacity) = 0x3ff0000000000000;
  _objc_storeStrong(&local_98,0);
  _objc_storeStrong(&local_90,0);
  _objc_storeStrong(&local_28,0);
  return;
}


