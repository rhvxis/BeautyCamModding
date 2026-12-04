// labelFont @ 00027548

/* Function Stack Size: 0x10 bytes */

ID SCLSwitchView::labelFont(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  
  switchLabel(param_1,(SEL)PTR_s_switchLabel_00036bb0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_font_00036be8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  IVar3 = _objc_autoreleaseReturnValue(uVar2);
  return IVar3;
}


