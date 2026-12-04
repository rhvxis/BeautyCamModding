// setProgressObjectDisplayLink: @ 0000cebc

/* Function Stack Size: 0x18 bytes */

void MBProgressHUD::setProgressObjectDisplayLink_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  lVar2 = _objc_retain(param_3);
  lVar1 = param_1 + (long)_progressObjectDisplayLink;
  lVar3 = _objc_loadWeakRetained(lVar1);
  _objc_release();
  switch(lVar3 != lVar2) {
  case true:
    uVar4 = _objc_loadWeakRetained(lVar1);
    _objc_msgSend(uVar4,PTR_s_invalidate_0001ac90);
    _objc_release(uVar4);
    _objc_storeWeak(lVar1,lVar2);
    _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(PTR__OBJC_CLASS___NSRunLoop_0001b400,PTR_s_mainRunLoop_0001b0b8);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(lVar2,PTR_s_addToRunLoop_forMode__0001b0c0,uVar4,
                  *(undefined8 *)PTR__NSDefaultRunLoopMode_00018010);
    _objc_release(uVar4);
    _objc_release(lVar2);
  }
  _objc_release(lVar2);
  return;
}


