// getMutablePostRequestIncludeBodyWithRequest: @ 000065f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Function Stack Size: 0x18 bytes */

ID LLYURLProtocol::getMutablePostRequestIncludeBodyWithRequest_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  ID IVar3;
  
  switch(DAT_0001ea3c == 0) {
  case true:
    DAT_0001bb60 = DAT_0001bb60 ^ 0xbe;
    DAT_0001bb61 = DAT_0001bb61 ^ 0xed;
    DAT_0001bb62 = DAT_0001bb62 ^ 0xa0;
    DAT_0001bb63 = DAT_0001bb63 ^ 0xb8;
    DAT_0001bb64 = DAT_0001bb64 ^ 0xf0;
  }
  DAT_0001ea3c = 1;
  uVar1 = _objc_retain(param_3);
  _objc_msgSend(uVar1,PTR_s_mutableCopy_0001a9e8);
  _objc_msgSend(uVar1,PTR_s_HTTPMethod_0001aa00);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  uVar2 = _objc_msgSend(uVar1,PTR_s_isEqualToString__0001a9e0,
                        &PTR____CFConstantStringClassReference_0001bb70);
  _objc_release(uVar1);
                    /* WARNING: Could not recover jumptable at 0x00006708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  IVar3 = (**(code **)(&DAT_0001c368 + (uVar2 & 0xffffffff) * 8))();
  return IVar3;
}


