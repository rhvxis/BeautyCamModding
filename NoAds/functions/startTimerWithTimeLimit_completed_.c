// startTimerWithTimeLimit:completed: @ 0000acf0

/* Function Stack Size: 0x1c bytes */

void SCLTimerDisplay::startTimerWithTimeLimit_completed_
               (ID param_1,SEL param_2,int param_3,ID param_4,undefined4 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_30;
  int local_24;
  SEL local_20;
  ID local_18;
  
  local_30 = 0;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_30,param_4,param_3,param_4,param_5);
  if ((*(byte *)(local_18 + (long)_reverse) & 1) != 0) {
    *(double *)(local_18 + (long)currentTime) = (double)(int)local_24;
  }
  *(double *)(local_18 + (long)timerLimit) = (double)(int)local_24;
  _objc_msgSend(0x3f847ae147ae147b,PTR__OBJC_CLASS___NSTimer_00036c88,
                PTR_s_scheduledTimerWithTimeInterval_t_00036298,local_18,
                PTR_s_updateTimerButton__00036290,0,1);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  uVar2 = *(undefined8 *)(local_18 + (long)timer);
  *(undefined8 *)(local_18 + (long)timer) = uVar1;
  _objc_release(uVar2);
  uVar1 = _objc_retainBlock(local_30);
  uVar2 = *(undefined8 *)(local_18 + (long)completedBlock);
  *(undefined8 *)(local_18 + (long)completedBlock) = uVar1;
  _objc_release(uVar2);
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_countLabel),PTR_s_setTextColor__00036220,
                *(undefined8 *)(local_18 + (long)_color));
  _objc_storeStrong(&local_30,0);
  return;
}


