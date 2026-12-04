// canAddObservers @ 0001ec04

/* Function Stack Size: 0x10 bytes */

bool SCLAlertView::canAddObservers(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + (long)_canAddObservers) & 1;
}


