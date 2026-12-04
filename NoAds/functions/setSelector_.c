// setSelector: @ 000291fc

/* Function Stack Size: 0x18 bytes */

void SCLButton::setSelector_(ID param_1,SEL param_2,SEL param_3)

{
  *(SEL *)(param_1 + (long)_selector) = param_3;
  return;
}


