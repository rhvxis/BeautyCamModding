// ___38-[SCLAlertViewBuilder_removeTopCircle]_block_invoke @ 000229dc

void ___38__SCLAlertViewBuilder_removeTopCircle__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_removeTopCircle_00036a58);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_loadWeakRetained(param_1 + 0x20);
  _objc_autoreleaseReturnValue();
  return;
}


