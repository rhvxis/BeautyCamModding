// _logos_method$_ungrouped$ALSdk$setNativeAdService$ @ 00009d60

/* _logos_method$_ungrouped$ALSdk$setNativeAdService$(ALSdk*, objc_selector*, objc_object*) */

void _logos_method__ungrouped_ALSdk_setNativeAdService_
               (ALSdk *param_1,objc_selector *param_2,objc_object *param_3)

{
  code *local_40;
  undefined8 local_28;
  objc_selector *local_20;
  ALSdk *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  if (_logos_orig__ungrouped_ALSdk_setNativeAdService_ == (code *)0x0) {
    local_40 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALSdk,
                                  PTR_s_setNativeAdService__00036180);
  }
  else {
    local_40 = _logos_orig__ungrouped_ALSdk_setNativeAdService_;
  }
  (*local_40)(local_18,local_20,local_28);
  _objc_storeStrong(&local_28,0);
  return;
}


