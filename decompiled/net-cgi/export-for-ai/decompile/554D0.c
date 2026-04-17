/*
 * func-name: .fprintf
 * func-address: 0x554d0
 * callers: 0x554c0
 * callees: none
 */

// attributes: thunk
int fprintf(FILE *stream, const char *format, ...)
{
  float v2; // $f12
  float v3; // $f13

  ((void (__fastcall *)(FILE *, const char *))handler)(stream, format);
  return __gtsf2(v2, v3);
}
