// usingNewWindow @ 0001ecec

/* Function Stack Size: 0x10 bytes */

bool SCLAlertView::usingNewWindow(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + (long)_usingNewWindow) & 1;
}


