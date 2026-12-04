// imageOfQuestion @ 0000f8c8

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewStyleKit::imageOfQuestion(ID param_1,SEL param_2)

{
  long lVar1;
  long lVar2;
  ID IVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_18;
  
  if (_imageOfQuestion == 0) {
    uVar5 = 0x4054000000000000;
    uVar4 = _CGSizeMake();
    _UIGraphicsBeginImageContextWithOptions(uVar4,uVar5,0,0);
    _objc_msgSend(PTR_SCLAlertViewStyleKit_00036c90,PTR_s_drawQuestion_00036338);
    _UIGraphicsGetImageFromCurrentImageContext();
    lVar2 = _objc_retainAutoreleasedReturnValue();
    lVar1 = _imageOfQuestion;
    _imageOfQuestion = lVar2;
    _objc_release(lVar1);
    _UIGraphicsEndImageContext();
    local_18 = _objc_retain(_imageOfQuestion);
  }
  else {
    local_18 = _objc_retain(_imageOfQuestion);
  }
  IVar3 = _objc_autoreleaseReturnValue(local_18);
  return IVar3;
}


