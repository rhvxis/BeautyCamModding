// startLoading @ 00006988

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Function Stack Size: 0x10 bytes */

void LLYURLProtocol::startLoading(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  
  puVar1 = PTR_LLYURLProtocol_0001b380;
  switch(_DAT_0001ea40 == 0) {
  case true:
    _DAT_0001bb90 =
         CONCAT17((byte)((ulong)_DAT_0001bb90 >> 0x38) ^ (byte)((ulong)_DAT_00013f70 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001bb90 >> 0x30) ^
                           (byte)((ulong)_DAT_00013f70 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001bb90 >> 0x28) ^
                                    (byte)((ulong)_DAT_00013f70 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001bb90 >> 0x20) ^
                                             (byte)((ulong)_DAT_00013f70 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001bb90 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00013f70 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001bb90 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00013f70 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001bb90
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00013f70
                                                                              >> 8),
                                                                        (byte)_DAT_0001bb90 ^
                                                                        (byte)_DAT_00013f70)))))));
    uRam000000000001bb98 =
         CONCAT17((byte)((ulong)uRam000000000001bb98 >> 0x38) ^ (byte)((ulong)_UNK_00013f78 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001bb98 >> 0x30) ^
                            (byte)((ulong)_UNK_00013f78 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001bb98 >> 0x28) ^
                                     (byte)((ulong)_UNK_00013f78 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001bb98 >> 0x20) ^
                                              (byte)((ulong)_UNK_00013f78 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001bb98 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00013f78 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001bb98
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00013f78 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001bb98 >> 8) ^
                                                  (byte)((ulong)_UNK_00013f78 >> 8),
                                                  (byte)uRam000000000001bb98 ^ (byte)_UNK_00013f78))
                                                  )))));
    DAT_0001bba0 = CONCAT17((byte)((ulong)DAT_0001bba0 >> 0x38) ^
                            (byte)((ulong)DAT_000140d0 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001bba0 >> 0x30) ^
                                     (byte)((ulong)DAT_000140d0 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001bba0 >> 0x28) ^
                                              (byte)((ulong)DAT_000140d0 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001bba0 >> 0x20) ^
                                                       (byte)((ulong)DAT_000140d0 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001bba0 >> 0x18)
                                                                ^ (byte)((ulong)DAT_000140d0 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001bba0
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_000140d0
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001bba0 >> 8) ^
                                                  (byte)((ulong)DAT_000140d0 >> 8),
                                                  (byte)DAT_0001bba0 ^ (byte)DAT_000140d0)))))));
    DAT_0001bba8 = DAT_0001bba8 ^ 0x83;
    DAT_0001bba9 = DAT_0001bba9 ^ 0x3b;
    DAT_0001bbaa = DAT_0001bbaa ^ 0x30;
    DAT_0001bbab = DAT_0001bbab ^ 0xe7;
    DAT_0001bbac = DAT_0001bbac ^ 0xbe;
  }
  _DAT_0001ea40 = 1;
  _objc_msgSend(param_1,PTR_s_request_0001aa60);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(puVar1,PTR_s_getMutablePostRequestIncludeBody_0001aa68,uVar2);
  IVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  puVar1 = PTR_LLYURLProtocol_0001b380;
  _objc_msgSend(PTR__OBJC_CLASS___NSNumber_0001b398,PTR_s_numberWithBool__0001a9f0,1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(puVar1,PTR_s_setProperty_forKey_inRequest__0001a9f8,uVar2,
                &PTR____CFConstantStringClassReference_0001bbb0,IVar3);
  _objc_release(uVar2);
  logRequest_withResponseData_(param_1,(SEL)PTR_s_logRequest_withResponseData__0001aa70,IVar3,0);
  session(param_1,(SEL)PTR_s_session_0001aa78);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_dataTaskWithRequest__0001aa80,IVar3);
  IVar4 = _objc_retainAutoreleasedReturnValue();
  setDataTask_(param_1,(SEL)PTR_s_setDataTask__0001aa88,IVar4);
  _objc_release(IVar4);
  _objc_release(uVar2);
  IVar4 = dataTask(param_1,(SEL)PTR_s_dataTask_0001aa90);
  _objc_msgSend(IVar4,PTR_s_resume_0001aa98);
  _objc_release(IVar3);
  return;
}


