// showWaiting:subTitle:closeButtonTitle:duration: @ 000185a4

/* Function Stack Size: 0x30 bytes */

void SCLAlertView::showWaiting_subTitle_closeButtonTitle_duration_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,double param_6)

{
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  addActivityIndicatorView(local_18,(SEL)PTR_s_addActivityIndicatorView_00036830);
  _objc_msgSend(param_6,local_18,PTR_s_showTitle_image_color_title_subT_00036828,0,0,0,local_28,
                local_30,local_38);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}


