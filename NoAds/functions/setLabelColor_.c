// setLabelColor: @ 00027720

/* Function Stack Size: 0x18 bytes */

void SCLSwitchView::setLabelColor_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  uVar1 = local_28;
  switchLabel(local_18,(SEL)PTR_s_switchLabel_00036bb0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setTextColor__00036220,uVar1);
  _objc_release(uVar2);
  _objc_storeStrong(&local_28,0);
  return;
}


