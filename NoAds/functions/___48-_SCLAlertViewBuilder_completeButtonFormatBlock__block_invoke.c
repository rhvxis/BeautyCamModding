// ___48-[SCLAlertViewBuilder_completeButtonFormatBlock]_block_invoke @ 00021288

void ___48__SCLAlertViewBuilder_completeButtonFormatBlock__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar3 = local_20;
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setCompleteButtonFormatBlock__00036630,uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar3 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}


