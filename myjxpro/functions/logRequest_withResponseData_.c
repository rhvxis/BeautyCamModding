// logRequest:withResponseData: @ 00006b7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Function Stack Size: 0x20 bytes */

void LLYURLProtocol::logRequest_withResponseData_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  
  switch(_DAT_0001ea44 == 0) {
  case true:
    _DAT_0001bbe0 =
         CONCAT17((byte)((ulong)_DAT_0001bbe0 >> 0x38) ^ (byte)((ulong)_DAT_00013f80 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001bbe0 >> 0x30) ^
                           (byte)((ulong)_DAT_00013f80 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001bbe0 >> 0x28) ^
                                    (byte)((ulong)_DAT_00013f80 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001bbe0 >> 0x20) ^
                                             (byte)((ulong)_DAT_00013f80 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001bbe0 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00013f80 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001bbe0 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00013f80 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001bbe0
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00013f80
                                                                              >> 8),
                                                                        (byte)_DAT_0001bbe0 ^
                                                                        (byte)_DAT_00013f80)))))));
    uRam000000000001bbe8 =
         CONCAT17((byte)((ulong)uRam000000000001bbe8 >> 0x38) ^ (byte)((ulong)_UNK_00013f88 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001bbe8 >> 0x30) ^
                            (byte)((ulong)_UNK_00013f88 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001bbe8 >> 0x28) ^
                                     (byte)((ulong)_UNK_00013f88 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001bbe8 >> 0x20) ^
                                              (byte)((ulong)_UNK_00013f88 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001bbe8 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00013f88 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001bbe8
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00013f88 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001bbe8 >> 8) ^
                                                  (byte)((ulong)_UNK_00013f88 >> 8),
                                                  (byte)uRam000000000001bbe8 ^ (byte)_UNK_00013f88))
                                                  )))));
    _DAT_0001bbf0 =
         CONCAT17((byte)((ulong)_DAT_0001bbf0 >> 0x38) ^ (byte)((ulong)_DAT_00013f90 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001bbf0 >> 0x30) ^
                           (byte)((ulong)_DAT_00013f90 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001bbf0 >> 0x28) ^
                                    (byte)((ulong)_DAT_00013f90 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001bbf0 >> 0x20) ^
                                             (byte)((ulong)_DAT_00013f90 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001bbf0 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00013f90 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001bbf0 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00013f90 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001bbf0
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00013f90
                                                                              >> 8),
                                                                        (byte)_DAT_0001bbf0 ^
                                                                        (byte)_DAT_00013f90)))))));
    uRam000000000001bbf8 =
         CONCAT17((byte)((ulong)uRam000000000001bbf8 >> 0x38) ^ (byte)((ulong)_UNK_00013f98 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001bbf8 >> 0x30) ^
                            (byte)((ulong)_UNK_00013f98 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001bbf8 >> 0x28) ^
                                     (byte)((ulong)_UNK_00013f98 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001bbf8 >> 0x20) ^
                                              (byte)((ulong)_UNK_00013f98 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001bbf8 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00013f98 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001bbf8
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00013f98 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001bbf8 >> 8) ^
                                                  (byte)((ulong)_UNK_00013f98 >> 8),
                                                  (byte)uRam000000000001bbf8 ^ (byte)_UNK_00013f98))
                                                  )))));
    _DAT_0001bc00 =
         CONCAT17((byte)((ulong)_DAT_0001bc00 >> 0x38) ^ (byte)((ulong)_DAT_00013fa0 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001bc00 >> 0x30) ^
                           (byte)((ulong)_DAT_00013fa0 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001bc00 >> 0x28) ^
                                    (byte)((ulong)_DAT_00013fa0 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001bc00 >> 0x20) ^
                                             (byte)((ulong)_DAT_00013fa0 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001bc00 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00013fa0 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001bc00 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00013fa0 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001bc00
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00013fa0
                                                                              >> 8),
                                                                        (byte)_DAT_0001bc00 ^
                                                                        (byte)_DAT_00013fa0)))))));
    uRam000000000001bc08 =
         CONCAT17((byte)((ulong)uRam000000000001bc08 >> 0x38) ^ (byte)((ulong)_UNK_00013fa8 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001bc08 >> 0x30) ^
                            (byte)((ulong)_UNK_00013fa8 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001bc08 >> 0x28) ^
                                     (byte)((ulong)_UNK_00013fa8 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001bc08 >> 0x20) ^
                                              (byte)((ulong)_UNK_00013fa8 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001bc08 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00013fa8 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001bc08
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00013fa8 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001bc08 >> 8) ^
                                                  (byte)((ulong)_UNK_00013fa8 >> 8),
                                                  (byte)uRam000000000001bc08 ^ (byte)_UNK_00013fa8))
                                                  )))));
    _DAT_0001bc10 =
         CONCAT17((byte)((ulong)_DAT_0001bc10 >> 0x38) ^ (byte)((ulong)_DAT_00013fb0 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001bc10 >> 0x30) ^
                           (byte)((ulong)_DAT_00013fb0 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001bc10 >> 0x28) ^
                                    (byte)((ulong)_DAT_00013fb0 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001bc10 >> 0x20) ^
                                             (byte)((ulong)_DAT_00013fb0 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001bc10 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00013fb0 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001bc10 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00013fb0 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001bc10
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00013fb0
                                                                              >> 8),
                                                                        (byte)_DAT_0001bc10 ^
                                                                        (byte)_DAT_00013fb0)))))));
    uRam000000000001bc18 =
         CONCAT17((byte)((ulong)uRam000000000001bc18 >> 0x38) ^ (byte)((ulong)_UNK_00013fb8 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001bc18 >> 0x30) ^
                            (byte)((ulong)_UNK_00013fb8 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001bc18 >> 0x28) ^
                                     (byte)((ulong)_UNK_00013fb8 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001bc18 >> 0x20) ^
                                              (byte)((ulong)_UNK_00013fb8 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001bc18 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00013fb8 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001bc18
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00013fb8 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001bc18 >> 8) ^
                                                  (byte)((ulong)_UNK_00013fb8 >> 8),
                                                  (byte)uRam000000000001bc18 ^ (byte)_UNK_00013fb8))
                                                  )))));
    DAT_0001bc20 = CONCAT17((byte)((ulong)DAT_0001bc20 >> 0x38) ^
                            (byte)((ulong)DAT_000140d8 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001bc20 >> 0x30) ^
                                     (byte)((ulong)DAT_000140d8 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001bc20 >> 0x28) ^
                                              (byte)((ulong)DAT_000140d8 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001bc20 >> 0x20) ^
                                                       (byte)((ulong)DAT_000140d8 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001bc20 >> 0x18)
                                                                ^ (byte)((ulong)DAT_000140d8 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001bc20
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_000140d8
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001bc20 >> 8) ^
                                                  (byte)((ulong)DAT_000140d8 >> 8),
                                                  (byte)DAT_0001bc20 ^ (byte)DAT_000140d8)))))));
    _DAT_0001bc30 =
         CONCAT17((byte)((ulong)_DAT_0001bc30 >> 0x38) ^ (byte)((ulong)_DAT_00013fc0 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001bc30 >> 0x30) ^
                           (byte)((ulong)_DAT_00013fc0 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001bc30 >> 0x28) ^
                                    (byte)((ulong)_DAT_00013fc0 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001bc30 >> 0x20) ^
                                             (byte)((ulong)_DAT_00013fc0 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001bc30 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00013fc0 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001bc30 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00013fc0 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001bc30
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00013fc0
                                                                              >> 8),
                                                                        (byte)_DAT_0001bc30 ^
                                                                        (byte)_DAT_00013fc0)))))));
    uRam000000000001bc38 =
         CONCAT17((byte)((ulong)uRam000000000001bc38 >> 0x38) ^ (byte)((ulong)_UNK_00013fc8 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001bc38 >> 0x30) ^
                            (byte)((ulong)_UNK_00013fc8 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001bc38 >> 0x28) ^
                                     (byte)((ulong)_UNK_00013fc8 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001bc38 >> 0x20) ^
                                              (byte)((ulong)_UNK_00013fc8 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001bc38 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00013fc8 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001bc38
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00013fc8 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001bc38 >> 8) ^
                                                  (byte)((ulong)_UNK_00013fc8 >> 8),
                                                  (byte)uRam000000000001bc38 ^ (byte)_UNK_00013fc8))
                                                  )))));
    _DAT_0001bc40 =
         CONCAT17((byte)((ulong)_DAT_0001bc40 >> 0x38) ^ (byte)((ulong)_DAT_00013fd0 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001bc40 >> 0x30) ^
                           (byte)((ulong)_DAT_00013fd0 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001bc40 >> 0x28) ^
                                    (byte)((ulong)_DAT_00013fd0 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001bc40 >> 0x20) ^
                                             (byte)((ulong)_DAT_00013fd0 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001bc40 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00013fd0 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001bc40 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00013fd0 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001bc40
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00013fd0
                                                                              >> 8),
                                                                        (byte)_DAT_0001bc40 ^
                                                                        (byte)_DAT_00013fd0)))))));
    uRam000000000001bc48 =
         CONCAT17((byte)((ulong)uRam000000000001bc48 >> 0x38) ^ (byte)((ulong)_UNK_00013fd8 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001bc48 >> 0x30) ^
                            (byte)((ulong)_UNK_00013fd8 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001bc48 >> 0x28) ^
                                     (byte)((ulong)_UNK_00013fd8 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001bc48 >> 0x20) ^
                                              (byte)((ulong)_UNK_00013fd8 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001bc48 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00013fd8 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001bc48
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00013fd8 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001bc48 >> 8) ^
                                                  (byte)((ulong)_UNK_00013fd8 >> 8),
                                                  (byte)uRam000000000001bc48 ^ (byte)_UNK_00013fd8))
                                                  )))));
    _DAT_0001bc50 =
         CONCAT17((byte)((ulong)_DAT_0001bc50 >> 0x38) ^ (byte)((ulong)_DAT_00013fe0 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001bc50 >> 0x30) ^
                           (byte)((ulong)_DAT_00013fe0 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001bc50 >> 0x28) ^
                                    (byte)((ulong)_DAT_00013fe0 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001bc50 >> 0x20) ^
                                             (byte)((ulong)_DAT_00013fe0 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001bc50 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00013fe0 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001bc50 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00013fe0 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001bc50
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00013fe0
                                                                              >> 8),
                                                                        (byte)_DAT_0001bc50 ^
                                                                        (byte)_DAT_00013fe0)))))));
    uRam000000000001bc58 =
         CONCAT17((byte)((ulong)uRam000000000001bc58 >> 0x38) ^ (byte)((ulong)_UNK_00013fe8 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001bc58 >> 0x30) ^
                            (byte)((ulong)_UNK_00013fe8 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001bc58 >> 0x28) ^
                                     (byte)((ulong)_UNK_00013fe8 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001bc58 >> 0x20) ^
                                              (byte)((ulong)_UNK_00013fe8 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001bc58 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00013fe8 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001bc58
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00013fe8 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001bc58 >> 8) ^
                                                  (byte)((ulong)_UNK_00013fe8 >> 8),
                                                  (byte)uRam000000000001bc58 ^ (byte)_UNK_00013fe8))
                                                  )))));
    _DAT_0001bc60 =
         CONCAT17((byte)((ulong)_DAT_0001bc60 >> 0x38) ^ (byte)((ulong)_DAT_00013ff0 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001bc60 >> 0x30) ^
                           (byte)((ulong)_DAT_00013ff0 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001bc60 >> 0x28) ^
                                    (byte)((ulong)_DAT_00013ff0 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001bc60 >> 0x20) ^
                                             (byte)((ulong)_DAT_00013ff0 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001bc60 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00013ff0 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001bc60 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00013ff0 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001bc60
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00013ff0
                                                                              >> 8),
                                                                        (byte)_DAT_0001bc60 ^
                                                                        (byte)_DAT_00013ff0)))))));
    uRam000000000001bc68 =
         CONCAT17((byte)((ulong)uRam000000000001bc68 >> 0x38) ^ (byte)((ulong)_UNK_00013ff8 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001bc68 >> 0x30) ^
                            (byte)((ulong)_UNK_00013ff8 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001bc68 >> 0x28) ^
                                     (byte)((ulong)_UNK_00013ff8 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001bc68 >> 0x20) ^
                                              (byte)((ulong)_UNK_00013ff8 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001bc68 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00013ff8 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001bc68
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00013ff8 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001bc68 >> 8) ^
                                                  (byte)((ulong)_UNK_00013ff8 >> 8),
                                                  (byte)uRam000000000001bc68 ^ (byte)_UNK_00013ff8))
                                                  )))));
    DAT_0001bc70 = CONCAT17((byte)((ulong)DAT_0001bc70 >> 0x38) ^
                            (byte)((ulong)DAT_000140e0 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001bc70 >> 0x30) ^
                                     (byte)((ulong)DAT_000140e0 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001bc70 >> 0x28) ^
                                              (byte)((ulong)DAT_000140e0 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001bc70 >> 0x20) ^
                                                       (byte)((ulong)DAT_000140e0 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001bc70 >> 0x18)
                                                                ^ (byte)((ulong)DAT_000140e0 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001bc70
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_000140e0
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001bc70 >> 8) ^
                                                  (byte)((ulong)DAT_000140e0 >> 8),
                                                  (byte)DAT_0001bc70 ^ (byte)DAT_000140e0)))))));
    _DAT_0001bc80 =
         CONCAT17((byte)((ulong)_DAT_0001bc80 >> 0x38) ^ (byte)((ulong)_DAT_00014000 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001bc80 >> 0x30) ^
                           (byte)((ulong)_DAT_00014000 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001bc80 >> 0x28) ^
                                    (byte)((ulong)_DAT_00014000 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001bc80 >> 0x20) ^
                                             (byte)((ulong)_DAT_00014000 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001bc80 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00014000 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001bc80 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00014000 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001bc80
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00014000
                                                                              >> 8),
                                                                        (byte)_DAT_0001bc80 ^
                                                                        (byte)_DAT_00014000)))))));
    uRam000000000001bc88 =
         CONCAT17((byte)((ulong)uRam000000000001bc88 >> 0x38) ^ (byte)((ulong)_UNK_00014008 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001bc88 >> 0x30) ^
                            (byte)((ulong)_UNK_00014008 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001bc88 >> 0x28) ^
                                     (byte)((ulong)_UNK_00014008 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001bc88 >> 0x20) ^
                                              (byte)((ulong)_UNK_00014008 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001bc88 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00014008 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001bc88
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00014008 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001bc88 >> 8) ^
                                                  (byte)((ulong)_UNK_00014008 >> 8),
                                                  (byte)uRam000000000001bc88 ^ (byte)_UNK_00014008))
                                                  )))));
    _DAT_0001bc90 =
         CONCAT17((byte)((ulong)_DAT_0001bc90 >> 0x38) ^ (byte)((ulong)_DAT_00014010 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001bc90 >> 0x30) ^
                           (byte)((ulong)_DAT_00014010 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001bc90 >> 0x28) ^
                                    (byte)((ulong)_DAT_00014010 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001bc90 >> 0x20) ^
                                             (byte)((ulong)_DAT_00014010 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001bc90 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00014010 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001bc90 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00014010 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001bc90
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00014010
                                                                              >> 8),
                                                                        (byte)_DAT_0001bc90 ^
                                                                        (byte)_DAT_00014010)))))));
    uRam000000000001bc98 =
         CONCAT17((byte)((ulong)uRam000000000001bc98 >> 0x38) ^ (byte)((ulong)_UNK_00014018 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001bc98 >> 0x30) ^
                            (byte)((ulong)_UNK_00014018 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001bc98 >> 0x28) ^
                                     (byte)((ulong)_UNK_00014018 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001bc98 >> 0x20) ^
                                              (byte)((ulong)_UNK_00014018 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001bc98 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00014018 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001bc98
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00014018 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001bc98 >> 8) ^
                                                  (byte)((ulong)_UNK_00014018 >> 8),
                                                  (byte)uRam000000000001bc98 ^ (byte)_UNK_00014018))
                                                  )))));
    _DAT_0001bca0 =
         CONCAT17((byte)((ulong)_DAT_0001bca0 >> 0x38) ^ (byte)((ulong)_DAT_00014020 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001bca0 >> 0x30) ^
                           (byte)((ulong)_DAT_00014020 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001bca0 >> 0x28) ^
                                    (byte)((ulong)_DAT_00014020 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001bca0 >> 0x20) ^
                                             (byte)((ulong)_DAT_00014020 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001bca0 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00014020 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001bca0 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00014020 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001bca0
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00014020
                                                                              >> 8),
                                                                        (byte)_DAT_0001bca0 ^
                                                                        (byte)_DAT_00014020)))))));
    uRam000000000001bca8 =
         CONCAT17((byte)((ulong)uRam000000000001bca8 >> 0x38) ^ (byte)((ulong)_UNK_00014028 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001bca8 >> 0x30) ^
                            (byte)((ulong)_UNK_00014028 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001bca8 >> 0x28) ^
                                     (byte)((ulong)_UNK_00014028 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001bca8 >> 0x20) ^
                                              (byte)((ulong)_UNK_00014028 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001bca8 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00014028 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001bca8
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00014028 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001bca8 >> 8) ^
                                                  (byte)((ulong)_UNK_00014028 >> 8),
                                                  (byte)uRam000000000001bca8 ^ (byte)_UNK_00014028))
                                                  )))));
    _DAT_0001bcb0 =
         CONCAT17((byte)((ulong)_DAT_0001bcb0 >> 0x38) ^ (byte)((ulong)_DAT_00014030 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001bcb0 >> 0x30) ^
                           (byte)((ulong)_DAT_00014030 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001bcb0 >> 0x28) ^
                                    (byte)((ulong)_DAT_00014030 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001bcb0 >> 0x20) ^
                                             (byte)((ulong)_DAT_00014030 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001bcb0 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00014030 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001bcb0 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00014030 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001bcb0
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00014030
                                                                              >> 8),
                                                                        (byte)_DAT_0001bcb0 ^
                                                                        (byte)_DAT_00014030)))))));
    uRam000000000001bcb8 =
         CONCAT17((byte)((ulong)uRam000000000001bcb8 >> 0x38) ^ (byte)((ulong)_UNK_00014038 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001bcb8 >> 0x30) ^
                            (byte)((ulong)_UNK_00014038 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001bcb8 >> 0x28) ^
                                     (byte)((ulong)_UNK_00014038 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001bcb8 >> 0x20) ^
                                              (byte)((ulong)_UNK_00014038 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001bcb8 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00014038 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001bcb8
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00014038 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001bcb8 >> 8) ^
                                                  (byte)((ulong)_UNK_00014038 >> 8),
                                                  (byte)uRam000000000001bcb8 ^ (byte)_UNK_00014038))
                                                  )))));
    DAT_0001bcc0 = CONCAT17((byte)((ulong)DAT_0001bcc0 >> 0x38) ^
                            (byte)((ulong)DAT_000140e8 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001bcc0 >> 0x30) ^
                                     (byte)((ulong)DAT_000140e8 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001bcc0 >> 0x28) ^
                                              (byte)((ulong)DAT_000140e8 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001bcc0 >> 0x20) ^
                                                       (byte)((ulong)DAT_000140e8 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001bcc0 >> 0x18)
                                                                ^ (byte)((ulong)DAT_000140e8 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001bcc0
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_000140e8
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001bcc0 >> 8) ^
                                                  (byte)((ulong)DAT_000140e8 >> 8),
                                                  (byte)DAT_0001bcc0 ^ (byte)DAT_000140e8)))))));
    _DAT_0001bcd0 =
         CONCAT17((byte)((ulong)_DAT_0001bcd0 >> 0x38) ^ (byte)((ulong)_DAT_00014040 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001bcd0 >> 0x30) ^
                           (byte)((ulong)_DAT_00014040 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001bcd0 >> 0x28) ^
                                    (byte)((ulong)_DAT_00014040 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001bcd0 >> 0x20) ^
                                             (byte)((ulong)_DAT_00014040 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001bcd0 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00014040 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001bcd0 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00014040 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001bcd0
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00014040
                                                                              >> 8),
                                                                        (byte)_DAT_0001bcd0 ^
                                                                        (byte)_DAT_00014040)))))));
    uRam000000000001bcd8 =
         CONCAT17((byte)((ulong)uRam000000000001bcd8 >> 0x38) ^ (byte)((ulong)_UNK_00014048 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001bcd8 >> 0x30) ^
                            (byte)((ulong)_UNK_00014048 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001bcd8 >> 0x28) ^
                                     (byte)((ulong)_UNK_00014048 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001bcd8 >> 0x20) ^
                                              (byte)((ulong)_UNK_00014048 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001bcd8 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00014048 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001bcd8
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00014048 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001bcd8 >> 8) ^
                                                  (byte)((ulong)_UNK_00014048 >> 8),
                                                  (byte)uRam000000000001bcd8 ^ (byte)_UNK_00014048))
                                                  )))));
    _DAT_0001bce0 =
         CONCAT17((byte)((ulong)_DAT_0001bce0 >> 0x38) ^ (byte)((ulong)_DAT_00014050 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001bce0 >> 0x30) ^
                           (byte)((ulong)_DAT_00014050 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001bce0 >> 0x28) ^
                                    (byte)((ulong)_DAT_00014050 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001bce0 >> 0x20) ^
                                             (byte)((ulong)_DAT_00014050 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001bce0 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00014050 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001bce0 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00014050 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001bce0
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00014050
                                                                              >> 8),
                                                                        (byte)_DAT_0001bce0 ^
                                                                        (byte)_DAT_00014050)))))));
    uRam000000000001bce8 =
         CONCAT17((byte)((ulong)uRam000000000001bce8 >> 0x38) ^ (byte)((ulong)_UNK_00014058 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001bce8 >> 0x30) ^
                            (byte)((ulong)_UNK_00014058 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001bce8 >> 0x28) ^
                                     (byte)((ulong)_UNK_00014058 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001bce8 >> 0x20) ^
                                              (byte)((ulong)_UNK_00014058 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001bce8 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00014058 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001bce8
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00014058 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001bce8 >> 8) ^
                                                  (byte)((ulong)_UNK_00014058 >> 8),
                                                  (byte)uRam000000000001bce8 ^ (byte)_UNK_00014058))
                                                  )))));
    _DAT_0001bcf0 =
         CONCAT17((byte)((ulong)_DAT_0001bcf0 >> 0x38) ^ (byte)((ulong)_DAT_00014060 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001bcf0 >> 0x30) ^
                           (byte)((ulong)_DAT_00014060 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001bcf0 >> 0x28) ^
                                    (byte)((ulong)_DAT_00014060 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001bcf0 >> 0x20) ^
                                             (byte)((ulong)_DAT_00014060 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001bcf0 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00014060 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001bcf0 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00014060 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001bcf0
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00014060
                                                                              >> 8),
                                                                        (byte)_DAT_0001bcf0 ^
                                                                        (byte)_DAT_00014060)))))));
    uRam000000000001bcf8 =
         CONCAT17((byte)((ulong)uRam000000000001bcf8 >> 0x38) ^ (byte)((ulong)_UNK_00014068 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001bcf8 >> 0x30) ^
                            (byte)((ulong)_UNK_00014068 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001bcf8 >> 0x28) ^
                                     (byte)((ulong)_UNK_00014068 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001bcf8 >> 0x20) ^
                                              (byte)((ulong)_UNK_00014068 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001bcf8 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00014068 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001bcf8
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00014068 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001bcf8 >> 8) ^
                                                  (byte)((ulong)_UNK_00014068 >> 8),
                                                  (byte)uRam000000000001bcf8 ^ (byte)_UNK_00014068))
                                                  )))));
    DAT_0001bbd0 = DAT_0001bbd0 ^ 0xb8;
    DAT_0001bbd1 = DAT_0001bbd1 ^ 0xc4;
    DAT_0001bbd2 = DAT_0001bbd2 ^ 0xf4;
    DAT_0001bbd3 = DAT_0001bbd3 ^ 0xfa;
    DAT_0001bbd4 = DAT_0001bbd4 ^ 0xcc;
    DAT_0001bbd5 = DAT_0001bbd5 ^ 0x72;
    DAT_0001bc28 = DAT_0001bc28 ^ 0x8e9a;
    DAT_0001bc2a = DAT_0001bc2a ^ 0xf6b9;
    DAT_0001bc2c = DAT_0001bc2c ^ 5;
    DAT_0001bc2d = DAT_0001bc2d ^ 0xc5;
    DAT_0001bc78 = DAT_0001bc78 ^ 0x4a;
    DAT_0001bc79 = DAT_0001bc79 ^ 0x94;
    DAT_0001bc7a = DAT_0001bc7a ^ 0xec;
    DAT_0001bc7b = DAT_0001bc7b ^ 0xc2;
    DAT_0001bc7c = DAT_0001bc7c ^ 0x32;
    DAT_0001bcc8 = DAT_0001bcc8 ^ 0xa510;
    _DAT_0001bd00 =
         CONCAT17((byte)((ulong)_DAT_0001bd00 >> 0x38) ^ (byte)((ulong)_DAT_00014070 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001bd00 >> 0x30) ^
                           (byte)((ulong)_DAT_00014070 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001bd00 >> 0x28) ^
                                    (byte)((ulong)_DAT_00014070 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001bd00 >> 0x20) ^
                                             (byte)((ulong)_DAT_00014070 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001bd00 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00014070 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001bd00 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00014070 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001bd00
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00014070
                                                                              >> 8),
                                                                        (byte)_DAT_0001bd00 ^
                                                                        (byte)_DAT_00014070)))))));
    uRam000000000001bd08 =
         CONCAT17((byte)((ulong)uRam000000000001bd08 >> 0x38) ^ (byte)((ulong)_UNK_00014078 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001bd08 >> 0x30) ^
                            (byte)((ulong)_UNK_00014078 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001bd08 >> 0x28) ^
                                     (byte)((ulong)_UNK_00014078 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001bd08 >> 0x20) ^
                                              (byte)((ulong)_UNK_00014078 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001bd08 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00014078 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001bd08
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00014078 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001bd08 >> 8) ^
                                                  (byte)((ulong)_UNK_00014078 >> 8),
                                                  (byte)uRam000000000001bd08 ^ (byte)_UNK_00014078))
                                                  )))));
    DAT_0001bd10 = CONCAT17((byte)((ulong)DAT_0001bd10 >> 0x38) ^
                            (byte)((ulong)DAT_000140f0 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001bd10 >> 0x30) ^
                                     (byte)((ulong)DAT_000140f0 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001bd10 >> 0x28) ^
                                              (byte)((ulong)DAT_000140f0 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001bd10 >> 0x20) ^
                                                       (byte)((ulong)DAT_000140f0 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001bd10 >> 0x18)
                                                                ^ (byte)((ulong)DAT_000140f0 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001bd10
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_000140f0
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001bd10 >> 8) ^
                                                  (byte)((ulong)DAT_000140f0 >> 8),
                                                  (byte)DAT_0001bd10 ^ (byte)DAT_000140f0)))))));
    DAT_0001bd18 = DAT_0001bd18 ^ 0xb7ec;
    DAT_0001bd1a = DAT_0001bd1a ^ 0x69;
    DAT_0001bd1b = DAT_0001bd1b ^ 0xe7;
    DAT_0001bd1c = DAT_0001bd1c ^ 0xb4;
    _DAT_0001bd20 =
         CONCAT17((byte)((ulong)_DAT_0001bd20 >> 0x38) ^ (byte)((ulong)_DAT_00014080 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001bd20 >> 0x30) ^
                           (byte)((ulong)_DAT_00014080 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001bd20 >> 0x28) ^
                                    (byte)((ulong)_DAT_00014080 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001bd20 >> 0x20) ^
                                             (byte)((ulong)_DAT_00014080 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001bd20 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00014080 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001bd20 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00014080 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001bd20
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00014080
                                                                              >> 8),
                                                                        (byte)_DAT_0001bd20 ^
                                                                        (byte)_DAT_00014080)))))));
    uRam000000000001bd28 =
         CONCAT17((byte)((ulong)uRam000000000001bd28 >> 0x38) ^ (byte)((ulong)_UNK_00014088 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001bd28 >> 0x30) ^
                            (byte)((ulong)_UNK_00014088 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001bd28 >> 0x28) ^
                                     (byte)((ulong)_UNK_00014088 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001bd28 >> 0x20) ^
                                              (byte)((ulong)_UNK_00014088 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001bd28 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00014088 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001bd28
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00014088 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001bd28 >> 8) ^
                                                  (byte)((ulong)_UNK_00014088 >> 8),
                                                  (byte)uRam000000000001bd28 ^ (byte)_UNK_00014088))
                                                  )))));
    DAT_0001bd30 = DAT_0001bd30 ^ 0xb;
    DAT_0001bd31 = DAT_0001bd31 ^ 0xf0;
    DAT_0001bd32 = DAT_0001bd32 ^ 0x73;
    DAT_0001bd33 = DAT_0001bd33 ^ 0xd6;
    DAT_0001bd35 = CONCAT17((byte)((ulong)DAT_0001bd35 >> 0x38) ^
                            (byte)((ulong)DAT_000140f8 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001bd35 >> 0x30) ^
                                     (byte)((ulong)DAT_000140f8 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001bd35 >> 0x28) ^
                                              (byte)((ulong)DAT_000140f8 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001bd35 >> 0x20) ^
                                                       (byte)((ulong)DAT_000140f8 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001bd35 >> 0x18)
                                                                ^ (byte)((ulong)DAT_000140f8 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001bd35
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_000140f8
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001bd35 >> 8) ^
                                                  (byte)((ulong)DAT_000140f8 >> 8),
                                                  (byte)DAT_0001bd35 ^ (byte)DAT_000140f8)))))));
    DAT_0001bd3d = DAT_0001bd3d ^ 0x7a;
    DAT_0001bd3e = DAT_0001bd3e ^ 0xe4;
    DAT_0001bd3f = DAT_0001bd3f ^ 0x6c;
    DAT_0001bd40 = DAT_0001bd40 ^ 0x58;
    DAT_0001bd41 = DAT_0001bd41 ^ 0x3d;
    DAT_0001bd42 = DAT_0001bd42 ^ 0xcb;
    DAT_0001bd43 = DAT_0001bd43 ^ 0x4e;
    DAT_0001bd44 = DAT_0001bd44 ^ 0x51;
    DAT_0001bd45 = DAT_0001bd45 ^ 0x94;
    DAT_0001bd46 = DAT_0001bd46 ^ 0xcf;
  }
  _DAT_0001ea44 = 1;
  uVar4 = _objc_retain(param_3);
  lVar5 = _objc_retain(param_4);
  _objc_msgSend(PTR__OBJC_CLASS___NSMutableString_0001b3a8,PTR_s_string_0001aaa0);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  puVar2 = PTR_s_appendString__0001aaa8;
  _objc_msgSend(uVar6,PTR_s_appendString__0001aaa8,&PTR____CFConstantStringClassReference_0001bd70);
  _objc_msgSend(uVar6,puVar2,&PTR____CFConstantStringClassReference_0001bd90);
  _objc_msgSend(uVar4,PTR_s_HTTPMethod_0001aa00);
  puVar1 = PTR_s_URL_0001a9d0;
  uVar7 = _objc_retain();
  _objc_msgSend(uVar4,puVar1);
  uVar8 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar8,PTR_s_absoluteString_0001aab0);
  uVar9 = _objc_retainAutoreleasedReturnValue();
  puVar1 = PTR_s_appendFormat__0001aab8;
  _objc_msgSend(uVar6,PTR_s_appendFormat__0001aab8,&PTR____CFConstantStringClassReference_0001bd50);
  _objc_release(uVar7);
  _objc_release(uVar9);
  _objc_release(uVar8);
  _objc_msgSend(uVar6,puVar2,&PTR____CFConstantStringClassReference_0001bd90);
  puVar3 = PTR_s_allHTTPHeaderFields_0001aac0;
  uVar7 = _objc_msgSend(uVar4,PTR_s_allHTTPHeaderFields_0001aac0);
  lVar10 = _objc_msgSend(uVar7,PTR_s_count_0001aac8);
  switch(lVar10 != 0) {
  case true:
    _objc_msgSend(uVar6,puVar2,&PTR____CFConstantStringClassReference_0001bdb0);
    _objc_msgSend(uVar4,puVar3);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar6,puVar1,&PTR____CFConstantStringClassReference_0001bdd0);
    _objc_release(uVar7);
  }
  puVar1 = PTR_s_HTTPBody_0001aa08;
  lVar10 = _objc_msgSend(uVar4,PTR_s_HTTPBody_0001aa08);
  switch(lVar10 != 0) {
  case false:
    switch(lVar5 != 0) {
    case false:
      _objc_msgSend(uVar6,puVar2,&PTR____CFConstantStringClassReference_0001be50);
      _NSLog(&PTR____CFConstantStringClassReference_0001be30);
      _objc_release(uVar6);
      _objc_release(lVar5);
      _objc_release(uVar4);
      return;
    case true:
      _objc_msgSend(uVar6,puVar2,&PTR____CFConstantStringClassReference_0001be10);
      _objc_msgSend(uVar6,puVar2,&PTR____CFConstantStringClassReference_0001bd90);
                    /* WARNING: Could not recover jumptable at 0x0000729c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_0001c460)();
      return;
    }
  case true:
    _objc_msgSend(uVar6,puVar2,&PTR____CFConstantStringClassReference_0001bdf0);
    _objc_msgSend(uVar6,puVar2,&PTR____CFConstantStringClassReference_0001bd90);
    uVar7 = _objc_msgSend(PTR__OBJC_CLASS___NSString_0001b3b0,PTR_s_alloc_0001aad0);
    _objc_msgSend(uVar4,puVar1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    lVar5 = _objc_msgSend(uVar7,PTR_s_initWithData_encoding__0001aad8,uVar4,4);
    _objc_release(uVar4);
    switch(lVar5 != 0) {
    case true:
      _objc_msgSend(uVar6,puVar2,lVar5);
    }
    _objc_release(lVar5);
                    /* WARNING: Could not recover jumptable at 0x0000723c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0001c428)();
    return;
  }
}


