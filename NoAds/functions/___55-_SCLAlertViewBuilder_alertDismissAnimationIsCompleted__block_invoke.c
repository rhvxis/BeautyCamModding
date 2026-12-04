// ___55-[SCLAlertViewBuilder_alertDismissAnimationIsCompleted]_block_invoke @ 000226dc

void ___55__SCLAlertViewBuilder_alertDismissAnimationIsCompleted__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_alertDismissAnimationIsCompleted_00036a48,local_20);
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


