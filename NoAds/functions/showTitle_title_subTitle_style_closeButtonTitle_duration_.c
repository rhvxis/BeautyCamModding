// showTitle:title:subTitle:style:closeButtonTitle:duration: @ 000177ac

/* Function Stack Size: 0x40 bytes */

void SCLAlertView::showTitle_title_subTitle_style_closeButtonTitle_duration_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,long_long param_6,ID param_7
               ,double param_8)

{
  undefined8 local_48;
  long_long local_40;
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
  local_48 = 0;
  local_40 = param_6;
  _objc_storeStrong(&local_48,param_7);
  _objc_msgSend(param_8,local_18,PTR_s_showTitle_image_color_title_subT_00036828,local_28,0,0,
                local_30,local_38,local_48,local_40);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_storeStrong(&local_48,0);
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}


