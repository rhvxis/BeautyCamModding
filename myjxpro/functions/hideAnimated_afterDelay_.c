// hideAnimated:afterDelay: @ 00009678

/* Function Stack Size: 0x1c bytes */

void MBProgressHUD::hideAnimated_afterDelay_(ID param_1,SEL param_2,bool param_3,double param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ID IVar4;
  
  hideDelayTimer(param_1,(SEL)PTR_s_hideDelayTimer_0001ad28);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar3,PTR_s_invalidate_0001ac90);
  _objc_release(uVar3);
  puVar2 = PTR__OBJC_CLASS___NSTimer_0001b3f8;
  puVar1 = PTR_s_handleHideTimer__0001ad30;
  _objc_msgSend(PTR__OBJC_CLASS___NSNumber_0001b398,PTR_s_numberWithBool__0001a9f0,param_3);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(param_4,puVar2,PTR_s_timerWithTimeInterval_target_sel_0001acb8,param_1,puVar1,uVar3,
                0);
  IVar4 = _objc_retain();
  _objc_release(uVar3);
  _objc_msgSend(PTR__OBJC_CLASS___NSRunLoop_0001b400,PTR_s_currentRunLoop_0001acc0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar3,PTR_s_addTimer_forMode__0001acc8,IVar4,
                *(undefined8 *)PTR__NSRunLoopCommonModes_00018018);
  _objc_release(uVar3);
  setHideDelayTimer_(param_1,(SEL)PTR_s_setHideDelayTimer__0001ad38,IVar4);
  _objc_release(IVar4);
  return;
}


