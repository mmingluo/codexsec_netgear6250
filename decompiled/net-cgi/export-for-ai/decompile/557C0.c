/*
 * func-name: .atoi
 * func-address: 0x557c0
 * callers: 0x557b0
 * callees: none
 */

// attributes: thunk
int atoi(const char *nptr)
{
  const struct tm *v1; // $a3
  const char *v2; // $a2
  size_t v3; // $a1
  char *v4; // $a0

  ((void (__fastcall *)(const char *))handler)(nptr);
  return strftime(v4, v3, v2, v1);
}
