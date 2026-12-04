// keyboardIsVisible @ 0001ec78

/* Function Stack Size: 0x10 bytes */

bool SCLAlertView::keyboardIsVisible(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + (long)_keyboardIsVisible) & 1;
}


