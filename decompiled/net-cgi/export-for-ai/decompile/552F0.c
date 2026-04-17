/*
 * func-name: .fcntl64
 * func-address: 0x552f0
 * callers: 0x552e0
 * callees: none
 */

// attributes: thunk
char *__fastcall fcntl64(int a1, int a2)
{
  int v2; // $a1
  const char *v3; // $a0

  ((void (__fastcall *)(int, int))handler)(a1, a2);
  return index(v3, v2);
}
