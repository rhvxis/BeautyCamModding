// _logos_method$_ungrouped$ALMediationServiceAdDelegateProxy$didLoadAd$withExtraInfo$ @ 00007810

/* _logos_method$_ungrouped$ALMediationServiceAdDelegateProxy$didLoadAd$withExtraInfo$(ALMediationServiceAdDelegateProxy*,
   objc_selector*, objc_object*, objc_object*) */

void _logos_method__ungrouped_ALMediationServiceAdDelegateProxy_didLoadAd_withExtraInfo_
               (ALMediationServiceAdDelegateProxy *param_1,objc_selector *param_2,
               objc_object *param_3,objc_object *param_4)

{
  code *local_58;
  undefined8 local_30;
  undefined8 local_28;
  objc_selector *local_20;
  ALMediationServiceAdDelegateProxy *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  if (_logos_orig__ungrouped_ALMediationServiceAdDelegateProxy_didLoadAd_withExtraInfo_ ==
      (code *)0x0) {
    local_58 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALMediationServiceAdDelegateProxy,
                                  PTR_s_didLoadAd_withExtraInfo__00036100);
  }
  else {
    local_58 = _logos_orig__ungrouped_ALMediationServiceAdDelegateProxy_didLoadAd_withExtraInfo_;
  }
  (*local_58)(local_18,local_20,local_28,local_30);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}


