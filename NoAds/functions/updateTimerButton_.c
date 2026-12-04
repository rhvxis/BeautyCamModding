// updateTimerButton: @ 0000af54

/* Function Stack Size: 0x18 bytes */

void SCLTimerDisplay::updateTimerButton_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  if ((*(byte *)(local_18 + (long)_reverse) & 1) == 0) {
    *(double *)(local_18 + (long)currentTime) = *(double *)(local_18 + (long)currentTime) + 0.01;
    *(double *)(local_18 + (long)currentAngle) =
         (*(double *)(local_18 + (long)currentTime) / *(double *)(local_18 + (long)timerLimit)) *
         360.0 + -90.0;
    if (270.0 <= *(double *)(local_18 + (long)currentAngle)) {
      stopTimer(local_18,(SEL)PTR_s_stopTimer_000362a8);
    }
  }
  else {
    *(double *)(local_18 + (long)currentTime) = *(double *)(local_18 + (long)currentTime) - 0.01;
    *(double *)(local_18 + (long)currentAngle) =
         (*(double *)(local_18 + (long)currentTime) / *(double *)(local_18 + (long)timerLimit)) *
         360.0 + -90.0;
    if (*(double *)(local_18 + (long)currentTime) <= 0.0) {
      stopTimer(local_18,(SEL)PTR_s_stopTimer_000362a8);
    }
  }
  _objc_msgSend(local_18,PTR_s_setNeedsDisplay_000362b0);
  _objc_storeStrong(&local_28,0);
  return;
}


