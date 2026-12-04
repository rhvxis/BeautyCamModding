// setActionType: @ 00028f44

/* Function Stack Size: 0x18 bytes */

void SCLButton::setActionType_(ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + (long)_actionType) = param_3;
  return;
}


