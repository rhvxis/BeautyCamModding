/* Decompiled with Ghidra 11.4.2 headless from AdsGone.dylib */
/* Language: AARCH64:LE:64:AppleSilicon */

// ===== _logosLocalCtor_76fa632c @ 00002f34 =====

/* _logosLocalCtor_76fa632c(int, char**, char**) */

void _logosLocalCtor_76fa632c(int param_1,char **param_2,char **param_3)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  
  uVar1 = _objc_getClass("NSURL");
  lVar2 = _object_getClass(uVar1);
  if (lVar2 == 0) {
    _objc_msgSend(PTR__OBJC_CLASS___NSString_000040c0,PTR_s_stringWithFormat__00004088,
                  &cf_logos_nilclass_s);
    _CFLog(3,&cf__1_31m__s__m_0_31m_s__d_m_0_30_41m_s__m__);
  }
  else {
    lVar3 = _class_getInstanceMethod(lVar2,PTR_s_URLWithString__00004080);
    if (lVar3 == 0) {
      _objc_msgSend(PTR__OBJC_CLASS___NSString_000040c0,PTR_s_stringWithFormat__00004088,
                    &cf_logos_messagenotfound__s_s_);
      _CFLog(3,&cf__1_31m__s__m_0_31m_s__d_m_0_30_41m_s__m__);
    }
    else {
      _MSHookMessageEx(lVar2,PTR_s_URLWithString__00004080,
                       _logos_meta_method__ungrouped_NSURL_URLWithString_,
                       &_logos_meta_orig__ungrouped_NSURL_URLWithString_);
    }
  }
  uVar1 = _objc_getClass("NSURLRequest");
  lVar2 = _object_getClass(uVar1);
  if (lVar2 == 0) {
    _objc_msgSend(PTR__OBJC_CLASS___NSString_000040c0,PTR_s_stringWithFormat__00004088,
                  &cf_logos_nilclass_s);
    _CFLog(3,&cf__1_31m__s__m_0_31m_s__d_m_0_30_41m_s__m__);
  }
  else {
    lVar3 = _class_getInstanceMethod(lVar2,PTR_s_requestWithURL__00004090);
    if (lVar3 == 0) {
      _objc_msgSend(PTR__OBJC_CLASS___NSString_000040c0,PTR_s_stringWithFormat__00004088,
                    &cf_logos_messagenotfound__s_s_);
      _CFLog(3,&cf__1_31m__s__m_0_31m_s__d_m_0_30_41m_s__m__);
    }
    else {
      _MSHookMessageEx(lVar2,PTR_s_requestWithURL__00004090,
                       _logos_meta_method__ungrouped_NSURLRequest_requestWithURL_,
                       &_logos_meta_orig__ungrouped_NSURLRequest_requestWithURL_);
    }
  }
  if (lVar2 == 0) {
    _objc_msgSend(PTR__OBJC_CLASS___NSString_000040c0,PTR_s_stringWithFormat__00004088,
                  &cf_logos_nilclass_s);
    _CFLog(3,&cf__1_31m__s__m_0_31m_s__d_m_0_30_41m_s__m__);
  }
  else {
    lVar3 = _class_getInstanceMethod(lVar2,PTR_s_requestWithURL_cachePolicy_timeo_00004098);
    if (lVar3 == 0) {
      _objc_msgSend(PTR__OBJC_CLASS___NSString_000040c0,PTR_s_stringWithFormat__00004088,
                    &cf_logos_messagenotfound__s_s_);
      _CFLog(3,&cf__1_31m__s__m_0_31m_s__d_m_0_30_41m_s__m__);
    }
    else {
      _MSHookMessageEx(lVar2,PTR_s_requestWithURL_cachePolicy_timeo_00004098,
                       _logos_meta_method__ungrouped_NSURLRequest_requestWithURL_cachePolicy_timeoutInterval_
                       ,&
                        _logos_meta_orig__ungrouped_NSURLRequest_requestWithURL_cachePolicy_timeoutInterval_
                      );
    }
  }
  return;
}



// ===== _logos_meta_method$_ungrouped$NSURL$URLWithString$ @ 000033e0 =====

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



// ===== _logos_meta_method$_ungrouped$NSURLRequest$requestWithURL$ @ 00003614 =====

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



// ===== _logos_meta_method$_ungrouped$NSURLRequest$requestWithURL$cachePolicy$timeoutInterval$ @ 0000384c =====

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



// ===== ___cxx_global_var_init @ 00003a8c =====

void ___cxx_global_var_init(void)

{
  cfstringStruct *local_120;
  cfstringStruct *pcStack_118;
  cfstringStruct *local_110;
  cfstringStruct *pcStack_108;
  cfstringStruct *local_100;
  cfstringStruct *pcStack_f8;
  cfstringStruct *local_f0;
  cfstringStruct *pcStack_e8;
  cfstringStruct *local_e0;
  cfstringStruct *pcStack_d8;
  cfstringStruct *local_d0;
  cfstringStruct *pcStack_c8;
  cfstringStruct *local_c0;
  cfstringStruct *pcStack_b8;
  cfstringStruct *local_b0;
  cfstringStruct *pcStack_a8;
  cfstringStruct *local_a0;
  cfstringStruct *pcStack_98;
  cfstringStruct *local_90;
  cfstringStruct *pcStack_88;
  cfstringStruct *local_80;
  cfstringStruct *pcStack_78;
  cfstringStruct *local_70;
  cfstringStruct *pcStack_68;
  
  local_120 = &cf__ads_;
  pcStack_118 = &cf_ads_;
  local_110 = &cf__ad_;
  pcStack_108 = &cf__ad_;
  local_100 = &cf__adS;
  pcStack_f8 = &cf_adlib_;
  local_f0 = &cf__ads_;
  pcStack_e8 = &cf__ads_;
  local_e0 = &cf_ad_getAd;
  pcStack_d8 = &cf_adsbygoogle;
  local_d0 = &cf__offer_;
  pcStack_c8 = &cf_adorika_net;
  local_c0 = &cf_google_analytics;
  pcStack_b8 = &cf_quantserve_com;
  local_b0 = &cf_bkrtx_com;
  pcStack_a8 = &cf_zdtag_com;
  local_a0 = &cf_addthis_com;
  pcStack_98 = &cf_googletagservices_com;
  local_90 = &cf_coinurl_com;
  pcStack_88 = &cf_banners_itunes_apple_com;
  local_80 = &cf_techstats_net;
  pcStack_78 = &cf_adstm_;
  local_70 = &cf_doubleclick_net;
  pcStack_68 = &cf_mydas_mobi;
  BLOCKER_LIST = _objc_msgSend(PTR__OBJC_CLASS___NSArray_000040b8,
                               PTR_s_arrayWithObjects_count__00004078,&local_120,0x18);
  return;
}



// ===== __GLOBAL__I_a @ 00003c00 =====

void __GLOBAL__I_a(void)

{
  ___cxx_global_var_init();
  return;
}



// ===== _class_getInstanceMethod @ 00003c14 =====

void _class_getInstanceMethod(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003c1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__class_getInstanceMethod_00004018)();
  return;
}



// ===== _objc_enumerationMutation @ 00003c20 =====

void _objc_enumerationMutation(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003c28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_enumerationMutation_00004020)();
  return;
}



// ===== _objc_getClass @ 00003c2c =====

void _objc_getClass(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003c34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_getClass_00004028)();
  return;
}



// ===== _objc_msgSend @ 00003c38 =====

void _objc_msgSend(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003c40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_00004030)();
  return;
}



// ===== _object_getClass @ 00003c44 =====

void _object_getClass(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__object_getClass_00004038)();
  return;
}



// ===== _CFLog @ 00003c50 =====

void _CFLog(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003c58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__CFLog_00004040)();
  return;
}



// ===== _MSHookMessageEx @ 00003c5c =====

void _MSHookMessageEx(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003c64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__MSHookMessageEx_00004048)();
  return;
}



// ===== ___stack_chk_fail @ 00003c68 =====

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003c70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_00004050)();
  return;
}



// ===== _memset @ 00003c74 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003c7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memset_00004058)(param_1,param_2);
  return pvVar1;
}



