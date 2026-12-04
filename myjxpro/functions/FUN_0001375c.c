// FUN_0001375c @ 0001375c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0001375c(void)

{
  undefined8 uVar1;
  
  switch(DAT_0001eac8 == 0) {
  case true:
    _DAT_0001e9a0 =
         CONCAT17((byte)((ulong)_DAT_0001e9a0 >> 0x38) ^ (byte)((ulong)_DAT_000145a0 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001e9a0 >> 0x30) ^
                           (byte)((ulong)_DAT_000145a0 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001e9a0 >> 0x28) ^
                                    (byte)((ulong)_DAT_000145a0 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001e9a0 >> 0x20) ^
                                             (byte)((ulong)_DAT_000145a0 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001e9a0 >> 0x18) ^
                                                      (byte)((ulong)_DAT_000145a0 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001e9a0 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_000145a0 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001e9a0
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_000145a0
                                                                              >> 8),
                                                                        (byte)_DAT_0001e9a0 ^
                                                                        (byte)_DAT_000145a0)))))));
    uRam000000000001e9a8 =
         CONCAT17((byte)((ulong)uRam000000000001e9a8 >> 0x38) ^ (byte)((ulong)_UNK_000145a8 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001e9a8 >> 0x30) ^
                            (byte)((ulong)_UNK_000145a8 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001e9a8 >> 0x28) ^
                                     (byte)((ulong)_UNK_000145a8 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001e9a8 >> 0x20) ^
                                              (byte)((ulong)_UNK_000145a8 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001e9a8 >> 0x18) ^
                                                       (byte)((ulong)_UNK_000145a8 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001e9a8
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_000145a8 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001e9a8 >> 8) ^
                                                  (byte)((ulong)_UNK_000145a8 >> 8),
                                                  (byte)uRam000000000001e9a8 ^ (byte)_UNK_000145a8))
                                                  )))));
    DAT_0001e9b0 = DAT_0001e9b0 ^ 0x41;
    DAT_0001e9b1 = DAT_0001e9b1 ^ 0x5f;
  }
  DAT_0001eac8 = 1;
  uVar1 = _objc_getClass(&DAT_0001e9a0);
  _MSHookMessageEx(uVar1,PTR_s_status_0001b370,FUN_00013824,&DAT_0001eab8);
  _MSHookMessageEx(uVar1,PTR_s_expireDate_0001b378,FUN_0001382c,&DAT_0001eac0);
  return;
}


