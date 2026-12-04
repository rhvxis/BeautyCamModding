// ___48-[SCLAlertViewBuilder_shouldDismissOnTapOutside]_block_invoke @ 00020e14

void ___48__SCLAlertViewBuilder_shouldDismissOnTapOutside__block_invoke(long param_1,byte param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setShouldDismissOnTapOutside__000363c8,param_2 & 1);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_loadWeakRetained(param_1 + 0x20);
  _objc_autoreleaseReturnValue();
  return;
}


