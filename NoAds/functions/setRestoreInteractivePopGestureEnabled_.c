// setRestoreInteractivePopGestureEnabled: @ 0001ed94

/* Function Stack Size: 0x14 bytes */

void SCLAlertView::setRestoreInteractivePopGestureEnabled_(ID param_1,SEL param_2,bool param_3)

{
  *(byte *)(param_1 + (long)_restoreInteractivePopGestureEnabled) = (byte)param_3 & 1;
  return;
}


