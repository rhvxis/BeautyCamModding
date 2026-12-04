// ___33-[SCLAlertView_slideInFromCenter]_block_invoke_4 @ 0001d1e0

void ___33__SCLAlertView_slideInFromCenter__block_invoke_4(long param_1)

{
  long lVar1;
  
  if (*(long *)(*(long *)(param_1 + 0x20) + (long)SCLAlertView::_showAnimationCompletionBlock) != 0)
  {
    _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_showAnimationCompletionBlock_00036970);
    lVar1 = _objc_retainAutoreleasedReturnValue();
    (**(code **)(lVar1 + 0x10))();
    _objc_release(lVar1);
  }
  return;
}


