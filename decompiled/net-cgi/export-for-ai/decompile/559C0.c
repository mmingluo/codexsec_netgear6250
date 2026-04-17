/*
 * func-name: .fseek
 * func-address: 0x559c0
 * callers: 0x559b0
 * callees: none
 */

// attributes: thunk
int fseek(FILE *stream, int off, int whence)
{
  const char *v3; // $a0

  ((void (__fastcall *)(FILE *, int, int))handler)(stream, off, whence);
  return remove(v3);
}
