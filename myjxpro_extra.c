// created function at 00007c20
// ===== FUN_00007c20 @ 00007c20 size=1 =====

void FUN_00007c20(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID unaff_x19;
  
  _objc_msgSend();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend();
  _objc_release(uVar1);
  _objc_msgSend();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_URLProtocol_didLoadData__0001ab60);
  _objc_release(uVar1);
  _objc_release(uVar2);
  _objc_release();
  _objc_msgSend();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_URLProtocolDidFinishLoading__0001ab68);
  _objc_release(uVar1);
  LLYURLProtocol::setDataTask_(unaff_x19,(SEL)PTR_s_setDataTask__0001aa88,0);
  _objc_release();
  _objc_release();
  return;
}



// created function at 000064a0
// ===== FUN_000064a0 @ 000064a0 size=1 =====

void FUN_000064a0(void)

{
                    /* WARNING: Could not recover jumptable at 0x000064b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam000000000001c318)();
  return;
}



