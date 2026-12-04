// _logos_meta_method$_ungrouped$NSURL$URLWithString$ @ 000033e0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* _logos_meta_method$_ungrouped$NSURL$URLWithString$(objc_class*, objc_selector*, objc_object*) */

long _logos_meta_method__ungrouped_NSURL_URLWithString_
               (objc_class *param_1,objc_selector *param_2,objc_object *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  ulong local_168;
  ulong uStack_160;
  undefined1 auStack_110 [8];
  long local_108;
  long *local_100;
  undefined8 local_d0;
  long local_c8;
  cfstringStruct *local_c0;
  objc_selector *local_b8;
  objc_class *poStack_b0;
  undefined1 auStack_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00004000;
  local_c0 = (cfstringStruct *)param_3;
  local_b8 = param_2;
  poStack_b0 = param_1;
  local_c8 = (*_logos_meta_orig__ungrouped_NSURL_URLWithString_)(param_1,param_2,param_3);
  if (local_c8 != 0) {
    _memset(auStack_110,0,0x40);
    uVar1 = BLOCKER_LIST;
    local_168 = _objc_msgSend(BLOCKER_LIST,PTR_s_countByEnumeratingWithState_obje_000040a0,
                              auStack_110,auStack_a8,0x10);
    if (local_168 != 0) {
      lVar4 = *local_100;
      uStack_160 = 0;
      do {
        do {
          if (*local_100 != lVar4) {
            _objc_enumerationMutation(uVar1);
          }
          local_d0 = *(undefined8 *)(local_108 + uStack_160 * 8);
          uVar2 = _objc_msgSend(local_c8,PTR_s_absoluteString_000040a8);
          lVar3 = _objc_msgSend(uVar2,PTR_s_rangeOfString__000040b0,local_d0);
          if (lVar3 != 0x7fffffffffffffff) {
            local_c0 = &cf___;
            local_c8 = (*_logos_meta_orig__ungrouped_NSURL_URLWithString_)
                                 (poStack_b0,local_b8,&cf___);
            goto LAB_000035d8;
          }
          uStack_160 = uStack_160 + 1;
        } while (uStack_160 < local_168);
        local_168 = _objc_msgSend(uVar1,PTR_s_countByEnumeratingWithState_obje_000040a0,auStack_110,
                                  auStack_a8,0x10);
        uStack_160 = 0;
      } while (local_168 != 0);
    }
  }
LAB_000035d8:
  if (*(long *)PTR____stack_chk_guard_00004000 == local_28) {
    return local_c8;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


