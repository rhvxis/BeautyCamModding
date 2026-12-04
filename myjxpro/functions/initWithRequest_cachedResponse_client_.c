// initWithRequest:cachedResponse:client: @ 00006140

/* Function Stack Size: 0x28 bytes */

ID LLYURLProtocol::initWithRequest_cachedResponse_client_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  ID local_40;
  undefined *puStack_38;
  
  uVar2 = _objc_retain(param_3);
  puVar1 = PTR_s_initWithRequest_cachedResponse_c_0001a9c0;
  puStack_38 = PTR_LLYURLProtocol_0001b518;
  local_40 = param_1;
  uVar3 = _objc_retain(param_5);
  IVar4 = _objc_msgSendSuper2(&local_40,puVar1,uVar2,0,uVar3);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return IVar4;
}


