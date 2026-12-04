// HUDForView: @ 00008494

/* Function Stack Size: 0x18 bytes */

ID MBProgressHUD::HUDForView_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  ID IVar6;
  undefined8 local_130;
  undefined8 uStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [128];
  undefined8 local_70;
  
  puVar1 = PTR_s_subviews_0001abc0;
  local_70 = *(undefined8 *)PTR____stack_chk_guard_00018048;
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_msgSend(param_3,puVar1);
  puVar1 = PTR_s_reverseObjectEnumerator_0001abc8;
  uVar4 = _objc_retain();
  _objc_msgSend(uVar3,puVar1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar4);
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uVar3 = _objc_retain(uVar3);
  lVar5 = _objc_msgSend(uVar3,PTR_s_countByEnumeratingWithState_obje_0001abd0,&local_130,auStack_f0,
                        0x10);
  switch(lVar5 == 0) {
  case false:
                    /* WARNING: Could not recover jumptable at 0x000085b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    IVar6 = (**(code **)(&DAT_0001d648 + (ulong)(*local_120 == *local_120) * 8))();
    return IVar6;
  case true:
    _objc_release(uVar3);
    UNRECOVERED_JUMPTABLE = DAT_0001d6b0;
    _objc_release(uVar2);
                    /* WARNING: Could not recover jumptable at 0x000086b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    IVar6 = (*UNRECOVERED_JUMPTABLE)();
    return IVar6;
  }
}


