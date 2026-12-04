// _logosLocalCtor_76fa632c @ 00002f34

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


