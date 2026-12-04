// canInitWithRequest: @ 000061cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Function Stack Size: 0x18 bytes */

bool LLYURLProtocol::canInitWithRequest_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  
  switch(_DAT_0001ea34 == 0) {
  case true:
    _DAT_0001ba90 =
         CONCAT17((byte)((ulong)_DAT_0001ba90 >> 0x38) ^ (byte)((ulong)_DAT_00013f50 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001ba90 >> 0x30) ^
                           (byte)((ulong)_DAT_00013f50 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001ba90 >> 0x28) ^
                                    (byte)((ulong)_DAT_00013f50 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001ba90 >> 0x20) ^
                                             (byte)((ulong)_DAT_00013f50 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001ba90 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00013f50 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001ba90 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00013f50 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001ba90
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00013f50
                                                                              >> 8),
                                                                        (byte)_DAT_0001ba90 ^
                                                                        (byte)_DAT_00013f50)))))));
    uRam000000000001ba98 =
         CONCAT17((byte)((ulong)uRam000000000001ba98 >> 0x38) ^ (byte)((ulong)_UNK_00013f58 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001ba98 >> 0x30) ^
                            (byte)((ulong)_UNK_00013f58 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001ba98 >> 0x28) ^
                                     (byte)((ulong)_UNK_00013f58 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001ba98 >> 0x20) ^
                                              (byte)((ulong)_UNK_00013f58 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001ba98 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00013f58 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001ba98
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00013f58 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001ba98 >> 8) ^
                                                  (byte)((ulong)_UNK_00013f58 >> 8),
                                                  (byte)uRam000000000001ba98 ^ (byte)_UNK_00013f58))
                                                  )))));
    DAT_0001baa0 = CONCAT17((byte)((ulong)DAT_0001baa0 >> 0x38) ^
                            (byte)((ulong)DAT_000140c0 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001baa0 >> 0x30) ^
                                     (byte)((ulong)DAT_000140c0 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001baa0 >> 0x28) ^
                                              (byte)((ulong)DAT_000140c0 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001baa0 >> 0x20) ^
                                                       (byte)((ulong)DAT_000140c0 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001baa0 >> 0x18)
                                                                ^ (byte)((ulong)DAT_000140c0 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001baa0
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_000140c0
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001baa0 >> 8) ^
                                                  (byte)((ulong)DAT_000140c0 >> 8),
                                                  (byte)DAT_0001baa0 ^ (byte)DAT_000140c0)))))));
    DAT_0001baa8 = DAT_0001baa8 ^ 0x1d;
    DAT_0001baa9 = DAT_0001baa9 ^ 0x20;
    DAT_0001baaa = DAT_0001baaa ^ 0x33;
    DAT_0001baab = DAT_0001baab ^ 0xeb;
    DAT_0001baac = DAT_0001baac ^ 0xe4;
    DAT_0001baad = DAT_0001baad ^ 0x1f;
    DAT_0001baae = DAT_0001baae ^ 0xac;
    DAT_0001baaf = DAT_0001baaf ^ 0xdc;
    DAT_0001bab0 = DAT_0001bab0 ^ 0xad;
    DAT_0001bab1 = DAT_0001bab1 ^ 0xb;
    DAT_0001bab2 = DAT_0001bab2 ^ 0x57;
    DAT_0001bab3 = DAT_0001bab3 ^ 0x20;
    DAT_0001bab4 = DAT_0001bab4 ^ 0x35;
    DAT_0001bab5 = DAT_0001bab5 ^ 0x40;
    DAT_0001bab6 = DAT_0001bab6 ^ 0x8f;
    DAT_0001bab7 = DAT_0001bab7 ^ 0xf9;
  }
  _DAT_0001ea34 = 1;
  uVar2 = _objc_retain(param_3);
  lVar3 = _objc_msgSend(param_1,PTR_s_propertyForKey_inRequest__0001a9c8,
                        &PTR____CFConstantStringClassReference_0001bac0,uVar2);
  switch(lVar3 != 0) {
  case false:
    _objc_msgSend(uVar2,PTR_s_URL_0001a9d0);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar2,PTR_s_scheme_0001a9d8);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    uVar4 = _objc_msgSend(uVar2,PTR_s_isEqualToString__0001a9e0,
                          &PTR____CFConstantStringClassReference_0001bae0);
                    /* WARNING: Could not recover jumptable at 0x000063dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    bVar1 = (**(code **)(&DAT_0001c308 + (uVar4 & 0xffffffff) * 8))();
    return bVar1;
  case true:
    _objc_release(uVar2);
    return 0;
  }
}


