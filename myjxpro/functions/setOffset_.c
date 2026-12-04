// setOffset: @ 0000cd44

/* Function Stack Size: 0x20 bytes */

void MBProgressHUD::setOffset_(ID param_1,SEL param_2,CGPoint param_3)

{
  uint uVar1;
  
  uVar1 = FUN_0000cdb4(param_3.field0_0x0,param_3.field1_0x8,
                       *(undefined8 *)(param_1 + (long)_offset),
                       ((undefined8 *)(param_1 + (long)_offset))[1]);
                    /* WARNING: Could not recover jumptable at 0x0000cd80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_0001dc38 + (ulong)uVar1 * 8))();
  return;
}


