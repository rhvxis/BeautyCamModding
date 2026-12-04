// showAnimated: @ 00008c6c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Function Stack Size: 0x14 bytes */

void MBProgressHUD::showAnimated_(ID param_1,SEL param_2,bool param_3)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  bool bVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ID IVar10;
  double dVar11;
  
  switch(_DAT_0001ea54 == 0) {
  case true:
    _DAT_0001c5f0 =
         CONCAT17((byte)((ulong)_DAT_0001c5f0 >> 0x38) ^ (byte)((ulong)_DAT_000142a0 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001c5f0 >> 0x30) ^
                           (byte)((ulong)_DAT_000142a0 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001c5f0 >> 0x28) ^
                                    (byte)((ulong)_DAT_000142a0 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001c5f0 >> 0x20) ^
                                             (byte)((ulong)_DAT_000142a0 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001c5f0 >> 0x18) ^
                                                      (byte)((ulong)_DAT_000142a0 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001c5f0 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_000142a0 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001c5f0
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_000142a0
                                                                              >> 8),
                                                                        (byte)_DAT_0001c5f0 ^
                                                                        (byte)_DAT_000142a0)))))));
    uRam000000000001c5f8 =
         CONCAT17((byte)((ulong)uRam000000000001c5f8 >> 0x38) ^ (byte)((ulong)_UNK_000142a8 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001c5f8 >> 0x30) ^
                            (byte)((ulong)_UNK_000142a8 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001c5f8 >> 0x28) ^
                                     (byte)((ulong)_UNK_000142a8 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001c5f8 >> 0x20) ^
                                              (byte)((ulong)_UNK_000142a8 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001c5f8 >> 0x18) ^
                                                       (byte)((ulong)_UNK_000142a8 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001c5f8
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_000142a8 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001c5f8 >> 8) ^
                                                  (byte)((ulong)_UNK_000142a8 >> 8),
                                                  (byte)uRam000000000001c5f8 ^ (byte)_UNK_000142a8))
                                                  )))));
    _DAT_0001c600 =
         CONCAT17((byte)((ulong)_DAT_0001c600 >> 0x38) ^ (byte)((ulong)_DAT_000142b0 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001c600 >> 0x30) ^
                           (byte)((ulong)_DAT_000142b0 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001c600 >> 0x28) ^
                                    (byte)((ulong)_DAT_000142b0 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001c600 >> 0x20) ^
                                             (byte)((ulong)_DAT_000142b0 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001c600 >> 0x18) ^
                                                      (byte)((ulong)_DAT_000142b0 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001c600 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_000142b0 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001c600
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_000142b0
                                                                              >> 8),
                                                                        (byte)_DAT_0001c600 ^
                                                                        (byte)_DAT_000142b0)))))));
    uRam000000000001c608 =
         CONCAT17((byte)((ulong)uRam000000000001c608 >> 0x38) ^ (byte)((ulong)_UNK_000142b8 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001c608 >> 0x30) ^
                            (byte)((ulong)_UNK_000142b8 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001c608 >> 0x28) ^
                                     (byte)((ulong)_UNK_000142b8 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001c608 >> 0x20) ^
                                              (byte)((ulong)_UNK_000142b8 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001c608 >> 0x18) ^
                                                       (byte)((ulong)_UNK_000142b8 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001c608
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_000142b8 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001c608 >> 8) ^
                                                  (byte)((ulong)_UNK_000142b8 >> 8),
                                                  (byte)uRam000000000001c608 ^ (byte)_UNK_000142b8))
                                                  )))));
    DAT_0001c610 = CONCAT17((byte)((ulong)DAT_0001c610 >> 0x38) ^
                            (byte)((ulong)DAT_00014138 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001c610 >> 0x30) ^
                                     (byte)((ulong)DAT_00014138 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001c610 >> 0x28) ^
                                              (byte)((ulong)DAT_00014138 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001c610 >> 0x20) ^
                                                       (byte)((ulong)DAT_00014138 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001c610 >> 0x18)
                                                                ^ (byte)((ulong)DAT_00014138 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001c610
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_00014138
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001c610 >> 8) ^
                                                  (byte)((ulong)DAT_00014138 >> 8),
                                                  (byte)DAT_0001c610 ^ (byte)DAT_00014138)))))));
    DAT_0001c620 = CONCAT17((byte)((ulong)DAT_0001c620 >> 0x38) ^
                            (byte)((ulong)DAT_00014140 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001c620 >> 0x30) ^
                                     (byte)((ulong)DAT_00014140 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001c620 >> 0x28) ^
                                              (byte)((ulong)DAT_00014140 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001c620 >> 0x20) ^
                                                       (byte)((ulong)DAT_00014140 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001c620 >> 0x18)
                                                                ^ (byte)((ulong)DAT_00014140 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001c620
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_00014140
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001c620 >> 8) ^
                                                  (byte)((ulong)DAT_00014140 >> 8),
                                                  (byte)DAT_0001c620 ^ (byte)DAT_00014140)))))));
    _DAT_0001c630 =
         CONCAT17((byte)((ulong)_DAT_0001c630 >> 0x38) ^ (byte)((ulong)_DAT_000142c0 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001c630 >> 0x30) ^
                           (byte)((ulong)_DAT_000142c0 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001c630 >> 0x28) ^
                                    (byte)((ulong)_DAT_000142c0 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001c630 >> 0x20) ^
                                             (byte)((ulong)_DAT_000142c0 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001c630 >> 0x18) ^
                                                      (byte)((ulong)_DAT_000142c0 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001c630 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_000142c0 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001c630
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_000142c0
                                                                              >> 8),
                                                                        (byte)_DAT_0001c630 ^
                                                                        (byte)_DAT_000142c0)))))));
    uRam000000000001c638 =
         CONCAT17((byte)((ulong)uRam000000000001c638 >> 0x38) ^ (byte)((ulong)_UNK_000142c8 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001c638 >> 0x30) ^
                            (byte)((ulong)_UNK_000142c8 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001c638 >> 0x28) ^
                                     (byte)((ulong)_UNK_000142c8 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001c638 >> 0x20) ^
                                              (byte)((ulong)_UNK_000142c8 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001c638 >> 0x18) ^
                                                       (byte)((ulong)_UNK_000142c8 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001c638
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_000142c8 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001c638 >> 8) ^
                                                  (byte)((ulong)_UNK_000142c8 >> 8),
                                                  (byte)uRam000000000001c638 ^ (byte)_UNK_000142c8))
                                                  )))));
    DAT_0001c618 = DAT_0001c618 ^ 1;
    DAT_0001c619 = DAT_0001c619 ^ 0x8b;
    DAT_0001c61a = DAT_0001c61a ^ 0x39;
    DAT_0001c61b = DAT_0001c61b ^ 0xac;
    DAT_0001c61c = DAT_0001c61c ^ 0xd6;
    DAT_0001c61d = DAT_0001c61d ^ 0x70;
    DAT_0001c628 = DAT_0001c628 ^ 0x55;
    DAT_0001c629 = DAT_0001c629 ^ 0xd6;
    DAT_0001c62a = DAT_0001c62a ^ 5;
    DAT_0001c62b = DAT_0001c62b ^ 0xf2;
    DAT_0001c62c = DAT_0001c62c ^ 0x6d;
    DAT_0001c62d = DAT_0001c62d ^ 0xeb;
    DAT_0001c62e = DAT_0001c62e ^ 99;
    _DAT_0001c640 =
         CONCAT17((byte)((ulong)_DAT_0001c640 >> 0x38) ^ (byte)((ulong)_DAT_000142d0 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001c640 >> 0x30) ^
                           (byte)((ulong)_DAT_000142d0 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001c640 >> 0x28) ^
                                    (byte)((ulong)_DAT_000142d0 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001c640 >> 0x20) ^
                                             (byte)((ulong)_DAT_000142d0 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001c640 >> 0x18) ^
                                                      (byte)((ulong)_DAT_000142d0 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001c640 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_000142d0 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001c640
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_000142d0
                                                                              >> 8),
                                                                        (byte)_DAT_0001c640 ^
                                                                        (byte)_DAT_000142d0)))))));
    uRam000000000001c648 =
         CONCAT17((byte)((ulong)uRam000000000001c648 >> 0x38) ^ (byte)((ulong)_UNK_000142d8 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001c648 >> 0x30) ^
                            (byte)((ulong)_UNK_000142d8 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001c648 >> 0x28) ^
                                     (byte)((ulong)_UNK_000142d8 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001c648 >> 0x20) ^
                                              (byte)((ulong)_UNK_000142d8 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001c648 >> 0x18) ^
                                                       (byte)((ulong)_UNK_000142d8 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001c648
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_000142d8 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001c648 >> 8) ^
                                                  (byte)((ulong)_UNK_000142d8 >> 8),
                                                  (byte)uRam000000000001c648 ^ (byte)_UNK_000142d8))
                                                  )))));
    _DAT_0001c650 =
         CONCAT17((byte)((ulong)_DAT_0001c650 >> 0x38) ^ (byte)((ulong)_DAT_000142e0 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001c650 >> 0x30) ^
                           (byte)((ulong)_DAT_000142e0 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001c650 >> 0x28) ^
                                    (byte)((ulong)_DAT_000142e0 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001c650 >> 0x20) ^
                                             (byte)((ulong)_DAT_000142e0 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001c650 >> 0x18) ^
                                                      (byte)((ulong)_DAT_000142e0 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001c650 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_000142e0 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001c650
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_000142e0
                                                                              >> 8),
                                                                        (byte)_DAT_0001c650 ^
                                                                        (byte)_DAT_000142e0)))))));
    uRam000000000001c658 =
         CONCAT17((byte)((ulong)uRam000000000001c658 >> 0x38) ^ (byte)((ulong)_UNK_000142e8 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001c658 >> 0x30) ^
                            (byte)((ulong)_UNK_000142e8 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001c658 >> 0x28) ^
                                     (byte)((ulong)_UNK_000142e8 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001c658 >> 0x20) ^
                                              (byte)((ulong)_UNK_000142e8 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001c658 >> 0x18) ^
                                                       (byte)((ulong)_UNK_000142e8 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001c658
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_000142e8 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001c658 >> 8) ^
                                                  (byte)((ulong)_UNK_000142e8 >> 8),
                                                  (byte)uRam000000000001c658 ^ (byte)_UNK_000142e8))
                                                  )))));
    DAT_0001c660 = DAT_0001c660 ^ 0x2c;
    DAT_0001c661 = DAT_0001c661 ^ 0xe1;
    DAT_0001c662 = DAT_0001c662 ^ 0x9f;
    DAT_0001c663 = DAT_0001c663 ^ 0xaf;
    DAT_0001c664 = DAT_0001c664 ^ 0x76;
    DAT_0001c665 = DAT_0001c665 ^ 0xf8;
    DAT_0001c666 = DAT_0001c666 ^ 10;
  }
  _DAT_0001ea54 = 1;
  uVar4 = _objc_msgSend(PTR__OBJC_CLASS___NSThread_0001b3f0,PTR_s_isMainThread_0001ac80);
  switch(~uVar4 & 1) {
  case 1:
    lVar6 = _objc_msgSend(PTR__OBJC_CLASS___NSString_0001b3b0,PTR_s_stringWithUTF8String__0001ac50,
                          &DAT_0001c5f0);
    lVar1 = 0x1c670;
    if (lVar6 != 0) {
      lVar1 = lVar6;
    }
    uVar7 = _objc_retain(lVar1);
    uVar8 = _objc_msgSend(PTR__OBJC_CLASS___NSAssertionHandler_0001b3e8,
                          PTR_s_currentHandler_0001ac58);
    puVar2 = PTR_s_handleFailureInMethod_object_fil_0001ac60;
    uVar9 = _objc_retain();
    _objc_msgSend(uVar8,puVar2,param_2,param_1,uVar7,0x7d,
                  &PTR____CFConstantStringClassReference_0001c690);
    _objc_release(uVar9);
    _objc_release(uVar7);
  }
  minShowTimer(param_1,(SEL)PTR_s_minShowTimer_0001ac88);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar7,PTR_s_invalidate_0001ac90);
  _objc_release(uVar7);
  setUseAnimation_(param_1,(SEL)PTR_s_setUseAnimation__0001ac98,param_3);
  setFinished_(param_1,(SEL)PTR_s_setFinished__0001aca0,0);
  puVar2 = PTR_s_graceTime_0001aca8;
  dVar11 = graceTime(param_1,(SEL)PTR_s_graceTime_0001aca8);
  puVar3 = PTR__OBJC_CLASS___NSTimer_0001b3f8;
  switch(0.0 < dVar11) {
  case false:
    bVar5 = useAnimation(param_1,(SEL)PTR_s_useAnimation_0001acd8);
    showUsingAnimation_(param_1,(SEL)PTR_s_showUsingAnimation__0001ace0,bVar5);
    return;
  case true:
    graceTime(param_1,(SEL)puVar2);
    _objc_msgSend(puVar3,PTR_s_timerWithTimeInterval_target_sel_0001acb8,param_1,
                  PTR_s_handleGraceTimer__0001acb0,0,0);
    IVar10 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(PTR__OBJC_CLASS___NSRunLoop_0001b400,PTR_s_currentRunLoop_0001acc0);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar7,PTR_s_addTimer_forMode__0001acc8,IVar10,
                  *(undefined8 *)PTR__NSRunLoopCommonModes_00018018);
    _objc_release(uVar7);
    setGraceTimer_(param_1,(SEL)PTR_s_setGraceTimer__0001acd0,IVar10);
    _objc_release(IVar10);
    return;
  }
}


