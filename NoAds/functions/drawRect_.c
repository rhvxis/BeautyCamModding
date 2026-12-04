// drawRect: @ 0000aa78

/* Function Stack Size: 0x30 bytes */

void SCLTimerDisplay::drawRect_(ID param_1,SEL param_2,CGRect param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  double dVar3;
  undefined8 local_48;
  SEL local_40;
  ID local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  
  puVar1 = PTR__OBJC_CLASS___UIBezierPath_00036c78;
  local_18 = param_3.field1_0x10.field1_0x8;
  local_20 = param_3.field1_0x10.field0_0x0;
  local_28 = param_3.field0_0x0.field1_0x8;
  local_30 = param_3.field0_0x0.field0_0x0;
  dVar3 = *(double *)(param_1 + (long)radius) + *(double *)(param_1 + (long)lineWidth) / 2.0;
  local_40 = param_2;
  local_38 = param_1;
  uVar2 = _CGPointMake(*(double *)(param_1 + (long)radius) +
                       *(double *)(param_1 + (long)lineWidth) / 2.0);
  _objc_msgSend(uVar2,dVar3,*(undefined8 *)(local_38 + (long)radius),0xbff921fb54442d18,
                (*(double *)(local_38 + (long)currentAngle) * 3.141592653589793) / 180.0,puVar1,
                PTR_s_bezierPathWithArcCenter_radius_s_00036260,1);
  local_48 = _objc_retainAutoreleasedReturnValue();
  color(local_38,(SEL)PTR_s_color_00036268);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setStroke_00036270);
  _objc_release(uVar2);
  _objc_msgSend(*(undefined8 *)(local_38 + (long)lineWidth),local_48,PTR_s_setLineWidth__00036278);
  _objc_msgSend(local_48,PTR_s_stroke_00036280);
  _objc_msgSend(PTR__OBJC_CLASS___NSString_00036c80,PTR_s_stringWithFormat__00036288,&cf__d);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(*(undefined8 *)(local_38 + (long)_countLabel),PTR_s_setText__000361c8,uVar2);
  _objc_release(uVar2);
  _objc_storeStrong(&local_48,0);
  return;
}


