// updateBezelMotionEffects @ 0000b394

/* Function Stack Size: 0x10 bytes */

void MBProgressHUD::updateBezelMotionEffects(ID param_1,SEL param_2)

{
  bool bVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined1 auStack_150 [208];
  undefined1 *local_80;
  long local_78;
  
  local_78 = *(long *)PTR____stack_chk_guard_00018048;
  switch(DAT_0001ea60 == 0) {
  case true:
    DAT_0001c7a0 = CONCAT17((byte)((ulong)DAT_0001c7a0 >> 0x38) ^
                            (byte)((ulong)DAT_00014180 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001c7a0 >> 0x30) ^
                                     (byte)((ulong)DAT_00014180 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001c7a0 >> 0x28) ^
                                              (byte)((ulong)DAT_00014180 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001c7a0 >> 0x20) ^
                                                       (byte)((ulong)DAT_00014180 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001c7a0 >> 0x18)
                                                                ^ (byte)((ulong)DAT_00014180 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001c7a0
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_00014180
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001c7a0 >> 8) ^
                                                  (byte)((ulong)DAT_00014180 >> 8),
                                                  (byte)DAT_0001c7a0 ^ (byte)DAT_00014180)))))));
    DAT_0001c7a8 = DAT_0001c7a8 ^ 0x8c;
    DAT_0001c7b0 = CONCAT17((byte)((ulong)DAT_0001c7b0 >> 0x38) ^
                            (byte)((ulong)DAT_00014188 >> 0x38),
                            CONCAT16((byte)((ulong)DAT_0001c7b0 >> 0x30) ^
                                     (byte)((ulong)DAT_00014188 >> 0x30),
                                     CONCAT15((byte)((ulong)DAT_0001c7b0 >> 0x28) ^
                                              (byte)((ulong)DAT_00014188 >> 0x28),
                                              CONCAT14((byte)((ulong)DAT_0001c7b0 >> 0x20) ^
                                                       (byte)((ulong)DAT_00014188 >> 0x20),
                                                       CONCAT13((byte)((ulong)DAT_0001c7b0 >> 0x18)
                                                                ^ (byte)((ulong)DAT_00014188 >> 0x18
                                                                        ),
                                                                CONCAT12((byte)((ulong)DAT_0001c7b0
                                                                               >> 0x10) ^
                                                                         (byte)((ulong)DAT_00014188
                                                                               >> 0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  DAT_0001c7b0 >> 8) ^
                                                  (byte)((ulong)DAT_00014188 >> 8),
                                                  (byte)DAT_0001c7b0 ^ (byte)DAT_00014188)))))));
    DAT_0001c7b8 = DAT_0001c7b8 ^ 0xcb;
  }
  DAT_0001ea60 = 1;
  local_80 = auStack_150;
  bezelView(param_1,(SEL)PTR_s_bezelView_0001ad58);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = _objc_msgSend(uVar2,PTR_s_respondsToSelector__0001add8,PTR_s_addMotionEffect__0001af58);
  switch(uVar3 & 1) {
  case 1:
    bVar1 = areDefaultMotionEffectsEnabled
                      (param_1,(SEL)PTR_s_areDefaultMotionEffectsEnabled_0001af60);
                    /* WARNING: Could not recover jumptable at 0x0000b4d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_0001da88 + (ulong)bVar1 * 8))();
    return;
  }
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00018048 == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


