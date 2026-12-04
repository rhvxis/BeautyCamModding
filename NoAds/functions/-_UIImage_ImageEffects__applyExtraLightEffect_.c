// -[UIImage(ImageEffects)_applyExtraLightEffect] @ 00005464

void __UIImage_ImageEffects__applyExtraLightEffect_(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  _objc_msgSend(0x3fef0a3d70a3d70a,0x3fea3d70a3d70a3d,PTR__OBJC_CLASS___UIColor_00036c48,
                PTR_s_colorWithWhite_alpha__00036048);
  local_28 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x4034000000000000,0x3ffccccccccccccd,local_18,
                PTR_s_applyBlurWithRadius_tintColor_sa_00036050,local_28,0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_storeStrong(&local_28,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


