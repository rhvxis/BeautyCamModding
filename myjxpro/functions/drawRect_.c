// drawRect: @ 0000ef08

/* Function Stack Size: 0x30 bytes */

void MBBarProgressView::drawRect_(ID param_1,SEL param_2,CGRect param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  dVar8 = param_3.field1_0x10.field1_0x8;
  dVar5 = param_3.field1_0x10.field0_0x0;
  uVar2 = _UIGraphicsGetCurrentContext(param_3.field0_0x0.field0_0x0,param_3.field0_0x0.field1_0x8);
  _CGContextSetLineWidth(0x4000000000000000);
  puVar1 = PTR_s_CGColor_0001b190;
  uVar3 = _objc_msgSend(*(undefined8 *)(param_1 + (long)_lineColor),PTR_s_CGColor_0001b190);
  _CGContextSetStrokeColorWithColor(uVar2,uVar3);
  uVar3 = _objc_msgSend(*(undefined8 *)(param_1 + (long)_progressRemainingColor),puVar1);
  _CGContextSetFillColorWithColor(uVar2,uVar3);
  dVar7 = dVar8 * 0.5;
  dVar9 = dVar7 + -2.0;
  _CGContextMoveToPoint(0x4000000000000000,dVar7,uVar2);
  _CGContextAddArcToPoint
            (0x4000000000000000,0x4000000000000000,dVar9 + 2.0,0x4000000000000000,dVar9,uVar2);
  dVar10 = dVar5 + -2.0;
  _CGContextAddArcToPoint(dVar10,0x4000000000000000,dVar10,dVar7,dVar9,uVar2);
  dVar12 = dVar8 + -2.0;
  _CGContextAddArcToPoint(dVar10,dVar12,(dVar5 - dVar9) + -2.0,dVar12,dVar9,uVar2);
  _CGContextAddArcToPoint(0x4000000000000000,dVar12,0x4000000000000000,dVar7,dVar9,uVar2);
  _CGContextDrawPath(uVar2,3);
  uVar3 = _objc_msgSend(*(undefined8 *)(param_1 + (long)_progressColor),puVar1);
  _CGContextSetFillColorWithColor(uVar2,uVar3);
  dVar9 = dVar9 + -2.0;
  fVar4 = progress(param_1,(SEL)PTR_s_progress_0001aeb0);
  dVar10 = dVar5 * (double)fVar4;
  dVar12 = dVar9 + 4.0;
  switch(dVar12 <= dVar10) {
  case true:
    switch(dVar10 <= (dVar5 - dVar9) + -4.0) {
    case true:
      _CGContextMoveToPoint(0x4010000000000000,dVar7,uVar2);
      _CGContextAddArcToPoint
                (0x4010000000000000,0x4010000000000000,dVar12,0x4010000000000000,dVar9,uVar2);
      _CGContextAddLineToPoint(dVar10,0x4010000000000000,uVar2);
      _CGContextAddLineToPoint(dVar10,dVar12,uVar2);
      _CGContextMoveToPoint(0x4010000000000000,dVar7,uVar2);
      dVar8 = dVar8 + -4.0;
      _CGContextAddArcToPoint(0x4010000000000000,dVar8,dVar12,dVar8,dVar9,uVar2);
      _CGContextAddLineToPoint(dVar10,dVar8,uVar2);
      dVar7 = dVar12;
      goto LAB_0000f360;
    }
  }
  switch(dVar10 != dVar12 && dVar10 >= dVar12) {
  case false:
    switch(dVar10 < dVar12 && 0.0 < dVar10) {
    case false:
      return;
    case true:
      _CGContextMoveToPoint(0x4010000000000000,dVar7,uVar2);
      _CGContextAddArcToPoint
                (0x4010000000000000,0x4010000000000000,dVar12,0x4010000000000000,dVar9,uVar2);
      _CGContextAddLineToPoint(dVar12,dVar7,uVar2);
      _CGContextMoveToPoint(0x4010000000000000,dVar7,uVar2);
      _CGContextAddArcToPoint(0x4010000000000000,dVar8 + -4.0,dVar12,dVar8 + -4.0,dVar9,uVar2);
      dVar10 = dVar12;
    }
    break;
  case true:
    dVar11 = (dVar5 - dVar9) + -4.0;
    _CGContextMoveToPoint(0x4010000000000000,dVar7,uVar2);
    _CGContextAddArcToPoint
              (0x4010000000000000,0x4010000000000000,dVar12,0x4010000000000000,dVar9,uVar2);
    _CGContextAddLineToPoint(dVar11,0x4010000000000000,uVar2);
    dVar5 = (double)_acos((dVar10 - dVar11) / dVar9);
    switch(NAN(dVar5)) {
    case false:
      dVar6 = -dVar5;
      break;
    case true:
      dVar6 = 0.0;
    }
    _CGContextAddArc(dVar11,dVar7,dVar9,DAT_00014230,dVar6,uVar2,0);
    _CGContextAddLineToPoint(dVar10,dVar7,uVar2);
    _CGContextMoveToPoint(0x4010000000000000,dVar7,uVar2);
    dVar8 = dVar8 + -4.0;
    _CGContextAddArcToPoint(0x4010000000000000,dVar8,dVar12,dVar8,dVar9,uVar2);
    _CGContextAddLineToPoint(dVar11,dVar8,uVar2);
    switch(NAN(dVar5)) {
    case false:
      break;
    case true:
      dVar5 = 0.0;
    }
    _CGContextAddArc(dVar11,dVar7,dVar9,DAT_00014238,dVar5,uVar2,1);
  }
LAB_0000f360:
  _CGContextAddLineToPoint(dVar10,dVar7,uVar2);
  _CGContextFillPath(uVar2);
  return;
}


