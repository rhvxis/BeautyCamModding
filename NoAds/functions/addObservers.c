// addObservers @ 0000fd7c

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::addObservers(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  if ((*(byte *)(param_1 + (long)_canAddObservers) & 1) != 0) {
    _objc_msgSend(PTR__OBJC_CLASS___NSNotificationCenter_00036ca0,PTR_s_defaultCenter_00036378);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar1,PTR_s_addObserver_selector_name_object_00036388,param_1,
                  PTR_s_keyboardWillShow__00036380,
                  *(undefined8 *)PTR__UIKeyboardWillShowNotification_00030028,0);
    _objc_release(uVar1);
    _objc_msgSend(PTR__OBJC_CLASS___NSNotificationCenter_00036ca0,PTR_s_defaultCenter_00036378);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar1,PTR_s_addObserver_selector_name_object_00036388,param_1,
                  PTR_s_keyboardWillHide__00036390,
                  *(undefined8 *)PTR__UIKeyboardWillHideNotification_00030020,0);
    _objc_release(uVar1);
    *(undefined1 *)(param_1 + (long)_canAddObservers) = 0;
  }
  return;
}


