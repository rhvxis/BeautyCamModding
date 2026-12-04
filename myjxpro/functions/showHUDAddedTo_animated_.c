// showHUDAddedTo:animated: @ 00008350

/* Function Stack Size: 0x1c bytes */

ID MBProgressHUD::showHUDAddedTo_animated_(ID param_1,SEL param_2,ID param_3,bool param_4)

{
  undefined *puVar1;
  ID IVar2;
  ID IVar3;
  
  puVar1 = PTR_s_alloc_0001aad0;
  IVar2 = _objc_retain(param_3);
  IVar3 = _objc_msgSend(param_1,puVar1);
  IVar3 = initWithView_(IVar3,(SEL)PTR_s_initWithView__0001ab90,IVar2);
  setRemoveFromSuperViewOnHide_(IVar3,(SEL)PTR_s_setRemoveFromSuperViewOnHide__0001ab98,1);
  _objc_msgSend(param_3,PTR_s_addSubview__0001aba0,IVar3);
  showAnimated_(IVar3,(SEL)PTR_s_showAnimated__0001aba8,param_4);
  _objc_release(IVar2);
  IVar2 = _objc_autorelease(IVar3);
  return IVar2;
}


