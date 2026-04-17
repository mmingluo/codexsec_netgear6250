/*
 * func-name: .fflush
 * func-address: 0x55470
 * callers: 0x55460
 * callees: none
 */

// attributes: thunk
int fflush(FILE *stream)
{
  int v1; // $a1
  int v2; // $a0

  ((void (__fastcall *)(FILE *))handler)(stream);
  return dup2(v2, v1);
}
