// showView @ 000192b8

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::showView(ID param_1,SEL param_2)

{
  switch(*(undefined8 *)(param_1 + (long)_showAnimationType)) {
  case 0:
    fadeIn(param_1,(SEL)PTR_s_fadeIn_000368a0);
    break;
  case 1:
    slideInFromBottom(param_1,(SEL)PTR_s_slideInFromBottom_000368a8);
    break;
  case 2:
    slideInFromTop(param_1,(SEL)PTR_s_slideInFromTop_000368b0);
    break;
  case 3:
    slideInFromLeft(param_1,(SEL)PTR_s_slideInFromLeft_000368b8);
    break;
  case 4:
    slideInFromRight(param_1,(SEL)PTR_s_slideInFromRight_000368c0);
    break;
  case 5:
    slideInFromCenter(param_1,(SEL)PTR_s_slideInFromCenter_000368c8);
    break;
  case 6:
    slideInToCenter(param_1,(SEL)PTR_s_slideInToCenter_000368d0);
    break;
  case 7:
    simplyAppear(param_1,(SEL)PTR_s_simplyAppear_000368d8);
  }
  return;
}


