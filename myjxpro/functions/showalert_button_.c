// showalert:button: @ 000128d4

/* Function Stack Size: 0x20 bytes */

void BBBBBBBBBBBB::showalert_button_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar3 = _objc_retain(param_3);
  puVar2 = PTR__OBJC_CLASS___UIAlertController_0001b4f0;
  puVar1 = PTR_s_alertControllerWithTitle_message_0001b2e8;
  uVar4 = _objc_retain(param_4);
  _objc_msgSend(puVar2,puVar1,0,uVar3,1);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_msgSend(PTR__OBJC_CLASS___UIAlertAction_0001b500,
                PTR_s_actionWithTitle_style_handler__0001b308,uVar4,0,0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar4);
  _objc_msgSend(uVar5,PTR_s_addAction__0001b310,uVar3);
  _objc_release(uVar3);
  _objc_msgSend(PTR__OBJC_CLASS___UIApplication_0001b4f8,PTR_s_sharedApplication_0001b2f0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar4 = _objc_msgSend(uVar3,PTR_s_keyWindow_0001b2f8);
  _objc_msgSend(uVar4,PTR_s_rootViewController_0001b300);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_msgSend(uVar4,PTR_s_presentViewController_animated_c_0001b258,uVar5,0,0);
  _objc_release(uVar4);
  _objc_release(uVar5);
  return;
}


