// hideUsingAnimation: @ 00009af4

/* Function Stack Size: 0x14 bytes */

void MBProgressHUD::hideUsingAnimation_(ID param_1,SEL param_2,bool param_3)

{
  undefined *puVar1;
  ID IVar2;
  undefined8 uVar3;
  
  IVar2 = hideDelayTimer(param_1,(SEL)PTR_s_hideDelayTimer_0001ad28);
  puVar1 = PTR_s_invalidate_0001ac90;
  uVar3 = _objc_retain();
  _objc_msgSend(IVar2,puVar1);
  _objc_release(uVar3);
                    /* WARNING: Could not recover jumptable at 0x00009b54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_0001d7b8 + (ulong)param_3 * 8))();
  return;
}


