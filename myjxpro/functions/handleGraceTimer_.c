// handleGraceTimer: @ 0000979c

/* Function Stack Size: 0x18 bytes */

void MBProgressHUD::handleGraceTimer_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  
  _objc_retain(param_3);
  bVar1 = hasFinished(param_1,(SEL)PTR_s_hasFinished_0001abd8);
                    /* WARNING: Could not recover jumptable at 0x000097d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_0001d798 + (ulong)bVar1 * 8))();
  return;
}


