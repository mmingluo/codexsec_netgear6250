/*
 * func-name: .stat
 * func-address: 0x553b0
 * callers: 0x553a0
 * callees: none
 */

// attributes: thunk
int stat(const char *file, struct stat *buf)
{
  int v2; // $a2
  int v3; // $a1
  int v4; // $a0

  ((void (__fastcall *)(const char *, struct stat *))handler)(file, buf);
  return EVP_DigestFinal_ex(v4, v3, v2);
}
