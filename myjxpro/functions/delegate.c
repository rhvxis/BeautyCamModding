// delegate @ 0000d55c

/* Function Stack Size: 0x10 bytes */

ID MBProgressHUD::delegate(ID param_1,SEL param_2)

{
  ID IVar1;
  
  _objc_loadWeakRetained(param_1 + (long)_delegate);
  IVar1 = _objc_autoreleaseReturnValue();
  return IVar1;
}


