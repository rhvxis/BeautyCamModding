// _logos_register_hook @ 00007474

/* _logos_register_hook(objc_class*, objc_selector*, void (*)(), void (**)()) */

void _logos_register_hook
               (objc_class *param_1,objc_selector *param_2,_func_void *param_3,_func_void *param_4)

{
  _func_void *p_Var1;
  objc_selector *poVar2;
  objc_class *poVar3;
  void *pvVar4;
  objc_selector *poVar5;
  undefined8 uVar6;
  objc_class *local_40;
  uint local_38;
  uint local_34;
  _func_void *local_30;
  _func_void *local_28;
  objc_selector *local_20;
  objc_class *local_18;
  
  local_40 = param_1;
  local_30 = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  do {
    if (local_40 == (objc_class *)0x0) {
      return;
    }
    pvVar4 = (void *)_class_copyMethodList(local_40,&local_34);
    for (local_38 = 0; local_38 < local_34; local_38 = local_38 + 1) {
      poVar5 = (objc_selector *)_method_getName(*(undefined8 *)((long)pvVar4 + (ulong)local_38 * 8))
      ;
      poVar3 = local_18;
      poVar2 = local_20;
      p_Var1 = local_28;
      if (poVar5 == local_20) {
        if (local_18 == local_40) {
          uVar6 = _method_getImplementation(*(undefined8 *)((long)pvVar4 + (ulong)local_38 * 8));
          *(undefined8 *)local_30 = uVar6;
          uVar6 = _method_setImplementation
                            (*(undefined8 *)((long)pvVar4 + (ulong)local_38 * 8),local_28);
          *(undefined8 *)local_30 = uVar6;
        }
        else {
          uVar6 = _method_getTypeEncoding(*(undefined8 *)((long)pvVar4 + (ulong)local_38 * 8));
          _class_addMethod(poVar3,poVar2,p_Var1,uVar6);
        }
        _free(pvVar4);
        return;
      }
    }
    _free(pvVar4);
    local_40 = (objc_class *)_class_getSuperclass(local_40);
  } while( true );
}


