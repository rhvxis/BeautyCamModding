// llyllyllyllyllylly @ 000114c0

/* Function Stack Size: 0x10 bytes */

ID BBBBBBBBBBBB::llyllyllyllyllylly(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  
  uVar1 = _CFUUIDCreate(0);
  uVar2 = _CFUUIDCreateString(0,uVar1);
  _objc_msgSend(PTR__OBJC_CLASS___NSString_0001b3b0,PTR_s_stringWithString__0001b230,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _CFRelease(uVar1);
  _CFRelease(uVar2);
  _objc_msgSend(uVar3,PTR_s_lowercaseString_0001b238);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  IVar4 = _objc_autoreleaseReturnValue(uVar1);
  return IVar4;
}


