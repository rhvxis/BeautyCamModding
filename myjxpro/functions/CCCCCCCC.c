// CCCCCCCC @ 00010e50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Function Stack Size: 0x10 bytes */

ID BBBBBBBBBBBB::CCCCCCCC(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  
  switch(_DAT_0001ea88 == 0) {
  case true:
    DAT_0001e060 = CONCAT17((byte)((ulong)DAT_0001e060 >> 0x38) ^
                            (byte)((ulong)DAT_00014490 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001e060 >> 0x30) ^
                                     (byte)((ulong)DAT_00014490 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001e060 >> 0x28) ^
                                              (byte)((ulong)DAT_00014490 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001e060 >> 0x20) ^
                                                       (byte)((ulong)DAT_00014490 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001e060 >> 0x18)
                                                                ^ (byte)((ulong)DAT_00014490 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001e060
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_00014490
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001e060 >> 8) ^
                                                  (byte)((ulong)DAT_00014490 >> 8),
                                                  (byte)DAT_0001e060 ^ (byte)DAT_00014490)))))));
    DAT_0001e068 = DAT_0001e068 ^ 0x58;
    DAT_0001e069 = DAT_0001e069 ^ 0x7c;
    DAT_0001e06a = DAT_0001e06a ^ 0x3e;
    DAT_0001e06b = DAT_0001e06b ^ 0x30;
    DAT_0001e06c = DAT_0001e06c ^ 0x27;
    DAT_0001e06d = DAT_0001e06d ^ 0x26;
    DAT_0001e06e = DAT_0001e06e ^ 0xde;
    DAT_0001e050 = CONCAT17((byte)((ulong)DAT_0001e050 >> 0x38) ^
                            (byte)((ulong)DAT_00014498 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001e050 >> 0x30) ^
                                     (byte)((ulong)DAT_00014498 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001e050 >> 0x28) ^
                                              (byte)((ulong)DAT_00014498 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001e050 >> 0x20) ^
                                                       (byte)((ulong)DAT_00014498 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001e050 >> 0x18)
                                                                ^ (byte)((ulong)DAT_00014498 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001e050
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_00014498
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001e050 >> 8) ^
                                                  (byte)((ulong)DAT_00014498 >> 8),
                                                  (byte)DAT_0001e050 ^ (byte)DAT_00014498)))))));
    DAT_0001e058 = DAT_0001e058 ^ 0x93;
    DAT_0001e059 = DAT_0001e059 ^ 0xd4;
    DAT_0001e05a = DAT_0001e05a ^ 0x24;
    DAT_0001e05b = DAT_0001e05b ^ 0x48;
    DAT_0001e05c = DAT_0001e05c ^ 0x69;
  }
  _DAT_0001ea88 = 1;
  uVar1 = _NSClassFromString(&PTR____CFConstantStringClassReference_0001e070);
  uVar1 = _objc_msgSend(uVar1,PTR_s_alloc_0001aad0);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_0001ae88);
  _objc_msgSend(uVar1,PTR_s_valueForKey__0001b210,&PTR____CFConstantStringClassReference_0001e090);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  IVar3 = _objc_autoreleaseReturnValue(uVar2);
  return IVar3;
}


