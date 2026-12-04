// slideInFromCenter @ 0001cc80

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::slideInFromCenter(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined *local_140;
  undefined4 local_138;
  undefined4 local_134;
  code *local_130;
  undefined *local_128;
  undefined8 local_120;
  undefined *local_118;
  undefined4 local_110;
  undefined4 local_10c;
  code *local_108;
  undefined *local_100;
  undefined8 local_f8;
  undefined1 auStack_f0 [48];
  undefined1 auStack_c0 [48];
  undefined1 auStack_90 [48];
  undefined1 auStack_60 [48];
  SEL local_30;
  ID local_28;
  
  local_30 = param_2;
  local_28 = param_1;
  _CGAffineTransformMakeScale(0x4008000000000000,0x4008000000000000);
  _memcpy(auStack_c0,PTR__CGAffineTransformIdentity_00030000,0x30);
  _CGAffineTransformConcat(auStack_c0,auStack_90);
  _objc_msgSend(local_28,PTR_s_view_00036410);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _memcpy(auStack_f0,auStack_60,0x30);
  _objc_msgSend(uVar3,PTR_s_setTransform__00036968,auStack_f0);
  _objc_release(uVar3);
  _objc_msgSend(local_28,PTR_s_view_00036410);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0,uVar3,PTR_s_setAlpha__000366e8);
  _objc_release(uVar3);
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  puVar1 = PTR___NSConcreteStackBlock_00030038;
  local_118 = PTR___NSConcreteStackBlock_00030038;
  local_110 = 0xc2000000;
  local_10c = 0;
  local_108 = ___33__SCLAlertView_slideInFromCenter__block_invoke;
  local_100 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_f8 = _objc_retain(local_28);
  local_140 = puVar1;
  local_138 = 0xc2000000;
  local_134 = 0;
  local_130 = ___33__SCLAlertView_slideInFromCenter__block_invoke_2;
  local_128 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
  local_120 = _objc_retain(local_28);
  _objc_msgSend(0x3fd3333340000000,puVar2,PTR_s_animateWithDuration_animations_c_00036960,&local_118
                ,&local_140);
  _objc_storeStrong(&local_120,0);
  _objc_storeStrong(&local_f8,0);
  return;
}


