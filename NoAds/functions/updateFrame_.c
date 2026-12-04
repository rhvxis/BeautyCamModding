// updateFrame: @ 0000a8ec

/* Function Stack Size: 0x20 bytes */

void SCLTimerDisplay::updateFrame_(ID param_1,SEL param_2,CGSize param_3)

{
  double dVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  double dVar6;
  double dVar7;
  
  dVar1 = *(double *)(param_1 + (long)radius) + *(double *)(param_1 + (long)lineWidth) / 2.0;
  dVar2 = (param_3.field1_0x8 - dVar1 * 2.0) / 2.0;
  dVar6 = dVar1 * 2.0;
  dVar7 = dVar1 * 2.0;
  uVar3 = _CGRectMake((param_3.field0_0x0 - dVar1 * 2.0) - 5.0);
  _objc_msgSend(uVar3,dVar2,dVar6,dVar7,param_1,PTR_s_setFrame__00036250);
  dVar2 = dVar1 * 2.0;
  dVar1 = dVar1 * 2.0;
  uVar5 = 0;
  uVar4 = _CGRectMake();
  countLabel(param_1,(SEL)PTR_s_countLabel_00036258);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar4,uVar5,dVar2,dVar1,uVar3,PTR_s_setFrame__00036250);
  _objc_release(uVar3);
  return;
}


