/*
 * func-name: .pclose
 * func-address: 0x55560
 * callers: 0x55550
 * callees: none
 */

// attributes: thunk
int pclose(FILE *stream)
{
  const time_t *v1; // $a0

  ((void (__fastcall *)(FILE *))handler)(stream);
  return (int)localtime(v1);
}
