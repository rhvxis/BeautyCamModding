// currentAngle @ 0000b15c

/* Function Stack Size: 0x10 bytes */

double SCLTimerDisplay::currentAngle(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + (long)currentAngle);
}


