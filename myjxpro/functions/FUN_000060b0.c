// FUN_000060b0 @ 000060b0

void FUN_000060b0(void)

{
  undefined8 local_20;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_00018048;
  local_20 = _objc_msgSend(PTR_LLYURLProtocol_0001b380,PTR_s_class_0001a9a8);
  _objc_msgSend(PTR__OBJC_CLASS___NSArray_0001b388,PTR_s_arrayWithObjects_count__0001a9b0,&local_20,
                1);
  if (*(long *)PTR____stack_chk_guard_00018048 == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


