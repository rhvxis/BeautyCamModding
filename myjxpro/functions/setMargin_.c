// setMargin: @ 0000cde0

/* Function Stack Size: 0x18 bytes */

void MBProgressHUD::setMargin_(ID param_1,SEL param_2,double param_3)

{
  switch(*(double *)(param_1 + (long)_margin) != param_3) {
  case false:
    return;
  case true:
    *(double *)(param_1 + (long)_margin) = param_3;
    _objc_msgSend(param_1,PTR_s_setNeedsUpdateConstraints_0001aed0);
    return;
  }
}


