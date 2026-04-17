/*
 * func-name: .inet_pton
 * func-address: 0x55c00
 * callers: 0x55bf0
 * callees: none
 */

// attributes: thunk
int inet_pton(int af, const char *cp, void *buf)
{
  int v3; // $a1
  int v4; // $a0

  ((void (__fastcall *)(int, const char *, void *))handler)(af, cp, buf);
  return config_match(v4, v3);
}
