// setupViews @ 0000a208

/* Function Stack Size: 0x10 bytes */

void MBProgressHUD::setupViews(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  long lVar21;
  undefined8 local_158;
  undefined8 uStack_150;
  long *local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined1 auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_00018048;
  contentColor(param_1,(SEL)PTR_s_contentColor_0001ade8);
  puVar2 = PTR_MBBackgroundView_0001b418;
  puVar1 = PTR_s_alloc_0001aad0;
  uVar12 = _objc_retain();
  uVar13 = _objc_msgSend(puVar2,puVar1);
  _objc_msgSend(param_1,PTR_s_bounds_0001ac68);
  uVar13 = _objc_msgSend(uVar13,PTR_s_initWithFrame__0001ac38);
  _objc_msgSend(uVar13,PTR_s_setStyle__0001adf0,0);
  puVar4 = PTR_s_clearColor_0001abf0;
  _objc_msgSend(PTR__OBJC_CLASS___UIColor_0001b3e0,PTR_s_clearColor_0001abf0);
  uVar14 = _objc_retainAutoreleasedReturnValue();
  puVar5 = PTR_s_setBackgroundColor__0001abf8;
  _objc_msgSend(uVar13,PTR_s_setBackgroundColor__0001abf8,uVar14);
  _objc_release(uVar14);
  _objc_msgSend(uVar13,PTR_s_setAutoresizingMask__0001ac08,0x12);
  puVar3 = PTR_s_setAlpha__0001ac00;
  _objc_msgSend(0,uVar13,PTR_s_setAlpha__0001ac00);
  puVar2 = PTR_s_addSubview__0001aba0;
  _objc_msgSend(param_1,PTR_s_addSubview__0001aba0,uVar13);
  _objc_storeStrong(param_1 + (long)_backgroundView,uVar13);
  puVar1 = PTR_s_new_0001aa18;
  uVar14 = _objc_msgSend(PTR_MBBackgroundView_0001b418,PTR_s_new_0001aa18);
  puVar6 = PTR_s_setTranslatesAutoresizingMaskInt_0001adf8;
  _objc_msgSend(uVar14,PTR_s_setTranslatesAutoresizingMaskInt_0001adf8,0);
  _objc_msgSend(uVar14,PTR_s_layer_0001ac10);
  uVar15 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x4014000000000000,uVar15,PTR_s_setCornerRadius__0001ae00);
  _objc_release(uVar15);
  _objc_msgSend(0,uVar14,puVar3);
  _objc_msgSend(param_1,puVar2,uVar14);
  _objc_storeStrong(param_1 + (long)_bezelView,uVar14);
  updateBezelMotionEffects(param_1,(SEL)PTR_s_updateBezelMotionEffects_0001ae08);
  uVar15 = _objc_msgSend(PTR__OBJC_CLASS___UILabel_0001b420,puVar1);
  puVar7 = PTR_s_setAdjustsFontSizeToFitWidth__0001ae10;
  _objc_msgSend(uVar15,PTR_s_setAdjustsFontSizeToFitWidth__0001ae10,0);
  puVar8 = PTR_s_setTextAlignment__0001ae18;
  _objc_msgSend(uVar15,PTR_s_setTextAlignment__0001ae18,1);
  puVar9 = PTR_s_setTextColor__0001ae20;
  _objc_msgSend(uVar15,PTR_s_setTextColor__0001ae20,uVar12);
  puVar10 = PTR_s_boldSystemFontOfSize__0001ae28;
  _objc_msgSend(0x4030000000000000,PTR__OBJC_CLASS___UIFont_0001b428);
  uVar16 = _objc_retainAutoreleasedReturnValue();
  puVar11 = PTR_s_setFont__0001ae30;
  _objc_msgSend(uVar15,PTR_s_setFont__0001ae30,uVar16);
  _objc_release(uVar16);
  puVar3 = PTR_s_setOpaque__0001abe8;
  _objc_msgSend(uVar15,PTR_s_setOpaque__0001abe8,0);
  _objc_msgSend(PTR__OBJC_CLASS___UIColor_0001b3e0,puVar4);
  uVar16 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar15,puVar5,uVar16);
  _objc_release(uVar16);
  _objc_storeStrong(param_1 + (long)_label,uVar15);
  uVar16 = _objc_msgSend(PTR__OBJC_CLASS___UILabel_0001b420,puVar1);
  _objc_msgSend(uVar16,puVar7,0);
  _objc_msgSend(uVar16,puVar8,1);
  _objc_msgSend(uVar16,puVar9,uVar12);
  _objc_msgSend(uVar16,PTR_s_setNumberOfLines__0001ae38,0);
  uVar17 = _objc_msgSend(0x4028000000000000,PTR__OBJC_CLASS___UIFont_0001b428,puVar10);
  _objc_msgSend(uVar16,puVar11,uVar17);
  _objc_msgSend(uVar16,puVar3,0);
  _objc_msgSend(PTR__OBJC_CLASS___UIColor_0001b3e0,puVar4);
  uVar17 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar16,puVar5,uVar17);
  _objc_release(uVar17);
  _objc_storeStrong(param_1 + (long)_detailsLabel,uVar16);
  uVar17 = _objc_msgSend(PTR_MBProgressHUDRoundedButton_0001b430,PTR_s_buttonWithType__0001ae40,0);
  uVar18 = _objc_retainAutoreleasedReturnValue();
  puVar3 = PTR_s_titleLabel_0001ae48;
  _objc_msgSend(uVar18,PTR_s_titleLabel_0001ae48);
  uVar19 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar19,puVar8,1);
  _objc_release(uVar19);
  _objc_msgSend(0x4028000000000000,PTR__OBJC_CLASS___UIFont_0001b428,puVar10);
  uVar19 = _objc_retainAutoreleasedReturnValue();
  uVar20 = _objc_msgSend(uVar18,puVar3);
  _objc_msgSend(uVar20,puVar11,uVar19);
  _objc_release(uVar19);
  _objc_msgSend(uVar18,PTR_s_setTitleColor_forState__0001ae50,uVar12,0);
  _objc_release(uVar12);
  _objc_storeStrong(param_1 + (long)_button,uVar17);
  uStack_120 = 0;
  local_128 = 0;
  uStack_130 = 0;
  local_138 = 0;
  uStack_140 = 0;
  local_148 = (long *)0x0;
  uStack_150 = 0;
  local_158 = 0;
  local_118 = uVar15;
  uStack_110 = uVar16;
  local_108 = uVar18;
  _objc_msgSend(PTR__OBJC_CLASS___NSArray_0001b388,PTR_s_arrayWithObjects_count__0001a9b0,&local_118
                ,3);
  uVar12 = _objc_retainAutoreleasedReturnValue();
  lVar21 = _objc_msgSend(uVar12,PTR_s_countByEnumeratingWithState_obje_0001abd0,&local_158,
                         auStack_100,0x10);
  switch(lVar21 == 0) {
  case false:
                    /* WARNING: Could not recover jumptable at 0x0000a784. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_0001d8d8 + (ulong)(*local_148 == *local_148) * 8))();
    return;
  }
  _objc_release(uVar12);
  uVar12 = _objc_msgSend(PTR__OBJC_CLASS___UIView_0001b410,puVar1);
  _objc_msgSend(uVar12,puVar6,0);
  puVar3 = PTR_s_setHidden__0001ae60;
  _objc_msgSend(uVar12,PTR_s_setHidden__0001ae60,1);
  _objc_msgSend(uVar14,puVar2,uVar12);
  uVar17 = *(undefined8 *)(param_1 + (long)_topSpacer);
  *(undefined8 *)(param_1 + (long)_topSpacer) = uVar12;
  uVar12 = _objc_retain(uVar12);
  _objc_release(uVar17);
  uVar17 = _objc_msgSend(PTR__OBJC_CLASS___UIView_0001b410,puVar1);
  _objc_msgSend(uVar17,puVar6,0);
  _objc_msgSend(uVar17,puVar3,1);
  _objc_msgSend(uVar14,puVar2,uVar17);
  uVar19 = *(undefined8 *)(param_1 + (long)_bottomSpacer);
  *(undefined8 *)(param_1 + (long)_bottomSpacer) = uVar17;
  _objc_release(uVar19);
  _objc_release(uVar12);
  _objc_release(uVar18);
  _objc_release(uVar16);
  _objc_release(uVar15);
  _objc_release(uVar14);
  _objc_release(uVar13);
  if (*(long *)PTR____stack_chk_guard_00018048 == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


