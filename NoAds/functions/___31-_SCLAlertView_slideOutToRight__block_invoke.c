// ___31-[SCLAlertView_slideOutToRight]_block_invoke @ 0001a4c4

void ___31__SCLAlertView_slideOutToRight__block_invoke
               (undefined1 param_1 [16],undefined8 param_2,double param_3,undefined8 param_4,
               long param_5)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  dVar2 = (double)_objc_msgSend(uVar1,PTR_s_frame_00036418);
  dVar3 = param_3;
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_frame_00036418);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(dVar2 + dVar3,param_2,param_3,param_4,uVar1,PTR_s_setFrame__00036250);
  _objc_release(uVar1);
  return;
}


