// _logos_method$_ungrouped$YMAAdView$bannerManager$didLoadAd$viewForSnapshot$ @ 00009718

/* _logos_method$_ungrouped$YMAAdView$bannerManager$didLoadAd$viewForSnapshot$(YMAAdView*,
   objc_selector*, objc_object*, objc_object*, objc_object*) */

void _logos_method__ungrouped_YMAAdView_bannerManager_didLoadAd_viewForSnapshot_
               (YMAAdView *param_1,objc_selector *param_2,objc_object *param_3,objc_object *param_4,
               objc_object *param_5)

{
  code *local_70;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  objc_selector *local_20;
  YMAAdView *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  _objc_storeStrong(&local_28,0);
  if (_logos_orig__ungrouped_YMAAdView_bannerManager_didLoadAd_viewForSnapshot_ == (code *)0x0) {
    local_70 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_YMAAdView,
                                  PTR_s_bannerManager_didLoadAd_viewForS_00036160);
  }
  else {
    local_70 = _logos_orig__ungrouped_YMAAdView_bannerManager_didLoadAd_viewForSnapshot_;
  }
  (*local_70)(local_18,local_20,local_28,local_30,local_38);
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}


