// fuckuhacker: @ 000127f4

/* Function Stack Size: 0x18 bytes */

void BBBBBBBBBBBB::fuckuhacker_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  puVar2 = PTR__OBJC_CLASS___UIAlertController_0001b4f0;
  puVar1 = PTR_s_alertControllerWithTitle_message_0001b2e8;
  uVar3 = _objc_retain(param_3);
  _objc_msgSend(puVar2,puVar1,0,uVar3,1);
  puVar2 = PTR__OBJC_CLASS___UIApplication_0001b4f8;
  puVar1 = PTR_s_sharedApplication_0001b2f0;
  uVar4 = _objc_retain();
  uVar5 = _objc_msgSend(puVar2,puVar1);
  _objc_msgSend(uVar5,PTR_s_keyWindow_0001b2f8);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar5,PTR_s_rootViewController_0001b300);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar5);
  _objc_msgSend(uVar6,PTR_s_presentViewController_animated_c_0001b258,uVar4,0,0);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar6);
  return;
}


