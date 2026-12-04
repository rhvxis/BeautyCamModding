// keyboardWillShow: @ 000140cc

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::keyboardWillShow_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  undefined *puVar2;
  undefined *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  code *local_48;
  undefined *local_40;
  undefined8 local_38;
  uint local_2c;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  bVar1 = (*(byte *)(local_18 + (long)_keyboardIsVisible) & 1) != 0;
  if (!bVar1) {
    local_58 = PTR___NSConcreteStackBlock_00030038;
    local_50 = 0xc2000000;
    local_4c = 0;
    local_48 = ___33__SCLAlertView_keyboardWillShow___block_invoke;
    local_40 = &___block_descriptor_40_e8_32s_e5_v8__0l;
    local_38 = _objc_retain(local_18);
    _objc_msgSend(0x3fc99999a0000000,puVar2,PTR_s_animateWithDuration_animations__00036608,&local_58
                 );
    *(undefined1 *)(local_18 + (long)_keyboardIsVisible) = 1;
    _objc_storeStrong(&local_38,0);
  }
  local_2c = (uint)bVar1;
  _objc_storeStrong(&local_28,0);
  return;
}


