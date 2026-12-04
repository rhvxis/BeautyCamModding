// ___32-[SCLAlertView_slideOutToBottom]_block_invoke @ 00019cf0

void ___32__SCLAlertView_slideOutToBottom__block_invoke
               (undefined1 param_1 [16],double param_2,undefined8 param_3,double param_4,
               long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  double dVar3;
  
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  uVar2 = _objc_msgSend(uVar1,PTR_s_frame_00036418);
  dVar3 = param_4;
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_frame_00036418);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,param_2 + dVar3,param_3,param_4,uVar1,PTR_s_setFrame__00036250);
  _objc_release(uVar1);
  return;
}


