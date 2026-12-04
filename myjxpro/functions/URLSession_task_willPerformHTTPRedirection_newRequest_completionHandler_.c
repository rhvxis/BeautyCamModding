// URLSession:task:willPerformHTTPRedirection:newRequest:completionHandler: @ 000076bc

/* Function Stack Size: 0x38 bytes */

void LLYURLProtocol::URLSession_task_willPerformHTTPRedirection_newRequest_completionHandler_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,ID param_7,
               undefined4 param_8)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  lVar1 = _objc_retain(param_5);
  uVar2 = _objc_retain(param_6);
  uVar3 = _objc_retain(param_7);
  switch(lVar1 != 0) {
  case true:
    uVar4 = _objc_msgSend(param_1,PTR_s_client_0001ab10);
    _objc_msgSend(uVar4,PTR_s_URLProtocol_wasRedirectedToReque_0001ab20,param_1,uVar2,lVar1);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(lVar1);
  return;
}


