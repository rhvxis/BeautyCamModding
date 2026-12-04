// registerForNotifications @ 0000d3c4

/* Function Stack Size: 0x10 bytes */

void MBProgressHUD::registerForNotifications(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  _objc_msgSend(PTR__OBJC_CLASS___NSNotificationCenter_0001b488,PTR_s_defaultCenter_0001b100);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_addObserver_selector_name_object_0001b110,param_1,
                PTR_s_statusBarOrientationDidChange__0001b108,
                *(undefined8 *)PTR__UIApplicationDidChangeStatusBarOrientationNotification_00018028,
                0);
  _objc_release(uVar1);
  return;
}


