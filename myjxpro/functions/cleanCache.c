// cleanCache @ 00011880

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Function Stack Size: 0x10 bytes */

void BBBBBBBBBBBB::cleanCache(ID param_1,SEL param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  undefined1 auStack_240 [128];
  undefined8 local_1c0 [8];
  undefined1 auStack_180 [128];
  undefined8 local_100;
  undefined8 *puStack_f8;
  long *local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined *local_c0;
  undefined *local_b8;
  undefined *local_b0;
  undefined1 *local_a8;
  undefined *local_a0;
  undefined1 *local_98;
  long local_90;
  undefined *local_88;
  undefined8 *local_80;
  undefined8 local_78;
  undefined *local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00018048;
  switch(_DAT_0001ea9c == 0) {
  case true:
    DAT_0001e270 = DAT_0001e270 ^ 0x78;
    DAT_0001e271 = DAT_0001e271 ^ 0x56;
    DAT_0001e272 = DAT_0001e272 ^ 0xe;
    DAT_0001e273 = DAT_0001e273 ^ 0xcb;
    DAT_0001e274 = DAT_0001e274 ^ 0x82;
    DAT_0001e275 = DAT_0001e275 ^ 0x7f;
    DAT_0001e276 = DAT_0001e276 ^ 0xa0;
    DAT_0001e277 = DAT_0001e277 ^ 0x94;
    DAT_0001e278 = DAT_0001e278 ^ 0x88;
    DAT_0001e279 = DAT_0001e279 ^ 0x66;
    DAT_0001e27a = DAT_0001e27a ^ 0xa5;
    DAT_0001e27b = DAT_0001e27b ^ 0xc0;
    DAT_0001e27c = DAT_0001e27c ^ 0x3d;
    DAT_0001e27d = DAT_0001e27d ^ 0xab;
    DAT_0001e27e = DAT_0001e27e ^ 0xac;
    DAT_0001e27f = DAT_0001e27f ^ 0x98;
    DAT_0001e280 = DAT_0001e280 ^ 0xcd;
    DAT_0001e281 = DAT_0001e281 ^ 0xb4;
    DAT_0001e282 = DAT_0001e282 ^ 0x17;
    DAT_0001e283 = DAT_0001e283 ^ 0x25;
    DAT_0001e284 = DAT_0001e284 ^ 0xe4;
    DAT_0001e285 = DAT_0001e285 ^ 0x32;
    DAT_0001e286 = DAT_0001e286 ^ 0xb;
    DAT_0001e287 = DAT_0001e287 ^ 0x20;
  }
  _DAT_0001ea9c = 1;
  local_80 = local_1c0;
  local_a8 = auStack_240;
  local_70 = PTR_s_defaultManager_0001b260;
  _objc_msgSend(PTR__OBJC_CLASS___NSFileManager_0001b4c0);
  uVar6 = _objc_retainAutoreleasedReturnValue();
  puVar3 = PTR__OBJC_CLASS___NSURL_0001b4c8;
  uVar7 = _NSSearchPathForDirectoriesInDomains(9,1,1);
  puVar2 = PTR_s_firstObject_0001b268;
  uVar8 = _objc_retain();
  _objc_msgSend(uVar7,puVar2);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  local_c0 = PTR_s_fileURLWithPath__0001b270;
  _objc_msgSend(puVar3,PTR_s_fileURLWithPath__0001b270,uVar7);
  uVar9 = _objc_retainAutoreleasedReturnValue();
  local_b0 = *(undefined **)PTR____NSArray0___00018038;
  local_b8 = PTR_s_contentsOfDirectoryAtURL_includi_0001b278;
  uVar10 = _objc_msgSend(uVar6,PTR_s_contentsOfDirectoryAtURL_includi_0001b278,uVar9,local_b0,4,0);
  _objc_release(uVar8);
  uVar8 = _objc_retainAutoreleasedReturnValue(uVar10);
  _objc_release(uVar9);
  _objc_release(uVar7);
  _objc_release(uVar6);
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  puStack_f8 = (undefined8 *)0x0;
  local_100 = 0;
  uStack_e8 = 0;
  local_f0 = (long *)0x0;
  local_78 = _objc_retain(uVar8);
  local_88 = PTR_s_countByEnumeratingWithState_obje_0001abd0;
  local_98 = auStack_180;
  lVar11 = _objc_msgSend(local_78,PTR_s_countByEnumeratingWithState_obje_0001abd0,&local_100,
                         auStack_180,0x10);
  puVar4 = PTR_s_pathExtension_0001b280;
  puVar3 = PTR_s_lowercaseString_0001b238;
  puVar2 = PTR_s_isEqualToString__0001a9e0;
  switch(lVar11 == 0) {
  case false:
    local_90 = *local_f0;
    local_a0 = PTR_s_removeItemAtURL_error__0001b288;
    switch(*local_f0 == local_90) {
    case false:
      _objc_enumerationMutation(local_78);
    }
    uVar6 = _objc_msgSend(*puStack_f8,puVar4);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar6,puVar3);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    uVar12 = _objc_msgSend(uVar6,puVar2,&PTR____CFConstantStringClassReference_0001e290);
    _objc_release(uVar7);
    _objc_release(uVar6);
                    /* WARNING: Could not recover jumptable at 0x00011ca4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_0001e688 + (uVar12 & 0xffffffff) * 8))();
    return;
  case true:
    _objc_release(local_78);
    uVar6 = _objc_msgSend(PTR__OBJC_CLASS___NSFileManager_0001b4c0,local_70);
    puVar2 = PTR__OBJC_CLASS___NSURL_0001b4c8;
    uVar7 = _objc_retain();
    _NSTemporaryDirectory();
    uVar8 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(puVar2,local_c0,uVar8);
    uVar9 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar6,local_b8,uVar9,local_b0,4,0);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar7);
    _objc_release(uVar9);
    _objc_release(uVar8);
    puVar5 = local_80;
    puVar1 = local_80 + 4;
    local_80[5] = 0;
    *puVar1 = 0;
    puVar5[7] = 0;
    puVar5[6] = 0;
    puVar5[1] = 0;
    *puVar5 = 0;
    puVar5[3] = 0;
    puVar5[2] = 0;
    local_90 = _objc_retain(uVar6);
    lVar13 = _objc_msgSend(local_90,local_88,puVar5,local_a8,0x10);
    lVar11 = local_90;
    puVar4 = PTR_s_pathExtension_0001b280;
    puVar3 = PTR_s_lowercaseString_0001b238;
    puVar2 = PTR_s_isEqualToString__0001a9e0;
    switch(lVar13 == 0) {
    case false:
      local_98 = *(undefined1 **)puVar5[2];
      local_a0 = PTR_s_hasDirectoryPath_0001b290;
      local_b0 = PTR_s_isEmpty__0001b298;
      switch((undefined1 *)*(long *)puVar5[2] == local_98) {
      case false:
        _objc_enumerationMutation(local_90);
      }
      _objc_msgSend(*(undefined8 *)puVar5[1],puVar4);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      uVar7 = _objc_msgSend(uVar6,puVar3);
      uVar12 = _objc_msgSend(uVar7,puVar2,&PTR____CFConstantStringClassReference_0001e290);
      _objc_release(uVar6);
                    /* WARNING: Could not recover jumptable at 0x00011ed4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&DAT_0001e6d8 + (uVar12 & 0xffffffff) * 8))();
      return;
    }
  }
  _objc_release(local_90);
  _objc_release(lVar11);
  _objc_release(local_78);
  if (*(long *)PTR____stack_chk_guard_00018048 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


