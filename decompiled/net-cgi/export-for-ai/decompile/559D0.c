/*
 * func-name: .remove
 * func-address: 0x559d0
 * callers: 0x559c0
 * callees: none
 */

// attributes: thunk
int remove(const char *filename)
{
  size_t v1; // $a2
  const char *v2; // $a1
  char *v3; // $a0

  ((void (__fastcall *)(const char *))handler)(filename);
  return (int)strncpy(v3, v2, v1);
}
