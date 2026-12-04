// updateConstraints @ 0000b7e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Function Stack Size: 0x10 bytes */

void __thiscall MBProgressHUD::updateConstraints(MBProgressHUD *this,ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 in_d1;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [80];
  undefined **local_120 [2];
  undefined8 local_110 [2];
  undefined *local_100;
  undefined *local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined1 *local_d8;
  undefined8 local_d0;
  undefined1 *local_c8;
  undefined *local_c0;
  undefined *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  
  local_90 = *(undefined8 *)PTR____stack_chk_guard_00018048;
  switch(DAT_0001ea64 == 0) {
  case true:
    _DAT_0001c810 =
         CONCAT17((byte)((ulong)_DAT_0001c810 >> 0x38) ^ (byte)((ulong)_DAT_00014330 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001c810 >> 0x30) ^
                           (byte)((ulong)_DAT_00014330 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001c810 >> 0x28) ^
                                    (byte)((ulong)_DAT_00014330 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001c810 >> 0x20) ^
                                             (byte)((ulong)_DAT_00014330 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001c810 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00014330 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001c810 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00014330 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001c810
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00014330
                                                                              >> 8),
                                                                        (byte)_DAT_0001c810 ^
                                                                        (byte)_DAT_00014330)))))));
    uRam000000000001c818 =
         CONCAT17((byte)((ulong)uRam000000000001c818 >> 0x38) ^ (byte)((ulong)_UNK_00014338 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001c818 >> 0x30) ^
                            (byte)((ulong)_UNK_00014338 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001c818 >> 0x28) ^
                                     (byte)((ulong)_UNK_00014338 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001c818 >> 0x20) ^
                                              (byte)((ulong)_UNK_00014338 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001c818 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00014338 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001c818
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00014338 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001c818 >> 8) ^
                                                  (byte)((ulong)_UNK_00014338 >> 8),
                                                  (byte)uRam000000000001c818 ^ (byte)_UNK_00014338))
                                                  )))));
    DAT_0001c800 = DAT_0001c800 ^ 0xcf;
    DAT_0001c801 = DAT_0001c801 ^ 0x31;
    DAT_0001c802 = DAT_0001c802 ^ 0xcb;
    DAT_0001c803 = DAT_0001c803 ^ 0x49;
    DAT_0001c804 = DAT_0001c804 ^ 0x22;
    DAT_0001c805 = DAT_0001c805 ^ 0xbf;
    DAT_0001c806 = DAT_0001c806 ^ 0x82;
    _DAT_0001c820 =
         CONCAT17((byte)((ulong)_DAT_0001c820 >> 0x38) ^ (byte)((ulong)_DAT_00014340 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001c820 >> 0x30) ^
                           (byte)((ulong)_DAT_00014340 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001c820 >> 0x28) ^
                                    (byte)((ulong)_DAT_00014340 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001c820 >> 0x20) ^
                                             (byte)((ulong)_DAT_00014340 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001c820 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00014340 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001c820 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00014340 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001c820
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00014340
                                                                              >> 8),
                                                                        (byte)_DAT_0001c820 ^
                                                                        (byte)_DAT_00014340)))))));
    uRam000000000001c828 =
         CONCAT17((byte)((ulong)uRam000000000001c828 >> 0x38) ^ (byte)((ulong)_UNK_00014348 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001c828 >> 0x30) ^
                            (byte)((ulong)_UNK_00014348 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001c828 >> 0x28) ^
                                     (byte)((ulong)_UNK_00014348 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001c828 >> 0x20) ^
                                              (byte)((ulong)_UNK_00014348 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001c828 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00014348 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001c828
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00014348 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001c828 >> 8) ^
                                                  (byte)((ulong)_UNK_00014348 >> 8),
                                                  (byte)uRam000000000001c828 ^ (byte)_UNK_00014348))
                                                  )))));
    DAT_0001c830 = DAT_0001c830 ^ 0x67;
    DAT_0001c831 = DAT_0001c831 ^ 0xbc;
    DAT_0001c832 = DAT_0001c832 ^ 0xed;
    DAT_0001c833 = DAT_0001c833 ^ 0xd6;
    DAT_0001c834 = DAT_0001c834 ^ 0x4b;
    DAT_0001c835 = DAT_0001c835 ^ 0x75;
    DAT_0001c836 = DAT_0001c836 ^ 0x2e;
    DAT_0001c837 = DAT_0001c837 ^ 0xcb;
    _DAT_0001c840 =
         CONCAT17((byte)((ulong)_DAT_0001c840 >> 0x38) ^ (byte)((ulong)_DAT_00014350 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001c840 >> 0x30) ^
                           (byte)((ulong)_DAT_00014350 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001c840 >> 0x28) ^
                                    (byte)((ulong)_DAT_00014350 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001c840 >> 0x20) ^
                                             (byte)((ulong)_DAT_00014350 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001c840 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00014350 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001c840 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00014350 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001c840
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00014350
                                                                              >> 8),
                                                                        (byte)_DAT_0001c840 ^
                                                                        (byte)_DAT_00014350)))))));
    uRam000000000001c848 =
         CONCAT17((byte)((ulong)uRam000000000001c848 >> 0x38) ^ (byte)((ulong)_UNK_00014358 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001c848 >> 0x30) ^
                            (byte)((ulong)_UNK_00014358 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001c848 >> 0x28) ^
                                     (byte)((ulong)_UNK_00014358 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001c848 >> 0x20) ^
                                              (byte)((ulong)_UNK_00014358 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001c848 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00014358 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001c848
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00014358 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001c848 >> 8) ^
                                                  (byte)((ulong)_UNK_00014358 >> 8),
                                                  (byte)uRam000000000001c848 ^ (byte)_UNK_00014358))
                                                  )))));
    _DAT_0001c851 =
         CONCAT17((byte)((ulong)_DAT_0001c851 >> 0x38) ^ (byte)((ulong)_DAT_00014360 >> 0x38),
                  CONCAT16((byte)((ulong)_DAT_0001c851 >> 0x30) ^
                           (byte)((ulong)_DAT_00014360 >> 0x30),
                           CONCAT15((byte)((ulong)_DAT_0001c851 >> 0x28) ^
                                    (byte)((ulong)_DAT_00014360 >> 0x28),
                                    CONCAT14((byte)((ulong)_DAT_0001c851 >> 0x20) ^
                                             (byte)((ulong)_DAT_00014360 >> 0x20),
                                             CONCAT13((byte)((ulong)_DAT_0001c851 >> 0x18) ^
                                                      (byte)((ulong)_DAT_00014360 >> 0x18),
                                                      CONCAT12((byte)((ulong)_DAT_0001c851 >> 0x10)
                                                               ^ (byte)((ulong)_DAT_00014360 >> 0x10
                                                                       ),
                                                               CONCAT11((byte)((ulong)_DAT_0001c851
                                                                              >> 8) ^
                                                                        (byte)((ulong)_DAT_00014360
                                                                              >> 8),
                                                                        (byte)_DAT_0001c851 ^
                                                                        (byte)_DAT_00014360)))))));
    uRam000000000001c859 =
         CONCAT17((byte)((ulong)uRam000000000001c859 >> 0x38) ^ (byte)((ulong)_UNK_00014368 >> 0x38)
                  ,CONCAT16((byte)((ulong)uRam000000000001c859 >> 0x30) ^
                            (byte)((ulong)_UNK_00014368 >> 0x30),
                            CONCAT15((byte)((ulong)uRam000000000001c859 >> 0x28) ^
                                     (byte)((ulong)_UNK_00014368 >> 0x28),
                                     CONCAT14((byte)((ulong)uRam000000000001c859 >> 0x20) ^
                                              (byte)((ulong)_UNK_00014368 >> 0x20),
                                              CONCAT13((byte)((ulong)uRam000000000001c859 >> 0x18) ^
                                                       (byte)((ulong)_UNK_00014368 >> 0x18),
                                                       CONCAT12((byte)((ulong)uRam000000000001c859
                                                                      >> 0x10) ^
                                                                (byte)((ulong)_UNK_00014368 >> 0x10)
                                                                ,CONCAT11((byte)((ulong)
                                                  uRam000000000001c859 >> 8) ^
                                                  (byte)((ulong)_UNK_00014368 >> 8),
                                                  (byte)uRam000000000001c859 ^ (byte)_UNK_00014368))
                                                  )))));
    DAT_0001c861 = DAT_0001c861 ^ 0xdb;
    DAT_0001c862 = DAT_0001c862 ^ 0x1e;
    DAT_0001c863 = DAT_0001c863 ^ 0x58;
    in_d1 = _DAT_00014360;
  }
  DAT_0001ea64 = 1;
  local_d8 = auStack_170;
  local_c8 = auStack_180;
  _objc_msgSend(this,PTR_s_bezelView_0001ad58);
  local_d0 = _objc_retainAutoreleasedReturnValue();
  puVar1 = PTR_s_topSpacer_0001afa0;
  _objc_msgSend(this,PTR_s_topSpacer_0001afa0);
  local_98 = _objc_retainAutoreleasedReturnValue();
  puVar2 = PTR_s_bottomSpacer_0001afa8;
  _objc_msgSend(this,PTR_s_bottomSpacer_0001afa8);
  local_a0 = _objc_retainAutoreleasedReturnValue();
  uVar13 = _objc_msgSend(this,PTR_s_margin_0001afb0);
  local_c0 = PTR_s_array_0001afb8;
  _objc_msgSend(PTR__OBJC_CLASS___NSMutableArray_0001b468);
  local_a8 = _objc_retainAutoreleasedReturnValue();
  local_120[0] = &PTR____CFConstantStringClassReference_0001c870;
  local_110[0] = _objc_msgSend(uVar13,PTR__OBJC_CLASS___NSNumber_0001b398,
                               PTR_s_numberWithDouble__0001af70);
  puVar4 = PTR__OBJC_CLASS___NSDictionary_0001b470;
  puVar3 = PTR_s_dictionaryWithObjects_forKeys_co_0001afc0;
  uVar13 = _objc_retain();
  _objc_msgSend(puVar4,puVar3,local_110,local_120,1);
  local_b0 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar13);
  puVar3 = PTR__OBJC_CLASS___NSMutableArray_0001b468;
  uVar13 = _objc_msgSend(this,puVar1);
  puVar1 = PTR_s_label_0001aed8;
  uVar6 = _objc_retain();
  _objc_msgSend(this,puVar1);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(this,PTR_s_detailsLabel_0001aee0);
  uVar8 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(this,PTR_s_button_0001aee8);
  uVar9 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(this,puVar2);
  uVar10 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(puVar3,PTR_s_arrayWithObjects__0001afc8,uVar13);
  uVar13 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar9);
  _objc_release(uVar6);
  _objc_release(uVar10);
  _objc_release(uVar8);
  _objc_release(uVar7);
  puVar1 = PTR_s_indicator_0001ae68;
  lVar11 = _objc_msgSend(this,PTR_s_indicator_0001ae68);
  switch(lVar11 != 0) {
  case true:
    _objc_msgSend(this,puVar1);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar13,PTR_s_insertObject_atIndex__0001afd0,uVar6,1);
    _objc_release(uVar6);
  }
  puVar1 = PTR_s_constraints_0001afd8;
  local_e0 = uVar13;
  _objc_msgSend(this,PTR_s_constraints_0001afd8);
  uVar13 = _objc_retainAutoreleasedReturnValue();
  puVar2 = PTR_s_removeConstraints__0001afe0;
  _objc_msgSend(this,PTR_s_removeConstraints__0001afe0,uVar13);
  _objc_release(uVar13);
  uVar13 = local_98;
  _objc_msgSend(local_98,puVar1);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar13,puVar2,uVar6);
  _objc_release(uVar6);
  uVar13 = local_a0;
  _objc_msgSend(local_a0,puVar1);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar13,puVar2,uVar6);
  _objc_release(uVar6);
  puVar1 = PTR_s_bezelConstraints_0001afe8;
  _objc_msgSend(this,PTR_s_bezelConstraints_0001afe8);
  lVar11 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  uVar13 = local_d0;
  switch(lVar11 != 0) {
  case true:
    _objc_msgSend(this,puVar1);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar13,puVar2,uVar6);
    _objc_release(uVar6);
    _objc_msgSend(this,PTR_s_setBezelConstraints__0001aff0,0);
  }
  uVar7 = _objc_msgSend(this,PTR_s_offset_0001aff8);
  puVar3 = local_c0;
  _objc_msgSend(PTR__OBJC_CLASS___NSMutableArray_0001b468,local_c0);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  puVar1 = PTR_s_constraintWithItem_attribute_rel_0001b000;
  local_100 = PTR_s_constraintWithItem_attribute_rel_0001b000;
  uVar7 = _objc_msgSend(0x3ff0000000000000,uVar7,PTR__OBJC_CLASS___NSLayoutConstraint_0001b478,
                        PTR_s_constraintWithItem_attribute_rel_0001b000,uVar13,9,0,this,9);
  puVar2 = PTR_s_addObject__0001b008;
  _objc_msgSend(uVar6,PTR_s_addObject__0001b008,uVar7);
  uVar7 = _objc_msgSend(0x3ff0000000000000,in_d1,PTR__OBJC_CLASS___NSLayoutConstraint_0001b478,
                        puVar1,uVar13,10,0,this,10);
  local_b8 = puVar2;
  _objc_msgSend(uVar6,puVar2,uVar7);
  puVar1 = PTR_s_applyPriority_toConstraints__0001b010;
  _objc_msgSend(DAT_00014470,this,PTR_s_applyPriority_toConstraints__0001b010,uVar6);
  puVar2 = PTR_s_addConstraints__0001b018;
  local_e8 = uVar6;
  _objc_msgSend(this,PTR_s_addConstraints__0001b018,uVar6);
  _objc_msgSend(PTR__OBJC_CLASS___NSMutableArray_0001b468,puVar3);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  puVar4 = PTR__OBJC_CLASS___NSLayoutConstraint_0001b478;
  __NSDictionaryOfVariableBindings(&PTR____CFConstantStringClassReference_0001c8b0,uVar13);
  uVar8 = _objc_retainAutoreleasedReturnValue();
  uVar6 = local_b0;
  puVar3 = PTR_s_constraintsWithVisualFormat_opti_0001b020;
  _objc_msgSend(puVar4,PTR_s_constraintsWithVisualFormat_opti_0001b020,
                &PTR____CFConstantStringClassReference_0001c890,0,local_b0,uVar8);
  uVar9 = _objc_retainAutoreleasedReturnValue();
  puVar4 = PTR_s_addObjectsFromArray__0001b028;
  _objc_msgSend(uVar7,PTR_s_addObjectsFromArray__0001b028,uVar9);
  _objc_release(uVar9);
  _objc_release(uVar8);
  puVar5 = PTR__OBJC_CLASS___NSLayoutConstraint_0001b478;
  uVar13 = __NSDictionaryOfVariableBindings(&PTR____CFConstantStringClassReference_0001c8b0,uVar13);
  _objc_msgSend(puVar5,puVar3,&PTR____CFConstantStringClassReference_0001c8d0,0,uVar6,uVar13);
  uVar13 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar7,puVar4,uVar13);
  _objc_release(uVar13);
  _objc_msgSend(DAT_00014474,this,puVar1,uVar7);
  local_f8 = puVar2;
  uStack_f0 = uVar7;
  _objc_msgSend(this,puVar2,uVar7);
  _objc_msgSend(this,PTR_s_minSize_0001b030);
  uVar12 = FUN_0000c420();
                    /* WARNING: Could not recover jumptable at 0x0000bfe4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_0001db08 + (uVar12 & 0xffffffff) * 8))();
  return;
}


