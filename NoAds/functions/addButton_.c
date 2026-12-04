// addButton: @ 0001456c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Function Stack Size: 0x18 bytes */

ID SCLAlertView::addButton_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  ID IVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  double dVar8;
  double in_d3;
  ulong local_1b8;
  ulong local_1b0;
  undefined1 auStack_110 [8];
  long local_108;
  long *local_100;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  SEL local_b8;
  ID local_b0;
  undefined1 auStack_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00030048;
  local_c0 = 0;
  local_b8 = param_2;
  local_b0 = param_1;
  _objc_storeStrong(&local_c0,param_3);
  uVar1 = _objc_alloc(PTR_SCLButton_00036cf8);
  windowWidth(local_b0,(SEL)PTR_s_windowWidth_000365b8);
  local_c8 = _objc_msgSend(uVar1,PTR_s_initWithWindowWidth__00036350);
  _objc_msgSend(local_c8,PTR_s_layer_000360b0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setMasksToBounds__00036468,1);
  _objc_release(uVar1);
  _objc_msgSend(local_c8,PTR_s_setTitle_forState__00036610,local_c0,0);
  _objc_msgSend(*(undefined8 *)(local_b0 + (long)_buttonsFontSize),PTR__OBJC_CLASS___UIFont_00036c70
                ,PTR_s_fontWithName_size__00036228,
                *(undefined8 *)(local_b0 + (long)_buttonsFontFamily));
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(local_c8,PTR_s_titleLabel_00036618);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setFont__00036230,uVar1);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(local_b0 + (long)_contentView),PTR_s_addSubview__00036248,local_c8);
  _objc_msgSend(*(undefined8 *)(local_b0 + (long)_buttons),PTR_s_addObject__000365b0,local_c8);
  IVar4 = local_b0;
  if ((*(byte *)(local_b0 + (long)_horizontalButtons) & 1) == 0) {
    _objc_msgSend(local_c8,PTR_s_frame_00036418);
    dVar8 = (double)_objc_msgSend(IVar4,PTR_s_windowHeight_000364e0);
    _objc_msgSend(dVar8 + in_d3 + 10.0,IVar4,PTR_s_setWindowHeight__000363c0);
  }
  else {
    _memset(auStack_110,0,0x40);
    uVar1 = _objc_retain(*(undefined8 *)(local_b0 + (long)_buttons));
    local_1b8 = _objc_msgSend(uVar1,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_110,
                              auStack_a8,0x10);
    if (local_1b8 != 0) {
      lVar6 = *local_100;
      local_1b0 = 0;
      do {
        do {
          if (*local_100 != lVar6) {
            _objc_enumerationMutation(uVar1);
          }
          uVar5 = *(undefined8 *)(local_108 + local_1b0 * 8);
          local_d0 = uVar5;
          uVar7 = _objc_msgSend(local_b0,PTR_s_windowWidth_000365b8);
          uVar2 = _objc_msgSend(*(undefined8 *)(local_b0 + (long)_buttons),PTR_s_count_000365d8);
          _objc_msgSend(uVar7,uVar5,PTR_s_adjustWidthWithWindowWidth_numbe_00036620,uVar2);
          local_1b0 = local_1b0 + 1;
        } while (local_1b0 < local_1b8);
        local_1b8 = _objc_msgSend(uVar1,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_110,
                                  auStack_a8,0x10);
        local_1b0 = 0;
      } while (local_1b8 != 0);
    }
    _objc_release(uVar1);
    uVar3 = _objc_msgSend(*(undefined8 *)(local_b0 + (long)_buttons),PTR_s_count_000365d8);
    IVar4 = local_b0;
    if (uVar3 < 2) {
      _objc_msgSend(local_c8,PTR_s_frame_00036418);
      dVar8 = (double)_objc_msgSend(IVar4,PTR_s_windowHeight_000364e0);
      _objc_msgSend(dVar8 + in_d3 + 10.0,IVar4,PTR_s_setWindowHeight__000363c0);
    }
  }
  uVar1 = _objc_retain(local_c8);
  _objc_storeStrong(&local_c8,0);
  _objc_storeStrong(&local_c0,0);
  IVar4 = _objc_autoreleaseReturnValue(uVar1);
  if (*(long *)PTR____stack_chk_guard_00030048 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return IVar4;
}


