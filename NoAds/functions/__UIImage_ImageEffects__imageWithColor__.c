// +[UIImage(ImageEffects)_imageWithColor:] @ 00006354

void __UIImage_ImageEffects__imageWithColor__
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  uVar1 = 0;
  uVar2 = 0x3ff0000000000000;
  uVar3 = 0x3ff0000000000000;
  local_48 = _CGRectMake();
  local_40 = uVar1;
  local_38 = uVar2;
  local_30 = uVar3;
  _UIGraphicsBeginImageContext(uVar2,uVar3);
  uVar1 = _UIGraphicsGetCurrentContext();
  local_50 = uVar1;
  uVar2 = _objc_retainAutorelease(local_28);
  uVar2 = _objc_msgSend(uVar2,PTR_s_CGColor_00036058);
  _CGContextSetFillColorWithColor(uVar1,uVar2);
  _CGContextFillRect(local_48,local_40,local_38,local_30,local_50);
  _UIGraphicsGetImageFromCurrentImageContext();
  local_58 = _objc_retainAutoreleasedReturnValue();
  _UIGraphicsEndImageContext();
  uVar1 = _objc_retain(local_58);
  _objc_storeStrong(&local_58,0);
  _objc_storeStrong(&local_28,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


