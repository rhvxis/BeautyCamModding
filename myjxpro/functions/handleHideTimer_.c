// handleHideTimer: @ 00009844

/* Function Stack Size: 0x18 bytes */

void MBProgressHUD::handleHideTimer_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_s_userInfo_0001ad40;
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_msgSend(param_3,puVar1);
  uVar2 = _objc_msgSend(uVar4,PTR_s_boolValue_0001ad48);
  hideAnimated_(param_1,(SEL)PTR_s_hideAnimated__0001abb8,uVar2 & 1);
  _objc_release(uVar3);
  return;
}


