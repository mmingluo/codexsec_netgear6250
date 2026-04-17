/*
 * func-name: .strlen
 * func-address: 0x55bb0
 * callers: 0x55ba0
 * callees: none
 */

// attributes: thunk
size_t strlen(const char *s)
{
  return ((int (__fastcall *)(const char *))handler)(s);
}
