/*
 * func-name: .__eqsf2
 * func-address: 0x55650
 * callers: 0x55640
 * callees: none
 */

// attributes: thunk
int __eqsf2()
{
  int v0; // $a1
  int v1; // $a0

  ((void (*)(void))handler)();
  return __fputc_unlocked(v1, v0);
}
