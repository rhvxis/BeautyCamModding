// statusBarOrientationDidChange: @ 0000d478

/* Function Stack Size: 0x18 bytes */

void MBProgressHUD::statusBarOrientationDidChange_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  
  lVar1 = _objc_msgSend(param_1,PTR_s_superview_0001b120);
  switch(lVar1 != 0) {
  case false:
    return;
  case true:
    updateForCurrentOrientationAnimated_
              (param_1,(SEL)PTR_s_updateForCurrentOrientationAnima_0001ad50,1);
    return;
  }
}


