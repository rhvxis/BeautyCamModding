// horizontalButtons @ 0001e310

/* Function Stack Size: 0x10 bytes */

bool SCLAlertView::horizontalButtons(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + (long)_horizontalButtons) & 1;
}


