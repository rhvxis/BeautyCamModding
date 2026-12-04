// dealloc @ 0000fd04

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::dealloc(ID param_1,SEL param_2)

{
  ID local_30;
  undefined *local_28;
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  removeObservers(param_1,(SEL)PTR_s_removeObservers_00036360);
  restoreInteractivePopGesture(local_18,(SEL)PTR_s_restoreInteractivePopGesture_00036368);
  local_30 = local_18;
  local_28 = PTR_SCLAlertView_00036d48;
  _objc_msgSendSuper2(&local_30,PTR_s_dealloc_00036370);
  return;
}


