// mainScreenFrame @ 00018ab0

/* Function Stack Size: 0x10 bytes */

CGRect SCLAlertView::mainScreenFrame(ID param_1,SEL param_2)

{
  undefined8 *puVar1;
  CGRect CVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 in_d1;
  undefined8 in_d2;
  double in_d3;
  
  bVar3 = isAppExtension(param_1,(SEL)PTR_s_isAppExtension_00036858);
  if ((bVar3 & 1) == 0) {
    _objc_msgSend(PTR__OBJC_CLASS___UIApplication_00036c58,PTR_s_sharedApplication_00036098);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar4,PTR_s_keyWindow_000360a0);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    uVar6 = _objc_msgSend(uVar5,PTR_s_bounds_000360a8);
    _objc_release(uVar5);
    _objc_release(uVar4);
  }
  else {
    puVar1 = (undefined8 *)(param_1 + (long)_extensionBounds);
    in_d1 = puVar1[1];
    uVar6 = *puVar1;
    in_d3 = (double)puVar1[3];
    in_d2 = puVar1[2];
  }
  CVar2.field0_0x0.field1_0x8 = (double)in_d1;
  CVar2.field0_0x0.field0_0x0 = (double)uVar6;
  CVar2.field1_0x10.field0_0x0 = (double)in_d2;
  CVar2.field1_0x10.field1_0x8 = in_d3;
  return CVar2;
}


