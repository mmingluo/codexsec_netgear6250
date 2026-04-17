/*
 * func-name: .fread
 * func-address: 0x552d0
 * callers: 0x552c0
 * callees: none
 */

// attributes: thunk
size_t fread(void *ptr, size_t size, size_t n, FILE *stream)
{
  const char *v4; // $a0
  size_t result; // $v0

  ((void (__fastcall *)(void *, size_t, size_t, FILE *))handler)(ptr, size, n, stream);
  atof(v4);
  return result;
}
