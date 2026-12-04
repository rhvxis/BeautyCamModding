// restoreInteractivePopGestureEnabled @ 0001ed60

/* Function Stack Size: 0x10 bytes */

bool SCLAlertView::restoreInteractivePopGestureEnabled(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + (long)_restoreInteractivePopGestureEnabled) & 1;
}


