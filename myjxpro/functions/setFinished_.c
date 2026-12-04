// setFinished: @ 0000d754

/* Function Stack Size: 0x14 bytes */

void MBProgressHUD::setFinished_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + (long)_finished) = (char)param_3;
  return;
}


