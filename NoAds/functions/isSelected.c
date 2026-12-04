// isSelected @ 00027620

/* Function Stack Size: 0x10 bytes */

bool SCLSwitchView::isSelected(ID param_1,SEL param_2)

{
  uint uVar1;
  undefined8 uVar2;
  
  switchKnob(param_1,(SEL)PTR_s_switchKnob_00036ba0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = _objc_msgSend(uVar2,PTR_s_isOn_00036bf0);
  _objc_release(uVar2);
  return uVar1 & 1;
}


