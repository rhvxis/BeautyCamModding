// close @ 0000a1ec

/* Function Stack Size: 0x10 bytes */

int SCLAlertViewResponder::close(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  alertview((ulong)(uint)param_1,(SEL)PTR_s_alertview_000361b8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_hideView_000361d8);
  iVar1 = _objc_release(uVar2);
  return iVar1;
}


