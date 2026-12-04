// parseConfig: @ 000285dc

/* Function Stack Size: 0x18 bytes */

void SCLButton::parseConfig_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  long lVar2;
  ID IVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 local_38;
  SEL local_30;
  ID local_28;
  
  local_38 = 0;
  local_30 = param_2;
  local_28 = param_1;
  _objc_storeStrong(&local_38,param_3);
  _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_backgroundColor);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar2 != 0) {
    _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_backgroundColor);
    IVar3 = _objc_retainAutoreleasedReturnValue();
    setDefaultBackgroundColor_(local_28,(SEL)PTR_s_setDefaultBackgroundColor__000367d8,IVar3);
    _objc_release(IVar3);
  }
  _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_textColor);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  IVar3 = local_28;
  if (lVar2 != 0) {
    _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_textColor);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(IVar3,PTR_s_setTitleColor_forState__000367c8,uVar4,0);
    _objc_release(uVar4);
  }
  _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_cornerRadius);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar2 != 0) {
    _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_cornerRadius);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    fVar8 = (float)_objc_msgSend(uVar4,PTR_s_floatValue_00036c40);
    _objc_msgSend(local_28,PTR_s_layer_000360b0);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend((double)fVar8,uVar5,PTR_s_setCornerRadius__00036420);
    _objc_release(uVar5);
    _objc_release(uVar4);
  }
  _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_borderColor);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  bVar1 = false;
  if (lVar2 != 0) {
    _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_borderWidth);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    bVar1 = lVar6 != 0;
    _objc_release(lVar6);
  }
  _objc_release(lVar2);
  if (bVar1) {
    _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_borderColor);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar5 = _objc_retainAutorelease();
    uVar5 = _objc_msgSend(uVar5,PTR_s_CGColor_00036058);
    _objc_msgSend(local_28,PTR_s_layer_000360b0);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar7,PTR_s_setBorderColor__00036480,uVar5);
    _objc_release(uVar7);
    _objc_release(uVar4);
    _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_borderWidth);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    fVar8 = (float)_objc_msgSend(uVar4,PTR_s_floatValue_00036c40);
    _objc_msgSend(local_28,PTR_s_layer_000360b0);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend((double)fVar8,uVar5,PTR_s_setBorderWidth__00036470);
    _objc_release(uVar5);
    _objc_release(uVar4);
  }
  else {
    _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_borderWidth);
    lVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_release();
    if (lVar2 != 0) {
      _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_borderWidth);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      fVar8 = (float)_objc_msgSend(uVar4,PTR_s_floatValue_00036c40);
      _objc_msgSend(local_28,PTR_s_layer_000360b0);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      _objc_msgSend((double)fVar8,uVar5,PTR_s_setBorderWidth__00036470);
      _objc_release(uVar5);
      _objc_release(uVar4);
    }
  }
  _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_font);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar2 != 0) {
    _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_font);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_28,PTR_s_titleLabel_00036618);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar5,PTR_s_setFont__00036230,uVar4);
    _objc_release(uVar5);
    _objc_release(uVar4);
  }
  _objc_storeStrong(&local_38,0);
  return;
}


