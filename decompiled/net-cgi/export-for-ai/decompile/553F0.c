/*
 * func-name: .PKCS5_PBKDF2_HMAC
 * func-address: 0x553f0
 * callers: 0x553e0
 * callees: none
 */

// attributes: thunk
int __fastcall PKCS5_PBKDF2_HMAC(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  int v8; // $a2
  int v9; // $a1
  int v10; // $a0

  ((void (__fastcall *)(int, int, int, int))handler)(a1, a2, a3, a4);
  return MD4(v10, v9, v8);
}
