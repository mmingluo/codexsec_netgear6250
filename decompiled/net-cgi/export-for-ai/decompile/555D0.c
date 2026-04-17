/*
 * func-name: .fileno
 * func-address: 0x555d0
 * callers: 0x555c0
 * callees: none
 */

// attributes: thunk
int fileno(FILE *stream)
{
  void *v1; // $a0

  ((void (__fastcall *)(FILE *))handler)(stream);
  return wait(v1);
}
