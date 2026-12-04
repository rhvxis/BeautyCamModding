// _logos_meta_method$_ungrouped$NSURLRequest$requestWithURL$cachePolicy$timeoutInterval$ @ 0000384c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* _logos_meta_method$_ungrouped$NSURLRequest$requestWithURL$cachePolicy$timeoutInterval$(objc_class*,
   objc_selector*, NSURL*, unsigned long, double) */

undefined8
_logos_meta_method__ungrouped_NSURLRequest_requestWithURL_cachePolicy_timeoutInterval_
          (objc_class *param_1,objc_selector *param_2,NSURL *param_3,ulong param_4,double param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  ulong local_170;
  ulong uStack_168;
  undefined1 auStack_118 [8];
  long local_110;
  long *local_108;
  undefined8 local_d8;
  double local_d0;
  ulong local_c8;
  NSURL *local_c0;
  objc_selector *local_b8;
  objc_class *poStack_b0;
  undefined1 auStack_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00004000;
  local_d0 = param_5;
  local_c8 = param_4;
  local_c0 = param_3;
  local_b8 = param_2;
  poStack_b0 = param_1;
  if (param_3 != (NSURL *)0x0) {
    _memset(auStack_118,0,0x40);
    uVar4 = BLOCKER_LIST;
    local_170 = _objc_msgSend(BLOCKER_LIST,PTR_s_countByEnumeratingWithState_obje_000040a0,
                              auStack_118,auStack_a8,0x10);
    if (local_170 != 0) {
      lVar5 = *local_108;
      uStack_168 = 0;
      do {
        do {
          if (*local_108 != lVar5) {
            _objc_enumerationMutation(uVar4);
          }
          local_d8 = *(undefined8 *)(local_110 + uStack_168 * 8);
          uVar2 = _objc_msgSend(local_c0,PTR_s_absoluteString_000040a8);
          lVar3 = _objc_msgSend(uVar2,PTR_s_rangeOfString__000040b0,local_d8);
          if (lVar3 != 0x7fffffffffffffff) {
            local_c0 = (NSURL *)_objc_msgSend(PTR__OBJC_CLASS___NSURL_000040c8,
                                              PTR_s_URLWithString__00004080,&cf___);
            goto LAB_00003a28;
          }
          uStack_168 = uStack_168 + 1;
        } while (uStack_168 < local_170);
        local_170 = _objc_msgSend(uVar4,PTR_s_countByEnumeratingWithState_obje_000040a0,auStack_118,
                                  auStack_a8,0x10);
        uStack_168 = 0;
      } while (local_170 != 0);
    }
  }
LAB_00003a28:
  puVar1 = PTR____stack_chk_guard_00004000;
  uVar4 = (*_logos_meta_orig__ungrouped_NSURLRequest_requestWithURL_cachePolicy_timeoutInterval_)
                    (local_d0,poStack_b0,local_b8,local_c0,local_c8);
  if (*(long *)puVar1 == local_28) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


