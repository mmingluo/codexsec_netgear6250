/*
 * func-name: .EVP_DigestUpdate
 * func-address: 0x55700
 * callers: 0x556f0
 * callees: none
 */

// attributes: thunk
int __fastcall EVP_DigestUpdate(int a1, int a2, int a3)
{
  const char *v3; // $a0

  ((void (__fastcall *)(int, int, int))handler)(a1, a2, a3);
  return system(v3);
}
