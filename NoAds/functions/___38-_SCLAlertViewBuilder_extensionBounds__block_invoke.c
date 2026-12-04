// ___38-[SCLAlertViewBuilder_extensionBounds]_block_invoke @ 00022118

void ___38__SCLAlertViewBuilder_extensionBounds__block_invoke
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_loadWeakRetained(param_5 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(param_1,param_2,param_3,param_4,uVar2,PTR_s_setExtensionBounds__00036a28);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_loadWeakRetained(param_5 + 0x20);
  _objc_autoreleaseReturnValue();
  return;
}


