/*
 * func-name: .EVP_DigestFinal_ex
 * func-address: 0x553c0
 * callers: 0x553b0
 * callees: none
 */

// attributes: thunk
int __fastcall EVP_DigestFinal_ex(int a1, int a2, int a3)
{
  const char *v3; // $a0

  ((void (__fastcall *)(int, int, int))handler)(a1, a2, a3);
  return atol(v3);
}
