// BBBBBB @ 00013260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Function Stack Size: 0x10 bytes */

ID RSB::BBBBBB(ID param_1,SEL param_2)

{
  switch(DAT_0001eab4 == 0) {
  case true:
    _DAT_0001e8f0 =
         CONCAT17((byte)((ulong)_DAT_0001e8f0 >> 0x38) ^ (byte)((ulong)_DAT_00014590 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001e8f0 >> 0x30) ^
                           (byte)((ulong)_DAT_00014590 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001e8f0 >> 0x28) ^
                                    (byte)((ulong)_DAT_00014590 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001e8f0 >> 0x20) ^
                                             (byte)((ulong)_DAT_00014590 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001e8f0 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00014590 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001e8f0 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00014590 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001e8f0
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00014590
                                                                              >> 8),
                                                                        (byte)_DAT_0001e8f0 ^
                                                                        (byte)_DAT_00014590)))))));
    uRam000000000001e8f8 =
         CONCAT17((byte)((ulong)uRam000000000001e8f8 >> 0x38) ^ (byte)((ulong)_UNK_00014598 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001e8f8 >> 0x30) ^
                            (byte)((ulong)_UNK_00014598 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001e8f8 >> 0x28) ^
                                     (byte)((ulong)_UNK_00014598 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001e8f8 >> 0x20) ^
                                              (byte)((ulong)_UNK_00014598 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001e8f8 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00014598 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001e8f8
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00014598 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001e8f8 >> 8) ^
                                                  (byte)((ulong)_UNK_00014598 >> 8),
                                                  (byte)uRam000000000001e8f8 ^ (byte)_UNK_00014598))
                                                  )))));
    DAT_0001e900 = DAT_0001e900 ^ 0x10;
  }
  DAT_0001eab4 = 1;
  _objc_retainAutorelease(&PTR____CFConstantStringClassReference_0001e910);
  return 0x1e910;
}


