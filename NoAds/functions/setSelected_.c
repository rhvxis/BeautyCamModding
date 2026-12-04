// setSelected: @ 000278dc

/* Function Stack Size: 0x14 bytes */

void SCLSwitchView::setSelected_(ID param_1,SEL param_2,bool param_3)

{
  undefined8 uVar1;
  
  switchKnob(param_1,(SEL)PTR_s_switchKnob_00036ba0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setOn__00036c00,(byte)param_3 & 1);
  _objc_release(uVar1);
  return;
}


