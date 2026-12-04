// BDecryptString: @ 000134bc

/* WARNING: Type propagation algorithm not settling */
/* Function Stack Size: 0x18 bytes */

ID RSB::BDecryptString_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  CCCryptorStatus CVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  size_t dataInLength;
  void *dataOut;
  void *dataIn;
  undefined8 uVar6;
  ID IVar7;
  size_t local_88 [5];
  undefined1 local_60;
  long local_58;
  
  puVar2 = PTR__OBJC_CLASS___NSData_0001b3b8;
  puVar1 = PTR_s_alloc_0001aad0;
  local_58 = *(long *)PTR____stack_chk_guard_00018048;
  uVar4 = _objc_retain(param_3);
  uVar5 = _objc_msgSend(puVar2,puVar1);
  uVar5 = _objc_msgSend(uVar5,PTR_s_initWithBase64EncodedString_opti_0001b368,uVar4,1);
  _objc_release(uVar4);
  local_60 = 0;
  local_88[2] = 0;
  local_88[1] = 0;
  local_88[4] = 0;
  local_88[3] = 0;
  BBBBBB(param_1,(SEL)PTR_s_BBBBBB_0001b338);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar4,PTR_s_getCString_maxLength_encoding__0001b340,local_88 + 1,0x21,4);
  _objc_release(uVar4);
  dataInLength = _objc_msgSend(uVar5,PTR_s_length_0001b240);
  dataOut = _malloc(dataInLength + 0x10);
  local_88[0] = 0;
  uVar4 = _objc_retainAutorelease(uVar5);
  dataIn = (void *)_objc_msgSend(uVar4,PTR_s_bytes_0001b350);
  CVar3 = _CCCrypt(1,0,3,local_88 + 1,0x10,(void *)0x0,dataIn,dataInLength,dataOut,
                   dataInLength + 0x10,local_88);
  switch(CVar3 == 0) {
  case false:
    _free(dataOut);
    uVar6 = 0;
    break;
  case true:
    _objc_msgSend(PTR__OBJC_CLASS___NSData_0001b3b8,PTR_s_dataWithBytesNoCopy_length__0001b358,
                  dataOut,local_88[0]);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    uVar6 = _objc_msgSend(PTR__OBJC_CLASS___NSString_0001b3b0,puVar1);
    uVar6 = _objc_msgSend(uVar6,PTR_s_initWithData_encoding__0001aad8,uVar5,4);
    _objc_release(uVar5);
  }
  _objc_release(uVar4);
  if (*(long *)PTR____stack_chk_guard_00018048 == local_58) {
    IVar7 = _objc_autoreleaseReturnValue(uVar6);
    return IVar7;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


