/*
 * func-name: .strcasecmp
 * func-address: 0x55940
 * callers: 0x55930
 * callees: none
 */

// attributes: thunk
int strcasecmp(const char *s1, const char *s2)
{
  __gnuc_va_list v2; // $a2
  const char *v3; // $a1
  FILE *v4; // $a0

  ((void (__fastcall *)(const char *, const char *))handler)(s1, s2);
  return vfprintf(v4, v3, v2);
}
