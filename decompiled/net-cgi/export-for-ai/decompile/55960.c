/*
 * func-name: .socket
 * func-address: 0x55960
 * callers: 0x55950
 * callees: none
 */

// attributes: thunk
int socket(int domain, int type, int protocol)
{
  double v3; // $f12
  double v4; // $f14

  ((void (__fastcall *)(int, int, int))handler)(domain, type, protocol);
  return __nedf2(v3, v4);
}
