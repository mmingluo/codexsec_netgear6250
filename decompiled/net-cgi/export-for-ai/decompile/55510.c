/*
 * func-name: .stat64
 * func-address: 0x55510
 * callers: 0x55500
 * callees: none
 */

// attributes: thunk
int __fastcall stat64(int a1, int a2)
{
  socklen_t *v2; // $a2
  struct sockaddr *v3; // $a1
  int v4; // $a0

  ((void (__fastcall *)(int, int))handler)(a1, a2);
  return accept(v4, v3, v2);
}
