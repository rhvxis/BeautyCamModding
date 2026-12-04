// ___47-[SCLAlertViewBuilder_setButtonsTextFontFamily]_block_invoke @ 000235cc

void ___47__SCLAlertViewBuilder_setButtonsTextFontFamily__block_invoke
               (undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_2;
  _objc_storeStrong(&local_20);
  uVar1 = _objc_loadWeakRetained(param_2 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(param_1,uVar2,PTR_s_setButtonsTextFontFamily_withSiz_00036a98,local_20);
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar1 = _objc_loadWeakRetained(param_2 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


