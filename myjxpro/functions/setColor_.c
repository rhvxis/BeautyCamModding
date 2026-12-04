// setColor: @ 0000f55c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Function Stack Size: 0x18 bytes */

void MBBackgroundView::setColor_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  switch(_DAT_0001ea80 == 0) {
  case true:
    _DAT_0001cc10 =
         CONCAT17((byte)((ulong)_DAT_0001cc10 >> 0x38) ^ (byte)((ulong)_DAT_00014440 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001cc10 >> 0x30) ^
                           (byte)((ulong)_DAT_00014440 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001cc10 >> 0x28) ^
                                    (byte)((ulong)_DAT_00014440 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001cc10 >> 0x20) ^
                                             (byte)((ulong)_DAT_00014440 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001cc10 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00014440 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001cc10 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00014440 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001cc10
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00014440
                                                                              >> 8),
                                                                        (byte)_DAT_0001cc10 ^
                                                                        (byte)_DAT_00014440)))))));
    uRam000000000001cc18 =
         CONCAT17((byte)((ulong)uRam000000000001cc18 >> 0x38) ^ (byte)((ulong)_UNK_00014448 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001cc18 >> 0x30) ^
                            (byte)((ulong)_UNK_00014448 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001cc18 >> 0x28) ^
                                     (byte)((ulong)_UNK_00014448 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001cc18 >> 0x20) ^
                                              (byte)((ulong)_UNK_00014448 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001cc18 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00014448 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001cc18
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00014448 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001cc18 >> 8) ^
                                                  (byte)((ulong)_UNK_00014448 >> 8),
                                                  (byte)uRam000000000001cc18 ^ (byte)_UNK_00014448))
                                                  )))));
    _DAT_0001cc20 =
         CONCAT17((byte)((ulong)_DAT_0001cc20 >> 0x38) ^ (byte)((ulong)_DAT_00014450 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001cc20 >> 0x30) ^
                           (byte)((ulong)_DAT_00014450 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001cc20 >> 0x28) ^
                                    (byte)((ulong)_DAT_00014450 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001cc20 >> 0x20) ^
                                             (byte)((ulong)_DAT_00014450 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001cc20 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00014450 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001cc20 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00014450 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001cc20
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00014450
                                                                              >> 8),
                                                                        (byte)_DAT_0001cc20 ^
                                                                        (byte)_DAT_00014450)))))));
    uRam000000000001cc28 =
         CONCAT17((byte)((ulong)uRam000000000001cc28 >> 0x38) ^ (byte)((ulong)_UNK_00014458 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001cc28 >> 0x30) ^
                            (byte)((ulong)_UNK_00014458 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001cc28 >> 0x28) ^
                                     (byte)((ulong)_UNK_00014458 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001cc28 >> 0x20) ^
                                              (byte)((ulong)_UNK_00014458 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001cc28 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00014458 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001cc28
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00014458 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001cc28 >> 8) ^
                                                  (byte)((ulong)_UNK_00014458 >> 8),
                                                  (byte)uRam000000000001cc28 ^ (byte)_UNK_00014458))
                                                  )))));
    DAT_0001cc30 = CONCAT17((byte)((ulong)DAT_0001cc30 >> 0x38) ^
                            (byte)((ulong)DAT_00014250 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001cc30 >> 0x30) ^
                                     (byte)((ulong)DAT_00014250 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001cc30 >> 0x28) ^
                                              (byte)((ulong)DAT_00014250 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001cc30 >> 0x20) ^
                                                       (byte)((ulong)DAT_00014250 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001cc30 >> 0x18)
                                                                ^ (byte)((ulong)DAT_00014250 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001cc30
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_00014250
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001cc30 >> 8) ^
                                                  (byte)((ulong)DAT_00014250 >> 8),
                                                  (byte)DAT_0001cc30 ^ (byte)DAT_00014250)))))));
    DAT_0001cc38 = DAT_0001cc38 ^ 0x86;
    DAT_0001cc39 = DAT_0001cc39 ^ 0xda;
    DAT_0001cc3a = DAT_0001cc3a ^ 0x41;
    DAT_0001cc3b = DAT_0001cc3b ^ 0xa3;
    DAT_0001cc3c = DAT_0001cc3c ^ 0x2e;
    DAT_0001cc3d = DAT_0001cc3d ^ 0xf0;
    DAT_0001cc40 = CONCAT17((byte)((ulong)DAT_0001cc40 >> 0x38) ^
                            (byte)((ulong)DAT_00014258 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001cc40 >> 0x30) ^
                                     (byte)((ulong)DAT_00014258 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001cc40 >> 0x28) ^
                                              (byte)((ulong)DAT_00014258 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001cc40 >> 0x20) ^
                                                       (byte)((ulong)DAT_00014258 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001cc40 >> 0x18)
                                                                ^ (byte)((ulong)DAT_00014258 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001cc40
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_00014258
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001cc40 >> 8) ^
                                                  (byte)((ulong)DAT_00014258 >> 8),
                                                  (byte)DAT_0001cc40 ^ (byte)DAT_00014258)))))));
    DAT_0001cc48 = DAT_0001cc48 ^ 0x2a;
    DAT_0001cc49 = DAT_0001cc49 ^ 0x6e;
    DAT_0001cc4a = DAT_0001cc4a ^ 0x3c;
    DAT_0001cc4b = DAT_0001cc4b ^ 0xe8;
    DAT_0001cc4c = DAT_0001cc4c ^ 0xc1;
    DAT_0001cc4d = DAT_0001cc4d ^ 0xb7;
    DAT_0001cc4e = DAT_0001cc4e ^ 0xe0;
    _DAT_0001cc50 =
         CONCAT17((byte)((ulong)_DAT_0001cc50 >> 0x38) ^ (byte)((ulong)_DAT_00014460 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001cc50 >> 0x30) ^
                           (byte)((ulong)_DAT_00014460 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001cc50 >> 0x28) ^
                                    (byte)((ulong)_DAT_00014460 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001cc50 >> 0x20) ^
                                             (byte)((ulong)_DAT_00014460 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001cc50 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00014460 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001cc50 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00014460 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001cc50
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00014460
                                                                              >> 8),
                                                                        (byte)_DAT_0001cc50 ^
                                                                        (byte)_DAT_00014460)))))));
    uRam000000000001cc58 =
         CONCAT17((byte)((ulong)uRam000000000001cc58 >> 0x38) ^ (byte)((ulong)_UNK_00014468 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001cc58 >> 0x30) ^
                            (byte)((ulong)_UNK_00014468 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001cc58 >> 0x28) ^
                                     (byte)((ulong)_UNK_00014468 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001cc58 >> 0x20) ^
                                              (byte)((ulong)_UNK_00014468 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001cc58 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00014468 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001cc58
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00014468 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001cc58 >> 8) ^
                                                  (byte)((ulong)_UNK_00014468 >> 8),
                                                  (byte)uRam000000000001cc58 ^ (byte)_UNK_00014468))
                                                  )))));
    DAT_0001cc60 = CONCAT17((byte)((ulong)DAT_0001cc60 >> 0x38) ^
                            (byte)((ulong)DAT_00014260 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001cc60 >> 0x30) ^
                                     (byte)((ulong)DAT_00014260 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001cc60 >> 0x28) ^
                                              (byte)((ulong)DAT_00014260 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001cc60 >> 0x20) ^
                                                       (byte)((ulong)DAT_00014260 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001cc60 >> 0x18)
                                                                ^ (byte)((ulong)DAT_00014260 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001cc60
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_00014260
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001cc60 >> 8) ^
                                                  (byte)((ulong)DAT_00014260 >> 8),
                                                  (byte)DAT_0001cc60 ^ (byte)DAT_00014260)))))));
    DAT_0001cc68 = DAT_0001cc68 ^ 0x98;
    DAT_0001cc69 = DAT_0001cc69 ^ 0x21;
    DAT_0001cc6a = DAT_0001cc6a ^ 0xd1;
    DAT_0001cc6b = DAT_0001cc6b ^ 0x6d;
    DAT_0001cc6c = DAT_0001cc6c ^ 0xa2;
  }
  _DAT_0001ea80 = 1;
  lVar2 = _objc_retain(param_3);
  switch(lVar2 == 0) {
  case true:
    _objc_msgSend(PTR__OBJC_CLASS___NSString_0001b3b0,PTR_s_stringWithUTF8String__0001ac50,
                  &DAT_0001cc10);
    lVar3 = _objc_retainAutoreleasedReturnValue();
    lVar1 = 0x1cc70;
    if (lVar3 != 0) {
      lVar1 = lVar3;
    }
    uVar4 = _objc_retain(lVar1);
    _objc_release(lVar3);
    _objc_msgSend(PTR__OBJC_CLASS___NSAssertionHandler_0001b3e8,PTR_s_currentHandler_0001ac58);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar5,PTR_s_handleFailureInMethod_object_fil_0001ac60,param_2,param_1,uVar4,0x433,
                  &PTR____CFConstantStringClassReference_0001cc90);
    _objc_release(uVar4);
    _objc_release(uVar5);
  }
  switch(*(long *)(param_1 + (long)_color) != lVar2) {
  case false:
    _objc_release(lVar2);
    return;
  case true:
    uVar6 = _objc_msgSend(lVar2,PTR_s_isEqual__0001b0c8);
                    /* WARNING: Could not recover jumptable at 0x0000f848. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_0001df68 + (uVar6 & 0xffffffff) * 8))();
    return;
  }
}


