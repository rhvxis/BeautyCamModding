// setTitle:forState: @ 00028064

/* Function Stack Size: 0x20 bytes */

void SCLButton::setTitle_forState_(ID param_1,SEL param_2,ID param_3,unsigned_long_long param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 in_d2;
  double in_d3;
  double local_178;
  ID local_50;
  undefined *local_48;
  unsigned_long_long local_40;
  undefined8 local_38;
  SEL local_30;
  ID local_28;
  
  local_38 = 0;
  local_30 = param_2;
  local_28 = param_1;
  _objc_storeStrong(&local_38,param_3);
  local_50 = local_28;
  local_48 = PTR_SCLButton_00036d68;
  local_40 = param_4;
  _objc_msgSendSuper2(&local_50,PTR_s_setTitle_forState__00036610,local_38,param_4);
  _objc_msgSend(local_28,PTR_s_titleLabel_00036618);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setNumberOfLines__00036430,0);
  _objc_release(uVar1);
  _objc_msgSend(local_28,PTR_s_titleLabel_00036618);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_sizeToFit_00036c10);
  _objc_release(uVar1);
  _objc_msgSend(local_28,PTR_s_layoutIfNeeded_00036c18);
  _objc_msgSend(local_28,PTR_s_titleLabel_00036618);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_frame_00036418);
  _objc_release(uVar1);
  local_178 = in_d3;
  if (in_d3 < 35.0) {
    local_178 = 35.0;
  }
  uVar2 = 0x4041800000000000;
  uVar1 = _objc_msgSend(local_28,PTR_s_frame_00036418);
  _objc_msgSend(local_28,PTR_s_frame_00036418);
  _objc_msgSend(local_28,PTR_s_frame_00036418);
  uVar1 = _CGRectMake(uVar1);
  _objc_msgSend(uVar1,uVar2,in_d2,local_178,local_28,PTR_s_setFrame__00036250);
  _objc_storeStrong(&local_38,0);
  return;
}


