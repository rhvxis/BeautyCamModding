// +[UIImage(ImageEffects)_convertViewToImage] @ 000064c0

void __UIImage_ImageEffects__convertViewToImage_
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_20 = param_6;
  local_18 = param_5;
  _objc_msgSend(PTR__OBJC_CLASS___UIApplication_00036c58,PTR_s_sharedApplication_00036098);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_keyWindow_000360a0);
  local_28 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  local_48 = _objc_msgSend(local_28,PTR_s_bounds_000360a8);
  local_40 = param_2;
  local_38 = param_3;
  local_30 = param_4;
  _UIGraphicsBeginImageContextWithOptions(param_3,param_4,0,1);
  local_50 = _UIGraphicsGetCurrentContext();
  _objc_msgSend(local_28,PTR_s_layer_000360b0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_renderInContext__000360b8,local_50);
  _objc_release(uVar1);
  _UIGraphicsGetImageFromCurrentImageContext();
  local_58 = _objc_retainAutoreleasedReturnValue();
  _UIGraphicsEndImageContext();
  uVar1 = _objc_retain(local_58);
  _objc_storeStrong(&local_58,0);
  _objc_storeStrong(&local_28,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


