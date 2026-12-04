// forceHideBlock: @ 000189e8

/* Function Stack Size: 0x18 bytes */

ID SCLAlertView::forceHideBlock_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3,param_3,param_4);
  uVar1 = _objc_retainBlock(local_28);
  uVar3 = *(undefined8 *)(local_18 + (long)_forceHideBlock);
  *(undefined8 *)(local_18 + (long)_forceHideBlock) = uVar1;
  _objc_release(uVar3);
  if (*(long *)(local_18 + (long)_forceHideBlock) != 0) {
    hideView(local_18,(SEL)PTR_s_hideView_000361d8);
  }
  uVar1 = _objc_retainBlock(*(undefined8 *)(local_18 + (long)_forceHideBlock));
  _objc_storeStrong(&local_28,0);
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}


