// setDefaultMotionEffectsEnabled: @ 0000d210

/* Function Stack Size: 0x14 bytes */

void MBProgressHUD::setDefaultMotionEffectsEnabled_(ID param_1,SEL param_2,bool param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0000d22c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_0001dcf8 +
              ((ulong)*(byte *)(param_1 + (long)_defaultMotionEffectsEnabled) ^ (ulong)param_3) * 8)
  )();
  return;
}


