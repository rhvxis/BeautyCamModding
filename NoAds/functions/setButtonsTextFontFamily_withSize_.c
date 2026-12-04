// setButtonsTextFontFamily:withSize: @ 000133bc

/* Function Stack Size: 0x20 bytes */

void SCLAlertView::setButtonsTextFontFamily_withSize_
               (ID param_1,SEL param_2,ID param_3,double param_4)

{
  ID local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  setButtonsFontFamily_(local_18,(SEL)PTR_s_setButtonsFontFamily__00036598,local_28);
  _objc_msgSend(param_4,local_18,PTR_s_setButtonsFontSize__000365a0);
  _objc_storeStrong(&local_28,0);
  return;
}


