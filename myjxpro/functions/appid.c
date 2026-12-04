// appid @ 0001247c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Function Stack Size: 0x10 bytes */

ID BBBBBBBBBBBB::appid(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  
  switch(_DAT_0001eaa0 == 0) {
  case true:
    _DAT_0001e350 =
         CONCAT17((byte)((ulong)_DAT_0001e350 >> 0x38) ^ (byte)((ulong)_DAT_00014560 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001e350 >> 0x30) ^
                           (byte)((ulong)_DAT_00014560 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001e350 >> 0x28) ^
                                    (byte)((ulong)_DAT_00014560 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001e350 >> 0x20) ^
                                             (byte)((ulong)_DAT_00014560 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001e350 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00014560 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001e350 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00014560 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001e350
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00014560
                                                                              >> 8),
                                                                        (byte)_DAT_0001e350 ^
                                                                        (byte)_DAT_00014560)))))));
    uRam000000000001e358 =
         CONCAT17((byte)((ulong)uRam000000000001e358 >> 0x38) ^ (byte)((ulong)_UNK_00014568 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001e358 >> 0x30) ^
                            (byte)((ulong)_UNK_00014568 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001e358 >> 0x28) ^
                                     (byte)((ulong)_UNK_00014568 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001e358 >> 0x20) ^
                                              (byte)((ulong)_UNK_00014568 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001e358 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00014568 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001e358
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00014568 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001e358 >> 8) ^
                                                  (byte)((ulong)_UNK_00014568 >> 8),
                                                  (byte)uRam000000000001e358 ^ (byte)_UNK_00014568))
                                                  )))));
    DAT_0001e360 = DAT_0001e360 ^ 0xc0;
    DAT_0001e361 = DAT_0001e361 ^ 0x1c;
    DAT_0001e362 = DAT_0001e362 ^ 0x73;
  }
  _DAT_0001eaa0 = 1;
  _objc_msgSend(PTR__OBJC_CLASS___NSBundle_0001b4e0,PTR_s_mainBundle_0001b2b0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_infoDictionary_0001b2b8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_objectForKey__0001b220,&PTR____CFConstantStringClassReference_0001e370);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_release(uVar1);
  IVar4 = _objc_autoreleaseReturnValue(uVar3);
  return IVar4;
}


