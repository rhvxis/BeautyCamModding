// prefersStatusBarHidden @ 00012930

/* Function Stack Size: 0x10 bytes */

bool SCLAlertView::prefersStatusBarHidden(ID param_1,SEL param_2)

{
  bool bVar1;
  
  bVar1 = statusBarHidden(param_1,(SEL)PTR_s_statusBarHidden_000364f0);
  return bVar1 & 1;
}


