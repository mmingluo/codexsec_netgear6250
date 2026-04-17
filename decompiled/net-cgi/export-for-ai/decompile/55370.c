/*
 * func-name: .calloc
 * func-address: 0x55370
 * callers: 0x55360
 * callees: none
 */

// attributes: thunk
void *calloc(size_t nmemb, size_t size)
{
  size_t v2; // $a2
  const char *v3; // $a1
  const char *v4; // $a0

  ((void (__fastcall *)(size_t, size_t))handler)(nmemb, size);
  return (void *)strncmp(v4, v3, v2);
}
