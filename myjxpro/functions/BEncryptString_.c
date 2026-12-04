// BEncryptString: @ 000132e0

/* WARNING: Type propagation algorithm not settling */
/* Function Stack Size: 0x18 bytes */

ID RSB::BEncryptString_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  CCCryptorStatus CVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  size_t dataInLength;
  void *dataOut;
  void *dataIn;
  undefined8 uVar5;
  undefined8 uVar6;
  ID IVar7;
  size_t local_78 [5];
  undefined1 local_50;
  long local_48;
  
  puVar1 = PTR_s_BBBBBB_0001b338;
  local_48 = *(long *)PTR____stack_chk_guard_00018048;
  local_50 = 0;
  local_78[2] = 0;
  local_78[1] = 0;
  local_78[4] = 0;
  local_78[3] = 0;
  uVar3 = _objc_retain(param_3);
  BBBBBB(param_1,(SEL)puVar1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar4,PTR_s_getCString_maxLength_encoding__0001b340,local_78 + 1,0x21,4);
  _objc_release(uVar4);
  _objc_msgSend(param_3,PTR_s_dataUsingEncoding__0001b348,4);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  dataInLength = _objc_msgSend(uVar4,PTR_s_length_0001b240);
  dataOut = _malloc(dataInLength + 0x10);
  local_78[0] = 0;
  uVar4 = _objc_retainAutorelease(uVar4);
  dataIn = (void *)_objc_msgSend(uVar4,PTR_s_bytes_0001b350);
  CVar2 = _CCCrypt(0,0,3,local_78 + 1,0x10,(void *)0x0,dataIn,dataInLength,dataOut,
                   dataInLength + 0x10,local_78);
  switch(CVar2 == 0) {
  case false:
    _free(dataOut);
    _objc_release(uVar3);
    uVar3 = 0;
    break;
  case true:
    _objc_msgSend(PTR__OBJC_CLASS___NSData_0001b3b8,PTR_s_dataWithBytesNoCopy_length__0001b358,
                  dataOut,local_78[0]);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    uVar6 = _objc_msgSend(uVar5,PTR_s_base64EncodedStringWithOptions__0001b360,0x20);
    _objc_release(uVar3);
    uVar3 = _objc_retain(uVar6);
    _objc_release(uVar5);
  }
  _objc_release(uVar4);
  if (*(long *)PTR____stack_chk_guard_00018048 == local_48) {
    IVar7 = _objc_autoreleaseReturnValue(uVar3);
    return IVar7;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


