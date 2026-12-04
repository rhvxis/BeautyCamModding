// requestIsCacheEquivalent:toRequest: @ 00006918

/* Function Stack Size: 0x20 bytes */

bool LLYURLProtocol::requestIsCacheEquivalent_toRequest_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  uint uVar1;
  undefined8 uVar2;
  ID local_40;
  undefined *puStack_38;
  
  uVar2 = _objc_retain(param_3);
  puStack_38 = PTR_LLYURLProtocol_0001b520;
  local_40 = param_1;
  uVar1 = _objc_msgSendSuper2(&local_40,PTR_s_requestIsCacheEquivalent_toReque_0001aa58,uVar2,
                              param_4);
  _objc_release(uVar2);
  return uVar1 & 1;
}


