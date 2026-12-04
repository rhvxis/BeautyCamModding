// makeTransparentBackground @ 00019128

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::makeTransparentBackground(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_backgroundView),PTR_s_setAutoresizingMask__00036240
                ,0x12);
  _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_clearColor_000361e8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_backgroundView),PTR_s_setBackgroundColor__000361f0,
                uVar1);
  _objc_release(uVar1);
  _objc_msgSend(0,*(undefined8 *)(param_1 + (long)_backgroundView),PTR_s_setAlpha__000366e8);
  *(undefined8 *)(param_1 + (long)_backgroundOpacity) = 0x3ff0000000000000;
  return;
}


