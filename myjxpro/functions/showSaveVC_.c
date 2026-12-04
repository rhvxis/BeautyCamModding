// showSaveVC: @ 00011770

/* Function Stack Size: 0x18 bytes */

void BBBBBBBBBBBB::showSaveVC_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_40;
  long local_38;
  
  puVar2 = PTR__OBJC_CLASS___UIActivityViewController_0001b4b8;
  puVar1 = PTR_s_alloc_0001aad0;
  local_38 = *(long *)PTR____stack_chk_guard_00018048;
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_msgSend(puVar2,puVar1);
  local_40 = uVar3;
  _objc_msgSend(PTR__OBJC_CLASS___NSArray_0001b388,PTR_s_arrayWithObjects_count__0001a9b0,&local_40,
                1);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  uVar4 = _objc_msgSend(uVar4,PTR_s_initWithActivityItems_applicatio_0001b250,uVar5,0);
  _objc_release(uVar5);
  FUN_00012a90();
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar5,PTR_s_presentViewController_animated_c_0001b258,uVar4,1,0);
  _objc_release(uVar3);
  _objc_release(uVar5);
  _objc_release(uVar4);
  if (*(long *)PTR____stack_chk_guard_00018048 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


