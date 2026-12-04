// ___33-[SCLAlertView_keyboardWillShow:]_block_invoke @ 000141f8

void ___33__SCLAlertView_keyboardWillShow___block_invoke
               (undefined1 param_1 [16],double param_2,undefined8 param_3,undefined8 param_4,
               long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  uVar2 = _objc_msgSend(uVar1,PTR_s_frame_00036418);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,param_2 - 120.0,param_3,param_4,uVar1,PTR_s_setFrame__00036250);
  _objc_release(uVar1);
  return;
}


