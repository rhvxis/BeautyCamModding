// isVisible @ 00018840

/* Function Stack Size: 0x10 bytes */

bool SCLAlertView::isVisible(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  double dVar2;
  
  _objc_msgSend(param_1,PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  dVar2 = (double)_objc_msgSend(uVar1,PTR_s_alpha_00036838);
  _objc_release(uVar1);
  return (uint)(dVar2 != 0.0);
}


