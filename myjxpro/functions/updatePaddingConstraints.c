// updatePaddingConstraints @ 0000c87c

/* Function Stack Size: 0x10 bytes */

void MBProgressHUD::updatePaddingConstraints(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *local_50;
  undefined8 *puStack_48;
  undefined8 local_40;
  undefined8 *puStack_38;
  undefined8 local_30;
  undefined1 local_28;
  
  local_40 = 0;
  local_30 = DAT_00014190;
  local_28 = 0;
  puStack_38 = &local_40;
  paddingConstraints(param_1,(SEL)PTR_s_paddingConstraints_0001b088);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  local_68 = PTR___NSConcreteStackBlock_00018030;
  local_60 = DAT_00014160;
  local_58 = FUN_0000c93c;
  local_50 = &DAT_00018358;
  puStack_48 = &local_40;
  _objc_msgSend(uVar1,PTR_s_enumerateObjectsUsingBlock__0001b058,&local_68);
  _objc_release(uVar1);
  __Block_object_dispose(&local_40,8);
  return;
}


