// hideView @ 000193f0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Function Stack Size: 0x10 bytes */

void SCLAlertView::hideView(ID param_1,SEL param_2)

{
  long lVar1;
  undefined8 uVar2;
  ulong local_158;
  ulong local_150;
  undefined1 auStack_100 [8];
  long local_f8;
  long *local_f0;
  undefined8 local_c0;
  SEL local_b8;
  ID local_b0;
  undefined1 auStack_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00030048;
  local_b8 = param_2;
  local_b0 = param_1;
  switch(*(undefined8 *)(param_1 + (long)_hideAnimationType)) {
  case 0:
    fadeOut(param_1,(SEL)PTR_s_fadeOut_000368e0);
    break;
  case 1:
    slideOutToBottom(param_1,(SEL)PTR_s_slideOutToBottom_000368e8);
    break;
  case 2:
    slideOutToTop(param_1,(SEL)PTR_s_slideOutToTop_000368f0);
    break;
  case 3:
    slideOutToLeft(param_1,(SEL)PTR_s_slideOutToLeft_000368f8);
    break;
  case 4:
    slideOutToRight(param_1,(SEL)PTR_s_slideOutToRight_00036900);
    break;
  case 5:
    slideOutToCenter(param_1,(SEL)PTR_s_slideOutToCenter_00036908);
    break;
  case 6:
    slideOutFromCenter(param_1,(SEL)PTR_s_slideOutFromCenter_00036910);
    break;
  case 7:
    simplyDisappear(param_1,(SEL)PTR_s_simplyDisappear_00036918);
  }
  if (*(long *)(local_b0 + (long)_activityIndicatorView) != 0) {
    _objc_msgSend(*(undefined8 *)(local_b0 + (long)_activityIndicatorView),
                  PTR_s_stopAnimating_00036920);
  }
  if (_durationTimer != 0) {
    _objc_msgSend(_durationTimer,PTR_s_invalidate_000362a0);
  }
  dismissBlock(local_b0,(SEL)PTR_s_dismissBlock_00036928);
  lVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar1 != 0) {
    dismissBlock(local_b0,(SEL)PTR_s_dismissBlock_00036928);
    lVar1 = _objc_retainAutoreleasedReturnValue();
    (**(code **)(lVar1 + 0x10))();
    _objc_release(lVar1);
  }
  if ((*(byte *)(local_b0 + (long)_usingNewWindow) & 1) != 0) {
    previousWindow(local_b0,(SEL)PTR_s_previousWindow_00036930);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar2,PTR_s_makeKeyAndVisible_00036810);
    _objc_release(uVar2);
    _objc_msgSend(local_b0,PTR_s_setPreviousWindow__000366d0,0);
  }
  _memset(auStack_100,0,0x40);
  uVar2 = _objc_retain(*(undefined8 *)(local_b0 + (long)_buttons));
  local_158 = _objc_msgSend(uVar2,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_100,
                            auStack_a8,0x10);
  if (local_158 != 0) {
    lVar1 = *local_f0;
    local_150 = 0;
    do {
      do {
        if (*local_f0 != lVar1) {
          _objc_enumerationMutation(uVar2);
        }
        local_c0 = *(undefined8 *)(local_f8 + local_150 * 8);
        _objc_msgSend(local_c0,PTR_s_setActionBlock__00036650,0);
        _objc_msgSend(local_c0,PTR_s_setTarget__00036670,0);
        _objc_msgSend(local_c0,PTR_s_setSelector__00036678,0);
        local_150 = local_150 + 1;
      } while (local_150 < local_158);
      local_158 = _objc_msgSend(uVar2,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_100,
                                auStack_a8,0x10);
      local_150 = 0;
    } while (local_158 != 0);
  }
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00030048 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


