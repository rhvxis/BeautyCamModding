// -[UIImage(ImageEffects)_applyTintEffectWithColor:] @ 0000560c

void __UIImage_ImageEffects__applyTintEffectWithColor__
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0x3fe3333333333333;
  local_38 = _objc_retain(local_28);
  uVar1 = _objc_retainAutorelease(local_28);
  _objc_msgSend(uVar1,PTR_s_CGColor_00036058);
  local_40 = _CGColorGetNumberOfComponents();
  if (local_40 == 2) {
    uVar2 = _objc_msgSend(local_28,PTR_s_getWhite_alpha__00036060,&local_48,0);
    if ((uVar2 & 1) != 0) {
      _objc_msgSend(local_48,0x3fe3333333333333,PTR__OBJC_CLASS___UIColor_00036c48,
                    PTR_s_colorWithWhite_alpha__00036048);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      uVar1 = local_38;
      local_38 = uVar3;
      _objc_release(uVar1);
    }
  }
  else {
    uVar2 = _objc_msgSend(local_28,PTR_s_getRed_green_blue_alpha__00036068,&local_50,&local_58,
                          &local_60,0);
    if ((uVar2 & 1) != 0) {
      _objc_msgSend(local_50,local_58,local_60,0x3fe3333333333333,PTR__OBJC_CLASS___UIColor_00036c48
                    ,PTR_s_colorWithRed_green_blue_alpha__00036070);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      uVar1 = local_38;
      local_38 = uVar3;
      _objc_release(uVar1);
    }
  }
  _objc_msgSend(0x4024000000000000,0xbff0000000000000,local_18,
                PTR_s_applyBlurWithRadius_tintColor_sa_00036050,local_38,0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_28,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


