// showAlertView:onViewController: @ 00025bb0

/* Function Stack Size: 0x20 bytes */

void SCLAlertViewShowBuilder::showAlertView_onViewController_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long local_80;
  long local_50;
  undefined8 local_48;
  long local_40;
  undefined8 local_38;
  SEL local_30;
  ID local_28;
  
  local_38 = 0;
  local_30 = param_2;
  local_28 = param_1;
  _objc_storeStrong(&local_38,param_3);
  local_40 = 0;
  _objc_storeStrong(&local_40,param_4);
  bVar3 = local_40 == 0;
  if (bVar3) {
    parameterViewController(local_28,(SEL)PTR_s_parameterViewController_00036b28);
    local_80 = _objc_retainAutoreleasedReturnValue();
    local_50 = local_80;
  }
  else {
    local_80 = local_40;
  }
  local_48 = _objc_retain(local_80);
  if (bVar3) {
    _objc_release(local_50);
  }
  parameterImage(local_28,(SEL)PTR_s_parameterImage_00036b38);
  lVar4 = _objc_retainAutoreleasedReturnValue();
  bVar3 = true;
  if (lVar4 == 0) {
    parameterColor(local_28,(SEL)PTR_s_parameterColor_00036b40);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    bVar3 = lVar5 != 0;
    _objc_release(lVar5);
  }
  _objc_release(lVar4);
  uVar2 = local_38;
  uVar1 = local_48;
  if (bVar3) {
    _objc_msgSend(local_28,PTR_s_parameterImage_00036b38);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_28,PTR_s_parameterColor_00036b40);
    uVar9 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_28,PTR_s_parameterTitle_00036ac0);
    uVar10 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_28,PTR_s_parameterSubTitle_00036b48);
    uVar11 = _objc_retainAutoreleasedReturnValue();
    uVar12 = _objc_msgSend(local_28,PTR_s_parameterDuration_00036b50);
    _objc_msgSend(local_28,PTR_s_parameterCloseButtonTitle_00036b58);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    uVar7 = _objc_msgSend(local_28,PTR_s_parameterStyle_00036b60);
    _objc_msgSend(uVar12,uVar2,PTR_s_showTitle_image_color_title_subT_00036828,uVar1,uVar8,uVar9,
                  uVar10,uVar11,uVar6,uVar7);
    _objc_unsafeClaimAutoreleasedReturnValue();
    _objc_release(uVar6);
    _objc_release(uVar11);
    _objc_release(uVar10);
    _objc_release(uVar9);
    _objc_release(uVar8);
  }
  else {
    _objc_msgSend(local_28,PTR_s_parameterTitle_00036ac0);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_28,PTR_s_parameterSubTitle_00036b48);
    uVar9 = _objc_retainAutoreleasedReturnValue();
    uVar10 = _objc_msgSend(local_28,PTR_s_parameterStyle_00036b60);
    _objc_msgSend(local_28,PTR_s_parameterCloseButtonTitle_00036b58);
    uVar11 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_28,PTR_s_parameterDuration_00036b50);
    _objc_msgSend(uVar2,PTR_s_showTitle_title_subTitle_style_c_00036b68,uVar1,uVar8,uVar9,uVar10,
                  uVar11);
    _objc_release(uVar11);
    _objc_release(uVar9);
    _objc_release(uVar8);
  }
  _objc_storeStrong(&local_48,0);
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_38,0);
  return;
}


