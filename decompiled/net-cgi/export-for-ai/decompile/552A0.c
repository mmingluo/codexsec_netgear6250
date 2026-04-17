/*
 * func-name: .fgetc
 * func-address: 0x552a0
 * callers: 0x55290
 * callees: none
 */

// attributes: thunk
int fgetc(FILE *stream)
{
  float v1; // $f12

  ((void (__fastcall *)(FILE *))handler)(stream);
  return (unsigned int)v1;
}
