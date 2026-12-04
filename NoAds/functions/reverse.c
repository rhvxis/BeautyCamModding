// reverse @ 0000b278

/* Function Stack Size: 0x10 bytes */

bool SCLTimerDisplay::reverse(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + (long)_reverse) & 1;
}


