// fadeOutWithDuration: @ 0001985c

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::fadeOutWithDuration_(ID param_1,SEL param_2,double param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  code *local_68;
  undefined *local_60;
  undefined8 local_58;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined8 local_30;
  double local_28;
  SEL local_20;
  ID local_18;
  
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  puVar1 = PTR___NSConcreteStackBlock_00030038;
  local_50 = PTR___NSConcreteStackBlock_00030038;
  local_48 = 0xc2000000;
  local_44 = 0;
  local_40 = ___36__SCLAlertView_fadeOutWithDuration___block_invoke;
  local_38 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  local_30 = _objc_retain(param_1);
  local_78 = puVar1;
  local_70 = 0xc2000000;
  local_6c = 0;
  local_68 = ___36__SCLAlertView_fadeOutWithDuration___block_invoke_2;
  local_60 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
  local_58 = _objc_retain(local_18);
  _objc_msgSend(param_3,puVar2,PTR_s_animateWithDuration_animations_c_00036960,&local_50,&local_78);
  _objc_storeStrong(&local_58,0);
  _objc_storeStrong(&local_30,0);
  return;
}


