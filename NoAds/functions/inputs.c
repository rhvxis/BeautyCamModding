// inputs @ 0001e384

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::inputs(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_inputs);
}


