// restoreInteractivePopGesture @ 00012f60

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::restoreInteractivePopGesture(ID param_1,SEL param_2)

{
  byte bVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  uVar3 = _objc_loadWeakRetained(param_1 + (long)_rootViewController);
  uVar4 = _objc_msgSend(PTR__OBJC_CLASS___UINavigationController_00036cd8,PTR_s_class_00036530);
  uVar2 = _objc_msgSend(uVar3,PTR_s_isKindOfClass__00036538,uVar4);
  _objc_release(uVar3);
  if ((uVar2 & 1) == 0) {
    uVar4 = _objc_loadWeakRetained(local_18 + (long)_rootViewController);
    _objc_msgSend(uVar4,PTR_s_navigationController_00036540);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_28;
    local_28 = uVar5;
    _objc_release(uVar3);
    _objc_release(uVar4);
  }
  else {
    uVar4 = _objc_loadWeakRetained(local_18 + (long)_rootViewController);
    uVar3 = local_28;
    local_28 = uVar4;
    _objc_release(uVar3);
  }
  uVar6 = _objc_msgSend(local_28,PTR_s_respondsToSelector__00036550,
                        PTR_s_interactivePopGestureRecognizer_00036548);
  if ((uVar6 & 1) != 0) {
    bVar1 = *(byte *)(local_18 + (long)_restoreInteractivePopGestureEnabled);
    _objc_msgSend(local_28,PTR_s_interactivePopGestureRecognizer_00036548);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar3,PTR_s_setEnabled__00036568,bVar1 & 1);
    _objc_release(uVar3);
    uVar3 = _objc_loadWeakRetained(local_18 + (long)_restoreInteractivePopGestureDelegate);
    _objc_msgSend(local_28,PTR_s_interactivePopGestureRecognizer_00036548);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar4,PTR_s_setDelegate__00036570,uVar3);
    _objc_release(uVar4);
    _objc_release(uVar3);
  }
  _objc_storeStrong(&local_28,0);
  return;
}


