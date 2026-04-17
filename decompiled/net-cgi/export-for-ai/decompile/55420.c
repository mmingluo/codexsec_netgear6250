/*
 * func-name: .vsscanf
 * func-address: 0x55420
 * callers: 0x55410
 * callees: none
 */

// attributes: thunk
int vsscanf(void)
{
  FILE *v0; // $a1
  const char *v1; // $a0

  ((void (*)(void))handler)();
  return fputs(v1, v0);
}
