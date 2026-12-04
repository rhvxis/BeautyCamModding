// hideHUDForView:animated: @ 00008400

/* Function Stack Size: 0x1c bytes */

bool MBProgressHUD::hideHUDForView_animated_(ID param_1,SEL param_2,ID param_3,bool param_4)

{
  long lVar1;
  bool bVar2;
  
  HUDForView_(param_1,(SEL)PTR_s_HUDForView__0001abb0,param_3);
  lVar1 = _objc_retainAutoreleasedReturnValue();
  switch(lVar1 != 0) {
  case false:
    bVar2 = 0;
    break;
  case true:
    bVar2 = 1;
    _objc_msgSend(lVar1,PTR_s_setRemoveFromSuperViewOnHide__0001ab98,1);
    _objc_msgSend(lVar1,PTR_s_hideAnimated__0001abb8,param_4);
  }
  _objc_release(lVar1);
  return bVar2;
}


