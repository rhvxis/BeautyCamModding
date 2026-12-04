// stopTimer @ 0000aecc

/* Function Stack Size: 0x10 bytes */

void SCLTimerDisplay::stopTimer(ID param_1,SEL param_2)

{
  _objc_msgSend(*(undefined8 *)(param_1 + (long)timer),PTR_s_invalidate_000362a0);
  if (*(long *)(param_1 + (long)completedBlock) != 0) {
    (**(code **)(*(long *)(param_1 + (long)completedBlock) + 0x10))
              (*(long *)(param_1 + (long)completedBlock));
  }
  return;
}


