/*
 * func-name: .__floatsidf
 * func-address: 0x55900
 * callers: 0x558f0
 * callees: none
 */

// attributes: thunk
__pid_t __floatsidf()
{
  ((void (*)(void))handler)();
  return getpid();
}
