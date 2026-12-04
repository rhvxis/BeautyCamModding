// ___32-[SCLAlertView_slideOutToCenter]_block_invoke @ 0001a760

void ___32__SCLAlertView_slideOutToCenter__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined1 auStack_f0 [48];
  undefined1 auStack_c0 [48];
  undefined1 auStack_90 [48];
  undefined1 auStack_60 [48];
  long local_30;
  long local_28;
  
  local_30 = param_1;
  local_28 = param_1;
  _CGAffineTransformMakeScale(0x3fb99999a0000000,0x3fb99999a0000000);
  _memcpy(auStack_c0,PTR__CGAffineTransformIdentity_00030000,0x30);
  _CGAffineTransformConcat(auStack_c0,auStack_90);
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _memcpy(auStack_f0,auStack_60,0x30);
  _objc_msgSend(uVar1,PTR_s_setTransform__00036968,auStack_f0);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  return;
}


