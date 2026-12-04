// ___32-[SCLAlertViewShowBuilder_style]_block_invoke @ 00025800

void ___32__SCLAlertViewShowBuilder_style__block_invoke(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_setParameterStyle__00036b10,param_2);
  _objc_release(uVar1);
  _objc_loadWeakRetained(param_1 + 0x20);
  _objc_autoreleaseReturnValue();
  return;
}


