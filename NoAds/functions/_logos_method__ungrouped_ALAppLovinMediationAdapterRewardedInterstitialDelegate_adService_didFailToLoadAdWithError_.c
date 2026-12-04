// _logos_method$_ungrouped$ALAppLovinMediationAdapterRewardedInterstitialDelegate$adService$didFailToLoadAdWithError$ @ 000090c4

/* _logos_method$_ungrouped$ALAppLovinMediationAdapterRewardedInterstitialDelegate$adService$didFailToLoadAdWithError$(ALAppLovinMediationAdapterRewardedInterstitialDelegate*,
   objc_selector*, objc_object*, int) */

void _logos_method__ungrouped_ALAppLovinMediationAdapterRewardedInterstitialDelegate_adService_didFailToLoadAdWithError_
               (ALAppLovinMediationAdapterRewardedInterstitialDelegate *param_1,
               objc_selector *param_2,objc_object *param_3,int param_4)

{
  code *local_48;
  undefined8 local_28;
  objc_selector *local_20;
  ALAppLovinMediationAdapterRewardedInterstitialDelegate *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  if (_logos_orig__ungrouped_ALAppLovinMediationAdapterRewardedInterstitialDelegate_adService_didFailToLoadAdWithError_
      == (code *)0x0) {
    local_48 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALAppLovinMediationAdapterRewardedInterstitialDelegate
                                  ,PTR_s_adService_didFailToLoadAdWithErr_00036140);
  }
  else {
    local_48 = 
    _logos_orig__ungrouped_ALAppLovinMediationAdapterRewardedInterstitialDelegate_adService_didFailToLoadAdWithError_
    ;
  }
  (*local_48)(local_18,local_20,local_28,param_4);
  _objc_storeStrong(&local_28,0);
  return;
}


