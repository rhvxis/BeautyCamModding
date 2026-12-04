// setProgress: @ 0000e89c

/* Function Stack Size: 0x14 bytes */

void MBBarProgressView::setProgress_(ID param_1,SEL param_2,float param_3)

{
  switch(*(float *)(param_1 + (long)_progress) != param_3) {
  case false:
    return;
  case true:
    *(float *)(param_1 + (long)_progress) = param_3;
    _objc_msgSend(param_1,PTR_s_setNeedsDisplay_0001b138);
    return;
  }
}


