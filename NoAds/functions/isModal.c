// isModal @ 00011364

/* Function Stack Size: 0x10 bytes */

bool SCLAlertView::isModal(ID param_1,SEL param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 local_54;
  
  lVar1 = _objc_loadWeakRetained(param_1 + (long)_rootViewController);
  local_54 = 0;
  if (lVar1 != 0) {
    uVar2 = _objc_loadWeakRetained(param_1 + (long)_rootViewController);
    _objc_msgSend(uVar2,PTR_s_presentingViewController_000364a0);
    lVar3 = _objc_retainAutoreleasedReturnValue();
    local_54 = (bool)(lVar3 != 0);
    _objc_release(lVar3);
    _objc_release(uVar2);
  }
  _objc_release(lVar1);
  return local_54;
}


