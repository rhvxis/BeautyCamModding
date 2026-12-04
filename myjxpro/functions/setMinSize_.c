// setMinSize: @ 0000ce18

/* Function Stack Size: 0x20 bytes */

void MBProgressHUD::setMinSize_(ID param_1,SEL param_2,CGSize param_3)

{
  uint uVar1;
  
  uVar1 = FUN_0000c420(param_3.field0_0x0,param_3.field1_0x8,
                       *(undefined8 *)(param_1 + (long)_minSize),
                       ((undefined8 *)(param_1 + (long)_minSize))[1]);
                    /* WARNING: Could not recover jumptable at 0x0000ce54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_0001dc68 + (ulong)uVar1 * 8))();
  return;
}


