// updateIndicators @ 0000a964

/* Function Stack Size: 0x10 bytes */

void MBProgressHUD::updateIndicators(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  long_long lVar7;
  ID IVar8;
  
  switch(DAT_0001ea5c == 0) {
  case true:
    DAT_0001c770 = CONCAT17((byte)((ulong)DAT_0001c770 >> 0x38) ^
                            (byte)((ulong)DAT_00014170 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001c770 >> 0x30) ^
                                     (byte)((ulong)DAT_00014170 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001c770 >> 0x28) ^
                                              (byte)((ulong)DAT_00014170 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001c770 >> 0x20) ^
                                                       (byte)((ulong)DAT_00014170 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001c770 >> 0x18)
                                                                ^ (byte)((ulong)DAT_00014170 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001c770
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_00014170
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001c770 >> 8) ^
                                                  (byte)((ulong)DAT_00014170 >> 8),
                                                  (byte)DAT_0001c770 ^ (byte)DAT_00014170)))))));
    DAT_0001c778 = DAT_0001c778 ^ 0x9c;
  }
  DAT_0001ea5c = 1;
  indicator(param_1,(SEL)PTR_s_indicator_0001ae68);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  puVar1 = PTR_s_class_0001a9a8;
  uVar4 = _objc_msgSend(PTR__OBJC_CLASS___UIActivityIndicatorView_0001b438,PTR_s_class_0001a9a8);
  puVar2 = PTR_s_isKindOfClass__0001aae0;
  uVar5 = _objc_msgSend(uVar3,PTR_s_isKindOfClass__0001aae0,uVar4);
  uVar4 = _objc_msgSend(PTR_MBRoundProgressView_0001b440,puVar1);
  uVar6 = _objc_msgSend(uVar3,puVar2,uVar4);
  lVar7 = mode(param_1,(SEL)PTR_s_mode_0001ae70);
  switch(lVar7 == 0) {
  case false:
    switch(lVar7 == 2) {
    case true:
      _objc_msgSend(uVar3,PTR_s_removeFromSuperview_0001adb8);
      uVar4 = _objc_msgSend(PTR_MBBarProgressView_0001b448,PTR_s_alloc_0001aad0);
      IVar8 = _objc_msgSend(uVar4,PTR_s_init_0001ae88);
      _objc_release(uVar3);
      bezelView(param_1,(SEL)PTR_s_bezelView_0001ad58);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      _objc_msgSend(uVar3,PTR_s_addSubview__0001aba0,IVar8);
      _objc_release(uVar3);
      _objc_msgSend(IVar8,PTR_s_setTranslatesAutoresizingMaskInt_0001adf8,0);
      setIndicator_(param_1,(SEL)PTR_s_setIndicator__0001aea0,IVar8);
      uVar5 = _objc_msgSend(IVar8,PTR_s_respondsToSelector__0001add8,PTR_s_setProgress__0001aea8);
                    /* WARNING: Could not recover jumptable at 0x0000ac1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&DAT_0001d9b8 + (uVar5 & 0xffffffff) * 8))();
      return;
    }
    break;
  case true:
                    /* WARNING: Could not recover jumptable at 0x0000aae8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_0001d928 + (uVar5 & 0xffffffff) * 8))();
    return;
  }
  switch((lVar7 | 2) == 3) {
  case false:
    switch(lVar7 == 4) {
    case false:
                    /* WARNING: Could not recover jumptable at 0x0000aad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_0001d988)();
      return;
    case true:
      customView(param_1,(SEL)PTR_s_customView_0001ae98);
      _objc_retainAutoreleasedReturnValue();
                    /* WARNING: Could not recover jumptable at 0x0000ade0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_0001d990)();
      return;
    }
  case true:
                    /* WARNING: Could not recover jumptable at 0x0000ad24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_0001d958 + (uVar6 & 0xffffffff) * 8))();
    return;
  }
}


