// _logos_meta_method$_ungrouped$ALDelegateCallbackInvoker$invokeAdLoadDelegate$adService$didFailToLoadAdWithError$ @ 00009400

/* _logos_meta_method$_ungrouped$ALDelegateCallbackInvoker$invokeAdLoadDelegate$adService$didFailToLoadAdWithError$(objc_class*,
   objc_selector*, objc_object*, objc_object*, int) */

void _logos_meta_method__ungrouped_ALDelegateCallbackInvoker_invokeAdLoadDelegate_adService_didFailToLoadAdWithError_
               (objc_class *param_1,objc_selector *param_2,objc_object *param_3,objc_object *param_4
               ,int param_5)

{
  code *local_68;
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
  if (_logos_meta_orig__ungrouped_ALDelegateCallbackInvoker_invokeAdLoadDelegate_adService_didFailToLoadAdWithError_
      == (code *)0x0) {
    local_68 = (code *)_class_getMethodImplementation
                                 (_logos_supermetaclass__ungrouped_ALDelegateCallbackInvoker,
                                  PTR_s_invokeAdLoadDelegate_adService_d_00036158);
  }
  else {
    local_68 = 
    _logos_meta_orig__ungrouped_ALDelegateCallbackInvoker_invokeAdLoadDelegate_adService_didFailToLoadAdWithError_
    ;
  }
  (*local_68)(local_18,local_20,local_28,local_30,param_5);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}


