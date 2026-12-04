// selector @ 000291cc

/* Function Stack Size: 0x10 bytes */

SEL SCLButton::selector(ID param_1,SEL param_2)

{
  return *(SEL *)(param_1 + (long)_selector);
}


