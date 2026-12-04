// _logos_method$_ungrouped$MTRGMediaSection$addAdService$ @ 00009e2c

/* _logos_method$_ungrouped$MTRGMediaSection$addAdService$(MTRGMediaSection*, objc_selector*,
   objc_object*) */

void _logos_method__ungrouped_MTRGMediaSection_addAdService_
               (MTRGMediaSection *param_1,objc_selector *param_2,objc_object *param_3)

{
  code *local_40;
  undefined8 local_28;
  objc_selector *local_20;
  MTRGMediaSection *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  if (_logos_orig__ungrouped_MTRGMediaSection_addAdService_ == (code *)0x0) {
    local_40 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_MTRGMediaSection,
                                  PTR_s_addAdService__00036188);
  }
  else {
    local_40 = _logos_orig__ungrouped_MTRGMediaSection_addAdService_;
  }
  (*local_40)(local_18,local_20,local_28);
  _objc_storeStrong(&local_28,0);
  return;
}


