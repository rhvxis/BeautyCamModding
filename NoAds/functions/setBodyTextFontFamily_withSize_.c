// setBodyTextFontFamily:withSize: @ 00013294

/* Function Stack Size: 0x20 bytes */

void SCLAlertView::setBodyTextFontFamily_withSize_(ID param_1,SEL param_2,ID param_3,double param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  setBodyTextFontFamily_(local_18,(SEL)PTR_s_setBodyTextFontFamily__00036588,local_28);
  _objc_msgSend(param_4,local_18,PTR_s_setBodyFontSize__00036590);
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_bodyFontSize),PTR__OBJC_CLASS___UIFont_00036c70,
                PTR_s_fontWithName_size__00036228,
                *(undefined8 *)(local_18 + (long)_bodyTextFontFamily));
  uVar1 = _objc_retainAutoreleasedReturnValue();
  viewText(local_18,(SEL)PTR_s_viewText_000361d0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setFont__00036230,uVar1);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_storeStrong(&local_28,0);
  return;
}


