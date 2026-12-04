// _rand @ 00013be8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _rand(void)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00013bf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__rand_000182a8)();
  return iVar1;
}


