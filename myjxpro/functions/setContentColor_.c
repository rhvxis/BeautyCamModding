// setContentColor: @ 0000d170

/* Function Stack Size: 0x18 bytes */

void MBProgressHUD::setContentColor_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = _objc_retain(param_3);
  switch(*(long *)(param_1 + (long)_contentColor) != lVar1) {
  case false:
    _objc_release(lVar1);
    return;
  case true:
    uVar2 = _objc_msgSend(lVar1,PTR_s_isEqual__0001b0c8);
                    /* WARNING: Could not recover jumptable at 0x0000d1d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_0001dce8 + (uVar2 & 0xffffffff) * 8))();
    return;
  }
}


