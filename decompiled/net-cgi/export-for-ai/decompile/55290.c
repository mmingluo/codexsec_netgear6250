/*
 * func-name: .realloc
 * func-address: 0x55290
 * callers: 0x55280
 * callees: none
 */

// attributes: thunk
void *realloc(void *ptr, size_t size)
{
  FILE *v2; // $a0

  ((void (__fastcall *)(void *, size_t))handler)(ptr, size);
  return (void *)fgetc(v2);
}
