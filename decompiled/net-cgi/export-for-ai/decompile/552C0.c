/*
 * func-name: .strstr
 * func-address: 0x552c0
 * callers: 0x552b0
 * callees: none
 */

// attributes: thunk
char *strstr(const char *haystack, const char *needle)
{
  FILE *v2; // $a3
  size_t v3; // $a2
  size_t v4; // $a1
  void *v5; // $a0

  ((void (__fastcall *)(const char *, const char *))handler)(haystack, needle);
  return (char *)fread(v5, v4, v3, v2);
}
