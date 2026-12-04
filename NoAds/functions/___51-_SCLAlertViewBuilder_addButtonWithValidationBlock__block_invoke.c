// ___51-[SCLAlertViewBuilder_addButtonWithValidationBlock]_block_invoke @ 0002391c

void ___51__SCLAlertViewBuilder_addButtonWithValidationBlock__block_invoke
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  local_28 = 0;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_addButton_validationBlock_action_00036aa0,local_20,local_28,local_30);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}


