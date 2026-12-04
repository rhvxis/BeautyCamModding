// simplyAppear @ 0001d844

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::simplyAppear(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  dispatch_time_t dVar2;
  undefined *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  code *local_38;
  undefined *local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  backgroundView(param_1,(SEL)PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  _objc_msgSend(local_18,PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  dVar2 = _dispatch_time(0,200000000);
  _objc_retainAutoreleaseReturnValue(PTR___dispatch_main_q_00030050);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  local_48 = PTR___NSConcreteStackBlock_00030038;
  local_40 = 0xc2000000;
  local_3c = 0;
  local_38 = ___28__SCLAlertView_simplyAppear__block_invoke;
  local_30 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_28 = _objc_retain(local_18);
  _dispatch_after(dVar2,uVar1,&local_48);
  _objc_release(uVar1);
  _objc_storeStrong(&local_28,0);
  return;
}


