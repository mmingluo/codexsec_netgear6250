/*
 * func-name: .perror
 * func-address: 0x556a0
 * callers: 0x55690
 * callees: none
 */

// attributes: thunk
void perror(const char *s)
{
  ((void (__fastcall *)(const char *))handler)(s);
  EVP_cleanup();
}
