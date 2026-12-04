// setBlurEffectStyle: @ 0000f884

/* Function Stack Size: 0x18 bytes */

void MBBackgroundView::setBlurEffectStyle_(ID param_1,SEL param_2,long_long param_3)

{
  switch(*(long_long *)(param_1 + (long)_blurEffectStyle) == param_3) {
  case false:
    *(long_long *)(param_1 + (long)_blurEffectStyle) = param_3;
    updateForBackgroundStyle(param_1,(SEL)PTR_s_updateForBackgroundStyle_0001b1a0);
    return;
  case true:
    return;
  }
}


