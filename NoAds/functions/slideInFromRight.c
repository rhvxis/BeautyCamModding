// slideInFromRight @ 0001c67c

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::slideInFromRight(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined *local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  code *local_f0;
  undefined *local_e8;
  undefined8 local_e0;
  undefined *local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  code *local_c8;
  undefined *local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  SEL local_30;
  ID local_28;
  
  local_30 = param_2;
  local_28 = param_1;
  backgroundView(param_1,(SEL)PTR_s_backgroundView_000364c8);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  local_50 = _objc_msgSend(uVar3,PTR_s_frame_00036418);
  uStack_48 = in_d1;
  local_40 = in_d2;
  uStack_38 = in_d3;
  _objc_release(uVar3);
  backgroundView(local_28,(SEL)PTR_s_backgroundView_000364c8);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  local_70 = _objc_msgSend(uVar3,PTR_s_frame_00036418);
  local_50 = in_d2;
  _objc_release(uVar3);
  uStack_88 = uStack_48;
  local_90 = local_50;
  uStack_78 = uStack_38;
  local_80 = local_40;
  _objc_msgSend(local_28,PTR_s_view_00036410);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uStack_a8 = uStack_88;
  local_b0 = local_90;
  uStack_98 = uStack_78;
  local_a0 = local_80;
  _objc_msgSend(local_90,uStack_88,local_80,uStack_78,uVar3,PTR_s_setFrame__00036250);
  _objc_release(uVar3);
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  puVar1 = PTR___NSConcreteStackBlock_00030038;
  local_d8 = PTR___NSConcreteStackBlock_00030038;
  local_d0 = 0xc2000000;
  local_cc = 0;
  local_c8 = ___32__SCLAlertView_slideInFromRight__block_invoke;
  local_c0 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_b8 = _objc_retain(local_28);
  local_100 = puVar1;
  local_f8 = 0xc2000000;
  local_f4 = 0;
  local_f0 = ___32__SCLAlertView_slideInFromRight__block_invoke_2;
  local_e8 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
  local_e0 = _objc_retain(local_28);
  _objc_msgSend(0x3fd3333340000000,puVar2,PTR_s_animateWithDuration_animations_c_00036960,&local_d8,
                &local_100);
  _objc_storeStrong(&local_e0,0);
  _objc_storeStrong(&local_b8,0);
  return;
}


