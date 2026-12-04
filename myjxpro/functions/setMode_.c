// setMode: @ 0000cc68

/* Function Stack Size: 0x18 bytes */

void MBProgressHUD::setMode_(ID param_1,SEL param_2,long_long param_3)

{
  switch(*(long_long *)(param_1 + (long)_mode) != param_3) {
  case false:
    return;
  case true:
    *(long_long *)(param_1 + (long)_mode) = param_3;
    updateIndicators(param_1,(SEL)PTR_s_updateIndicators_0001ac28);
    return;
  }
}


