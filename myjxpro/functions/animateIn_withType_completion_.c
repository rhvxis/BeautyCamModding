// animateIn:withType:completion: @ 00009cd4

/* Function Stack Size: 0x24 bytes */

void MBProgressHUD::animateIn_withType_completion_
               (ID param_1,SEL param_2,bool param_3,long_long param_4,ID param_5,undefined4 param_6)

{
  undefined *puVar1;
  undefined1 auStack_a0 [48];
  undefined1 auStack_70 [48];
  
  puVar1 = (&switchD_00009d08::switchdataD_0001d7e8)[param_4 == 1];
  switch(param_4 == 1) {
  case false:
    break;
  case true:
    puVar1 = (undefined *)0x2;
  }
  _objc_retain(puVar1,param_5);
  _CGAffineTransformMakeScale(auStack_70,0x3fe0000000000000,0x3fe0000000000000);
  _CGAffineTransformMakeScale(auStack_a0,0x3ff8000000000000,0x3ff8000000000000);
  bezelView(param_1,(SEL)PTR_s_bezelView_0001ad58);
  _objc_retainAutoreleasedReturnValue();
                    /* WARNING: Could not recover jumptable at 0x00009d74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_0001d7f8 + (ulong)param_3 * 8))();
  return;
}


