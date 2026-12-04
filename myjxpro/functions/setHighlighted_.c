// setHighlighted: @ 0000fe50

/* Function Stack Size: 0x14 bytes */

void MBProgressHUDRoundedButton::setHighlighted_(ID param_1,SEL param_2,bool param_3)

{
  ID local_50;
  undefined *puStack_48;
  
  puStack_48 = PTR_MBProgressHUDRoundedButton_0001b548;
  local_50 = param_1;
  _objc_msgSendSuper2(&local_50,PTR_s_setHighlighted__0001b1f8);
  _objc_msgSend(param_1,PTR_s_titleColorForState__0001b208,4);
  _objc_retainAutoreleasedReturnValue();
                    /* WARNING: Could not recover jumptable at 0x0000feb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_0001dfb8 + (ulong)param_3 * 8))();
  return;
}


