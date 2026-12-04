// setupNewWindow @ 00011210

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::setupNewWindow(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  CGRect CVar2;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIWindow_00036cc8);
  CVar2 = mainScreenFrame(local_18,(SEL)PTR_s_mainScreenFrame_00036408);
  local_28 = _objc_msgSend(CVar2.field0_0x0.field0_0x0,CVar2.field0_0x0.field1_0x8,
                           CVar2.field1_0x10.field0_0x0,CVar2.field1_0x10.field1_0x8,uVar1,
                           PTR_s_initWithFrame__000361e0);
  _objc_msgSend(*(undefined8 *)PTR__UIWindowLevelAlert_00030030,local_28,
                PTR_s_setWindowLevel__00036488);
  _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_clearColor_000361e8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(local_28,PTR_s_setBackgroundColor__000361f0,uVar1);
  _objc_release(uVar1);
  _objc_msgSend(local_28,PTR_s_setRootViewController__00036490,local_18);
  _objc_msgSend(local_18,PTR_s_setSCLAlertWindow__00036498,local_28);
  _objc_msgSend(local_18,PTR_s_setUsingNewWindow__000363d0,1);
  _objc_storeStrong(&local_28,0);
  return;
}


