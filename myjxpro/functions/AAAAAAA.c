// AAAAAAA @ 00010fd4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Function Stack Size: 0x10 bytes */

ID BBBBBBBBBBBB::AAAAAAA(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  
  switch(DAT_0001ea8c == 0) {
  case true:
    DAT_0001e0b0 = CONCAT17((byte)((ulong)DAT_0001e0b0 >> 0x38) ^
                            (byte)((ulong)DAT_000144a0 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001e0b0 >> 0x30) ^
                                     (byte)((ulong)DAT_000144a0 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001e0b0 >> 0x28) ^
                                              (byte)((ulong)DAT_000144a0 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001e0b0 >> 0x20) ^
                                                       (byte)((ulong)DAT_000144a0 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001e0b0 >> 0x18)
                                                                ^ (byte)((ulong)DAT_000144a0 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001e0b0
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_000144a0
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001e0b0 >> 8) ^
                                                  (byte)((ulong)DAT_000144a0 >> 8),
                                                  (byte)DAT_0001e0b0 ^ (byte)DAT_000144a0)))))));
    DAT_0001e0b8 = DAT_0001e0b8 ^ 0xd2;
    DAT_0001e0b9 = DAT_0001e0b9 ^ 0xe1;
    DAT_0001e0ba = DAT_0001e0ba ^ 0x38;
    DAT_0001e0bb = DAT_0001e0bb ^ 0xe1;
    DAT_0001e0bc = DAT_0001e0bc ^ 0x3f;
    DAT_0001e0c0 = CONCAT17((byte)((ulong)DAT_0001e0c0 >> 0x38) ^
                            (byte)((ulong)DAT_000144a8 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001e0c0 >> 0x30) ^
                                     (byte)((ulong)DAT_000144a8 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001e0c0 >> 0x28) ^
                                              (byte)((ulong)DAT_000144a8 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001e0c0 >> 0x20) ^
                                                       (byte)((ulong)DAT_000144a8 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001e0c0 >> 0x18)
                                                                ^ (byte)((ulong)DAT_000144a8 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001e0c0
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_000144a8
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001e0c0 >> 8) ^
                                                  (byte)((ulong)DAT_000144a8 >> 8),
                                                  (byte)DAT_0001e0c0 ^ (byte)DAT_000144a8)))))));
    DAT_0001e0c8 = DAT_0001e0c8 ^ 0x77;
    DAT_0001e0c9 = DAT_0001e0c9 ^ 0x96;
    DAT_0001e0ca = DAT_0001e0ca ^ 10;
    DAT_0001e0cb = DAT_0001e0cb ^ 10;
    DAT_0001e0cc = DAT_0001e0cc ^ 0x16;
  }
  DAT_0001ea8c = 1;
  uVar1 = _NSClassFromString(&PTR____CFConstantStringClassReference_0001e0d0);
  uVar1 = _objc_msgSend(uVar1,PTR_s_alloc_0001aad0);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_0001ae88);
  _objc_msgSend(uVar1,PTR_s_valueForKey__0001b210,&PTR____CFConstantStringClassReference_0001e0f0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  IVar3 = _objc_autoreleaseReturnValue(uVar2);
  return IVar3;
}


