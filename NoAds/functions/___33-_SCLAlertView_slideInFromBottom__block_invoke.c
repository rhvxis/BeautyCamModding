// ___33-[SCLAlertView_slideInFromBottom]_block_invoke @ 0001bca0

void ___33__SCLAlertView_slideInFromBottom__block_invoke
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)(*(long *)(param_5 + 0x20) + (long)SCLAlertView::_backgroundOpacity);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  uVar2 = _objc_msgSend(uVar1,PTR_s_frame_00036418);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,0,param_3,param_4,uVar1,PTR_s_setFrame__00036250);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x3ff0000000000000,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  return;
}


