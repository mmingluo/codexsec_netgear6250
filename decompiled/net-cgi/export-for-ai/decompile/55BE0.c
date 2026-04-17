/*
 * func-name: .rename
 * func-address: 0x55be0
 * callers: 0x55bd0
 * callees: none
 */

// attributes: thunk
int rename(const char *old, const char *a2)
{
  double v2; // $f12

  ((void (__fastcall *)(const char *, const char *))handler)(old, a2);
  return (int)v2;
}
