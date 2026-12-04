// +[UIImage(ImageEffects)_convertViewToImage:] @ 00006604

void __UIImage_ImageEffects__convertViewToImage__
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_38 = 0;
  local_30 = param_6;
  local_28 = param_5;
  _objc_storeStrong(&local_38,param_7);
  _objc_msgSend(PTR__OBJC_CLASS___UIScreen_00036c50,PTR_s_mainScreen_00036088);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  uVar3 = _objc_msgSend(uVar1,PTR_s_scale_00036090);
  _objc_release(uVar1);
  local_48 = 0;
  local_40 = uVar3;
  _objc_msgSend(PTR__OBJC_CLASS___UIDevice_00036c60,PTR_s_currentDevice_000360c0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_systemVersion_000360c8);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  lVar2 = _objc_msgSend(uVar3,PTR_s_compare_options__000360d0,&cf_7_0,0x40);
  _objc_release(uVar3);
  _objc_release(uVar1);
  if (lVar2 == -1) {
    _objc_msgSend(local_38,PTR_s_bounds_000360a8);
    _UIGraphicsBeginImageContextWithOptions(param_3,param_4,local_40,1);
    _objc_msgSend(local_38,PTR_s_layer_000360b0);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    uVar3 = _UIGraphicsGetCurrentContext();
    _objc_msgSend(uVar1,PTR_s_renderInContext__000360b8,uVar3);
    _objc_release(uVar1);
    _UIGraphicsGetImageFromCurrentImageContext();
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar1 = local_48;
    local_48 = uVar3;
    _objc_release(uVar1);
    _UIGraphicsEndImageContext();
  }
  else {
    _objc_msgSend(local_38,PTR_s_bounds_000360a8);
    uVar3 = local_40;
    uVar5 = param_4;
    _UIGraphicsBeginImageContextWithOptions(param_3,1);
    uVar1 = local_38;
    uVar4 = _objc_msgSend(local_38,PTR_s_bounds_000360a8);
    _objc_msgSend(uVar4,param_4,uVar3,uVar5,uVar1,PTR_s_drawViewHierarchyInRect_afterScr_000360d8,0)
    ;
    _UIGraphicsGetImageFromCurrentImageContext();
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar1 = local_48;
    local_48 = uVar3;
    _objc_release(uVar1);
    _UIGraphicsEndImageContext();
  }
  uVar1 = _objc_retain(local_48);
  _objc_storeStrong(&local_48,0);
  _objc_storeStrong(&local_38,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


