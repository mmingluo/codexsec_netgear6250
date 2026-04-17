/*
 * func-name: .atol
 * func-address: 0x553d0
 * callers: 0x553c0
 * callees: none
 */

// attributes: thunk
int atol(const char *nptr)
{
  int v1; // $a0

  ((void (__fastcall *)(const char *))handler)(nptr);
  return (int)strerror(v1);
}
