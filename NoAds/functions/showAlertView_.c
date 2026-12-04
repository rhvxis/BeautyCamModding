// showAlertView: @ 00025b04

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewShowBuilder::showAlertView_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  IVar2 = local_18;
  IVar1 = local_28;
  parameterViewController(local_18,(SEL)PTR_s_parameterViewController_00036b28);
  IVar3 = _objc_retainAutoreleasedReturnValue();
  showAlertView_onViewController_
            (IVar2,(SEL)PTR_s_showAlertView_onViewController__00036b30,IVar1,IVar3);
  _objc_release(IVar3);
  _objc_storeStrong(&local_28,0);
  return;
}


