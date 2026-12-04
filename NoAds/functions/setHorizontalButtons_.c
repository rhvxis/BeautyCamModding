// setHorizontalButtons: @ 0001e344

/* Function Stack Size: 0x14 bytes */

void SCLAlertView::setHorizontalButtons_(ID param_1,SEL param_2,bool param_3)

{
  *(byte *)(param_1 + (long)_horizontalButtons) = (byte)param_3 & 1;
  return;
}


