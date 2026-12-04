// alertDismissAnimationIsCompleted: @ 00018918

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::alertDismissAnimationIsCompleted_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  ID local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  setDismissAnimationCompletionBlock_
            (local_18,(SEL)PTR_s_setDismissAnimationCompletionBlo_00036848,local_28,param_4);
  _objc_storeStrong(&local_28,0);
  return;
}


