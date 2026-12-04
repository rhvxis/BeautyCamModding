// setHighlighted: @ 000282fc

/* Function Stack Size: 0x14 bytes */

void SCLButton::setHighlighted_(ID param_1,SEL param_2,bool param_3)

{
  bool bVar1;
  undefined8 local_50;
  ID local_48;
  undefined *local_40;
  byte local_31;
  undefined8 local_30;
  byte local_21;
  SEL local_20;
  ID local_18;
  
  local_21 = (byte)param_3 & 1;
  local_31 = 0;
  bVar1 = (param_3 & 1) != 0;
  local_20 = param_2;
  local_18 = param_1;
  if (bVar1) {
    darkerColorForColor_
              (param_1,(SEL)PTR_s_darkerColorForColor__00036c20,
               *(ID *)(param_1 + (long)_defaultBackgroundColor));
    local_50 = _objc_retainAutoreleasedReturnValue();
    local_30 = local_50;
  }
  else {
    local_50 = *(undefined8 *)(param_1 + (long)_defaultBackgroundColor);
  }
  local_31 = bVar1;
  _objc_msgSend(local_18,PTR_s_setBackgroundColor__000361f0,local_50);
  if ((local_31 & 1) != 0) {
    _objc_release(local_30);
  }
  local_48 = local_18;
  local_40 = PTR_SCLButton_00036d68;
  _objc_msgSendSuper2(&local_48,PTR_s_setHighlighted__00036c28,local_21 & 1);
  return;
}


