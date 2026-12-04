// slideInFromTop @ 0001afc0

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::slideInFromTop(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 in_d2;
  double in_d3;
  undefined *local_1d0;
  undefined4 local_1c8;
  undefined4 local_1c4;
  code *local_1c0;
  undefined *local_1b8;
  undefined8 local_1b0;
  undefined *local_1a8;
  undefined4 local_1a0;
  undefined4 local_19c;
  code *local_198;
  undefined *local_190;
  undefined8 local_188;
  undefined8 local_180;
  double dStack_178;
  undefined8 local_170;
  double dStack_168;
  undefined8 local_160;
  double dStack_158;
  undefined8 local_150;
  double dStack_148;
  undefined8 local_140;
  undefined8 local_120;
  double dStack_118;
  undefined8 local_110;
  double dStack_108;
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
  double dStack_a8;
  undefined8 local_a0;
  double dStack_98;
  undefined8 local_90;
  double dStack_88;
  undefined8 local_80;
  double dStack_78;
  undefined8 local_70;
  undefined8 local_50;
  double dStack_48;
  undefined8 local_40;
  double dStack_38;
  SEL local_30;
  ID local_28;
  
  puVar1 = PTR___NSConcreteStackBlock_00030038;
  local_30 = param_2;
  local_28 = param_1;
  _objc_msgSend(PTR__OBJC_CLASS___UIDevice_00036c60,PTR_s_currentDevice_000360c0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar3,PTR_s_systemVersion_000360c8);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  lVar5 = _objc_msgSend(uVar4,PTR_s_compare_options__000360d0,&cf_7_0,0x40);
  _objc_release(uVar4);
  _objc_release(uVar3);
  if (lVar5 == -1) {
    backgroundView(local_28,(SEL)PTR_s_backgroundView_000364c8);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    local_50 = _objc_msgSend(uVar3,PTR_s_frame_00036418);
    local_40 = in_d2;
    dStack_38 = in_d3;
    _objc_release(uVar3);
    _objc_msgSend(local_28,PTR_s_backgroundView_000364c8);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    local_70 = _objc_msgSend(uVar3,PTR_s_frame_00036418);
    dStack_48 = -in_d3;
    _objc_release(uVar3);
    dStack_88 = dStack_48;
    local_90 = local_50;
    dStack_78 = dStack_38;
    local_80 = local_40;
    _objc_msgSend(local_28,PTR_s_view_00036410);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    dStack_a8 = dStack_88;
    local_b0 = local_90;
    dStack_98 = dStack_78;
    local_a0 = local_80;
    _objc_msgSend(local_90,dStack_88,local_80,dStack_78,uVar3,PTR_s_setFrame__00036250);
    _objc_release(uVar3);
    puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
    local_d8 = puVar1;
    local_d0 = 0xc2000000;
    local_cc = 0;
    local_c8 = ___30__SCLAlertView_slideInFromTop__block_invoke;
    local_c0 = &___block_descriptor_40_e8_32s_e5_v8__0l;
    local_b8 = _objc_retain(local_28);
    local_100 = puVar1;
    local_f8 = 0xc2000000;
    local_f4 = 0;
    local_f0 = ___30__SCLAlertView_slideInFromTop__block_invoke_2;
    local_e8 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
    local_e0 = _objc_retain(local_28);
    _objc_msgSend(0x3fd3333340000000,puVar2,PTR_s_animateWithDuration_animations_c_00036960,
                  &local_d8,&local_100);
    _objc_storeStrong(&local_e0,0);
    _objc_storeStrong(&local_b8,0);
  }
  else {
    backgroundView(local_28,(SEL)PTR_s_backgroundView_000364c8);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    local_120 = _objc_msgSend(uVar3,PTR_s_frame_00036418);
    local_110 = in_d2;
    dStack_108 = in_d3;
    _objc_release(uVar3);
    _objc_msgSend(local_28,PTR_s_backgroundView_000364c8);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    local_140 = _objc_msgSend(uVar3,PTR_s_frame_00036418);
    dStack_118 = -in_d3;
    _objc_release(uVar3);
    dStack_158 = dStack_118;
    local_160 = local_120;
    dStack_148 = dStack_108;
    local_150 = local_110;
    _objc_msgSend(local_28,PTR_s_view_00036410);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    dStack_178 = dStack_158;
    local_180 = local_160;
    dStack_168 = dStack_148;
    local_170 = local_150;
    _objc_msgSend(local_160,dStack_158,local_150,dStack_148,uVar3,PTR_s_setFrame__00036250);
    _objc_release(uVar3);
    puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
    local_1a8 = puVar1;
    local_1a0 = 0xc2000000;
    local_19c = 0;
    local_198 = ___30__SCLAlertView_slideInFromTop__block_invoke_5;
    local_190 = &___block_descriptor_40_e8_32s_e5_v8__0l;
    local_188 = _objc_retain(local_28);
    local_1d0 = puVar1;
    local_1c8 = 0xc2000000;
    local_1c4 = 0;
    local_1c0 = ___30__SCLAlertView_slideInFromTop__block_invoke_6;
    local_1b8 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
    local_1b0 = _objc_retain(local_28);
    _objc_msgSend(0x3fe0000000000000,0,0x3fe3333340000000,0x3fe0000000000000,puVar2,
                  PTR_s_animateWithDuration_delay_usingS_00036990,0,&local_1a8,&local_1d0);
    _objc_storeStrong(&local_1b0,0);
    _objc_storeStrong(&local_188,0);
  }
  return;
}


