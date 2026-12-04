// showUsingAnimation: @ 000098c0

/* Function Stack Size: 0x14 bytes */

void MBProgressHUD::showUsingAnimation_(ID param_1,SEL param_2,bool param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  ID IVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  IVar3 = bezelView(param_1,(SEL)PTR_s_bezelView_0001ad58);
  puVar1 = PTR_s_layer_0001ac10;
  uVar4 = _objc_retain();
  _objc_msgSend(IVar3,puVar1);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  puVar2 = PTR_s_removeAllAnimations_0001ad60;
  _objc_msgSend(uVar5,PTR_s_removeAllAnimations_0001ad60);
  _objc_release(uVar4);
  _objc_release(uVar5);
  backgroundView(param_1,(SEL)PTR_s_backgroundView_0001ad68);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar4,puVar1);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar5,puVar2);
  _objc_release(uVar5);
  _objc_release(uVar4);
  IVar3 = hideDelayTimer(param_1,(SEL)PTR_s_hideDelayTimer_0001ad28);
  puVar1 = PTR_s_invalidate_0001ac90;
  uVar4 = _objc_retain();
  _objc_msgSend(IVar3,puVar1);
  _objc_release(uVar4);
  _objc_msgSend(PTR__OBJC_CLASS___NSDate_0001b408,PTR_s_date_0001ad00);
  IVar3 = _objc_retainAutoreleasedReturnValue();
  setShowStarted_(param_1,(SEL)PTR_s_setShowStarted__0001ad70,IVar3);
  _objc_release(IVar3);
  _objc_msgSend(0x3ff0000000000000,param_1,PTR_s_setAlpha__0001ac00);
  setNSProgressDisplayLinkEnabled_(param_1,(SEL)PTR_s_setNSProgressDisplayLinkEnabled__0001ad78,1);
                    /* WARNING: Could not recover jumptable at 0x00009a38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_0001d7a8 + (ulong)param_3 * 8))();
  return;
}


