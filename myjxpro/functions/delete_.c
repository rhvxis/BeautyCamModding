// delete: @ 00013128

/* Function Stack Size: 0x18 bytes */

void CCCCCCCC::delete_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  ID IVar2;
  
  puVar1 = PTR_s_getKeychainQuery__0001b320;
  IVar2 = _objc_retain(param_3);
  getKeychainQuery_(param_1,(SEL)puVar1,IVar2);
  _objc_retainAutoreleasedReturnValue();
  _SecItemDelete();
  _objc_release(IVar2);
  return;
}


