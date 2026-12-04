// _logos_method$_ungrouped$MAAdViewAdLoadDelegate$didLoadAd$ @ 000088e4

/* _logos_method$_ungrouped$MAAdViewAdLoadDelegate$didLoadAd$(MAAdViewAdLoadDelegate*,
   objc_selector*, objc_object*) */

void _logos_method__ungrouped_MAAdViewAdLoadDelegate_didLoadAd_
               (MAAdViewAdLoadDelegate *param_1,objc_selector *param_2,objc_object *param_3)

{
  code *local_40;
  undefined8 local_28;
  objc_selector *local_20;
  MAAdViewAdLoadDelegate *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  if (_logos_orig__ungrouped_MAAdViewAdLoadDelegate_didLoadAd_ == (code *)0x0) {
    local_40 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_MAAdViewAdLoadDelegate,
                                  PTR_s_didLoadAd__00036108);
  }
  else {
    local_40 = _logos_orig__ungrouped_MAAdViewAdLoadDelegate_didLoadAd_;
  }
  (*local_40)(local_18,local_20,local_28);
  _objc_storeStrong(&local_28,0);
  return;
}


