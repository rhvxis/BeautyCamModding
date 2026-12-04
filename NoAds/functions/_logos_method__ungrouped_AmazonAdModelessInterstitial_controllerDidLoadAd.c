// _logos_method$_ungrouped$AmazonAdModelessInterstitial$controllerDidLoadAd @ 00007e1c

/* _logos_method$_ungrouped$AmazonAdModelessInterstitial$controllerDidLoadAd(AmazonAdModelessInterstitial*,
   objc_selector*) */

void _logos_method__ungrouped_AmazonAdModelessInterstitial_controllerDidLoadAd
               (AmazonAdModelessInterstitial *param_1,objc_selector *param_2)

{
  undefined8 local_28;
  
  if (_logos_orig__ungrouped_AmazonAdModelessInterstitial_controllerDidLoadAd == (code *)0x0) {
    local_28 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_AmazonAdModelessInterstitial,
                                  PTR_s_controllerDidLoadAd_00036130);
  }
  else {
    local_28 = _logos_orig__ungrouped_AmazonAdModelessInterstitial_controllerDidLoadAd;
  }
  (*local_28)(param_1,param_2);
  return;
}


