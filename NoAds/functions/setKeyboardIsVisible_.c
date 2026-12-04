// setKeyboardIsVisible: @ 0001ecac

/* Function Stack Size: 0x14 bytes */

void SCLAlertView::setKeyboardIsVisible_(ID param_1,SEL param_2,bool param_3)

{
  *(byte *)(param_1 + (long)_keyboardIsVisible) = (byte)param_3 & 1;
  return;
}


