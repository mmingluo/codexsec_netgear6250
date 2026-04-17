/*
 * func-name: .access
 * func-address: 0x558d0
 * callers: 0x558c0
 * callees: none
 */

// attributes: thunk
int access(const char *name, int type)
{
  int v2; // $a2
  int v3; // $a1
  int v4; // $a0

  ((void (__fastcall *)(const char *, int))handler)(name, type);
  return MD5(v4, v3, v2);
}
