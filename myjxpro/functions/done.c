// done @ 0000a0c0

/* Function Stack Size: 0x10 bytes */

void MBProgressHUD::done(ID param_1,SEL param_2)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  setNSProgressDisplayLinkEnabled_(param_1,(SEL)PTR_s_setNSProgressDisplayLinkEnabled__0001ad78,0);
  bVar1 = hasFinished(param_1,(SEL)PTR_s_hasFinished_0001abd8);
  switch(bVar1 & 1) {
  case 1:
    _objc_msgSend(0,param_1,PTR_s_setAlpha__0001ac00);
    bVar1 = removeFromSuperViewOnHide(param_1,(SEL)PTR_s_removeFromSuperViewOnHide_0001adb0);
    switch(bVar1 & 1) {
    case 1:
      _objc_msgSend(param_1,PTR_s_removeFromSuperview_0001adb8);
    }
  }
  completionBlock(param_1,(SEL)PTR_s_completionBlock_0001adc0);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  switch(lVar2 != 0) {
  case true:
    (**(code **)(lVar2 + 0x10))(lVar2);
  }
  delegate(param_1,(SEL)PTR_s_delegate_0001adc8);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar4 = _objc_msgSend(uVar3,PTR_s_respondsToSelector__0001add8,PTR_s_hudWasHidden__0001add0);
                    /* WARNING: Could not recover jumptable at 0x0000a1d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_0001d8b8 + (uVar4 & 0xffffffff) * 8))();
  return;
}


