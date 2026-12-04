// ___36-[SCLAlertView_fadeOutWithDuration:]_block_invoke @ 00019984

void ___36__SCLAlertView_fadeOutWithDuration___block_invoke(long param_1)

{
  undefined8 uVar1;
  
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  return;
}


