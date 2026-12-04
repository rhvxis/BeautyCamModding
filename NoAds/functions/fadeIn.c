// fadeIn @ 0001acdc

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::fadeIn(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined *local_70;
  undefined4 local_68;
  undefined4 local_64;
  code *local_60;
  undefined *local_58;
  undefined8 local_50;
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
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar3,PTR_s_setAlpha__000366e8);
  _objc_release(uVar3);
  _objc_msgSend(local_18,PTR_s_view_00036410);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0,uVar3,PTR_s_setAlpha__000366e8);
  _objc_release(uVar3);
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  puVar1 = PTR___NSConcreteStackBlock_00030038;
  local_48 = PTR___NSConcreteStackBlock_00030038;
  local_40 = 0xc2000000;
  local_3c = 0;
  local_38 = ___22__SCLAlertView_fadeIn__block_invoke;
  local_30 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_28 = _objc_retain(local_18);
  local_70 = puVar1;
  local_68 = 0xc2000000;
  local_64 = 0;
  local_60 = ___22__SCLAlertView_fadeIn__block_invoke_2;
  local_58 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
  local_50 = _objc_retain(local_18);
  _objc_msgSend(0x3fd3333340000000,0,puVar2,PTR_s_animateWithDuration_delay_option_00036978,0x10000,
                &local_48,&local_70);
  _objc_storeStrong(&local_50,0);
  _objc_storeStrong(&local_28,0);
  return;
}


