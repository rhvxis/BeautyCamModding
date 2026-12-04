// addTimerToButtonIndex:reverse: @ 000151e4

/* Function Stack Size: 0x1c bytes */

void SCLAlertView::addTimerToButtonIndex_reverse_
               (ID param_1,SEL param_2,long_long param_3,bool param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong local_88;
  ulong local_80;
  
  local_80 = param_3;
  if ((long)param_3 < 0) {
    local_80 = 0;
  }
  local_88 = _objc_msgSend(*(undefined8 *)(param_1 + (long)_buttons),PTR_s_count_000365d8);
  if (local_80 < local_88) {
    local_88 = local_80;
  }
  uVar1 = _objc_alloc(PTR_SCLTimerDisplay_00036d08);
  uVar3 = 0x4014000000000000;
  uVar2 = _CGPointMake();
  uVar2 = _objc_msgSend(uVar2,uVar3,0x402a000000000000,0x4010000000000000,uVar1,
                        PTR_s_initWithOrigin_radius_lineWidth__000361f8);
  uVar1 = _buttonTimer;
  _buttonTimer = uVar2;
  _objc_release(uVar1);
  _objc_msgSend(_buttonTimer,PTR_s_setButtonIndex__000366c0,local_88);
  _objc_msgSend(_buttonTimer,PTR_s_setReverse__000366c8,(byte)param_4 & 1);
  return;
}


