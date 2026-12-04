// _logos_meta_method$_ungrouped$ALDelegateCallbackInvoker$invokeAdLoadDelegate$adService$didLoadAd$ @ 000092c0

/* _logos_meta_method$_ungrouped$ALDelegateCallbackInvoker$invokeAdLoadDelegate$adService$didLoadAd$(objc_class*,
   objc_selector*, objc_object*, objc_object*, objc_object*) */

void _logos_meta_method__ungrouped_ALDelegateCallbackInvoker_invokeAdLoadDelegate_adService_didLoadAd_
               (objc_class *param_1,objc_selector *param_2,objc_object *param_3,objc_object *param_4
               ,objc_object *param_5)

{
  code *local_68;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  objc_selector *local_20;
  objc_class *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  if (_logos_meta_orig__ungrouped_ALDelegateCallbackInvoker_invokeAdLoadDelegate_adService_didLoadAd_
      == (code *)0x0) {
    local_68 = (code *)_class_getMethodImplementation
                                 (_logos_supermetaclass__ungrouped_ALDelegateCallbackInvoker,
                                  PTR_s_invokeAdLoadDelegate_adService_d_00036150);
  }
  else {
    local_68 = 
    _logos_meta_orig__ungrouped_ALDelegateCallbackInvoker_invokeAdLoadDelegate_adService_didLoadAd_;
  }
  (*local_68)(local_18,local_20,local_28,local_30,local_38);
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}


