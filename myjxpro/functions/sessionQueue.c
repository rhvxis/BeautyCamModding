// sessionQueue @ 00007e1c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Function Stack Size: 0x10 bytes */

ID LLYURLProtocol::sessionQueue(ID param_1,SEL param_2)

{
  long lVar1;
  undefined8 uVar2;
  ID IVar3;
  SEL extraout_x1;
  undefined8 uVar4;
  long lVar5;
  
  switch(_DAT_0001ea4c == 0) {
  case true:
    _DAT_0001bf90 =
         CONCAT17((byte)((ulong)_DAT_0001bf90 >> 0x38) ^ (byte)((ulong)_DAT_000140a0 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001bf90 >> 0x30) ^
                           (byte)((ulong)_DAT_000140a0 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001bf90 >> 0x28) ^
                                    (byte)((ulong)_DAT_000140a0 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001bf90 >> 0x20) ^
                                             (byte)((ulong)_DAT_000140a0 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001bf90 >> 0x18) ^
                                                      (byte)((ulong)_DAT_000140a0 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001bf90 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_000140a0 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001bf90
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_000140a0
                                                                              >> 8),
                                                                        (byte)_DAT_0001bf90 ^
                                                                        (byte)_DAT_000140a0)))))));
    uRam000000000001bf98 =
         CONCAT17((byte)((ulong)uRam000000000001bf98 >> 0x38) ^ (byte)((ulong)_UNK_000140a8 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001bf98 >> 0x30) ^
                            (byte)((ulong)_UNK_000140a8 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001bf98 >> 0x28) ^
                                     (byte)((ulong)_UNK_000140a8 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001bf98 >> 0x20) ^
                                              (byte)((ulong)_UNK_000140a8 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001bf98 >> 0x18) ^
                                                       (byte)((ulong)_UNK_000140a8 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001bf98
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_000140a8 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001bf98 >> 8) ^
                                                  (byte)((ulong)_UNK_000140a8 >> 8),
                                                  (byte)uRam000000000001bf98 ^ (byte)_UNK_000140a8))
                                                  )))));
    DAT_0001bfa0 = DAT_0001bfa0 ^ 0x96;
    DAT_0001bfa1 = DAT_0001bfa1 ^ 0xbe;
  }
  _DAT_0001ea4c = 1;
  lVar5 = (long)_sessionQueue;
  lVar1 = *(long *)(param_1 + lVar5);
  switch(lVar1 != 0) {
  case false:
    uVar2 = _objc_msgSend(PTR__OBJC_CLASS___NSOperationQueue_0001b3d8,PTR_s_new_0001aa18);
    uVar4 = *(undefined8 *)(param_1 + lVar5);
    *(undefined8 *)(param_1 + lVar5) = uVar2;
    _objc_release(uVar4);
    _objc_msgSend(*(undefined8 *)(param_1 + lVar5),PTR_s_setName__0001ab88,
                  &PTR____CFConstantStringClassReference_0001bfb0);
    lVar1 = *(long *)(param_1 + lVar5);
    param_2 = extraout_x1;
  }
  IVar3 = _objc_retainAutorelease(lVar1,param_2);
  return IVar3;
}


