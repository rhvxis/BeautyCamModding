// _logos_method$_ungrouped$ALAppLovinMediationAdapterRewardedInterstitialDelegate$adService$didLoadAd$ @ 00008fa4

/* _logos_method$_ungrouped$ALAppLovinMediationAdapterRewardedInterstitialDelegate$adService$didLoadAd$(ALAppLovinMediationAdapterRewardedInterstitialDelegate*,
   objc_selector*, objc_object*, objc_object*) */

void _logos_method__ungrouped_ALAppLovinMediationAdapterRewardedInterstitialDelegate_adService_didLoadAd_
               (ALAppLovinMediationAdapterRewardedInterstitialDelegate *param_1,
               objc_selector *param_2,objc_object *param_3,objc_object *param_4)

{
  code *local_60;
  undefined8 local_30;
  undefined8 local_28;
  objc_selector *local_20;
  ALAppLovinMediationAdapterRewardedInterstitialDelegate *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  _objc_storeStrong(&local_28,0);
  if (_logos_orig__ungrouped_ALAppLovinMediationAdapterRewardedInterstitialDelegate_adService_didLoadAd_
      == (code *)0x0) {
    local_60 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALAppLovinMediationAdapterRewardedInterstitialDelegate
                                  ,PTR_s_adService_didLoadAd__00036138);
  }
  else {
    local_60 = 
    _logos_orig__ungrouped_ALAppLovinMediationAdapterRewardedInterstitialDelegate_adService_didLoadAd_
    ;
  }
  (*local_60)(local_18,local_20,local_28,local_30);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}


