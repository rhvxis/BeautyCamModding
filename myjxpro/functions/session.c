// session @ 00007d58

/* Function Stack Size: 0x10 bytes */

ID LLYURLProtocol::session(ID param_1,SEL param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  SEL extraout_x1;
  undefined8 uVar6;
  long lVar7;
  
  puVar1 = PTR__OBJC_CLASS___NSURLSession_0001b3c8;
  lVar7 = (long)_session;
  lVar2 = *(long *)(param_1 + lVar7);
  switch(lVar2 != 0) {
  case false:
    _objc_msgSend(PTR__OBJC_CLASS___NSURLSessionConfiguration_0001b3d0,
                  PTR_s_defaultSessionConfiguration_0001ab70);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    IVar5 = sessionQueue(param_1,(SEL)PTR_s_sessionQueue_0001ab78);
    _objc_msgSend(puVar1,PTR_s_sessionWithConfiguration_delegat_0001ab80,uVar3,param_1,IVar5);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar6 = *(undefined8 *)(param_1 + lVar7);
    *(undefined8 *)(param_1 + lVar7) = uVar4;
    _objc_release(uVar6);
    _objc_release(uVar3);
    lVar2 = *(long *)(param_1 + lVar7);
    param_2 = extraout_x1;
  }
  IVar5 = _objc_retainAutorelease(lVar2,param_2);
  return IVar5;
}


