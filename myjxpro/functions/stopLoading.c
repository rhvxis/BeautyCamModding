// stopLoading @ 000074b4

/* Function Stack Size: 0x10 bytes */

void LLYURLProtocol::stopLoading(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  dataTask(param_1,(SEL)PTR_s_dataTask_0001aa90);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_cancel_0001aae8);
  _objc_release(uVar1);
  return;
}


