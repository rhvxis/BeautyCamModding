// getDownloadingPersent: @ 000123c4

/* Function Stack Size: 0x14 bytes */

ID BBBBBBBBBBBB::getDownloadingPersent_(ID param_1,SEL param_2,float param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined4 in_register_00005004;
  
  uVar1 = _objc_msgSend(CONCAT44(in_register_00005004,param_3),
                        PTR__OBJC_CLASS___NSNumberFormatter_0001b4d8,PTR_s_alloc_0001aad0);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_0001ae88);
  _objc_msgSend(uVar1,PTR_s_setNumberStyle__0001b2a0,3);
  _objc_msgSend(CONCAT44(in_register_00005004,param_3),PTR__OBJC_CLASS___NSNumber_0001b398,
                PTR_s_numberWithFloat__0001aeb8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_stringFromNumber__0001b2a8,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_release(uVar1);
  IVar4 = _objc_autoreleaseReturnValue(uVar3);
  return IVar4;
}


