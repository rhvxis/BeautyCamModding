// _logos_method$_ungrouped$GADBannerView$setAdUnitID$ @ 0000760c

/* _logos_method$_ungrouped$GADBannerView$setAdUnitID$(GADBannerView*, objc_selector*, objc_object*)
    */

void _logos_method__ungrouped_GADBannerView_setAdUnitID_
               (GADBannerView *param_1,objc_selector *param_2,objc_object *param_3)

{
  code *local_50;
  undefined8 local_28;
  objc_selector *local_20;
  GADBannerView *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  _objc_storeStrong(&local_28,0);
  if (_logos_orig__ungrouped_GADBannerView_setAdUnitID_ == (code *)0x0) {
    local_50 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_GADBannerView,
                                  PTR_s_setAdUnitID__000360f0);
  }
  else {
    local_50 = _logos_orig__ungrouped_GADBannerView_setAdUnitID_;
  }
  (*local_50)(local_18,local_20,local_28);
  _objc_storeStrong(&local_28,0);
  return;
}


