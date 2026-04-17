/*
 * func-name: .fclose
 * func-address: 0x559f0
 * callers: 0x559e0
 * callees: none
 */

// attributes: thunk
int fclose(FILE *stream)
{
  const char *v1; // $a0

  ((void (__fastcall *)(FILE *))handler)(stream);
  return (int)strdup(v1);
}
