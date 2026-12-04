// ___33-[SCLAlertView_slideInFromCenter]_block_invoke @ 0001ce94

void ___33__SCLAlertView_slideInFromCenter__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auStack_f0 [48];
  undefined1 auStack_c0 [48];
  undefined1 auStack_90 [48];
  undefined1 auStack_60 [48];
  long local_30;
  long local_28;
  
  uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x20) + (long)SCLAlertView::_backgroundOpacity);
  local_30 = param_1;
  local_28 = param_1;
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  _CGAffineTransformMakeScale(0x3ff0000000000000,0x3ff0000000000000);
  _memcpy(auStack_c0,PTR__CGAffineTransformIdentity_00030000,0x30);
  _CGAffineTransformConcat(auStack_c0,auStack_90);
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _memcpy(auStack_f0,auStack_60,0x30);
  _objc_msgSend(uVar1,PTR_s_setTransform__00036968,auStack_f0);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x3ff0000000000000,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  return;
}


