// removeObservers @ 0000fea0

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::removeObservers(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  _objc_msgSend(PTR__OBJC_CLASS___NSNotificationCenter_00036ca0,PTR_s_defaultCenter_00036378);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_removeObserver_name_object__00036398,param_1,
                *(undefined8 *)PTR__UIKeyboardWillShowNotification_00030028,0);
  _objc_release(uVar1);
  _objc_msgSend(PTR__OBJC_CLASS___NSNotificationCenter_00036ca0,PTR_s_defaultCenter_00036378);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_removeObserver_name_object__00036398,param_1,
                *(undefined8 *)PTR__UIKeyboardWillHideNotification_00030020,0);
  _objc_release(uVar1);
  return;
}


