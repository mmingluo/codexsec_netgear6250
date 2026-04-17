/*
 * func-name: .fopen
 * func-address: 0x55870
 * callers: 0x55860
 * callees: none
 */

// attributes: thunk
FILE *fopen(const char *filename, const char *modes)
{
  double v2; // $f12
  double v3; // $f14

  ((void (__fastcall *)(const char *, const char *))handler)(filename, modes);
  return (FILE *)__ltdf2(v2, v3);
}
