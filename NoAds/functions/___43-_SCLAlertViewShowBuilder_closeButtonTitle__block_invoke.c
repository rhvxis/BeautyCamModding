// ___43-[SCLAlertViewShowBuilder_closeButtonTitle]_block_invoke @ 00025934

void ___43__SCLAlertViewShowBuilder_closeButtonTitle__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar2 = local_20;
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_setParameterCloseButtonTitle__00036b18,uVar2);
  _objc_release(uVar1);
  uVar2 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


