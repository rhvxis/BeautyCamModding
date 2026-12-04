// tintColor @ 00027470

/* Function Stack Size: 0x10 bytes */

ID SCLSwitchView::tintColor(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  
  switchKnob(param_1,(SEL)PTR_s_switchKnob_00036ba0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_tintColor_00036bd8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  IVar3 = _objc_autoreleaseReturnValue(uVar2);
  return IVar3;
}


