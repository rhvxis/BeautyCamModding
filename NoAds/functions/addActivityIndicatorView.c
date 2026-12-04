// addActivityIndicatorView @ 00013674

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::addActivityIndicatorView(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIActivityIndicatorView_00036ce0);
  uVar1 = _objc_msgSend(uVar1,PTR_s_initWithActivityIndicatorStyle__000365a8,0);
  uVar2 = *(undefined8 *)(param_1 + (long)_activityIndicatorView);
  *(undefined8 *)(param_1 + (long)_activityIndicatorView) = uVar1;
  _objc_release(uVar2);
  dVar3 = _kCircleHeight / 2.0 - _kActivityIndicatorHeight / 2.0;
  dVar4 = _kActivityIndicatorHeight;
  dVar5 = _kActivityIndicatorHeight;
  uVar1 = _CGRectMake(_kCircleHeight / 2.0 - _kActivityIndicatorHeight / 2.0);
  _objc_msgSend(uVar1,dVar3,dVar4,dVar5,*(undefined8 *)(param_1 + (long)_activityIndicatorView),
                PTR_s_setFrame__00036250);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_circleView),PTR_s_addSubview__00036248,
                *(undefined8 *)(param_1 + (long)_activityIndicatorView));
  return;
}


