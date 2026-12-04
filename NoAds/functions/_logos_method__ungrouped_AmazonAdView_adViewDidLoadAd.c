// _logos_method$_ungrouped$AmazonAdView$adViewDidLoadAd @ 00007d34

/* _logos_method$_ungrouped$AmazonAdView$adViewDidLoadAd(AmazonAdView*, objc_selector*) */

void _logos_method__ungrouped_AmazonAdView_adViewDidLoadAd
               (AmazonAdView *param_1,objc_selector *param_2)

{
  undefined8 local_28;
  
  if (_logos_orig__ungrouped_AmazonAdView_adViewDidLoadAd == (code *)0x0) {
    local_28 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_AmazonAdView,
                                  PTR_s_adViewDidLoadAd_00036128);
  }
  else {
    local_28 = _logos_orig__ungrouped_AmazonAdView_adViewDidLoadAd;
  }
  (*local_28)(param_1,param_2);
  return;
}


