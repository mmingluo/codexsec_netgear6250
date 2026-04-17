/*
 * func-name: .inet_addr
 * func-address: 0x55280
 * callers: 0x55270
 * callees: none
 */

// attributes: thunk
in_addr_t inet_addr(const char *cp)
{
  size_t v1; // $a1
  void *v2; // $a0

  ((void (__fastcall *)(const char *))handler)(cp);
  return (in_addr_t)realloc(v2, v1);
}
