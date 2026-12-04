// switchKnob @ 00027950

/* Function Stack Size: 0x10 bytes */

ID SCLSwitchView::switchKnob(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_switchKnob);
}


