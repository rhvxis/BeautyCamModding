// setTimer: @ 0002849c

/* Function Stack Size: 0x18 bytes */

void SCLButton::setTimer_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  _objc_storeStrong(local_18 + (long)_timer,local_28);
  _objc_msgSend(local_18,PTR_s_addSubview__00036248,local_28);
  uVar1 = local_28;
  _objc_msgSend(local_18,PTR_s_frame_00036418);
  _objc_msgSend(in_d2,in_d3,uVar1,PTR_s_updateFrame__00036c30);
  _objc_msgSend(local_18,PTR_s_titleLabel_00036618);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_textColor_00036be0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(local_28,PTR_s_setColor__00036208,uVar2);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_storeStrong(&local_28,0);
  return;
}


