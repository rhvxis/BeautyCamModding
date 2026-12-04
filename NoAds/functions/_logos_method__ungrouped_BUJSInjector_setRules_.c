// _logos_method$_ungrouped$BUJSInjector$setRules$ @ 00007b30

/* _logos_method$_ungrouped$BUJSInjector$setRules$(BUJSInjector*, objc_selector*, objc_object*) */

void _logos_method__ungrouped_BUJSInjector_setRules_
               (BUJSInjector *param_1,objc_selector *param_2,objc_object *param_3)

{
  code *local_50;
  undefined8 local_28;
  objc_selector *local_20;
  BUJSInjector *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  _objc_storeStrong(&local_28,0);
  if (_logos_orig__ungrouped_BUJSInjector_setRules_ == (code *)0x0) {
    local_50 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_BUJSInjector,PTR_s_setRules__00036118
                                 );
  }
  else {
    local_50 = _logos_orig__ungrouped_BUJSInjector_setRules_;
  }
  (*local_50)(local_18,local_20,local_28);
  _objc_storeStrong(&local_28,0);
  return;
}


