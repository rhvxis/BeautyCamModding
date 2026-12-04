// applyPriority:toConstraints: @ 0000caf0

/* Function Stack Size: 0x1c bytes */

void MBProgressHUD::applyPriority_toConstraints_(ID param_1,SEL param_2,float param_3,ID param_4)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 local_138;
  undefined8 uStack_130;
  long *local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [128];
  long local_78;
  
  local_78 = *(long *)PTR____stack_chk_guard_00018048;
  uVar1 = _objc_retain(param_4);
  local_108 = 0;
  uStack_100 = 0;
  local_118 = 0;
  uStack_110 = 0;
  local_128 = (long *)0x0;
  uStack_120 = 0;
  local_138 = 0;
  uStack_130 = 0;
  lVar2 = _objc_msgSend(uVar1,PTR_s_countByEnumeratingWithState_obje_0001abd0,&local_138,auStack_f8,
                        0x10);
  switch(lVar2 == 0) {
  case false:
                    /* WARNING: Could not recover jumptable at 0x0000cbbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_0001dbd8 + (ulong)(*local_128 == *local_128) * 8))();
    return;
  }
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_00018048 == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


