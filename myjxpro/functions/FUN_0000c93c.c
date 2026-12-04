// FUN_0000c93c @ 0000c93c

void FUN_0000c93c(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  uVar1 = _objc_retain(param_2);
  _objc_msgSend(uVar1,PTR_s_firstItem_0001b090);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_secondItem_0001b098);
  _objc_retainAutoreleasedReturnValue();
  uVar3 = _objc_msgSend(uVar2,PTR_s_isHidden_0001b0a0);
                    /* WARNING: Could not recover jumptable at 0x0000c9b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_0001db88 + (uVar3 & 0xffffffff) * 8))();
  return;
}


