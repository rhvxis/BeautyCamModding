// unregisterFromNotifications @ 0000d42c

/* Function Stack Size: 0x10 bytes */

void MBProgressHUD::unregisterFromNotifications(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  uVar1 = _objc_msgSend(PTR__OBJC_CLASS___NSNotificationCenter_0001b488,PTR_s_defaultCenter_0001b100
                       );
  _objc_msgSend(uVar1,PTR_s_removeObserver_name_object__0001b118,param_1,
                *(undefined8 *)PTR__UIApplicationDidChangeStatusBarOrientationNotification_00018028,
                0);
  return;
}


