// isEmpty: @ 000122f0

/* Function Stack Size: 0x18 bytes */

bool BBBBBBBBBBBB::isEmpty_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  bool bVar7;
  
  puVar2 = PTR__OBJC_CLASS___NSFileManager_0001b4c0;
  puVar1 = PTR_s_defaultManager_0001b260;
  uVar3 = _objc_retain(param_3);
  _objc_msgSend(puVar2,puVar1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar4,PTR_s_contentsOfDirectoryAtURL_includi_0001b278,uVar3,
                *(undefined8 *)PTR____NSArray0___00018038,4,0);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_release(uVar4);
  lVar6 = _objc_msgSend(uVar5,PTR_s_count_0001aac8);
  switch(lVar6 == 0) {
  case false:
    bVar7 = 0;
    break;
  case true:
    bVar7 = 1;
  }
  _objc_release(uVar5);
  return bVar7;
}


