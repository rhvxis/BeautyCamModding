// lighterColorForColor: @ 00028cfc

/* Function Stack Size: 0x18 bytes */

ID SCLButton::lighterColorForColor_(ID param_1,SEL param_2,ID param_3)

{
  ulong uVar1;
  ID IVar2;
  double local_d8;
  double local_c8;
  double local_b8;
  undefined8 local_50;
  double local_48;
  double local_40;
  double local_38;
  undefined8 local_30;
  SEL local_28;
  ID local_20;
  undefined8 local_18;
  
  local_30 = 0;
  local_28 = param_2;
  local_20 = param_1;
  _objc_storeStrong(&local_30,param_3);
  uVar1 = _objc_msgSend(local_30,PTR_s_getRed_green_blue_alpha__00036068,&local_38,&local_40,
                        &local_48,&local_50);
  if ((uVar1 & 1) == 0) {
    local_18 = 0;
  }
  else {
    local_b8 = local_38 + 0.20000000298023224;
    if (1.0 <= local_b8) {
      local_b8 = 1.0;
    }
    local_c8 = local_40 + 0.20000000298023224;
    if (1.0 <= local_c8) {
      local_c8 = 1.0;
    }
    local_d8 = local_48 + 0.20000000298023224;
    if (1.0 <= local_d8) {
      local_d8 = 1.0;
    }
    _objc_msgSend(local_b8,local_c8,local_d8,local_50,PTR__OBJC_CLASS___UIColor_00036c48,
                  PTR_s_colorWithRed_green_blue_alpha__00036070);
    local_18 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_storeStrong(&local_30,0);
  IVar2 = _objc_autoreleaseReturnValue(local_18);
  return IVar2;
}


