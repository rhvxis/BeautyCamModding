// setBackground @ 00019214

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::setBackground(ID param_1,SEL param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + (long)_backgroundType);
  if (lVar1 == 0) {
    makeShadowBackground(param_1,(SEL)PTR_s_makeShadowBackground_00036888);
  }
  else if (lVar1 == 1) {
    makeBlurBackground(param_1,(SEL)PTR_s_makeBlurBackground_00036890);
  }
  else if (lVar1 == 2) {
    makeTransparentBackground(param_1,(SEL)PTR_s_makeTransparentBackground_00036898);
  }
  return;
}


