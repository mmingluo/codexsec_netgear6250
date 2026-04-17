/*
 * func-name: .getenv
 * func-address: 0x55610
 * callers: 0x55600
 * callees: none
 */

// attributes: thunk
char *getenv(const char *name)
{
  int v1; // $a2
  int v2; // $a1
  int v3; // $a0

  ((void (__fastcall *)(const char *))handler)(name);
  return (char *)EVP_DigestInit_ex(v3, v2, v1);
}
