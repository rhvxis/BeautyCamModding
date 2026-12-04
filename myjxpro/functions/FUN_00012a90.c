// FUN_00012a90 @ 00012a90

void FUN_00012a90(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  _objc_msgSend(PTR__OBJC_CLASS___UIApplication_0001b4f8,PTR_s_sharedApplication_0001b2f0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_keyWindow_0001b2f8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_rootViewController_0001b300);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_autorelease(uVar3);
  return;
}


