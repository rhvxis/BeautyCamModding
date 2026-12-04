// load: @ 00012e5c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Function Stack Size: 0x18 bytes */

ID CCCCCCCC::load_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  int iVar2;
  ID IVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_60 [2];
  
  switch(_DAT_0001eab0 == 0) {
  case true:
    _DAT_0001e7d0 =
         CONCAT17((byte)((ulong)_DAT_0001e7d0 >> 0x38) ^ (byte)((ulong)_DAT_00014570 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001e7d0 >> 0x30) ^
                           (byte)((ulong)_DAT_00014570 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001e7d0 >> 0x28) ^
                                    (byte)((ulong)_DAT_00014570 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001e7d0 >> 0x20) ^
                                             (byte)((ulong)_DAT_00014570 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001e7d0 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00014570 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001e7d0 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00014570 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001e7d0
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00014570
                                                                              >> 8),
                                                                        (byte)_DAT_0001e7d0 ^
                                                                        (byte)_DAT_00014570)))))));
    uRam000000000001e7d8 =
         CONCAT17((byte)((ulong)uRam000000000001e7d8 >> 0x38) ^ (byte)((ulong)_UNK_00014578 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001e7d8 >> 0x30) ^
                            (byte)((ulong)_UNK_00014578 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001e7d8 >> 0x28) ^
                                     (byte)((ulong)_UNK_00014578 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001e7d8 >> 0x20) ^
                                              (byte)((ulong)_UNK_00014578 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001e7d8 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00014578 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001e7d8
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00014578 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001e7d8 >> 8) ^
                                                  (byte)((ulong)_UNK_00014578 >> 8),
                                                  (byte)uRam000000000001e7d8 ^ (byte)_UNK_00014578))
                                                  )))));
    DAT_0001e7e0 = CONCAT17((byte)((ulong)DAT_0001e7e0 >> 0x38) ^
                            (byte)((ulong)DAT_00014580 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001e7e0 >> 0x30) ^
                                     (byte)((ulong)DAT_00014580 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001e7e0 >> 0x28) ^
                                              (byte)((ulong)DAT_00014580 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001e7e0 >> 0x20) ^
                                                       (byte)((ulong)DAT_00014580 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001e7e0 >> 0x18)
                                                                ^ (byte)((ulong)DAT_00014580 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001e7e0
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_00014580
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001e7e0 >> 8) ^
                                                  (byte)((ulong)DAT_00014580 >> 8),
                                                  (byte)DAT_0001e7e0 ^ (byte)DAT_00014580)))))));
    DAT_0001e7e8 = DAT_0001e7e8 ^ 0xec;
    DAT_0001e7e9 = DAT_0001e7e9 ^ 0x36;
    DAT_0001e7ea = DAT_0001e7ea ^ 0xdd;
  }
  _DAT_0001eab0 = 1;
  IVar3 = _objc_retain(param_3);
  getKeychainQuery_(param_1,(SEL)PTR_s_getKeychainQuery__0001b320,IVar3);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  puVar1 = PTR_s_setObject_forKey__0001b2c8;
  uVar6 = *(undefined8 *)PTR__kSecReturnData_00018098;
  _objc_msgSend(uVar4,PTR_s_setObject_forKey__0001b2c8,*(undefined8 *)PTR__kCFBooleanTrue_00018050,
                uVar6);
  _objc_release(uVar6);
  uVar6 = *(undefined8 *)PTR__kSecMatchLimitOne_00018090;
  uVar7 = *(undefined8 *)PTR__kSecMatchLimit_00018088;
  _objc_msgSend(uVar4,puVar1,uVar6,uVar7);
  _objc_release(uVar7);
  _objc_release(uVar6);
  local_60[0] = 0;
  uVar6 = _objc_retain(uVar4);
  iVar2 = _SecItemCopyMatching(uVar6,local_60);
  uVar4 = local_60[0];
  switch(iVar2 == 0) {
  case false:
    IVar5 = _objc_retainAutorelease(0);
    _objc_release(uVar6);
    _objc_release(IVar5);
    _objc_release(IVar3);
    return IVar5;
  case true:
    _objc_msgSend(PTR__OBJC_CLASS___NSKeyedUnarchiver_0001b510,
                  PTR_s_unarchiveObjectWithData__0001b330,local_60[0]);
    _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar4);
                    /* WARNING: Could not recover jumptable at 0x0001301c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    IVar3 = (*DAT_0001e8c0)();
    return IVar3;
  }
}


