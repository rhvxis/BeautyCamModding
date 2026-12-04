// readUUID @ 00012688

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Function Stack Size: 0x10 bytes */

ID BBBBBBBBBBBB::readUUID(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  
  switch(_DAT_0001eaa8 == 0) {
  case true:
    DAT_0001e3c0 = CONCAT17((byte)((ulong)DAT_0001e3c0 >> 0x38) ^
                            (byte)((ulong)DAT_000144c0 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001e3c0 >> 0x30) ^
                                     (byte)((ulong)DAT_000144c0 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001e3c0 >> 0x28) ^
                                              (byte)((ulong)DAT_000144c0 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001e3c0 >> 0x20) ^
                                                       (byte)((ulong)DAT_000144c0 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001e3c0 >> 0x18)
                                                                ^ (byte)((ulong)DAT_000144c0 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001e3c0
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_000144c0
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001e3c0 >> 8) ^
                                                  (byte)((ulong)DAT_000144c0 >> 8),
                                                  (byte)DAT_0001e3c0 ^ (byte)DAT_000144c0)))))));
    DAT_0001e3c8 = DAT_0001e3c8 ^ 0x78;
    DAT_0001e3c9 = DAT_0001e3c9 ^ 0x47;
    DAT_0001e3ca = DAT_0001e3ca ^ 0x25;
  }
  _DAT_0001eaa8 = 1;
  _objc_msgSend(PTR_CCCCCCCC_0001b4e8,PTR_s_load__0001b2d8,
                &PTR____CFConstantStringClassReference_0001e3d0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_objectForKey__0001b220,&PTR____CFConstantStringClassReference_0001e3d0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  IVar3 = _objc_autoreleaseReturnValue(uVar2);
  return IVar3;
}


