// setProgressObject: @ 0000cfa4

/* Function Stack Size: 0x18 bytes */

void MBProgressHUD::setProgressObject_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = _objc_retain(param_3);
  lVar4 = (long)_progressObject;
  lVar3 = *(long *)(param_1 + lVar4);
  switch(lVar3 != lVar1) {
  case true:
    uVar2 = _objc_retain(lVar1);
    *(undefined8 *)(param_1 + lVar4) = uVar2;
    _objc_release(lVar3);
    setNSProgressDisplayLinkEnabled_(param_1,(SEL)PTR_s_setNSProgressDisplayLinkEnabled__0001ad78,1)
    ;
  }
  _objc_release(lVar1);
  return;
}


