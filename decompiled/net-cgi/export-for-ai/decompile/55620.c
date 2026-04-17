/*
 * func-name: .EVP_DigestInit_ex
 * func-address: 0x55620
 * callers: 0x55610
 * callees: none
 */

// attributes: thunk
int __fastcall EVP_DigestInit_ex(int a1, int a2, int a3)
{
  int v3; // $a0

  ((void (__fastcall *)(int, int, int))handler)(a1, a2, a3);
  return config_get(v3);
}
