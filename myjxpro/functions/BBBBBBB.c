// BBBBBBB @ 00010d40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Function Stack Size: 0x10 bytes */

ID BBBBBBBBBBBB::BBBBBBB(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  
  switch(DAT_0001ea84 == 0) {
  case true:
    DAT_0001dffd = DAT_0001dffd ^ 0x51;
    DAT_0001dffe = DAT_0001dffe ^ 0x11;
    DAT_0001dfff = DAT_0001dfff ^ 0xb1;
    DAT_0001e000 = DAT_0001e000 ^ 0x68;
    DAT_0001e001 = DAT_0001e001 ^ 0x28;
    DAT_0001dff0 = CONCAT17((byte)((ulong)DAT_0001dff0 >> 0x38) ^
                            (byte)((ulong)DAT_00014488 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001dff0 >> 0x30) ^
                                     (byte)((ulong)DAT_00014488 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001dff0 >> 0x28) ^
                                              (byte)((ulong)DAT_00014488 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001dff0 >> 0x20) ^
                                                       (byte)((ulong)DAT_00014488 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001dff0 >> 0x18)
                                                                ^ (byte)((ulong)DAT_00014488 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001dff0
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_00014488
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001dff0 >> 8) ^
                                                  (byte)((ulong)DAT_00014488 >> 8),
                                                  (byte)DAT_0001dff0 ^ (byte)DAT_00014488)))))));
    DAT_0001dff8 = DAT_0001dff8 ^ 0x3e;
    DAT_0001dff9 = DAT_0001dff9 ^ 0x92;
    DAT_0001dffa = DAT_0001dffa ^ 0xad;
    DAT_0001dffb = DAT_0001dffb ^ 0x5a;
    DAT_0001dffc = DAT_0001dffc ^ 0x60;
  }
  DAT_0001ea84 = 1;
  uVar1 = _NSClassFromString(&PTR____CFConstantStringClassReference_0001e010);
  IVar2 = _objc_msgSend(uVar1,PTR_s_valueForKey__0001b210,
                        &PTR____CFConstantStringClassReference_0001e030);
  return IVar2;
}


