// handleTap: @ 000129a0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Function Stack Size: 0x18 bytes */

void SCLAlertView::handleTap_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  ulong local_148;
  ulong local_140;
  undefined1 auStack_110 [8];
  long local_108;
  long *local_100;
  undefined8 local_d0;
  byte local_c1;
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
  if ((*(byte *)(local_b0 + (long)_shouldDismissOnTapOutside) & 1) != 0) {
    local_c1 = *(byte *)(local_b0 + (long)_shouldDismissOnTapOutside) & 1;
    _memset(auStack_110,0,0x40);
    uVar1 = _objc_retain(*(undefined8 *)(local_b0 + (long)_inputs));
    local_148 = _objc_msgSend(uVar1,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_110,
                              auStack_a8,0x10);
    if (local_148 != 0) {
      lVar3 = *local_100;
      local_140 = 0;
      do {
        do {
          if (*local_100 != lVar3) {
            _objc_enumerationMutation(uVar1);
          }
          local_d0 = *(undefined8 *)(local_108 + local_140 * 8);
          uVar2 = _objc_msgSend(local_d0,PTR_s_isEditing_00036500);
          if ((uVar2 & 1) != 0) {
            _objc_msgSend(local_d0,PTR_s_resignFirstResponder_00036508);
            local_c1 = 0;
          }
          local_140 = local_140 + 1;
        } while (local_140 < local_148);
        local_148 = _objc_msgSend(uVar1,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_110,
                                  auStack_a8,0x10);
        local_140 = 0;
      } while (local_148 != 0);
    }
    _objc_release(uVar1);
    if ((local_c1 & 1) != 0) {
      hideView(local_b0,(SEL)PTR_s_hideView_000361d8);
    }
  }
  _objc_storeStrong(&local_c0,0);
  if (*(long *)PTR____stack_chk_guard_00030048 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


