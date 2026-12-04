// -[UIImage(ImageEffects)_applyDarkEffect] @ 00005538

void __UIImage_ImageEffects__applyDarkEffect_(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  _objc_msgSend(0x3fbc28f5c28f5c29,0x3fe75c28f5c28f5c,PTR__OBJC_CLASS___UIColor_00036c48,
                PTR_s_colorWithWhite_alpha__00036048);
  local_28 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x4034000000000000,0x3ffccccccccccccd,local_18,
                PTR_s_applyBlurWithRadius_tintColor_sa_00036050,local_28,0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_storeStrong(&local_28,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


