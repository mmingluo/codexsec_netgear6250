/*
 * func-name: .strerror
 * func-address: 0x553e0
 * callers: 0x553d0
 * callees: none
 */

// attributes: thunk
char *strerror(int errnum)
{
  int v1; // $a3
  int v2; // $a2
  int v3; // $a1
  int v4; // $a0
  int v6; // [sp+10h] [+10h]
  int v7; // [sp+14h] [+14h]
  int v8; // [sp+18h] [+18h]
  int v9; // [sp+1Ch] [+1Ch]

  ((void (__fastcall *)(int))handler)(errnum);
  return (char *)PKCS5_PBKDF2_HMAC(v4, v3, v2, v1, v6, v7, v8, v9);
}
