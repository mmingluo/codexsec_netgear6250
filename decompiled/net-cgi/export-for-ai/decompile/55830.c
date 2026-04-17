/*
 * func-name: .puts
 * func-address: 0x55830
 * callers: 0x55820
 * callees: none
 */

// attributes: thunk
int puts(const char *s)
{
  __gnuc_va_list v1; // $a3
  const char *v2; // $a2
  size_t v3; // $a1
  char *v4; // $a0

  ((void (__fastcall *)(const char *))handler)(s);
  return vsnprintf(v4, v3, v2, v1);
}
