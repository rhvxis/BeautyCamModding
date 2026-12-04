// save:data: @ 00012d68

/* Function Stack Size: 0x20 bytes */

void CCCCCCCC::save_data_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  IVar2 = _objc_retain(param_3);
  puVar1 = PTR_s_getKeychainQuery__0001b320;
  uVar3 = _objc_retain(param_4);
  getKeychainQuery_(param_1,(SEL)puVar1,IVar2);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  uVar5 = _objc_retain();
  _SecItemDelete(uVar4);
  _objc_msgSend(PTR__OBJC_CLASS___NSKeyedArchiver_0001b508,
                PTR_s_archivedDataWithRootObject__0001b328,uVar3);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  uVar3 = *(undefined8 *)PTR__kSecValueData_000180a0;
  _objc_msgSend(uVar5,PTR_s_setObject_forKey__0001b2c8,uVar6,uVar3);
  _objc_release(uVar3);
  _objc_release(uVar6);
  _SecItemAdd(uVar4,0);
  _objc_release(uVar5);
  _objc_release(IVar2);
  return;
}


