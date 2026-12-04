// buttonTapped: @ 00014f3c

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::buttonTapped_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  uint local_4c;
  undefined8 local_40;
  undefined4 local_38;
  byte local_31;
  long local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  _objc_msgSend(_buttonTimer,PTR_s_cancelTimer_00036680);
  _objc_msgSend(local_28,PTR_s_validationBlock_00036688);
  lVar1 = _objc_retainAutoreleasedReturnValue();
  local_31 = 0;
  local_4c = 0;
  if (lVar1 != 0) {
    _objc_msgSend(local_28,PTR_s_validationBlock_00036688);
    local_30 = _objc_retainAutoreleasedReturnValue();
    local_31 = 1;
    local_4c = (**(code **)(local_30 + 0x10))();
    local_4c = local_4c ^ 1;
  }
  if ((local_31 & 1) != 0) {
    _objc_release(local_30);
  }
  _objc_release(lVar1);
  if ((local_4c & 1) == 0) {
    lVar1 = _objc_msgSend(local_28,PTR_s_actionType_00036690);
    if (lVar1 == 2) {
      _objc_msgSend(local_28,PTR_s_actionBlock_00036698);
      lVar1 = _objc_retainAutoreleasedReturnValue();
      _objc_release();
      if (lVar1 != 0) {
        _objc_msgSend(local_28,PTR_s_actionBlock_00036698);
        lVar1 = _objc_retainAutoreleasedReturnValue();
        (**(code **)(lVar1 + 0x10))();
        _objc_release(lVar1);
      }
    }
    else {
      lVar1 = _objc_msgSend(local_28,PTR_s_actionType_00036690);
      if (lVar1 == 1) {
        uVar2 = _objc_alloc(PTR__OBJC_CLASS___UIControl_00036d00);
        uVar2 = _objc_msgSend(uVar2,PTR_s_init_00036218);
        local_40 = uVar2;
        uVar3 = _objc_msgSend(local_28,PTR_s_selector_000366a0);
        _objc_msgSend(local_28,PTR_s_target_000366a8);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        _objc_msgSend(uVar2,PTR_s_sendAction_to_forEvent__000366b0,uVar3,uVar4,0);
        _objc_release(uVar4);
        _objc_storeStrong(&local_40,0);
      }
      else {
        _NSLog(&cf_Unknownactiontypeforbutton);
      }
    }
    uVar5 = _objc_msgSend(local_18,PTR_s_isVisible_000366b8);
    if ((uVar5 & 1) != 0) {
      _objc_msgSend(local_18,PTR_s_hideView_000361d8);
    }
    local_38 = 0;
  }
  else {
    local_38 = 1;
  }
  _objc_storeStrong(&local_28,0);
  return;
}


