// isAppExtension @ 00018be4

/* Function Stack Size: 0x10 bytes */

bool SCLAlertView::isAppExtension(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  
  _objc_msgSend(PTR__OBJC_CLASS___NSBundle_00036d20,PTR_s_mainBundle_00036860);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_executablePath_00036868);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  lVar3 = _objc_msgSend(uVar2,PTR_s_rangeOfString__00036870,&cf__appex_);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return (uint)(lVar3 != 0x7fffffffffffffff);
}


