// URLSession:dataTask:didReceiveData: @ 000074f4

/* Function Stack Size: 0x28 bytes */

void LLYURLProtocol::URLSession_dataTask_didReceiveData_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  ID IVar7;
  
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_retain(param_4);
  puVar1 = PTR_s_currentRequest_0001aaf0;
  uVar5 = _objc_retain(param_5);
  _objc_msgSend(param_4,puVar1);
  _objc_release(uVar4);
  puVar1 = PTR_s_data_0001aaf8;
  data(param_1,(SEL)PTR_s_data_0001aaf8);
  lVar6 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  switch(lVar6 == 0) {
  case true:
    _objc_msgSend(PTR__OBJC_CLASS___NSMutableData_0001b3a0,puVar1);
    puVar2 = PTR_s_setData__0001ab00;
    IVar7 = _objc_retain();
    setData_(param_1,(SEL)puVar2,IVar7);
    _objc_release(IVar7);
  }
  data(param_1,(SEL)puVar1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar4,PTR_s_appendData__0001ab08,uVar5);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  return;
}


