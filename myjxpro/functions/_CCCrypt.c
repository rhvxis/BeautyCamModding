// _CCCrypt @ 00013900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CCCryptorStatus
_CCCrypt(CCOperation op,CCAlgorithm alg,CCOptions options,void *key,size_t keyLength,void *iv,
        void *dataIn,size_t dataInLength,void *dataOut,size_t dataOutAvailable,size_t *dataOutMoved)

{
  CCCryptorStatus CVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00013908. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CVar1 = (*(code *)PTR__CCCrypt_000180b8)(op,alg,options);
  return CVar1;
}


