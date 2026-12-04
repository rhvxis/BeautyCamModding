// ___36-[SCLAlertView_fadeOutWithDuration:]_block_invoke_2 @ 00019a2c

void ___36__SCLAlertView_fadeOutWithDuration___block_invoke_2(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_removeFromSuperview_00036750);
  _objc_release(uVar1);
  if ((*(byte *)(*(long *)(param_1 + 0x20) + (long)SCLAlertView::_usingNewWindow) & 1) == 0) {
    _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_view_00036410);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar1,PTR_s_removeFromSuperview_00036750);
    _objc_release(uVar1);
    _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_removeFromParentViewController_00036950);
  }
  else {
    _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_SCLAlertWindow_00036940);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar1,PTR_s_setHidden__00036948,1);
    _objc_release(uVar1);
    _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_setSCLAlertWindow__00036498,0);
  }
  if (*(long *)(*(long *)(param_1 + 0x20) + (long)SCLAlertView::_dismissAnimationCompletionBlock) !=
      0) {
    _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_dismissAnimationCompletionBlock_00036958);
    lVar2 = _objc_retainAutoreleasedReturnValue();
    (**(code **)(lVar2 + 0x10))();
    _objc_release(lVar2);
  }
  return;
}


