// adjustWidthWithWindowWidth:numberOfButtons: @ 00027f9c

/* Function Stack Size: 0x20 bytes */

void SCLButton::adjustWidthWithWindowWidth_numberOfButtons_
               (ID param_1,SEL param_2,double param_3,unsigned_long_long param_4)

{
  undefined8 uVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  dVar2 = ((param_3 - 24.0) - (double)((param_4 - 1) * 10)) / (double)param_4;
  uVar4 = 0;
  uVar1 = 0x4041800000000000;
  uVar3 = _CGRectMake();
  _objc_msgSend(uVar3,uVar4,dVar2,uVar1,param_1,PTR_s_setFrame__00036250);
  return;
}


