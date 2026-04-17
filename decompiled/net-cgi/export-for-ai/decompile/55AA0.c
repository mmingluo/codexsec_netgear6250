/*
 * func-name: .inet_aton
 * func-address: 0x55aa0
 * callers: 0x55a90
 * callees: none
 */

// attributes: thunk
int inet_aton(const char *cp, struct in_addr *inp)
{
  int v2; // $a2
  __off_t v3; // $a1
  int v4; // $a0

  ((void (__fastcall *)(const char *, struct in_addr *))handler)(cp, inp);
  return lseek(v4, v3, v2);
}
