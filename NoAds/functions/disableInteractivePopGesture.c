// disableInteractivePopGesture @ 00012cd0

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::disableInteractivePopGesture(ID param_1,SEL param_2)

{
  ID IVar1;
  byte bVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  uVar4 = _objc_loadWeakRetained(param_1 + (long)_rootViewController);
  uVar5 = _objc_msgSend(PTR__OBJC_CLASS___UINavigationController_00036cd8,PTR_s_class_00036530);
  uVar3 = _objc_msgSend(uVar4,PTR_s_isKindOfClass__00036538,uVar5);
  _objc_release(uVar4);
  if ((uVar3 & 1) == 0) {
    uVar5 = _objc_loadWeakRetained(local_18 + (long)_rootViewController);
    _objc_msgSend(uVar5,PTR_s_navigationController_00036540);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    uVar4 = local_28;
    local_28 = uVar6;
    _objc_release(uVar4);
    _objc_release(uVar5);
  }
  else {
    uVar5 = _objc_loadWeakRetained(local_18 + (long)_rootViewController);
    uVar4 = local_28;
    local_28 = uVar5;
    _objc_release(uVar4);
  }
  uVar7 = _objc_msgSend(local_28,PTR_s_respondsToSelector__00036550,
                        PTR_s_interactivePopGestureRecognizer_00036548);
  if ((uVar7 & 1) != 0) {
    _objc_msgSend(local_28,PTR_s_interactivePopGestureRecognizer_00036548);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    bVar2 = _objc_msgSend(uVar4,PTR_s_isEnabled_00036558);
    *(byte *)(local_18 + (long)_restoreInteractivePopGestureEnabled) = bVar2 & 1;
    _objc_release(uVar4);
    _objc_msgSend(local_28,PTR_s_interactivePopGestureRecognizer_00036548);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar4,PTR_s_delegate_00036560);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_storeWeak(local_18 + (long)_restoreInteractivePopGestureDelegate,uVar5);
    _objc_release(uVar5);
    _objc_release(uVar4);
    _objc_msgSend(local_28,PTR_s_interactivePopGestureRecognizer_00036548);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar4,PTR_s_setEnabled__00036568,0);
    _objc_release(uVar4);
    IVar1 = local_18;
    _objc_msgSend(local_28,PTR_s_interactivePopGestureRecognizer_00036548);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar4,PTR_s_setDelegate__00036570,IVar1);
    _objc_release(uVar4);
  }
  _objc_storeStrong(&local_28,0);
  return;
}


