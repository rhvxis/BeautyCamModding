// ___40-[SCLALertViewButtonBuilder_actionBlock]_block_invoke @ 0001fba4

void ___40__SCLALertViewButtonBuilder_actionBlock__block_invoke(long param_1)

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
  _objc_msgSend(uVar1,PTR_s_setParameterActionBlock__000369b0,uVar2);
  _objc_release(uVar1);
  uVar2 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


