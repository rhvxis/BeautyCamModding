// URLSession:dataTask:didReceiveResponse:completionHandler: @ 00007614

/* Function Stack Size: 0x30 bytes */

void LLYURLProtocol::URLSession_dataTask_didReceiveResponse_completionHandler_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,
               undefined4 param_7)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_5);
  puVar1 = PTR_s_client_0001ab10;
  lVar4 = _objc_retain(param_6);
  uVar5 = _objc_msgSend(param_1,puVar1);
  _objc_msgSend(uVar5,PTR_s_URLProtocol_didReceiveResponse_c_0001ab18,param_1,uVar3,2);
  (**(code **)(lVar4 + 0x10))(param_6,1);
  _objc_release(lVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


