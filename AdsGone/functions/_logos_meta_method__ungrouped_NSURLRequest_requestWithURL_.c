// _logos_meta_method$_ungrouped$NSURLRequest$requestWithURL$ @ 00003614

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* _logos_meta_method$_ungrouped$NSURLRequest$requestWithURL$(objc_class*, objc_selector*, NSURL*)
    */

undefined8
_logos_meta_method__ungrouped_NSURLRequest_requestWithURL_
          (objc_class *param_1,objc_selector *param_2,NSURL *param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  ulong local_160;
  ulong uStack_158;
  undefined1 auStack_108 [8];
  long local_100;
  long *local_f8;
  undefined8 local_c8;
  NSURL *local_c0;
  objc_selector *local_b8;
  objc_class *poStack_b0;
  undefined1 auStack_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00004000;
  local_c0 = param_3;
  local_b8 = param_2;
  poStack_b0 = param_1;
  if (param_3 != (NSURL *)0x0) {
    _memset(auStack_108,0,0x40);
    uVar4 = BLOCKER_LIST;
    local_160 = _objc_msgSend(BLOCKER_LIST,PTR_s_countByEnumeratingWithState_obje_000040a0,
                              auStack_108,auStack_a8,0x10);
    if (local_160 != 0) {
      lVar5 = *local_f8;
      uStack_158 = 0;
      do {
        do {
          if (*local_f8 != lVar5) {
            _objc_enumerationMutation(uVar4);
          }
          local_c8 = *(undefined8 *)(local_100 + uStack_158 * 8);
          uVar2 = _objc_msgSend(local_c0,PTR_s_absoluteString_000040a8);
          lVar3 = _objc_msgSend(uVar2,PTR_s_rangeOfString__000040b0,local_c8);
          if (lVar3 != 0x7fffffffffffffff) {
            local_c0 = (NSURL *)_objc_msgSend(PTR__OBJC_CLASS___NSURL_000040c8,
                                              PTR_s_URLWithString__00004080,&cf___);
            goto LAB_000037ec;
          }
          uStack_158 = uStack_158 + 1;
        } while (uStack_158 < local_160);
        local_160 = _objc_msgSend(uVar4,PTR_s_countByEnumeratingWithState_obje_000040a0,auStack_108,
                                  auStack_a8,0x10);
        uStack_158 = 0;
      } while (local_160 != 0);
    }
  }
LAB_000037ec:
  puVar1 = PTR____stack_chk_guard_00004000;
  uVar4 = (*_logos_meta_orig__ungrouped_NSURLRequest_requestWithURL_)(poStack_b0,local_b8,local_c0);
  if (*(long *)puVar1 == local_28) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


