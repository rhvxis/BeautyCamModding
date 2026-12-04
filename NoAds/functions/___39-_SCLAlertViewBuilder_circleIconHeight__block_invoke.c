// ___39-[SCLAlertViewBuilder_circleIconHeight]_block_invoke @ 00021fc0

void ___39__SCLAlertViewBuilder_circleIconHeight__block_invoke(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_loadWeakRetained(param_2 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(param_1,uVar2,PTR_s_setCircleIconHeight__000363b0);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_loadWeakRetained(param_2 + 0x20);
  _objc_autoreleaseReturnValue();
  return;
}


