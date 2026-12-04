// ___28-[SCLAlertView_simplyAppear]_block_invoke @ 0001d998

void ___28__SCLAlertView_simplyAppear__block_invoke(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  
  uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x20) + (long)SCLAlertView::_backgroundOpacity);
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar3,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x3ff0000000000000,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  if (*(long *)(*(long *)(param_1 + 0x20) + (long)SCLAlertView::_showAnimationCompletionBlock) != 0)
  {
    _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_showAnimationCompletionBlock_00036970);
    lVar2 = _objc_retainAutoreleasedReturnValue();
    (**(code **)(lVar2 + 0x10))();
    _objc_release(lVar2);
  }
  return;
}


