// updateProgressFromProgressObject @ 0000d36c

/* Function Stack Size: 0x10 bytes */

void MBProgressHUD::updateProgressFromProgressObject(ID param_1,SEL param_2)

{
  double dVar1;
  undefined8 uVar2;
  
  progressObject(param_1,(SEL)PTR_s_progressObject_0001b0d0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  dVar1 = (double)_objc_msgSend(uVar2,PTR_s_fractionCompleted_0001b0f8);
  _objc_msgSend((float)dVar1,param_1,PTR_s_setProgress__0001aea8);
  _objc_release(uVar2);
  return;
}


