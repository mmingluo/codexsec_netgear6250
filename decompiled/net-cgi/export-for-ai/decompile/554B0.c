/*
 * func-name: .inet_ntoa
 * func-address: 0x554b0
 * callers: 0x554a0
 * callees: none
 */

// attributes: thunk
char *inet_ntoa(struct in_addr in)
{
  int v1; // $a0
  char *result; // $v0

  ((void (__fastcall *)(in_addr_t))handler)(in.s_addr);
  _exit(v1);
  return result;
}
