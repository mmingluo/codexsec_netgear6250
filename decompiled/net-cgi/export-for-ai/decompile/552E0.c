/*
 * func-name: .atof
 * func-address: 0x552e0
 * callers: 0x552d0
 * callees: none
 */

// attributes: thunk
double atof(const char *nptr)
{
  int v1; // $a1
  int v2; // $a0
  double result; // $f0

  ((void (__fastcall *)(const char *))handler)(nptr);
  fcntl64(v2, v1);
  return result;
}
