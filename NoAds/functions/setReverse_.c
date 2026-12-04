// setReverse: @ 0000b2ac

/* Function Stack Size: 0x14 bytes */

void SCLTimerDisplay::setReverse_(ID param_1,SEL param_2,bool param_3)

{
  *(byte *)(param_1 + (long)_reverse) = (byte)param_3 & 1;
  return;
}


