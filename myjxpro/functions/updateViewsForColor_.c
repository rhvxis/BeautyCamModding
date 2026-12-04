// updateViewsForColor: @ 0000fabc

/* Function Stack Size: 0x18 bytes */

void MBBackgroundView::updateViewsForColor_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_retain(param_3);
  style(param_1,(SEL)PTR_s_style_0001b1b8);
  color(param_1,(SEL)PTR_s_color_0001aef8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(param_1,PTR_s_setBackgroundColor__0001abf8,uVar2);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


