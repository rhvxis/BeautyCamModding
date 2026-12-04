// ___44-[SCLAlertViewBuilder_addTimerToButtonIndex]_block_invoke @ 00023148

void ___44__SCLAlertViewBuilder_addTimerToButtonIndex__block_invoke
               (long param_1,undefined8 param_2,byte param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_addTimerToButtonIndex_reverse__00036a80,param_2,param_3 & 1);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_loadWeakRetained(param_1 + 0x20);
  _objc_autoreleaseReturnValue();
  return;
}


