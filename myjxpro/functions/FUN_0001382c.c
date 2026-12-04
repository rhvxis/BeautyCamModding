// FUN_0001382c @ 0001382c

undefined ** FUN_0001382c(void)

{
  switch(DAT_0001eacc == 0) {
  case true:
    DAT_0001e9b8 = CONCAT17((byte)((ulong)DAT_0001e9b8 >> 0x38) ^
                            (byte)((ulong)DAT_000145b0 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001e9b8 >> 0x30) ^
                                     (byte)((ulong)DAT_000145b0 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001e9b8 >> 0x28) ^
                                              (byte)((ulong)DAT_000145b0 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001e9b8 >> 0x20) ^
                                                       (byte)((ulong)DAT_000145b0 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001e9b8 >> 0x18)
                                                                ^ (byte)((ulong)DAT_000145b0 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001e9b8
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_000145b0
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001e9b8 >> 8) ^
                                                  (byte)((ulong)DAT_000145b0 >> 8),
                                                  (byte)DAT_0001e9b8 ^ (byte)DAT_000145b0)))))));
    DAT_0001e9c0 = DAT_0001e9c0 ^ 0x14;
    DAT_0001e9c1 = DAT_0001e9c1 ^ 0xda;
    DAT_0001e9c2 = DAT_0001e9c2 ^ 100;
  }
  DAT_0001eacc = 1;
  _objc_retainAutorelease(&PTR____CFConstantStringClassReference_0001e9d0);
  return &PTR____CFConstantStringClassReference_0001e9d0;
}


