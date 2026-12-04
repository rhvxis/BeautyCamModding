// ___33-[SCLAlertView_slideInFromCenter]_block_invoke_3 @ 0001d13c

void ___33__SCLAlertView_slideInFromCenter__block_invoke_3
               (undefined1 param_1 [16],undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _objc_msgSend(*(undefined8 *)
                         (*(long *)(param_3 + 0x20) + (long)SCLAlertView::_backgroundView),
                        PTR_s_center_00036980);
  _objc_msgSend(*(undefined8 *)(param_3 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,param_2,uVar1,PTR_s_setCenter__00036988);
  _objc_release(uVar1);
  return;
}


