// canonicalRequestForRequest: @ 000064b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Function Stack Size: 0x18 bytes */

ID LLYURLProtocol::canonicalRequestForRequest_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  switch(_DAT_0001ea38 == 0) {
  case true:
    _DAT_0001bb20 =
         CONCAT17((byte)((ulong)_DAT_0001bb20 >> 0x38) ^ (byte)((ulong)_DAT_00013f60 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001bb20 >> 0x30) ^
                           (byte)((ulong)_DAT_00013f60 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001bb20 >> 0x28) ^
                                    (byte)((ulong)_DAT_00013f60 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001bb20 >> 0x20) ^
                                             (byte)((ulong)_DAT_00013f60 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001bb20 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00013f60 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001bb20 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00013f60 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001bb20
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00013f60
                                                                              >> 8),
                                                                        (byte)_DAT_0001bb20 ^
                                                                        (byte)_DAT_00013f60)))))));
    uRam000000000001bb28 =
         CONCAT17((byte)((ulong)uRam000000000001bb28 >> 0x38) ^ (byte)((ulong)_UNK_00013f68 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001bb28 >> 0x30) ^
                            (byte)((ulong)_UNK_00013f68 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001bb28 >> 0x28) ^
                                     (byte)((ulong)_UNK_00013f68 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001bb28 >> 0x20) ^
                                              (byte)((ulong)_UNK_00013f68 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001bb28 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00013f68 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001bb28
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00013f68 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001bb28 >> 8) ^
                                                  (byte)((ulong)_UNK_00013f68 >> 8),
                                                  (byte)uRam000000000001bb28 ^ (byte)_UNK_00013f68))
                                                  )))));
    DAT_0001bb30 = CONCAT17((byte)((ulong)DAT_0001bb30 >> 0x38) ^
                            (byte)((ulong)DAT_000140c8 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001bb30 >> 0x30) ^
                                     (byte)((ulong)DAT_000140c8 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001bb30 >> 0x28) ^
                                              (byte)((ulong)DAT_000140c8 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001bb30 >> 0x20) ^
                                                       (byte)((ulong)DAT_000140c8 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001bb30 >> 0x18)
                                                                ^ (byte)((ulong)DAT_000140c8 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001bb30
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_000140c8
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001bb30 >> 8) ^
                                                  (byte)((ulong)DAT_000140c8 >> 8),
                                                  (byte)DAT_0001bb30 ^ (byte)DAT_000140c8)))))));
    DAT_0001bb38 = DAT_0001bb38 ^ 0x33;
    DAT_0001bb39 = DAT_0001bb39 ^ 0x5b;
    DAT_0001bb3a = DAT_0001bb3a ^ 0x33;
    DAT_0001bb3b = DAT_0001bb3b ^ 0x4a;
    DAT_0001bb3c = DAT_0001bb3c ^ 0xe6;
  }
  _DAT_0001ea38 = 1;
  IVar1 = _objc_retainAutorelease(param_3);
  uVar2 = _objc_msgSend(IVar1,PTR_s_mutableCopy_0001a9e8);
  _objc_msgSend(PTR__OBJC_CLASS___NSNumber_0001b398,PTR_s_numberWithBool__0001a9f0,1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(param_1,PTR_s_setProperty_forKey_inRequest__0001a9f8,uVar3,
                &PTR____CFConstantStringClassReference_0001bb40,uVar2);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return IVar1;
}


