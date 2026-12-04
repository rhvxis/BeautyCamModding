// buttonIndex @ 0000b1b8

/* Function Stack Size: 0x10 bytes */

long_long SCLTimerDisplay::buttonIndex(ID param_1,SEL param_2)

{
  return *(long_long *)(param_1 + (long)_buttonIndex);
}


