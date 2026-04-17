/*
 * func-name: .setenv
 * func-address: 0x55680
 * callers: 0x55670
 * callees: none
 */

// attributes: thunk
int setenv(const char *name, const char *value, int replace)
{
  ((void (__fastcall *)(const char *, const char *, int))handler)(name, value, replace);
  return OpenSSL_add_all_digests();
}
