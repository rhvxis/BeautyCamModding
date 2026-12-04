// deleteUUID @ 00012768

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Function Stack Size: 0x10 bytes */

void BBBBBBBBBBBB::deleteUUID(ID param_1,SEL param_2)

{
  switch(DAT_0001eaac == 0) {
  case true:
    DAT_0001e3f0 = CONCAT17((byte)((ulong)DAT_0001e3f0 >> 0x38) ^
                            (byte)((ulong)DAT_000144c8 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001e3f0 >> 0x30) ^
                                     (byte)((ulong)DAT_000144c8 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001e3f0 >> 0x28) ^
                                              (byte)((ulong)DAT_000144c8 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001e3f0 >> 0x20) ^
                                                       (byte)((ulong)DAT_000144c8 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001e3f0 >> 0x18)
                                                                ^ (byte)((ulong)DAT_000144c8 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001e3f0
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_000144c8
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001e3f0 >> 8) ^
                                                  (byte)((ulong)DAT_000144c8 >> 8),
                                                  (byte)DAT_0001e3f0 ^ (byte)DAT_000144c8)))))));
    DAT_0001e3f8 = DAT_0001e3f8 ^ 0xdf;
    DAT_0001e3f9 = DAT_0001e3f9 ^ 0xfd;
    DAT_0001e3fa = DAT_0001e3fa ^ 0x5b;
  }
  DAT_0001eaac = 1;
  _objc_msgSend(PTR_CCCCCCCC_0001b4e8,PTR_s_delete__0001b2e0,
                &PTR____CFConstantStringClassReference_0001e400);
  return;
}


