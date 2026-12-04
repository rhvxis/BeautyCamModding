// updateForCurrentOrientationAnimated: @ 0000d4d4

/* Function Stack Size: 0x14 bytes */

void MBProgressHUD::updateForCurrentOrientationAnimated_(ID param_1,SEL param_2,bool param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_s_superview_0001b120;
  lVar2 = _objc_msgSend(param_1,PTR_s_superview_0001b120,param_3);
  switch(lVar2 != 0) {
  case false:
    return;
  case true:
    _objc_msgSend(param_1,puVar1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar3,PTR_s_bounds_0001ac68);
    _objc_msgSend(param_1,PTR_s_setFrame__0001b128);
    _objc_release(uVar3);
    return;
  }
}


