// setCustomView: @ 0000cca0

/* Function Stack Size: 0x18 bytes */

void MBProgressHUD::setCustomView_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  undefined8 uVar2;
  long_long lVar3;
  long lVar4;
  long lVar5;
  
  lVar1 = _objc_retain(param_3);
  lVar5 = (long)_customView;
  lVar4 = *(long *)(param_1 + lVar5);
  switch(lVar4 != lVar1) {
  case true:
    uVar2 = _objc_retain(lVar1);
    *(undefined8 *)(param_1 + lVar5) = uVar2;
    _objc_release(lVar4);
    lVar3 = mode(param_1,(SEL)PTR_s_mode_0001ae70);
    switch(lVar3 == 4) {
    case true:
      updateIndicators(param_1,(SEL)PTR_s_updateIndicators_0001ac28);
    }
  }
  _objc_release(lVar1);
  return;
}


