// intrinsicContentSize @ 0000fcec

/* Function Stack Size: 0x10 bytes */

CGSize MBProgressHUDRoundedButton::intrinsicContentSize(ID param_1,SEL param_2)

{
  long lVar1;
  double dVar2;
  double in_d1;
  CGSize CVar3;
  ID local_30;
  undefined *puStack_28;
  
  lVar1 = _objc_msgSend(param_1,PTR_s_allControlEvents_0001b1e8);
  switch(lVar1 == 0) {
  case false:
    puStack_28 = PTR_MBProgressHUDRoundedButton_0001b548;
    local_30 = param_1;
    dVar2 = (double)_objc_msgSendSuper2(&local_30,PTR_s_intrinsicContentSize_0001b0a8);
    dVar2 = dVar2 + 20.0;
    break;
  case true:
    dVar2 = *(double *)PTR__CGSizeZero_00018008;
    in_d1 = *(double *)(PTR__CGSizeZero_00018008 + 8);
  }
  CVar3.field1_0x8 = in_d1;
  CVar3.field0_0x0 = dVar2;
  return CVar3;
}


