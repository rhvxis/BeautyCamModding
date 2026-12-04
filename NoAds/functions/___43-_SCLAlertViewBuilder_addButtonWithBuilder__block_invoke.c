// ___43-[SCLAlertViewBuilder_addButtonWithBuilder]_block_invoke @ 00023cd4

void ___43__SCLAlertViewBuilder_addButtonWithBuilder__block_invoke(long param_1)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  long local_28;
  
  local_30 = 0;
  local_28 = param_1;
  _objc_storeStrong(&local_30);
  local_40 = 0;
  local_38 = param_1;
  _objc_msgSend(local_30,PTR_s_parameterTarget_00036ab0);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  bVar1 = false;
  if (lVar2 != 0) {
    lVar3 = _objc_msgSend(local_30,PTR_s_parameterSelector_00036ab8);
    bVar1 = lVar3 != 0;
  }
  _objc_release(lVar2);
  if (bVar1) {
    uVar5 = _objc_loadWeakRetained(param_1 + 0x20);
    _objc_msgSend(uVar5,PTR_s_alertView_000369d8);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_30,PTR_s_parameterTitle_00036ac0);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_30,PTR_s_parameterTarget_00036ab0);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    uVar10 = _objc_msgSend(local_30,PTR_s_parameterSelector_00036ab8);
    _objc_msgSend(uVar6,PTR_s_addButton_target_selector__00036aa8,uVar7,uVar8,uVar10);
    uVar9 = _objc_retainAutoreleasedReturnValue();
    uVar10 = local_40;
    local_40 = uVar9;
    _objc_release(uVar10);
    _objc_release(uVar8);
    _objc_release(uVar7);
    _objc_release(uVar6);
    _objc_release(uVar5);
  }
  else {
    _objc_msgSend(local_30,PTR_s_parameterValidationBlock_00036ac8);
    lVar2 = _objc_retainAutoreleasedReturnValue();
    bVar1 = false;
    if (lVar2 != 0) {
      _objc_msgSend(local_30,PTR_s_parameterActionBlock_00036ad0);
      lVar3 = _objc_retainAutoreleasedReturnValue();
      bVar1 = lVar3 != 0;
      _objc_release(lVar3);
    }
    _objc_release(lVar2);
    if (bVar1) {
      uVar5 = _objc_loadWeakRetained(param_1 + 0x20);
      _objc_msgSend(uVar5,PTR_s_alertView_000369d8);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      _objc_msgSend(local_30,PTR_s_parameterTitle_00036ac0);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_msgSend(local_30,PTR_s_parameterValidationBlock_00036ac8);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      _objc_msgSend(local_30,PTR_s_parameterActionBlock_00036ad0);
      uVar9 = _objc_retainAutoreleasedReturnValue();
      _objc_msgSend(uVar6,PTR_s_addButton_validationBlock_action_00036aa0,uVar7,uVar8,uVar9);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      uVar10 = local_40;
      local_40 = uVar4;
      _objc_release(uVar10);
      _objc_release(uVar9);
      _objc_release(uVar8);
      _objc_release(uVar7);
      _objc_release(uVar6);
      _objc_release(uVar5);
    }
    else {
      _objc_msgSend(local_30,PTR_s_parameterActionBlock_00036ad0);
      lVar2 = _objc_retainAutoreleasedReturnValue();
      _objc_release();
      if (lVar2 != 0) {
        uVar5 = _objc_loadWeakRetained(param_1 + 0x20);
        _objc_msgSend(uVar5,PTR_s_alertView_000369d8);
        uVar6 = _objc_retainAutoreleasedReturnValue();
        _objc_msgSend(local_30,PTR_s_parameterTitle_00036ac0);
        uVar7 = _objc_retainAutoreleasedReturnValue();
        _objc_msgSend(local_30,PTR_s_parameterActionBlock_00036ad0);
        uVar8 = _objc_retainAutoreleasedReturnValue();
        _objc_msgSend(uVar6,PTR_s_addButton_actionBlock__00036660,uVar7,uVar8);
        uVar9 = _objc_retainAutoreleasedReturnValue();
        uVar10 = local_40;
        local_40 = uVar9;
        _objc_release(uVar10);
        _objc_release(uVar8);
        _objc_release(uVar7);
        _objc_release(uVar6);
        _objc_release(uVar5);
      }
    }
  }
  _objc_msgSend(local_30,PTR_s_setButton__00036ad8,local_40);
  uVar10 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_30,0);
  _objc_autoreleaseReturnValue(uVar10);
  return;
}


