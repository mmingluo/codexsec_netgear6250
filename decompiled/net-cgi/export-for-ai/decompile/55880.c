/*
 * func-name: .__ltdf2
 * func-address: 0x55880
 * callers: 0x55870
 * callees: none
 */

// attributes: thunk
int __ltdf2()
{
  const char *v0; // $a0

  ((void (*)(void))handler)();
  return chdir(v0);
}
