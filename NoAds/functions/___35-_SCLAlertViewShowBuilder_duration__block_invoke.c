// ___35-[SCLAlertViewShowBuilder_duration]_block_invoke @ 00025a98

void ___35__SCLAlertViewShowBuilder_duration__block_invoke(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = _objc_loadWeakRetained(param_2 + 0x20);
  _objc_msgSend(param_1,uVar1,PTR_s_setParameterDuration__00036b20);
  _objc_release(uVar1);
  _objc_loadWeakRetained(param_2 + 0x20);
  _objc_autoreleaseReturnValue();
  return;
}


