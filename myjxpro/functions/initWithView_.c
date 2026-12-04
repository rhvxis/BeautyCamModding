// initWithView: @ 00008950

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Function Stack Size: 0x18 bytes */

ID MBProgressHUD::initWithView_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ID IVar6;
  double in_d1;
  double in_d2;
  double in_d3;
  CGRect CVar7;
  
  switch(DAT_0001ea50 == 0) {
  case true:
    _DAT_0001c550 =
         CONCAT17((byte)((ulong)_DAT_0001c550 >> 0x38) ^ (byte)((ulong)_DAT_00014270 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001c550 >> 0x30) ^
                           (byte)((ulong)_DAT_00014270 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001c550 >> 0x28) ^
                                    (byte)((ulong)_DAT_00014270 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001c550 >> 0x20) ^
                                             (byte)((ulong)_DAT_00014270 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001c550 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00014270 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001c550 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00014270 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001c550
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00014270
                                                                              >> 8),
                                                                        (byte)_DAT_0001c550 ^
                                                                        (byte)_DAT_00014270)))))));
    uRam000000000001c558 =
         CONCAT17((byte)((ulong)uRam000000000001c558 >> 0x38) ^ (byte)((ulong)_UNK_00014278 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001c558 >> 0x30) ^
                            (byte)((ulong)_UNK_00014278 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001c558 >> 0x28) ^
                                     (byte)((ulong)_UNK_00014278 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001c558 >> 0x20) ^
                                              (byte)((ulong)_UNK_00014278 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001c558 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00014278 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001c558
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00014278 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001c558 >> 8) ^
                                                  (byte)((ulong)_UNK_00014278 >> 8),
                                                  (byte)uRam000000000001c558 ^ (byte)_UNK_00014278))
                                                  )))));
    uRam000000000001c568 =
         CONCAT17((byte)((ulong)uRam000000000001c568 >> 0x38) ^ (byte)((ulong)_UNK_00014288 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001c568 >> 0x30) ^
                            (byte)((ulong)_UNK_00014288 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001c568 >> 0x28) ^
                                     (byte)((ulong)_UNK_00014288 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001c568 >> 0x20) ^
                                              (byte)((ulong)_UNK_00014288 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001c568 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00014288 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001c568
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00014288 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001c568 >> 8) ^
                                                  (byte)((ulong)_UNK_00014288 >> 8),
                                                  (byte)uRam000000000001c568 ^ (byte)_UNK_00014288))
                                                  )))));
    DAT_0001c570 = CONCAT17((byte)((ulong)DAT_0001c570 >> 0x38) ^
                            (byte)((ulong)DAT_00014128 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001c570 >> 0x30) ^
                                     (byte)((ulong)DAT_00014128 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001c570 >> 0x28) ^
                                              (byte)((ulong)DAT_00014128 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001c570 >> 0x20) ^
                                                       (byte)((ulong)DAT_00014128 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001c570 >> 0x18)
                                                                ^ (byte)((ulong)DAT_00014128 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001c570
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_00014128
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001c570 >> 8) ^
                                                  (byte)((ulong)DAT_00014128 >> 8),
                                                  (byte)DAT_0001c570 ^ (byte)DAT_00014128)))))));
    DAT_0001c578 = DAT_0001c578 ^ 0x96;
    DAT_0001c579 = DAT_0001c579 ^ 0x85;
    DAT_0001c57a = DAT_0001c57a ^ 0x36;
    DAT_0001c57b = DAT_0001c57b ^ 0xfe;
    DAT_0001c57c = DAT_0001c57c ^ 0x8c;
    DAT_0001c57d = DAT_0001c57d ^ 200;
    DAT_0001c580 = CONCAT17((byte)((ulong)DAT_0001c580 >> 0x38) ^
                            (byte)((ulong)DAT_00014130 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001c580 >> 0x30) ^
                                     (byte)((ulong)DAT_00014130 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001c580 >> 0x28) ^
                                              (byte)((ulong)DAT_00014130 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001c580 >> 0x20) ^
                                                       (byte)((ulong)DAT_00014130 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001c580 >> 0x18)
                                                                ^ (byte)((ulong)DAT_00014130 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001c580
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_00014130
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001c580 >> 8) ^
                                                  (byte)((ulong)DAT_00014130 >> 8),
                                                  (byte)DAT_0001c580 ^ (byte)DAT_00014130)))))));
    DAT_0001c588 = DAT_0001c588 ^ 0x73;
    DAT_0001c589 = DAT_0001c589 ^ 0x19;
    DAT_0001c58a = DAT_0001c58a ^ 0x29;
    DAT_0001c58b = DAT_0001c58b ^ 0xc6;
    DAT_0001c58c = DAT_0001c58c ^ 0x44;
    DAT_0001c58d = DAT_0001c58d ^ 0xae;
    DAT_0001c58e = DAT_0001c58e ^ 0xc4;
    _DAT_0001c590 =
         CONCAT17((byte)((ulong)_DAT_0001c590 >> 0x38) ^ (byte)((ulong)_DAT_00014290 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001c590 >> 0x30) ^
                           (byte)((ulong)_DAT_00014290 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001c590 >> 0x28) ^
                                    (byte)((ulong)_DAT_00014290 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001c590 >> 0x20) ^
                                             (byte)((ulong)_DAT_00014290 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001c590 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00014290 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001c590 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00014290 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001c590
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00014290
                                                                              >> 8),
                                                                        (byte)_DAT_0001c590 ^
                                                                        SUB81(_DAT_00014290,0)))))))
                 );
    uRam000000000001c598 =
         CONCAT17((byte)((ulong)uRam000000000001c598 >> 0x38) ^ (byte)((ulong)_UNK_00014298 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001c598 >> 0x30) ^
                            (byte)((ulong)_UNK_00014298 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001c598 >> 0x28) ^
                                     (byte)((ulong)_UNK_00014298 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001c598 >> 0x20) ^
                                              (byte)((ulong)_UNK_00014298 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001c598 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00014298 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001c598
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00014298 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001c598 >> 8) ^
                                                  (byte)((ulong)_UNK_00014298 >> 8),
                                                  (byte)uRam000000000001c598 ^ (byte)_UNK_00014298))
                                                  )))));
    DAT_0001c5a0 = DAT_0001c5a0 ^ 0xd1;
    DAT_0001c5a1 = DAT_0001c5a1 ^ 0xba;
    DAT_0001c5a2 = DAT_0001c5a2 ^ 0x79;
    DAT_0001c5a3 = DAT_0001c5a3 ^ 0x66;
    DAT_0001c5a4 = DAT_0001c5a4 ^ 0xd5;
    DAT_0001c5a5 = DAT_0001c5a5 ^ 0x89;
    in_d1 = _DAT_00014290;
    in_d2 = _DAT_0001c560;
    _DAT_0001c560 =
         (double)CONCAT17((byte)((ulong)_DAT_0001c560 >> 0x38) ^
                          (byte)((ulong)_DAT_00014280 >> 0x38),
                          CONCAT16((byte)((ulong)_DAT_0001c560 >> 0x30) ^
                                   (byte)((ulong)_DAT_00014280 >> 0x30),
                                   CONCAT15((byte)((ulong)_DAT_0001c560 >> 0x28) ^
                                            (byte)((ulong)_DAT_00014280 >> 0x28),
                                            CONCAT14((byte)((ulong)_DAT_0001c560 >> 0x20) ^
                                                     (byte)((ulong)_DAT_00014280 >> 0x20),
                                                     CONCAT13((byte)((ulong)_DAT_0001c560 >> 0x18) ^
                                                              (byte)((ulong)_DAT_00014280 >> 0x18),
                                                              CONCAT12((byte)((ulong)_DAT_0001c560
                                                                             >> 0x10) ^
                                                                       (byte)((ulong)_DAT_00014280
                                                                             >> 0x10),
                                                                       CONCAT11((byte)((ulong)
                                                  _DAT_0001c560 >> 8) ^
                                                  (byte)((ulong)_DAT_00014280 >> 8),
                                                  SUB81(_DAT_0001c560,0) ^ (byte)_DAT_00014280))))))
                         );
  }
  DAT_0001ea50 = 1;
  lVar2 = _objc_retain(param_3);
  switch(lVar2 == 0) {
  case true:
    lVar3 = _objc_msgSend(PTR__OBJC_CLASS___NSString_0001b3b0,PTR_s_stringWithUTF8String__0001ac50,
                          &DAT_0001c550);
    lVar1 = 0x1c5b0;
    if (lVar3 != 0) {
      lVar1 = lVar3;
    }
    _objc_retain();
    _objc_release();
    uVar4 = _objc_retain(lVar1);
    uVar5 = _objc_msgSend(PTR__OBJC_CLASS___NSAssertionHandler_0001b3e8,
                          PTR_s_currentHandler_0001ac58);
    _objc_msgSend(uVar5,PTR_s_handleFailureInMethod_object_fil_0001ac60,param_2,param_1,uVar4,0x72,
                  &PTR____CFConstantStringClassReference_0001c5d0);
    _objc_release(uVar4);
  }
  CVar7.field0_0x0.field0_0x0 = (double)_objc_msgSend(lVar2,PTR_s_bounds_0001ac68);
  CVar7.field0_0x0.field1_0x8 = in_d1;
  CVar7.field1_0x10.field1_0x8 = in_d3;
  CVar7.field1_0x10.field0_0x0 = in_d2;
  initWithFrame_(param_1,(SEL)PTR_s_initWithFrame__0001ac38,CVar7);
  IVar6 = _objc_retain();
  _objc_release(lVar2);
  _objc_release(IVar6);
  return IVar6;
}


