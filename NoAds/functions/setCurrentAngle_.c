// setCurrentAngle: @ 0000b18c

/* Function Stack Size: 0x18 bytes */

void SCLTimerDisplay::setCurrentAngle_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + (long)currentAngle) = param_3;
  return;
}


