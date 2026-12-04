// saveUUID: @ 00012578

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Function Stack Size: 0x18 bytes */

void BBBBBBBBBBBB::saveUUID_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar2 = PTR__OBJC_CLASS___NSMutableDictionary_0001b4a8;
  puVar1 = PTR_s_dictionary_0001b2c0;
  switch(DAT_0001eaa4 == 0) {
  case true:
    DAT_0001e390 = CONCAT17((byte)((ulong)DAT_0001e390 >> 0x38) ^
                            (byte)((ulong)DAT_000144b8 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001e390 >> 0x30) ^
                                     (byte)((ulong)DAT_000144b8 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001e390 >> 0x28) ^
                                              (byte)((ulong)DAT_000144b8 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001e390 >> 0x20) ^
                                                       (byte)((ulong)DAT_000144b8 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001e390 >> 0x18)
                                                                ^ (byte)((ulong)DAT_000144b8 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001e390
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_000144b8
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001e390 >> 8) ^
                                                  (byte)((ulong)DAT_000144b8 >> 8),
                                                  (byte)DAT_0001e390 ^ (byte)DAT_000144b8)))))));
    DAT_0001e398 = DAT_0001e398 ^ 7;
    DAT_0001e399 = DAT_0001e399 ^ 0x98;
    DAT_0001e39a = DAT_0001e39a ^ 0x4e;
  }
  DAT_0001eaa4 = 1;
  uVar3 = _objc_retain(param_3);
  _objc_msgSend(puVar2,puVar1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar4,PTR_s_setObject_forKey__0001b2c8,param_3,
                &PTR____CFConstantStringClassReference_0001e3a0);
  _objc_release(uVar3);
  _objc_msgSend(PTR_CCCCCCCC_0001b4e8,PTR_s_save_data__0001b2d0,
                &PTR____CFConstantStringClassReference_0001e3a0,uVar4);
  _objc_release(uVar4);
  return;
}


