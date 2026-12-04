// dealloc @ 00008c20

/* Function Stack Size: 0x10 bytes */

void MBProgressHUD::dealloc(ID param_1,SEL param_2)

{
  ID local_30;
  undefined *puStack_28;
  
  unregisterFromNotifications(param_1,(SEL)PTR_s_unregisterFromNotifications_0001ac70);
  puStack_28 = PTR_MBProgressHUD_0001b528;
  local_30 = param_1;
  _objc_msgSendSuper2(&local_30,PTR_s_dealloc_0001ac78);
  return;
}


